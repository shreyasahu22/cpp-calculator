#include<iostream>
using namespace std;

int main()
{
    int num1, num2;
    int choice;

    cout << "Enter num1: ";
    cin >> num1;

    cout << "Enter num2: ";
    cin >> num2;

    cout << "Choose operation:\n";
    cout << "1. Addition\n";
    cout << "2. Subtraction\n";
    cout << "3. Multiplication\n";
    cout << "4. Division\n";
    cout << "5. modulo(remainder)\n";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "Result = " << num1 + num2;
            break;
        case 2:
            cout << "Result = " << num1 - num2;
            break;
        case 3:
            cout << "Result = " << num1 * num2;
            break;
        case 4:
            if (num2!=0)
            cout << "Result = " << num1 / num2;
            else "Error: division by zero!";
            break;
        case 5: 
            if (num2!=0)  
            cout << "Result = " << num1  % num2; 
            else "Error: division by zero!";
            break;
        default:
            cout << "Invalid choice";
    }

    return 0;
}
