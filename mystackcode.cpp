#include <iostream>
using namespace std;

#define SIZE 5   // stack size

class Stack {
private:
    int arr[SIZE];
    int top;

public:
    // constructor
    Stack() {
        top = -1;
    }

    // PUSH operation
    void push(int value) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow!\n";
        } else {
            top++;
            arr[top] = value;
            cout << value << " pushed into stack.\n";
        }
    }

    // POP operation
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow!\n";
        } else {
            cout << arr[top] << " popped from stack.\n";
            top--;
        }
    }

    // PEEK operation
    void peek() {
        if (top == -1) {
            cout << "Stack is Empty.\n";
        } else {
            cout << "Top element: " << arr[top] << endl;
        }
    }

    // DISPLAY stack
    void display() {
        if (top == -1) {
            cout << "Stack is Empty.\n";
        } else {
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    s.pop();
    s.peek();

    s.push(40);
    s.display();

    return 0;
}
