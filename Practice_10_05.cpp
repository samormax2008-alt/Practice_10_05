#include <iostream>
using namespace std;

//1

//int main()
//{
//    const int n = 3;
//    const int m = 4;
//
//    int a[n][m];
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < m; j++) {
//            cin >> a[i][j];
//        }
//    }
//
//    int sum = 0;
//    int minEl = a[0][0];
//    int maxEl = a[0][0];
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < m; j++) {
//            sum += a[i][j];
//
//            if (a[i][j] < minEl) {
//                minEl = a[i][j];
//            }
//
//            if (a[i][j] > maxEl) {
//                maxEl = a[i][j];
//            }
//        }
//    }
//
//    double avg = (double)sum / (n * m);
//
//    cout << "Sum: " << sum << "\n";
//    cout << "Average: " << avg << "\n";
//    cout << "Mimimum: " << minEl << "\n";
//    cout << "Maximum: " << maxEl << "\n";
//
//    return 0;
//}

//2

//int main() {
//    const int n = 3;
//    const int m = 4;
//
//    int a[n][m];
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < m; j++) {
//            cin >> a[i][j];
//        }
//    }
//
//    int rowSum[n] = { 0 };
//    int colSum[m] = { 0 };
//    int total = 0;
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < m; j++) {
//            rowSum[i] += a[i][j];
//            colSum[j] += a[i][j];
//            total += a[i][j];
//        }
//    }
//
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < m; j++) {
//            cout << a[i][j] << " ";
//        }
//        cout << "| " << rowSum[i] << "\n";
//    }
//
//    cout << "---------------\n";
//
//    for (int j = 0; j < m; j++) {
//        cout << colSum[j] << " ";
//    }
//
//    cout << "| " << total << "\n";
//
//    return 0;
//}