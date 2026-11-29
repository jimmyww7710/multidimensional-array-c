#include <stdio.h>

#define ROWA 2
#define COLA 4
#define ROWB COLA
#define COLB 5
#define ROWC ROWA
#define COLC COLB

int main(void)
{
    int A[ROWA][COLA];
    int B[ROWB][COLB];
    int C[ROWC][COLC];

    printf("Enter matrix A (2 x 4):\n");
    for (int i = 0; i < ROWA; i++) {
        for (int j = 0; j < COLA; j++) {
            if (scanf("%d", &A[i][j]) != 1) {
                fprintf(stderr, "Invalid input for matrix A.\n");
                return 1;
            }
        }
    }

    printf("Enter matrix B (4 x 5):\n");
    for (int i = 0; i < ROWB; i++) {
        for (int j = 0; j < COLB; j++) {
            if (scanf("%d", &B[i][j]) != 1) {
                fprintf(stderr, "Invalid input for matrix B.\n");
                return 1;
            }
        }
    }

    /* Initialize and calculate matrix C. */
    for (int i = 0; i < ROWC; i++) {
        for (int j = 0; j < COLC; j++) {
            C[i][j] = 0;
        }
    }

    for (int i = 0; i < ROWC; i++) {
        for (int j = 0; j < COLC; j++) {
            for (int k = 0; k < COLA; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    /* Print matrix C one row per line. */
    for (int i = 0; i < ROWC; i++) {
        printf("row%d ->. ", i + 1);
        for (int j = 0; j < COLC; j++) {
            if (j > 0) {
                printf(", ");
            }
            printf("%d", C[i][j]);
        }
        putchar('\n');
    }

    return 0;
}
