#include <iostream>
using namespace std;

//Problem 1

// int main() {
//     for (int i =1; i<=10; i++) {
//         cout<<i<<" ";
//     }
//     return 0;
// }

//Problem 2
// int main() {
//     int sum = 0;
//     for (int i=1; i<=10; i++) {
//         sum += i;
//         cout << i << " ";
//     }
//     cout<<endl<<sum<<endl;
//     return 0;
// }

//Problem 3
// int main() {
//     for (int i=1; i<=100; i++) {
//         if (i%5)
//             cout << i << " ";
//     }
// }

//Problem 4
// int main() {
//     int n;
//     cin >> n;
//     for (int i=1; i<=(n/10); i++) {
//         cout << i*10<<" ";
//     }
// }

//Problem 5
// int main(){
//     int ctr = 0;
//     for (char c = 'A'; c <= 'Z'; c++) {
//         cout << c << " ";
//         ctr++;
//         if (ctr%5==0) {
//             cout << endl;
//         }
//     }
// }

//Problem 6
// int main() {
//     cout << "Hello\nHow many course have you taken: ";
//     int n;
//     cin >> n;
//     int credits = 0;
//     float total = 0;
//     for (int i = 1; i <= n; i++) {
//         int credit;
//         float score;
//         cout << "Enter your course"<<i<<" credit and score: ";
//         cin >> credit >> score;
//         credits += credit;
//         total += (score * credit);
//     }
//     cout << "Your GPA is "<<total/credits;
//     return 0;
// }

//Problem 7
// int main() {
//     long long n;
//     cout << "Enter a number to check it is prime or not : ";
//     cin >> n;
//     for (int i=2; i<=sqrt(n); i++) {
//         if(n%i==0) {
//             cout << n << " is not prime."<<endl;
//             return 0;
//         }
//     }
//     cout << n << " is prime."<<endl;
// }

//  WEEK 5 THURSDAY

//Problem 12
// int main() {
//     int n;
//     cin >> n;
//     for (int i =1; i<=n; i++) {
//         for (int j=1; j<=n; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }


//Problem 13
// int main() {
//     cout << "Enter number: ";
//     int n;
//     cin >> n;
//     for (int i =1; i <= n; i++) {
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }
//         cout << endl;
//     }
// }

//Problem 14
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     if (n==0) {
//         cout << "There depth is 0";
//     }else {
//
//
//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= i; j++) {
//             cout <<i;
//         }
//         cout << endl;
//     }
//     }
//     return 0;
// }

//Problem 15
// int main() {
//     int n;
//     cin >> n;
//     cout <<"1";
//     double sum = 1;
//     for (int i =2; i <= n; i++) {
//         cout <<"+1/"<<i;
//         sum += 1.0/i;
//     }
//     cout <<endl<<"The sum is "<<sum;
//     return 0;
// }

//Problem 16
// int main() {
//     float rent = 120000.0;
//     for (int i=1; i<=5; i++) {
//         cout <<"For year "<<i<<" rent is "<<rent/12<< endl;
//         cout <<"The total for year "<<i<<" is " << rent<<endl;
//         rent = rent*1.03;
//     }
//     return 0;
// }

//Problem 17
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     if (n<0) {
//         n = -n;
//     }
//     int sum = 0;
//     while (n>0) {
//         sum += n%10;
//         n /= 10;
//     }
//     cout <<"The sum of digits is -12" <<sum << endl;
// }

//Problem 18
// #include <cmath>
// int main() {
//     int n;
//     cin >> n;
//     int sum = 0;
//     int i=0;
//     while (n>0) {
//         sum += (n%10)*pow(2,i);
//         n/=10;
//         i++;
//     }
//     cout <<"The decimal number is " <<sum << endl;
// }

//Problem 19
// int main() {
//     int n;
//     cin >> n;
//     int i = 2;
//     while (n>1) {
//         if (n%i==0) {
//             cout << i << " ";
//             n = n/i;
//         }else {
//             i++;
//         }
//     }
//     return 0;
// }

//Problem 20
// int main() {
//     int n;
//     cin >> n;
//     double pi = 0.0;
//     for (int i = 0; i < n; i++) {
//         // Each term: (-1)^i / (2*i + 1)
//         double formula = (i % 2 == 0 ? 1.0 : -1.0) / (2 * i + 1);
//         pi += formula;
//     }
//     pi *= 4;
//     cout << pi << endl;
//     return 0;
// }

//Problem 21
// #include <unistd.h>
// int main() {
//     int n;
//     cout << "Enter the number of seconds: ";
//     cin >> n;
//     for (int i = 1; i < n; i++) {
//         cout << n-i <<" seconds remaining" <<endl;
//         sleep(1);
//     }
//     return 0;
// }

//Problem 22
// int main() {
//     cout << "|Miles|Kilometres|" << endl;
//     for (int i = 1; i <= 10; i++) {
//         cout <<"|  "<<i<<"  |   "<<i*1.609<<"  |"<<endl;
//     }
//     return 0;
// }

//Problem 24
// #include <cstdlib>
// #include <ctime>
// int main() {
//     srand(time(0));
//     int even = 0;
//     for (int i = 0; i < 100000; i++) {
//         int random_number = rand() % 100 + 1;
//         if (random_number % 2 == 0) {
//             even++;
//         }
//     }
//
//     cout << "Total even number is " << even << endl;
//     cout << "Total odd number is "<< 100000-even << endl;
//     return 0;
// }

