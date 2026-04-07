/* To read a matrix A (M x N), find the TRANSPOSE of the given matrix and output both the input matrix and
the transposed matrix. Use user-defined functions to find the TRANSPOSE. */

/* Write a C program to read a matrix A (M x N), find the TRANSPOSE of the given matrix and output both the 
   input matrix and the transposed matrix. Using user-defined functions to find the TRANSPOSE. */

#include <stdio.h>
#include <stdlib.h>
#define MAX 50

void transpose(int [MAX][MAX], int, int);
int A[MAX][MAX], T[MAX][MAX], i, j, m, n;

int main()
{  
   system("clear");
   printf("\nEnter the Size/Order/Dim. of the Matrix-A: ");
   scanf("%d %d",&m, &n); 
   
   printf("\nInput %d elements into MATRIX-A: ", (m*n) );
   for(i=0; i < m; i++)    
      for(j=0; j < n; j++)
         scanf("%d",&A[i][j]); 
   
   printf("\nElements of MATRIX-A:\n");
   for(i=0; i < m; i++)    
   {
      for(j=0; j < n; j++)
         printf("%d\t",A[i][j]); 
      
      printf("\n");
   }   
   
   //Transpose of a Matrix using user-defined function
   transpose(A, m, n);
   
   printf("\nElements of TRANSPOSED MATRIX-T:\n");
   for(i=0; i < n; i++)    
   {
      for(j=0; j < m; j++)
         printf("%d\t",T[i][j]); 
      
      printf("\n");
   }

   return 0;
}
//User-defined function
void transpose(int A[MAX][MAX], int m, int n)
{
   for(i=0; i < n; i++)    
      for(j=0; j < m; j++)
         T[i][j] = A[j][i]; 
}


/*
Output:

Enter the Size/Order/Dim. of the Matrix-A: 2 3
Input 6 elements into MATRIX-A: 81 90 45 99 54 18
Elements of MATRIX-A:
81	90	45	
99	54	18	
Elements of TRANSPOSED MATRIX-T:
81	99	
90	54	
45	18	


Enter the Size/Order/Dim. of the Matrix-A: 3 3 
Input 9 elements into MATRIX-A: 1 2 3 4 5 6 7 8 9
Elements of MATRIX-A:
1	2	3	
4	5	6	
7	8	9	
Elements of TRANSPOSED MATRIX-T:
1	4	7	
2	5	8	
3	6	9	

Enter the Size/Order/Dim. of the Matrix-A: 1 2
Input 2 elements into MATRIX-A: 18 45
Elements of MATRIX-A:
18      45
Elements of TRANSPOSED MATRIX-T:
18
45


Enter the Size/Order/Dim. of the Matrix-A: 3 2 
Input 6 elements into MATRIX-A: 1 2 3 4 5 6
Elements of MATRIX-A:
1       2
3       4
5       6
Elements of TRANSPOSED MATRIX-T:
1       3       5
2       4       6

*/