/*
A program using 2 floating-point 1-D arrays with 3 elements in each and using pointer notation 
only to enter values into the 1st array, copy the contents of this array
into the 2nd array and then display the contents of both arrays.
Author: Uchenna Ivanah Ajoku

Date: 01/12/2026
*/

#include <stdio.h>
//using symbolic name to define the size of the array
#define SIZE 3
int main(){

    //defining the 2 arrays of the program
    float first[SIZE];
    float second[SIZE];
    int i = 0;

    //for loop for the user to input the number to the array
    for (i = 0; i < SIZE; i++)
    {
        //asking for user input for the array
        printf ("enter a number \n ");
        //using pointer notation to store the first array
        scanf("%f", &*(first + i));

    }//end for loop of 1st array input

    //for loop to copy the array values of the first into the second
    for (i = 0; i < SIZE; i++)
    {
        //using pointer notation to copy the values in the first to the second array
        *(second + i) = *(first + i);
    }//end for loop

    //for loop to print the first array
    for (i = 0; i < SIZE; i++)
    {
        printf("the values of the first arrays is: %f \t", *(first + i));
    }//end for loop

    //for loop to print the second array
    for (i = 0; i < SIZE; i++)
    {
        printf("the values of the second arrays is: %f \t", *(second + i));
    }//end for loop

    return 0;
}