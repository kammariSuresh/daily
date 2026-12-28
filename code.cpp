#include <iostream>
 using namespace std;

 int main() {
    
    // int marks;
    // cin>>marks;
    
    // if (marks >= 90) {
    //     cout << "A\n";
    // }else if(marks>= 80 and marks < 90){
    //     cout << "B\n";
    // }else {
    //     cout << "C\n";
    // }
    
    // char ch;
    // cin>>ch;
    
    // if (ch >='A' && ch<='Z') {
    //     cout << "Captial\n";
        
    // }else if (ch >= 'a' && ch<= 'z'){
    //     cout << "small\n";
    // } else {
    //     cout << "Not a character";
    // }
    
    // int count;
    // cin >> count;
    
    // int num = 1;
    
    // while (num <= count) {
    //     cout << num;
    //     num++;
    // }
    
    
    int num;
    cin >> num;
    
    for (int i=1;i<=num; i++){
        cout << i;
    }

  // Commit 1, and 2
  // Square pattern
    // int pattern1;
    // cin >> pattern1;
    // for (int i=1; i<=pattern1; i++) {
    //     for (int j=1; j <= pattern1; j++){
    //         cout << j << " ";
    //     }
    //     cout << "\n";
    // }

  // int starNum;
  //   cin >> starNum;
    
  //   for(int i=1; i<=starNum; i++){
  //       for (int j=1; j<=starNum; j++) {
  //           cout << "*";
  //       }
  //       cout << "\n";
  //   }

  int squareNum;
    cin >> squareNum;
    int squareNumbers = 1;
    for (int i=0; i<squareNum; i++) {
        for(int j=0; j<squareNum; j++) {
            cout << squareNumbers;
            squareNumbers++;
        }
        cout << "\n";
    } 

  //comment 1
  // chapter 5 sum of number using functions
  //one 
  //two
  //three
  //four
  //five

  // sum of factorial of n!
  // int num = 1;
  //   for (int i=1; i<=n; i++) {
  //       num = num * i;
  //   }
  //      return num;
  //  }
   
  //  int mainFunction() {
  //      int n;
  //      cin >> n;
  //      int factorialNumber = factorialOfN(n);
  //      cout << factorialNumber;
  //  }
  //  mainFunction();


  // Calulate sum of digits of a number 
  int num;
  cin>>num;
  int digitSum =0;
  while (num >0) {
    int lastDigit = num % 10;
    digitSum += lastDigit;
    num = num / 10;
  }
  cout << digitSum;
   
  return 0
    
    
  
 }
