/* Program: Leap Year Checker (Using only if Statement)
 Author: Aasher
 Description: Checks if a year is a leap year using a single if condition (no else).
*/
#include<stdio.h>
int main()
{
    int year, leap_year;
    printf("Enter the year:");
    scanf("%d", &year);
    if(year%4==0)
    printf("%d is a leap year", year);

 return 0;
}