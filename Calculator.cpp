#include <iostream>
using namespace std;

// Addition function
double add(double a, double b)
{
    return a + b;
}

// Subtraction function
double subtract(double a, double b)
{
    return a - b;
}

// Multiplication function
double multiply(double a, double b)
{
    return a * b;
}

// Division function
double divide(double a, double b)
{
    return a / b;
}

int main()
{
    double num1, num2;
    int choice;

    cout << "===== Simple Calculator =====" << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "\n1. Addition";
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";

    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << "Result: " << add(num1, num2);
            break;

        case 2:
            cout << "Result: " << subtract(num1, num2);
            break;

        case 3:
            cout << "Result: " << multiply(num1, num2);
            break;

        case 4:
            if (num2 != 0)
                cout << "Result: " << divide(num1, num2);
            else
                cout << "Cannot divide by zero!";
            break;

        default:
            cout << "Invalid choice!";
    }

    return 0;
}
