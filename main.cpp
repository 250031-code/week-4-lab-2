#include <iostream>
using namespace std;

int main() {
    //problem 9
    /*int a;
    int b;
    cout << "Please enter two numbers: ";
    cin >> a >> b;

    if (a % b == 0)
        cout << a << " is divisible by " << b << endl;
    else {
        cout << a << " is not divisible by " << b << endl;
    }*/

    //problem 10
    /*char c;
    cout << "Enter the first letter of the traffic letter command: " << endl;
    cin >> c;

    switch (c) {
        case 'g': cout << "Go!" << endl; break;
        case 'y': cout << "Get ready!" << endl; break;
        case 'r': cout << "Stop!" << endl; break;
        default : cout << "Invalid command!" << endl; break;
    }*/

    //problem 11
    /*int grade;
    cout << "Enter your grade: ";
    cin >> grade;

    switch (grade / 10) {
        case 10: cout << "A" ; break;
        case 9: cout << "A" ; break;
        case 8: cout << "B" ; break;
        case 7: cout << "C" ; break;
        case 6: cout << "D" ; break;
        case 5: cout << "F" ; break;
        default: cout << "F" ; break;

    }*/

    //problem 12
    /*int d; int e; int f;
    cout << "Enter lengths of 3 sides of a triangle ";
    cin >> d >> e >> f;

    if (d + e > f and d + f > e and e + f > d)
        cout << "The triangle is valid" << endl;
    else {
        cout << "The triangle is invalid" << endl;
    }*/

    //problem 13
    /*double g; double h; double i;
    cout << "Enter a, b and c: " << endl;
    cin >> g >> h >> i;

    double discriminant = h*h - 4*g*i;
    double solution;

    if (discriminant < 0) {
        cout << "No solutions" << endl;
    }
    else if (discriminant == 0) {
        solution = -h / 2 / g;
        cout << "Solution is " << solution << endl;
    }
    else {
        solution = (-h + sqrt(discriminant)) / (2*g);
        double solution2 = (-h - sqrt(discriminant)) / (2*g);
        cout << "Solution are " << solution << " and " << solution2 << endl;
    }*/

    //problem 14
    /*char character;
    cout << "Enter a character from alphabet: ";
    cin >> character;
    if (97 <= int(character) and int(character) <= 122) {
        cout << "Lowercase alphabet" << endl;
    }
    else if (65 <= int(character) and int(character) <= 90) {
        cout << "Uppercase alphabet" << endl;
    }
    else
        cout << "It is not an alphabet" << endl; */

    //problem 15
    /*double weight1;
    double weight2;
    double cost1;
    double cost2;
    cout << "Enter the weight of each 2 packages of rice: " << endl;
    cin >> weight1 >> weight2;
    cout << "Enter the weight of each 2 packages of rice: " << endl;
    cin >> cost1 >> cost2;

    if (weight1 / cost1 > weight2 / cost2) {
        cout << "Package 1 is more worth for the price" << endl;
    }
    else if (weight1 / cost1 < weight2 / cost2) {
        cout << "Package 2 is more worth for the price" << endl;
    }
    else
        cout << "Invalid input" << endl; */

    //problem 16
    /*int num;
    cout << "Enter a 3 digit number: " << endl;
    cin >> num;

    if (int(num / 100) == num % 10)
        cout << num << " is a palindrome number" << endl;
    else
        cout << num << " is not a palindrome number" << endl; */

    //problem 17
    /*char q;
    cout << "Please enter the first letter of the language you want: : ";
    cin >> q;

    switch (q) {
        case 'u' : cout << "Uzbek" ; break;
        case 'e' : cout << "English" ; break;
        case 'r' : cout << "Russian" ; break;
        case 'g' : cout << "German" ; break;
        default  : cout << "Invalid language" ; break;
    } */


    //problem 18






    return 0;
}