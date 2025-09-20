#include <iostream>
using namespace std;

int main()
{
    //Завдання для самостійної роботи 1
    //1
    int num;
    cout << "Enter the number: \n";
    cin >> num;
    num % 2 == 0 ? cout << "Number parne" : cout << "Number not parne";
    cout << "\n";

    //2
    int num1, num2;
    cout << "Enter first number: \n";
    cin >> num1;
    cout << "Enter second number: \n";
    cin >> num2;
    num1 < num2 ? cout << "num1 < num2" : cout << "num1 > num2";
    cout << "\n";

    //3
    cout << "Enter the number: \n";
    cin >> num;
    num > 0 ? cout << "Number +" : (num < 0 ? cout << "Number - " : cout << "Number 0");
    cout << "\n";

    //4
    cout << "Enter first number: \n";
    cin >> num1;
    cout << "Enter second number: \n";
    cin >> num2;
    num1 == num2 ? cout << "num1 = num2" : (num1 < num2 ? cout << num1 << " " << num2 : cout << num2 << " " << num1);
    cout << "\n";

    //Завдання для самостійної роботи 2
    //1
    int num3, num4, num5;
    cout << "Enter first number: \n";
    cin >> num1;
    cout << "Enter second number: \n";
    cin >> num2;
    cout << "Enter third number: \n";
    cin >> num3;
    cout << "Enter fourth number: \n";
    cin >> num4;
    cout << "Enter fifth number: \n";
    cin >> num5;
    float ser_sum = float(num1 + num2 + num3 + num4 + num5) / 5;
    ser_sum >= 4 ? cout << "admitted" : cout << "not admitted";
    cout << "\n";

    //2
    cout << "Enter the number: \n";
    cin >> num;
    num % 2 == 0 ? cout << num*3 : cout << num/2;
    cout << "\n";

    //3
    char  operation;
    cout << "Enter first number: \n";
    cin >> num1;
    cout << "Enter second number: \n";
    cin >> num2;
    cout << "Enter operation(+ - / *)\n";
    cin >> operation;
    switch (operation)
    {
    case  '+':
        cout << num1 + num2;
        break;
    case '-':
        cout << num1 - num2;
        break;
    case '/':
        cout << num1 / num2;
        break;
    case '*':
        cout << num1 * num2;
        break;
    default:
        break;
    }
}
