/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:31:45
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

void Sort(int& A, int& B, int& C);

int main()
{
    int A, B, C;
    cout << "请输入三个变量:" << endl;
    cin >> A >> B >> C;
    Sort(A, B, C);
    cout << "三个数由小到大排序为:" << endl;
    cout << A << '\t' << B << '\t' << C << endl;
    return 0;
}

void Sort(int& A, int& B, int& C)
{
    int Temp;
    if (A > B)
    {
        Temp = A;
        A = B;
        B = Temp;
    }
    if (A > C)
    {
        Temp = A;
        A = C;
        C = Temp;
    }
    if (B > C)
    {
        Temp = B;
        B = C;
        C = Temp;
    }
}