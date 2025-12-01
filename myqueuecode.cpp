#include <iostream>
using namespace std;

#define SIZE 5   // queue size

class Queue {
private:
    int arr[SIZE];
    int front, rear;

public:
    // constructor
    Queue() {
        front = -1;
        rear = -1;
    }

    // ENQUEUE operation
    void enqueue(int value) {
        if (rear == SIZE - 1) {
            cout << "Queue Overflow!\n";
        } else {
            if (front == -1) front = 0;
            rear++;
            arr[rear] = value;
            cout << value << " inserted into queue.\n";
        }
    }

    // DEQUEUE operation
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow!\n";
        } else {
            cout << arr[front] << " removed from queue.\n";
            front++;
        }
    }

    // PEEK FRONT element
    void peek() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty.\n";
        } else {
            cout << "Front element: " << arr[front] << endl;
        }
    }

    // DISPLAY queue
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty.\n";
        } else {
            cout << "Queue elements: ";
            for (int i = front; i <= rear; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();

    q.dequeue();
    q.peek();

    q.enqueue(40);

    q.display();

    return 0;
}
