// 4.Write a C program to check whether a given year is a leap year, and classify an input character as an uppercase letter,
// lowercase letter, digit, or special symbol. Check whether an alphabet is a
// vowel or consonant; convert lowercase to uppercase.

#include <stdio.h>
int main(){
    // Check whether a given year is a leap year
    int year;
    printf("enter a year: ");
    scanf("%d", &year);
    if (year %4==0 && year % 100 !=0 || year % 400==0){
        printf("%d is a leap year\n", year);
    } else{
        printf("%d is not a leap year\n", year);
    }
    return 0;
}

// Classify an input character as an uppercase letter, lowercase letter, digit, or special symbol
#include <stdio.h>
int main(){
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z'){
        printf("%c is an uppercase letter.\n", ch);
    } else if (ch >= 'a' && ch <= 'z'){
        printf("%c is a lowercase letter.\n", ch);
    } else if (ch >= '0' && ch <= '9'){
        printf("%c is a digit.\n", ch);
    } else {
        printf("%c is a special symbol.\n", ch);
    }
    return 0;
}

// Check whether an alphabet is a vowel or consonant; convert lowercase to uppercase
#include <stdio.h>
int main(){
    char alphabet;
    printf("Enter an alphabet: ");
    scanf(" %c", &alphabet);
    if ((alphabet >= 'A' && alphabet <= 'Z') || (alphabet >= 'a' && alphabet <= 'z')){
        if (alphabet == 'A' || alphabet == 'E' || alphabet == 'I' || alphabet == 'O' || alphabet == 'U'){
            printf("%c is a vowel.\n", alphabet);
        } else {
            printf("%c is a consonant.\n", alphabet);
        }
    } else {
        printf("Invalid input. Please enter an alphabet.\n");
    }
    return 0;
}


//5. Write a C program to find all possible roots (real and distinct, real and equal, or complex imaginary) of a quadratic
// equation ax2 + bx + c = 0. Handle linear case when a = 0;
// print discriminant value explicitly.

#include <stdio.h>
#include <math.h>
int main(){
    // find all possibe roots of qauadratic quation
    float a, b, c, discriminant, root1, root2;
    printf("enter the coefficients a, b, c of quadratic equation ax2 + bx + c = 0: ");
    scanf("%f %f %f", &a, &b, &c);   
    if (a == 0){
        printf("This is a linear equation. The root is: %f\n", -c/b);
    } else {
        discriminant = b*b - 4*a*c;
        printf("Discriminant value: %f\n", discriminant);
        if (discriminant > 0){
            root1 = (-b + sqrt(discriminant)) / (2*a);
            root2 = (-b - sqrt(discriminant)) / (2*a);
            printf("The roots are real and distinct: root1 = %f, root2 = %f\n", root1, root2);
        } else if (discriminant == 0){
            root1 = -b / (2*a);
            printf("The roots are real and equal: root1 = root2 = %f\n", root1);
        } else {
            float realPart = -b / (2*a);
            float imaginaryPart = sqrt(-discriminant) / (2*a);
            printf("The roots are complex and imaginary: root1 = %f + %fi, root2 = %f - %fi\n", realPart, imaginaryPart, realPart, imaginaryPart);
        }
    }
}

// 6. Write a C program to calculate a monthly electricity bill based on unit consumption slabs plus a fixed meter
// surcharge using an else-if ladder.
// Student grade card; employee gross salary (HRA + DA); triangle validity & type check
  
#include <stdio.h>
int main(){
    // calculate a monthly electricty bill based on unit comsumption slabs with a fixed meter surcharge 
    int units;
    float bill = 0;
    printf("Enter the number of units consumed: ");
    scanf("%d", &units);
    if (units <= 100){
        bill = units * 1.5;
    } else if (units <= 200){
        bill = 100 * 1.5 + (units - 100) * 2.5;
    } else {
        bill = 100 * 1.5 + 100 * 2.5 + (units - 200) * 4.0;
    }
    bill += 50.0; // Adding fixed meter surcharge
    printf("The monthly electricity bill is: %.2f\n", bill);
    return 0;
}

// Student grade card
#include <stdio.h>
int main(){
    int marks;
    printf("Enter the marks obtained: ");
    scanf("%d", &marks);
    if (marks >= 90){
        printf("Grade: A\n");
    } else if (marks >= 80){
        printf("Grade: B\n");
    } else if (marks >= 70){
        printf("Grade: C\n");
    } else if (marks >= 60){
        printf("Grade: D\n");
    } else {
        printf("Grade: F\n");
    }
    return 0;
}

// Employee gross salary (HRA + DA)
#include <stdio.h>
int main(){
    float basicSalary, HRA, DA, grossSalary;
    printf("Enter the basic salary: ");
    scanf("%f", &basicSalary);
    HRA = 0.2 * basicSalary; // House Rent Allowance
    DA = 0.1 * basicSalary;  // Dearness Allowance
    grossSalary = basicSalary + HRA + DA;
    printf("Gross Salary: %.2f\n", grossSalary);
    return 0;
}

// triangle validity & type check
#include <stdio.h>
int main(){
    float a, b, c;
    printf("Enter the lengths of the three sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);
    if (a + b > c && a + c > b && b + c > a){
        printf("The triangle is valid.\n");
        if (a == b && b == c){
            printf("The triangle is equilateral.\n");
        } else if (a == b || b == c || a == c){
            printf("The triangle is isosceles.\n");
        } else {
            printf("The triangle is scalene.\n");
        }
    } else {
        printf("The triangle is not valid.\n");
    }
    return 0;
}

//7. Write a menu-driven C program using switch-case to perform addition, subtraction, multiplication, and division
// (with zero-division validation) on two numbers.
// Menu-driven area calculator (circle,rectangle, triangle); weekday name from number (1–7)

#include <stdio.h>
int main(){
    int choice;
    float num1, num2, result;
    printf("Menu:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    
    switch(choice){
        case 1:
            result = num1 + num2;
            printf("Result: %.2f\n", result);
            break;
        case 2:
            result = num1 - num2;
            printf("Result: %.2f\n", result);
            break;
        case 3:
            result = num1 * num2;
            printf("Result: %.2f\n", result);
            break;
        case 4:
            if (num2 == 0){
                printf("Error: Division by zero is not allowed.\n");
            } else {
                result = num1 / num2;
                printf("Result: %.2f\n", result);
            }
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}

// Menu-driven area calculator (circle, rectangle, triangle)
#include <stdio.h>
int main(){
    int choice;
    float area, radius, length, width, base, height;
    printf("Area Calculator Menu:\n");
    printf("1. Circle\n");
    printf("2. Rectangle\n");
    printf("3. Triangle\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);
    
    switch(choice){
        case 1:
            printf("Enter the radius of the circle: ");
            scanf("%f", &radius);
            area = 3.14159 * radius * radius;
            printf("Area of the circle: %.2f\n", area);
            break;
        case 2:
            printf("Enter the length and width of the rectangle: ");
            scanf("%f %f", &length, &width);
            area = length * width;
            printf("Area of the rectangle: %.2f\n", area);
            break;
        case 3:
            printf("Enter the base and height of the triangle: ");
            scanf("%f %f", &base, &height);
            area = 0.5 * base * height;
            printf("Area of the triangle: %.2f\n", area);
            break;
        default:
            printf("Invalid choice.\n");
    }
    return 0;
}
