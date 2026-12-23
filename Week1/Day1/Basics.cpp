#include <bits/stdc++.h>
using namespace std;

// Program 1: Sum of two numbers
void SumOfTwoNumbers() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Sum = " << a + b << endl;
}

// Program 2: Check even or odd
void CheckEvenOdd() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n % 2 == 0)
        cout << n << " is Even" << endl;
    else
        cout << n << " is Odd" << endl;
}

// Program 3: Print numbers from 1 to N
void PrintNumbers() {
    int n;

    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << i << " ";
    }

    cout << endl;
}

// Program 4: Sum of numbers from 1 to N
void SumOfNumbers() {
    int n;
    long long sum = 0;

    cout << "Enter N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    cout << "Sum = " << sum << endl;
}

// Main function
int main() {
    int choice;

    cout << "===== C++ Programming Basics =====" << endl;
    cout << "1. Sum of two numbers" << endl;
    cout << "2. Check Even or Odd" << endl;
    cout << "3. Print numbers from 1 to N" << endl;
    cout << "4. Sum of numbers from 1 to N" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            SumOfTwoNumbers();
            break;

        case 2:
            CheckEvenOdd();
            break;

        case 3:
            PrintNumbers();
            break;

        case 4:
            SumOfNumbers();
            break;

        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}
