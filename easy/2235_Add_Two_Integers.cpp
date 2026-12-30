#include<iostream>
using namespace std;

class Solution {
public:
    int sum(int num1, int num2) {
        return num1+num2;
    }
};

int main()
{
    int a,b;
    cout<<"enter two numbers"<<endl;
    cin>>a>>b;
    Solution s;
    cout<<s.sum(a,b)<<endl;
}