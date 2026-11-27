#include<stdio.h>
int main()
{
  int row,col; 
  int [i],[j],[sum];
  //read the array elements
  for (1=0;i<row;i++)  //5
  { for(j=0;j<col;j++)   //3
    {
        printf(*\)
    }

  printf("Enter number of Rows :");
    scanf("%d", &rows);
    printf("Enter number of Cols :");
    scanf("%d", &cols);

    printf("\nEnter matrix elements :\n");
     for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Enter element [%d,%d] : ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
 

         }

     }

    printf("\n");
    for (i = 0; i < rows; i++) {
        sum = 0;
        for (j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
            sum += matrix[i][j];
        }
        printf("\t\tSUM : %d\n", sum);
    }

    return 0;
}

