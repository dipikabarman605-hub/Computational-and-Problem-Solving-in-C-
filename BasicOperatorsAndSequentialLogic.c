// 1.Write a C program to convert Celsius temperature toFahrenheit, display the byte size of basic data types using
// sizeof, and compute the area of a triangle using Heron's formula, Simple & Compound Interest usingpow();
// circle area and 

#include <stdio.h>
#include <math.h>

int main() {
    // Part 1: Convert Celsius to Fahrenheit
    float celsius, fahrenheit;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9/5) + 32;
    printf("%.2f Celsius = %.2f Fahrenheit\n", celsius, fahrenheit);

    // Part 2: Display the byte size of basic data types
    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));

    // Part 3: Compute the area of a triangle using Heron's formula
    float a, b, c, s, area;
    printf("Enter the lengths of the three sides of the triangle:\n");
    scanf("%f %f %f", &a, &b, &c);
    
    s = (a + b + c) / 2; // semi-perimeter
    area = sqrt(s * (s - a) * (s - b) * (s - c)); // Heron's formula
    printf("Area of the triangle: %.2f\n", area);

    // Part 4: Compute Simple and Compound Interest
    float principal, rate, time, simple_interest, compound_interest;
    printf("Enter principal amount, rate of interest (in %% per year), and time (in years):\n");
    scanf("%f %f %f", &principal, &rate, &time);
    simple_interest = (principal * rate * time) / 100;
    compound_interest = principal * pow((1 + rate / 100), time) - principal;
    printf("Simple Interest: %.2f\n", simple_interest);
    printf("Compound Interest: %.2f\n", compound_interest);

    // Part 5: Compute Circle Area and Circumference
    float radius, circle_area, circumference;
    printf("Enter the radius of the circle:\n");
    scanf("%f", &radius);
    circle_area = M_PI * radius * radius;
    circumference = 2 * M_PI * radius;
    printf("Area of the circle: %.2f\n", circle_area);
    printf("Circumference of the circle: %.2f\n", circumference);

    return 0;
}

//  2.Write a C program to swap the values of two integer variables using: (a) a temporary variable, (b) arithmetic
// operators without a third variable, and (c) bitwise XOR.(d)Cyclic swapping of three numbers(a → b → c → a)

#include <stdio.h>
int main(){
    // USing a temporary variable
    int a, b, temp;
    printf("enter two numbers to swap : ");
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: a = %d, b = %d\n", a, b);

    // Using arithmetic operators without a third variable
    printf("enter two numbers to swap : ");
    scanf("%d %d", &a, &b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("After swapping: a = %d, b = %d\n", a, b);

    // Using bitwise XOR
    printf("enter two numbers to swap : ");
    scanf("%d %d", &a, &b);
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swapping: a = %d, b = %d\n", a, b);

    // Cyclic swapping of three numbers (a → b → c → a)
    int c;
    printf("enter three numbers to swap cyclically : ");
    scanf("%d %d %d", &a, &b, &c);
    a = a + b + c;
    b = a - (b + c);
    c = a - (b + c);
    a = a - (b + c);
    printf("After cyclic swapping: a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}

// Write a C program to find the largest of three numbers using the conditional (ternary) operator, and check whether a
// given integer is even or odd using bitwise AND (&). Multiply or divide an integer by 2n
// using left (<<) and right (>>) shift operators

#include <stdio.h>
int main(){
    // largest of three number using ternary operator 
    int x, y, z, largest;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);
    largest = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("The largest number is: %d\n", largest);
    
    // Check whether a given integer is even or odd using bitwise AND
    int num;
    printf("Enter an integer to check even or odd: ");
    scanf("%d", &num);
    if ((num & 1) == 0){
        printf("%d is even.\n", num);
    } else {
        printf("%d is odd.\n", num);
    }

    // Multiply or divide an integer by 2^n using left and right shift operators
    int n, result;
    printf("Enter an integer and the power of 2 (n) to multiply: ");
    scanf("%d %d", &num, &n);
    result = num << n; // Multiply by 2^n
    printf("%d multiplied by 2^%d is: %d\n", num, n, result);
    printf("Enter an integer and the power of 2 (n) to divide: ");
    scanf("%d %d", &num, &n);
    result = num >> n; // Divide by 2^n
    printf("%d divided by 2^%d is: %d\n", num, n, result);

    return 0;
}
    
