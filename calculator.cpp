#include<iostream>
using namespace std;

int main()
{
    int x, y;
    int choice;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter y: ";
    cin >> y;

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
            cout << "Result = " << x + y;
            break;
        case 2:
            cout << "Result = " << x - y;
            break;
        case 3:
            cout << "Result = " << x * y;
            break;
        case 4:
            if (y!=0)
            cout << "Result = " << x / y;
            else "Error: division by zero!";
            break;
        case 5: 
            if (y!=0)  
            cout << "Result = " << x  % y; 
            else "Error: division by zero!";
            break;
        default:
            cout << "Invalid choice";
    }

    return 0;
}
