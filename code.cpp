#include <iostream>
 using namespace std;

//Binomial factors 
// int factorialOfNum(int n) {
        
//         int factorialNum=1;
//         for (int i=1; i <= n; i++) {
//             factorialNum *= i;
//         }
//         return factorialNum;
// }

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
    
    
   //  int num;
   //  cin >> num;
    
   //  for (int i=1;i<=num; i++){
   //      cout << i;
   //  }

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

  // int squareNum;
  //   cin >> squareNum;
  //   int squareNumbers = 1;
  //   for (int i=0; i<squareNum; i++) {
  //       for(int j=0; j<squareNum; j++) {
  //           cout << squareNumbers;
  //           squareNumbers++;
  //       }
  //       cout << "\n";
  //   } 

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
  // int num;
  // cin>>num;
  // int digitSum =0;
  // while (num >0) {
  //   int lastDigit = num % 10;
  //   digitSum += lastDigit;
  //   num = num / 10;
  // }
  // cout << digitSum;

  //sum of digits of numbers
    // int num; // 145
    // cin >> num;
    // int sumOfNum=0;
    // for (int i=0; num > 0; i++) {
    //     int lastDigit = num % 10;
    //     num = num / 10;
    //     sumOfNum += lastDigit;
        
    // }
    // cout << sumOfNum;
    
    //Binomial factors 
    // int n;
    // cin >> n;
    // int r;
    // cin >> r;
    
    // int nFactorial = factorialOfNum(n);
    // int rFactorial = factorialOfNum(r);
    // int nrFactorial = factorialOfNum(n-r);
    
    // cout << nFactorial / (rFactorial*nrFactorial);

  // WAF to check if a number is a prime or not
    // int pNum;
    // cin >> pNum;
    // bool isPrime = true;
    // for (int i=2; i<pNum; i++) {
        
    //     if (pNum % i == 0) {
    //         isPrime = false;
    //         break;
    //     }
    // }
    
    // isPrime ? cout << "It's A Prime Number" : cout << "It's Not A Prime Number";
    
    // WAF to print all the prime numbers form 2 to n
    
    // 1
    
    // int nNumbers;
    // cin >> nNumbers;
    // for (int i=2; i<=nNumbers; i++){
    //     bool isPrime = true;
    //     for (int j=2; j<i; j++) {
    //         if (i %j == 0){
    //             isPrime = false;
    //             break;
    //         }
    //     }
    //     isPrime ? cout << i : cout << "";
        
    // }
    
    // 2
    
    // int nNumbers;
    // cin >> nNumbers;

    // for (int i = 2; i <= nNumbers; i++) {
    //     bool isPrime = true;
    //     for (int j = 2; j * j <= i; j++) {
    //         if (i % j == 0) {
    //             isPrime = false;
    //             break;
    //         }
    //     }
    //     if (isPrime) {
    //         cout << i << " ";
    //     }
    // }
    
    // WAF to print nth fiboncci;
    
    // int nthnumber;
    // cin >> nthnumber;
    
    // int prev2 = 0, prev1 = 1;
    // for (int i=2; i <= nthnumber; i++) {
    //     if (nthnumber <= 1) {
    //         cout << nthnumber;
    //         break;
    //     }
    //     int currNumber = prev2 + prev1;
    //     prev2 = prev1;
    //     prev1 = currNumber;
        
        
    // }
    // cout << prev1;

  // Converting decimal number to binary number 50 to 110010
  // int biNum;
  //   cin >> biNum;
  //   int ans = 0;
  //   int powerN = 1;
  //   for (int i = 1; biNum > 0;i++) {
  //       int rem =  biNum % 2;
  //       biNum = biNum / 2;
  //       ans += (rem * powerN);
  //       powerN = powerN * 10;
        
  //   }
  //   cout << ans;
   
  return 0;
    
    
  
 }
