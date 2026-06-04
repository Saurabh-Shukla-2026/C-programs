#include <stdio.h>

// Function to input matrix
void inputMatrix(int r, int c, int matrix[10][10]) {
    int i, j;
    printf("Enter elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display matrix
void displayMatrix(int r, int c, int matrix[10][10]) {
    int i, j;
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function for addition
void addMatrix(int r, int c, int A[10][10], int B[10][10]) {
    int i, j, sum[10][10];
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }
    printf("\nAddition Result:\n");
    displayMatrix(r, c, sum);
}

// Function for multiplication
void multiplyMatrix(int r1, int c1, int r2, int c2, int A[10][10], int B[10][10]) {
    int i, j, k, result[10][10];

    if(c1 != r2) {
        printf("Multiplication not possible!\n");
        return;
    }

    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            result[i][j] = 0;
            for(k = 0; k < c1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("\nMultiplication Result:\n");
    displayMatrix(r1, c2, result);
}

// Function for transpose
void transposeMatrix(int r, int c, int matrix[10][10]) {
    int i, j, transpose[10][10];

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("\nTranspose Matrix:\n");
    displayMatrix(c, r, transpose);
}

int main() {
    int A[10][10], B[10][10];
    int r1, c1, r2, c2;

    // Input first matrix
    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);
    inputMatrix(r1, c1, A);

    // Input second matrix
    printf("\nEnter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);
    inputMatrix(r2, c2, B);

    // Operations
    if(r1 == r2 && c1 == c2) {
        addMatrix(r1, c1, A, B);
    } else {
        printf("\nAddition not possible (different sizes)\n");
    }

    multiplyMatrix(r1, c1, r2, c2, A, B);

    printf("\nTranspose of Matrix A:\n");
    transposeMatrix(r1, c1, A);

    return 0;
}