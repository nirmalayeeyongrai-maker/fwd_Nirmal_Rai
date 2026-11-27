#include<stdio.h>
intmain()


int main() {
    int matrix[5][5];
    int largest;

    // Input matrix elements
    printf("Enter 25 matrix elements:\n");

    for (int i = 0; i < 5; i++) 
    {
        for (int j = 0; j < 5; j++) 
        {
            printf("Enter element [%d,%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Assume the first element is the largest
    largest = matrix[0][0];

    // Find the largest number
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) 
        {
            if (matrix[i][j] > largest) 
            {
                largest = matrix[i][j];
            }
        }
    }

    // Display the matrix
    printf("\nThe 5 x 5 Matrix is:\n");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) 
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
     
    printf("\nThe largest number is: %d\n", largest);

    return 0;
}