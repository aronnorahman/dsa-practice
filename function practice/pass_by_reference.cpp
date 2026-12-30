#include <bits/stdc++.h>
using namespace std;

int A = 7;
void change(){
    A++;
    A--;
}

int main(){
    cout << "Before change a : " << A << endl;
    change();
    cout << "After change a = " << A << endl;

    return 0;
}
