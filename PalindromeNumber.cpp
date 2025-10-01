// #include<iostream>
// using namespace std;
// public class PalindromeNumber{
//     public static void main string args[]{
//         int n,rev=0,rem,temp;
//         cout<<"enter a number ";
//         cin>>n;
//         temp=n;
//         while n!=0{
//             rem=n%10;
//             rev=rev*10+rem;
//             n=n/10;
            
//         }
//     }
// }






#include <iostream>
using namespace std;

int main() {
    int n, rev = 0, rem, temp;
    
    cout << "Enter a number: ";
    cin >> n;

    temp = n;  // store original number

    while (n != 0) {
        rem = n % 10;           // get last digit
        rev = rev * 10 + rem;   // build reversed number
        n = n / 10;             // remove last digit
    }

    if (temp == rev)
        cout << "Palindrome Number" << endl;
    else
        cout << "Not a Palindrome" << endl;

    return 0;
}
