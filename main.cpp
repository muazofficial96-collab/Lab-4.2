// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 4 - Task 3: Factorial and Sum of Digits

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    long long factorial = 1;
    for (int i = 1; i <= num; i++) {
        factorial = factorial * i;
    }
    cout << "Factorial of " << num << " = " << factorial << endl;

    int temp = num;
    int sum = 0;
    while (temp > 0) {
        sum = sum + temp % 10;
        temp = temp / 10;
    }
    cout << "Sum of digits = " << sum << endl;
    return 0;
}
