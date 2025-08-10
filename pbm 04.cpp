#include <iostream>
using namespace std;

void Matrices(int A[100][100], int B[100][100], int C[100][100], int m, int n, int p) {

    for (int i = 0; i < m; i++)
        for (int j = 0; j < p; j++)
            C[i][j] = 0;


    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    int m, n, p;
    int A[100][100], B[100][100], C[100][100];

    cout << "Enter dimensions of Matrix A (m x n): ";
    cin >> m >> n;
    cout << "Enter dimensions of Matrix B (n x p): ";
    cin >> p;

    cout << "Enter elements of Matrix A:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            cin >> A[i][j];

    cout << "Enter elements of Matrix B:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < p; j++)
            cin >> B[i][j];

    Matrices(A, B, C, m, n, p);

    cout << "\nResulting Matrix C (A × B):\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

