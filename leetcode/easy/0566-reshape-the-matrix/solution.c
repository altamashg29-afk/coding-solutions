//RESHAPE THE MATRIX//
#include<stdio.h>
int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes) {
    int m = matSize;
    int n = matColSize[0];
    if(m * n != r * c) {
        *returnSize = m;
        *returnColumnSizes = (int*)malloc(m * sizeof(int));
        for(int i = 0; i < m; i++) (*returnColumnSizes)[i] = n;
        return mat;
    }
    *returnSize = r;
    *returnColumnSizes = (int*)malloc(r * sizeof(int));
    int** ans = (int**)malloc(r * sizeof(int*));
    for(int i = 0; i < r; i++) {
        (*returnColumnSizes)[i] = c;
        ans[i] = (int*)malloc(c * sizeof(int));
    }
    int k = 0;
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            ans[k / c][k % c] = mat[i][j];
            k++;
        }
    }
    return ans;
}