#include <iostream>
using namespace std;

class calculator {
private:
    int a, b;

public:
    void sum() {
        cout << "Enter two numbers for addition: ";
        cin >> a >> b;
        cout << "Addition of two numbers is: " << a + b << endl;
    }

    void product() {
        cout << "Enter two numbers for product: ";
        cin >> a >> b;
        cout << "Product of two numbers is: " << a * b << endl;
    }

    void division() {
        cout << "Enter two numbers for division: ";
        cin >> a >> b;
        if (b != 0) {
            cout << "Division of two numbers is: " << a / b << endl;
        } else {
            cout << "Error: Division by zero is not allowed." << endl;
        }
    }

    void sub() {
        cout << "Enter two numbers for subtraction: ";
        cin >> a >> b;
        cout << "Subtraction of two numbers is: " << a - b << endl;
    }
};

int main() {
    int n;
    cout << "Enter the operation you want to perform:" << endl;
    cout << "1. Press 1 to add" << endl;
    cout << "2. Press 2 to subtract" << endl;
    cout << "3. Press 3 to divide" << endl;
    cout << "4. Press 4 to multiply" << endl;
    cin >> n;

    calculator obj;

    if (n == 1) {
        obj.sum();
    } else if (n == 2) {
        obj.sub();
    } else if (n == 3) {
        obj.division();
    } else if (n == 4) {
        obj.product();
    } else {
        cout << "Invalid choice. Please choose a valid operation." << endl;
    }

    return 0;
}