//t1
#include <iostream>
using namespace std;

#define N 6
int board[N][N];
int xm[] = { 2,1,-1,-2,-2,-1,1,2 };
int ym[] = { 1,2,2,1,-1,-2,-2,-1 };

bool solve(int x, int y, int step) {
    if (step == N * N) return true;
    for (int i = 0; i < 8; i++) {
        int nx = x + xm[i];
        int ny = y + ym[i];
        if (nx >= 0 && nx < N && ny >= 0 && ny < N && board[nx][ny] == 0) {
            board[nx][ny] = step;
            if (solve(nx, ny, step + 1)) return true;
            board[nx][ny] = 0;
        }
    }
    return false;
}
//t2
void printBoard() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) cout << board[i][j] << "\t";
        cout << endl;
    }
}

int main() {
    int x, y;
    cout << "Enter start position: ";
    cin >> x >> y;

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            board[i][j] = 0;

    board[x][y] = 1;

    if (solve(x, y, 2)) printBoard();
    else cout << "No solution!" << endl;

    return 0;
}
//t1
#include <iostream>
using namespace std;

int main() {
    int a[5] = { 1,2,3,4,5 };
    int b[5];

    int* p = a;
    int* q = b;

    for (int i = 0; i < 5; i++)
        *(q + i) = *(p + i);

    for (int i = 0; i < 5; i++)
        cout << b[i] << " ";
}

//t2
#include <iostream>
using namespace std;

int main() {
    int a[5] = { 1,2,3,4,5 };
    int* p = a;

    for (int i = 0; i < 5 / 2; i++)
        swap(*(p + i), *(p + 4 - i));

    for (int i = 0; i < 5; i++)
        cout << a[i] << " ";
}
//t3
#include <iostream>
using namespace std;

int main() {
    int a[5] = { 1,2,3,4,5 };
    int b[5];

    int* p = a;
    int* q = b;

    for (int i = 0; i < 5; i++)
        *(q + i) = *(p + (4 - i));

    for (int i = 0; i < 5; i++)
        cout << b[i] << " ";
}
