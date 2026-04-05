/******************************************************************************

Patterns


pattern1
****
****
****
****
*******************************************************************************/
#include <iostream>
using namespace std;

void print1(int n){
     for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
/*************************
pattern2
*
* *
* * *
* * * *

******************************************************/
void print2(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
/*************************
pattern3
1
1 2
1 2 3 
1 2 3 4
******************************************************/
void print3(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }
}
/*************************
pattern4
1
2 2
3 3 3
4 4 4 4 
******************************************************/
void print4(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
}
/*************************
pattern5
* * * * *
* * * *
* * *
* *
* 
******************************************************/
void print5(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
/*************************
pattern6
1 2 3 4 5
1 2 3 4
1 2 3 
1 2
1
******************************************************/
void print6(int n){
    for(int i=0;i<n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<j;
        }
        cout<<endl;
    }
}
/*************************
pattern7

    *
   ***
  ******
 ********
**********
******************************************************/
void print7(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
    
}
/*************************
pattern8

     1
    123
   12345
  1234567
 123456789
******************************************************/
void print8(int n){
    for(int i=1;i<=n;i++){
        //space
        for(int j=0;j<n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<j;
        }
        for(int j=0;j<n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
/*************************
pattern9

**********
 ********
  ******
   ***
    *
******************************************************/
void print9(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j< 2*n-(2*i+1);j++){
            cout<<"*";
        }
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
/*************************
pattern10

    *
   ***
  ******
 ********
**********
**********
 ********
  ******
   ***
    *
******************************************************/
void print10(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j< 2*n-(2*i+1);j++){
            cout<<"*";
        }
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;  //call print9(n) ans print10(n)
    }
}
/*************************
pattern11

*
* *
* * *
* * * *
* * * * *
* * * *
* * * 
* *
* 
******************************************************/
void print11(int n){
    for(int i=1;i<2*n-1;i++){
        int stars=i;
        if(i > n) {
            stars=2*n-i;
        }
        for(int j=1;j<stars;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
/*************************
pattern12

1
01
101
0101
10101
******************************************************/
void print12(int n){
    int start=0;
    for(int i=0;i<n;i++){
        if(i % 2 == 0){
            start=1;
        }else{
            start=0;
        }
        for(int j=0;j<=i;j++){
            cout<<start;
            start=1 - start;
        }
        cout<<endl;
    }
}
/*************************
pattern13

1        1
12      21
123    321
1234  4321
1234554321

******************************************************/
void print13(int n){
    int space=2*(n-1);
    for(int i=1;i<=n;i++){
        //nums
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        //space
        for(int j=1;j<=space;j++){
            cout<<" ";
        }
        //nums
        for(int j=i;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
        space=space-2;
    }
}
/*************************
pattern14

1
2 3
4 5 6
7 8 9 10
11 12 13 14 15

******************************************************/
void print14(int n){
    int num=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<num<<" ";
            num = num+1;
        }
        cout<<endl;
    }
}
/*************************
pattern15

A
AB
ABC
ABCD
ABCDE

******************************************************/
void print15(int n){
    for(int i=0;i<n;i++){
        for(char ch ='A';ch<='A'+ i;ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
/*************************
pattern16

ABCDE
ABCD
ABC
AB
A

******************************************************/
void print16(int n){
    for(int i=0;i<n;i++){
        for(char ch='A'; ch < 'A'+ (n-i);ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
/*************************
pattern17
A
BB
CCC
DDDD
EEEEE

******************************************************/
void print17(int n){
    for(int i=0;i<n;i++){
        char ch='A'+i;
        for(int j=0;j<=i;j++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
/*************************
pattern18
    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA

******************************************************/
void print18(int n){
    for(int i=0;i<n;i++){
        //space-2
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        char ch='A';
        int breakpoint = (2*i+1)/2;
        for(int j=1;j<=2*i+1;j++){
            cout<<ch;
            if(j<=breakpoint) ch++;
            else{
                ch--;
            }
        }
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
/*************************
pattern19
E
DE
CDE
BCDE
ABCDE

******************************************************/
void print19(int n){
    for(int i=0;i<n;i++){
        for(char ch ='E'-i;ch<='E';ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}
/*************************
pattern20

**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********

******************************************************/
void print20(int n){
    int space=0;
    for(int i=0;i<n;i++){
        //space
        for(int j=1;j<=n-i;j++){
            cout<<"*";
        }
        //stars
        for(int j=0;j<space;j++){
            cout<<" ";
        }
        for(int j=1;j<=n-i;j++){
            cout<<"*";
        }
        cout<<endl;
        space+=2;
    }
    //2nd part
    int inispace=2*n -2;
    for(int i=0;i<n;i++){
        //stars
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        //space
        for(int j=0;j<inispace;j++){
            cout<<" ";
        }
        //star
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        inispace-=2;
        cout<<endl;
        
    }
}
/*************************
pattern21

*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *

******************************************************/
void print21(int n){
    int space = 2*n-2;
    for(int i=1;i<=2*n-1;i++){
        int star =i;
        //star
        if(i > n) star =2*n-i;
        for(int j=1;j<=star;j++){
            cout<<"*";
        }
        for(int j=1;j<=space;j++){
            cout<<" ";
        }
        for(int j=1;j<=star;j++){
            cout<<"*";
        }
        cout<<endl;
        if(i<n) space -=2;
        else space+=2;
    }
}
/*************************
pattern22

****
*  *
*  *
****

******************************************************/
void print22(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i == 0 || j == 0 || j==n-1 || i ==n-1){
                cout<<"*";
            }else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}
/*************************
pattern23

4444444
4333334
4322234
4321234
4322234
4333334
4444444
******************************************************/
void print23(int n){
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            int top=i;
            int left=j;
            int right= (2*n-2) -j;
            int bottom =(2*n -2) -i;
            cout<<(n-min(min(top,bottom),min(left,right)));
        }
        cout<<endl;
    }
}
 

int main()
{
    int t;
    cin>>t;
   for(int i=0;i<t;i++){
       int n;
       cin>>n;
    print23(n);
   }
    return 0;
}