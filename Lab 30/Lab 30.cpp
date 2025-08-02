//Documentation Section

/*
File Name : Lab 30
Author : Hamza Alsayed Almradny
Version : V.1
Purpose : Print the Floyd's Triangle.
Date : 24/7/2025
*/








#include <iostream>
using namespace std;

int main() {
    int num;
    int temp=1;


    cout << "Enter a num: ";
    cin >> num;


    int i = 1; 
    while (i <= num) {
        int j = 1;
        while (j <= i) {

            if (temp % 2 == 0) {
                cout << "0 ";
            }
            else {
                cout << "1 ";
            }
            temp++;
            j++;
        }
        cout << endl;
        i++;
    }

    return 0;

}

//for(i=1;i<=num;i++){
// 
// for(j=1;j<=i;j++){
//  if(temp%2==0){
// cout<<"0";
// }
// else{
// cout<<"1";
// }
// temp++;
// }
// cout<<endl;
// 
// }
