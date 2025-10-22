#include <iostream>
#include <cmath>
using namespace std;

//Problem 1
// double power(double base, int exp) {
//     if (exp == 0) return 1;
//     return base * power(base, exp - 1);
// }
//
// int main() {
//     double  base;
//     int exp;
//     cout << "Enter the base: ";
//     cin >> base;
//     cout << "Enter the exponent: ";
//     cin >> exp;
//     double result = power(base, exp);
//     cout << result << endl;
//     return 0;
// }

//Problem 2
// int reverseNumber(int num, int rev = 0) {
//     if (num == 0) return rev;
//     rev = rev * 10 + num % 10;
//     return reverseNumber(num / 10, rev);
// }
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//     cout << reverseNumber(num);
//     return 0;
// }

//Problem 3
// int reverseNumber(int num, int rev = 0) {
//     if (num == 0)
//         return rev;
//     return reverseNumber(num / 10, rev * 10 + num % 10);
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//
//     int reverse = reverseNumber(num);
//
//     if (num == reverse)
//         cout << "The number " << num << " is a palindrome." << endl;
//     else
//         cout << "The number " << num << " is not a palindrome." << endl;
//
//     return 0;
// }

//Problem 4
// int primeNumber(int num, int divisor = 2) {
//     if (num<2)
//         return 0;
//     if (divisor > sqrt(num))
//         return 1;
//     if (num%divisor == 0)
//         return 0;
//     return primeNumber(num, divisor+1);
// }
//
// int main() {
//     int number;
//     cout << "Enter a number: ";
//     cin >> number;
//
//     if (primeNumber(number) == 1)
//         cout << number << " is a prime number";
//     else
//         cout << number << " is not a prime number";
//     return 0;
// }

//Problem 5
// int evenDigits(int num) {
//     if (num == 0)
//         return 0;
//     int digit = num % 10;
//     if (digit % 2 == 0)
//         return 1+evenDigits(num / 10);
//     else
//         return evenDigits(num / 10);
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//
//     cout << "The number of even digits is " << evenDigits(num);
//     return 0;
// }

//Problem 6
// int productOfDigits(int num) {
//     if (num == 0)
//         return 1;
//     return (num % 10) * productOfDigits(num / 10);
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//
//     cout << "The product of digits is " << productOfDigits(num);
//     return 0;
// }

//Problem 7
// int powerOfTwo(int num) {
//     if (num == 1)
//         return 1;
//     if (num == 0 || num % 2 != 0)
//         return 0;
//     return powerOfTwo(num / 2);
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//
//     if (powerOfTwo(num) == 1)
//         cout << num << " is a power of 2";
//     else
//         cout << num << " is not a power of 2";
//     return 0;
// }

//Problem 8
// int increasingSeq(int num) {
//     if (num < 10)
//         return 1;
//     int last = num % 10;
//     int secondLast = (num / 10) % 10;
//     if (secondLast >= last)
//         return 0;
//     return increasingSeq (num / 10);
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//
//     if (increasingSeq(num) == 1)
//         cout << " True";
//     else
//         cout << " False";
//     return 0;
// }

//Problem 9
// int countZeros(int num) {
//     if (num < 0)
//         num = -num;
//     if (num == 0)
//         return 0;
//
//     int digit = num % 10;
//     if (digit == 0)
//         return 1 + countZeros(num / 10);
//     else
//         return countZeros(num / 10);
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//
//     if (num == 0)
//         cout << "Number of zeros: 1";
//     else
//         cout << "Number of zeros: " << countZeros(num);
//
//     return 0;
// }

//Problem 10
int power(int x, int y) {
    if (y == 0)
        return 1;
    if (y % 2 == 0) {
        int half = power(x, y / 2);
        return half * half;
    }
    return x * power(x, y - 1);
}

int main() {
    int x, y;
    cout << "Enter base (x): ";
    cin >> x;
    cout << "Enter exponent (y): ";
    cin >> y;

    cout << x << "^" << y << " = " << power(x, y);
    return 0;
}
