//File Name:Lab 67
//Author: Eng. Hana Hesham
//Version: 1
//purpose: a program to perform matrix addition using a 2D vector
//Date: 8/16

#include <iostream>
#include <vector>
using namespace std;


void printMatrix(vector<vector<int>> matrix) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

vector<vector<int>> addMatrices(vector<vector<int>> a, vector<vector<int>> b) {
    vector<vector<int>> result(3, vector<int>(3));

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = a[i][j] + b[i][j];
        }
    }

    return result;
}

int main() {
    vector<vector<int>> matrixA = { {1, 2, 3},
                                  {4, 5, 6},
                                  {7, 8, 9} };

    vector<vector<int>> matrixB = { {9, 8, 7},
                                  {6, 5, 4},
                                  {3, 2, 1} };

    cout << "Matrix A:" << endl;
    printMatrix(matrixA);

    cout << "\nMatrix B:" << endl;
    printMatrix(matrixB);

    cout << "\nA + B:" << endl;
    vector<vector<int>> matrixSum = addMatrices(matrixA, matrixB);
    printMatrix(matrixSum);

    return 0;
}