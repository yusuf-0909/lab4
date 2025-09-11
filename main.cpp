#include <iostream>
#define USE_MATH_DEFINES

#include <cmath>

using namespace std;

//problem 1
// int main() {
//
//     int intNumber = 20;
//     constexpr float floatNumber = M_PI;
//     double doubleNumber = 43.1234;
//     bool boolNumber = true;
//     char charNumber = 'A';
//     cout << "Int value is: "<<intNumber<<". Size is: "<<sizeof(intNumber)<< endl;
//     cout << "float value is: "<<floatNumber<<". Size is: "<<sizeof(floatNumber)<< endl;
//     cout << "bool value is: "<<boolNumber<<". Size is: "<<sizeof(boolNumber)<< endl;
//     cout << "char value is: "<<charNumber<<". Size is: "<<sizeof(charNumber)<< endl;
//
//     return 0;
//
// }

//problem 2
// int main() {
//
//     cout << "Yusufbek Batirbayev\n250166\nKanye West - On Sight\nInterstellar" << endl;
//
// }

//problem 3
// int main() {
//     cout << "”I’m standing” on the edge of some crazy cliff.\nWhat I have to do, I have to catch everybody\\\n  if they start to go over the cliff—I mean\\\n   \\if they’re running and they don’t look\n where they’re going I have to come out\n from somewhere and    catch them." << endl;
// }

//problem 4

// int main() {
//     float a = 190;
//     char b = 'B';
//     float floatNum = a/3;
//     int decB = b;
//     a = 189;
//     float floatNum2 = (a+decB)/5;
//     char var3 = (a/10)-1+decB;
//
//     cout << floatNum<<" "<<decB<<" "<<floatNum2<<" "<<var3 << endl;
//
// }

//problem 5

// int main() {
//
//     int num1 = 12;
//     int num2 = 38;
//
//     int sum = num1 + num2;
//     int product = num1 * num2;
//
//     cout << "Sum = "<<sum << endl;
//     cout << "Product = "<<product<<endl;
//
// }


//problem 6

// int main() {
//
//     int x;
//     int y;
//     cout << "Please enter two integers: ";
//     cin >> x >> y;
//     cout << "Sum is: "<<x << " + " << y<<" = "<<x+y<< endl;
// }

//problem 7

// int main() {
//     float x;
//     float y;
//     cout << "Please enter two integers: ";
//     cin >> x >> y;
//     double varT = (3*(x*x+3))/((y/4)+3);
//
//     cout << "t = "<<varT<<endl;
//
// }

//problem 8

// int main() {
//
//     float diameter;
//     cout << "Please enter the diameter: ";
//     cin >> diameter;
//     float radius = diameter/2;
//     double area = 4 * M_PI * radius * radius;
//     cout << "The area of the sphere is: " << area<<" meters squared." << endl;
//
// }

//problem 9

// int main() {
//
//     float v1;
//     float v2;
//     float t1;
//     cout << "Please enter the starting and final velocities with the time taken separated by spaces: "<<endl;
//     cin >> v1 >> v2 >> t1;
//
//     double accel = (v2-v1)/t1;
//     cout << "Acceleration is: " << accel << " meters per second squared."<< endl;
//
// }

//problem 10

// int main() {
//
//     float distance;
//     float efficiency;
//     float priceper;
//     cout << "Please enter distance to drive, the fuel efficiency of the car in miles per gallon, and the price per gallon separated by spaces: "<<endl;
//     cin >> distance >> efficiency >> priceper;
//
//     double cost = distance/efficiency*priceper;
//     cout << "Cost of driving: $"<<cost << endl;
//
//
// }
// what


//problem 11

// int main() {
//
//     double var1 = 1.13e3;
//     double var2 = 411e-4;
//     cout << var1 <<" "<< var2 << endl;
//
// }
//

//problem 12

// int main() {
//
//     int students;
//     cout << "Enter number of students: ";
//     cin >> students;
//     cout << "First group has " << students/11 << endl;
//     cout << "Last group has " << students%11 << endl;
//
// }

//problem 13
//
// #include "math.h"
//
// int main() {
//
//     float length;
//     cout << "Enter hexagon side length: ";
//     cin >> length;
//     cout << "Area: " << length*length*3*sqrt(3)/2 << " meters squared."<< endl;
//
// }

//problem 14

// int main() {
//
//     int num;
//     cout << "Enter an integer: ";
//     cin >> num;
//     num = (((((num+1)*3)-14)/4)-1)%9;
//     cout << num << endl;
//
// }

//problem 15

// int main() {
//
//     char gg = 'A';
//     gg = gg+7;
//     cout << gg;
//     gg = gg-3;
//     cout << gg;
//     gg = gg+7;
//     cout << gg<<gg;
//     gg = gg+3;
//     cout << gg;
//     gg = gg-46;
//     cout << gg;
//
// }

//problem 16

// int main() {
//
//     float x = 17;
//     float y = 1;
//
//     cout << "z = " << (x+(++x))/((++y)*(++y));
//
// }

//problem 17

// int main() {
//
//     int x;
//     int y;
//     cin >> x >> y;
//
//     if (x == y) {cout << "1" << endl;}
//     else {cout << "0" << endl;}
// }

//problem 18

// int main() {
//
//     int a;
//     int b;
//     cout << "Please enter two integers separated by spaces: ";
//     cin >> a >> b;
//
//     if (a < b && a < 140) {
//         cout << "1" << endl;
//     }
//     else {
//         cout << "0" << endl;
//     }
//
// }


//problem 19

// int main() {
//
//     int a, b, c;
//     cin >> a >> b >> c;
//     if (a>b && a>c) {
//         cout << "1" << endl;
//     }
//     else {cout<<"0"<<endl;}
// }

//problem 20

// #include <list>
// int main() {
//
//     list<int> numbers;
//     int input;
//     cout << "Please enter 5 integers (include negatives and zeroes) separated by spaces: ";
//
//     for (int i = 0; i < 5; i++) {
//         cin >> input;
//         numbers.push_back(input);
//     }
//
//     bool flag = false;
//
//     for (int num : numbers) {
//         if (num >= 0) {
//             flag = true;
//             break;
//         }
//     }
//     cout << flag << endl;
// }


//problem 21

// int main() {
//
//     int a, b;
//     cin >> a >> b;
//
//     if (((a+b)>30) && ((a*b)>30)) {cout <<"1 ";}
//     else {cout <<"0 ";}
//
//     if ((a+b-10)>30 && (a*(b-10))>30) {cout <<"1 ";}
//     else {cout <<"0 ";}
//
//     if (a>30 || b>30) {cout <<"1 ";}
//     else {cout <<"0 "<<endl;}
//
// }

//problem 22

// int main() {
//
//     float s, m;
//     cout << "Enter Sardor and Mike's heights in cm and feet respectively: ";
//     cin >> s >> m;
//
//     if ((m*30.48)>s) {cout<<1;}
//     else {cout<<0;}
//
// }
