// 1//Watermelon

// #include <iostream>
// using namespace std;
// int main (){
//     int w;
//     cin>>w;
//     cout<<((w>2 and w<=100 and w%2==0)? "YES" : "NO");
//     return 0;
// }

// 2//Way Too Long Words

// #include <iostream>
// #include <string>
// using namespace std;
// int main (){
//     int n;
//     cin>>n;
//     while(n--){
//         string word;
//         cin>>word;
//         cout<<((word.length()>10)? word[0]+to_string(word.length()-2) +word[word.length()-1]:word)<<endl;
//     }
// }

// 3//Elephants

// #include <iostream>
// using namespace std;
// int main(){
//     int x;
//     cin>>x;
//     cout<<((x/5) + (x%5)/4 + ((x%5)%4)/3 + (((x%5)%4)%3)/2 + ((((x%5)%4)%3)%2)/1);
//     return 0;
// }

// //OR
// #include <iostream>
// using namespace std;

// int main() {
//     int x;
//     cin >> x;
//     cout << ((x % 5 == 0) ? x / 5 : x / 5 + 1) << endl;

//     return 0;
// }

// 4//Team

// #include <iostream>
// using namespace std;
// int main(){
//     int n,Petya, Vasya, Tonya;
//     cin>>n;
//     int p=0;
//     for(int i=1; i<=n; i++){
//         cin>>Petya>>Vasya>>Tonya;
//         if(Petya+Vasya+Tonya >=2){
//             p++;
//         }
//     }
//     cout<<p;
//     return 0;
// }

// 5//Bit++

// #include <iostream>
// using namespace std;
// int  main(){
//     int n;
//     int x=0;
//     string oper;
//     cin>>n;
//     for(int i=1; i<=n ; i++){
//         cin>>oper;
//         ((oper[1]=='+')? x++: x--);
//     }
//     cout<<x;
//     return 0;
// }

// 6//Next Round

// #include <iostream>
// #include <vector>
// using namespace std;
// int main (){
//     int n,k;
//     int part=0;
//     vector <int> score;
//     cin>>n>>k;

//     for(int i=0; i<n ; i++){
//         int s;
//         cin>>s;
//         score.push_back(s);
//     }
//     for(int i=0; i<n ; i++){
//        if(score[i]>=score[k-1] and score[i]>0){
//         part++;
//        }
//     }

//     cout<<part;
//     return 0;
// }

// 7// Domino Pilling

// #include <iostream>
// using namespace std;
// int main (){
//     int m, n ;
//     cin>>m>>n;

//     cout<<((n%2==0)? m*(n/2) : m*(n/2)+(m/2));
//     return 0;
// }

// OR
//  #include <iostream>
//  using namespace std;
//  int main (){
//      int m, n ;
//      cin>>m>>n;
//      cout<<(m*n)/2;
//      return 0;
//  }

// 8/ Boy Or Girl

// #include <iostream>
// using namespace std;
// int main (){
//     string name;
//     int count=0;
//     cin>>name;
//     for(char ch='a' ;ch<='z'; ch++){
//         for(int i=0; i<name.size(); i++){
//             if(ch==name[i]){
//                 count++;
//                 break;
//             }
//         }
//     }
//     cout<<((count%2==0)? "CHAT WITH HER!": "IGNORE HIM!");
//     return 0;
// }

// Problem? HULK

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;

//     if(n%2 == 0){
//         for(int i = 0 ; i< (n-2)/2 ; i++){
//             cout<<"I hate that I love that ";
//         }
//         cout<<"I hate that I love it";
//     }else{
//         for(int i = 0 ; i< (n-1)/2 ; i++){
//             cout<<"I hate that I love that ";
//         }
//         cout<<"I hate it";
//     }
//     return 0;

// }

// Problem? Bear and Big Brother

// #include <iostream>
// using namespace std;
// int main (){
//     int a,b;
//     cin>>a>>b;
//     int years = 0;
//     while(a<=b){
//         a = 3*a;
//         b = 2*b;
//         years++;
//     }
//     cout<<years;
//     return 0;
// }

// Problem ? word capitalization

// #include <iostream>
// using namespace std;
// int main (){
//     string word;
//     cin>>word;

//     for(char c = 'a', C = 'A'; c <= 'z', C <= 'Z' ; c++, C++ ){
//         if(word[0] == c){
//             word[0] = C;
//             break;
//         }
//     }
//     cout<<word;
//     return 0;
// }

// Problem /  The New Year: Meeting Friends

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;
// int main (){
//     int arr[3];
//     cin>>arr[0]>>arr[1]>>arr[2];
//     sort(arr, arr+3);

//     cout<<arr[2]-arr[0];
//     return 0;
// }

// Problem A. SauSaGe Bank

// #include <bits/stdc++.h>
// using namespace std;
// #define ll long long
// int main(){
//     // ll test, n, k;
//     // cin>>test;
//     // for(int i = 0 ; i<test; i++){
//     //     cin>>n>>k;
//     //     ll result = (k - 1) * 2 + (1LL << (n - k + 1));
//     //     cout<<result<<endl;
//     // }
//     cout<<(1ll << 62); // it can calculate 2 to power up 62
//     return 0;
// }

// Problem A. Turn Into a Palindrome

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int s;
//     char ch;
//     string stg;
//     for (int i = 0; i < n; i++)
//     {
//         cin >> s >> ch >> stg;

//         int l = 0, r = stg.length()-1;
//         int coin = 0;
//         while (l <= r)
//         {
//             if (stg[l] == stg[r])
//             {
//                 l++, r--;
//                 continue;
//             }else if(stg[l] == ch or stg[r] == ch){
//                 l++, r--;
//                 coin++;
//             }else if(stg[l] != ch and stg[r] != ch){
//                 l++, r--;
//                 coin+=2;
//             }
//         }
//         cout<<coin<<"\n";
//     }
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// MAgnets

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     string mag = "";
//     int num = 0;
//     while (t--)
//     {
//         string newMag;
//         cin >> newMag;
//         if (newMag[0] != mag[0])
//         {
//             num++;
//         }

//         mag = newMag + mag;
//     }
//     cout << num;
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//Beautiful Year

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int year;
//     cin>>year;
//     for(int i = year + 1 ; ; i++){
//         int a, b, c, d;
//         int sal = i;
//         a = sal%10;
//         sal = sal/10;
//         b = sal%10;
//         sal = sal/10;
//         c = sal%10;
//         sal = sal/10;
//         d = sal%10;

//         if(a == b or a == c or a == d or b == c or b == d or c == d){
//             continue;
//         }else{
//             cout<<i<<"\n";
//             break;
//         }


//     }
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//A. Word

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     string s;
//     cin>>s;
//     int up = 0;
//     int low = 0;
//     for(int i = 0 ; i < s.length() ; i++){
//         if(isupper(s[i])){
//             up++;
//         }else{
//             low++;
//         }
//     }
//     if(up>low){
//         for(int i = 0 ; i < s.length() ; i++){
//             if(islower(s[i])){
//                 s[i] = toupper(s[i]);
//             }
//         }
//     }else{
//         for(int i = 0 ; i < s.length() ; i++){
//             if(isupper(s[i])){
//                 s[i] = tolower(s[i]);
//             }
//         }
//     }

//     cout<<s<<"\n";
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//A. Wrong Subtraction

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n, k;
//     cin>>n>>k;
//     while(k--){
//         if(n%10 != 0){
//             n--;
//         }else{
//             n = n/10;
//         }
//     }
//     cout<<n;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//A. Fox And Snake

// #include <bits/stdc++.h>
// using namespace std;
// int main (){
//     int n, m;
//     cin>>n>>m;
//     for(int i = 1 ; i <= n ; i++){
//         for (int j = 1 ; j <= m ; j++){
//             if(i%2 != 0) cout<<'#';
//             else if(i%2 == 0 and i % 4 != 0 and j == m) cout<<'#';
//             else if(i%2 == 0 and i % 4 == 0 and j == 1) cout<<'#';
//             else cout<<".";                                                                                              
//         }
//         cout<<"\n";
//     }
// }
//

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// //Drinks

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     float sum = 0;
//     for(int i = 0 ; i < t ; i++){
//         int p;
//         cin>>p;
//         sum += p;
//     }
//     cout<<sum/t;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// A. Divisibility Problem

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int a, b;
//         cin>>a>>b;
//         if(a%b != 0){
//         cout<<b-(a%b)<<"\n";
//         }
//         else cout<<0<<endl;
//     }
//     return 0;
// }