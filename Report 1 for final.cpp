#include <iostream>
using namespace std;
const int N = 4;
void printMatrix(int W[N][N]) {
    cout << "    a b c d\n";
    for (int i = 0; i < N; i++) {
        cout << "  " << char('a' + i) << " ";
        for (int j = 0; j < N; j++)
            cout << W[i][j] << " ";
        cout << "\n";
    }
    cout << "\n";
}
int main() {
    int W[N][N] = {
        {0, 1, 0, 0},
        {0, 0, 0, 1},
        {0, 0, 0, 0},
        {1, 0, 1, 0}
    };
    cout << "Starting matrix (W0):\n";
    printMatrix(W);
    for (int k = 0; k < N; k++) {
        cout << "Stage k = " << char('a' + k) << "\n";
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (W[i][k] == 1 && W[k][j] == 1 && W[i][j] == 0) {
                    W[i][j] = 1;
                    cout << "  new pair added: (" << char('a' + i)
                         << "," << char('a' + j) << ")\n";
                }
            }
        }
        printMatrix(W);
    }
    cout << "Final transitive closure R:\n";
    printMatrix(W);
    return 0;
}
