// Football

// #include <iostream>
// using namespace std;
// int main (){
//     string players;
//     cin>>players;
//     bool dangerous=false;
//     int n=players.size();
//     for(int i=0 ; i<=n-7 ;i++){
//         int sum=0;
//         for(int j=i ;j<n;j++){
//             if(players[i]==players[j]){
//                 sum++;
//             }else{
//                 break;
//             }
//         }
//         if(sum>=7){
//             dangerous = true;
//             break;
//         }
//     }
//     cout<<((dangerous==true)? "YES" : "NO");
//     return 0;
// }

// OR

// #include <iostream>
// using namespace std;
// int main (){
//     string str;
//     cin>>str;
//     int streak=1;
//     for(int i=1;i<str.size(); i++){
//         if(str[i]==str[i-1]){
//             streak++;
//         }else{
//             streak=1;
//         }

//         if(streak>=7){
//             cout<<"YES";
//             return 0;
//         }
//     }

//     cout<<"NO";
//     return 0;
// }

// Problem// Twins

// #include <iostream>
// #include <algorithm>
// #include <vector>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     vector<int> vec(n);

//     for (int i = 0; i < n; i++)
//     {
//         cin >> vec[i];
//     }
//     sort(vec.begin(), vec.end());

//     int coin=1;

//     for(int i=0;i<n ; i++){
//         int left_sum=0;
//         int right_sum=0;

//         for(int j=0; j<n-coin; j++){
//             left_sum+=vec[j];
//         }
//         for(int j=n-coin; j<n; j++){
//             right_sum+=vec[j];
//         }
//         if(right_sum>left_sum){
//             cout<<coin;
//             break;
//         }
//         coin++;

//     }
//     return 0;
// }

// Problem//Gravity flip

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int main (){
//     int n;
//     cin>>n;
//     vector <int> vec(n);
//     for(int i=0; i<n; i++){
//         cin>>vec[i];
//     }
//     sort(vec.begin(),vec.end());

//     for(int i=0; i<n; i++){
//         cout<<vec[i]<<" ";
//     }
//     return 0;
// }

// PRoblem// even odds

// #include <iostream>
// using namespace std;
// int main()
// {
//     long long n, k;
//     cin >> n >> k;
//     long long odds = (n + 1) / 2;
//     if (k <= odds)
//     {
//         cout << (2 * k - 1);
//     }
//     else
//     {
//         cout << 2 * (k - odds);
//     }
//     return 0;
// }

// Problem?? HQ9+

// #include <iostream>
// using namespace std;
// int main (){
//     string code;
//     cin>>code;
//     for(int i=0; i<code.length();i++){
//         if(code[i]=='H' || code[i]=='Q' || code[i]=='9'){
//             cout<<"YES";
//             return 0;
//         }
//     }
//     cout<<"NO";
//     return 0;
// }

// Problem ? Dubstep

// #include <iostream>
// using namespace std;
// int main()
// {
//     string dubstep ;
//     cin>>dubstep;
//     string news = "";

//     while(dubstep.length() >= 3 && dubstep[0] == 'W' && dubstep[1] == 'U' && dubstep[2] == 'B'){
//         dubstep.erase(0,3);
//     }
//     for(int i = 2; i<dubstep.length(); i++){
//         if(dubstep[i-2] == 'W' && dubstep[i-1] == 'U'  && dubstep[i] == 'B'){

//             dubstep[i-2] = 'a';
//             dubstep[i-1] = 'a';
//             dubstep[i] = 'a';
//         }
//     }
//     for(int i = 1; i< dubstep.length()+1; i++){
//         if (i == dubstep.length()) {
//             if(dubstep[i-1] != 'a') {
//                 news += dubstep[i-1];
//             }
//             break;
//         }
//         if(dubstep[i-1] == 'a' && dubstep[i] == 'a'){
//             continue;
//         }
//         if(dubstep[i-1] == 'a' && dubstep[i] != 'a'){
//             news+= " ";
//         }
//         if(dubstep[i-1] != 'a'){
//             news+= dubstep[i-1];
//         }
//     }

//     cout<<news;
// }

// OR
//  #include <iostream>
//  #include <string>

// using namespace std;

// int main() {
//     string dubstep;
//     cin >> dubstep;

//     bool isFirstWord = true;

//     for (int i = 0; i < dubstep.length(); i++) {
//         // Check if the next 3 characters form "WUB"
//         if (i + 2 < dubstep.length() && dubstep[i] == 'W' && dubstep[i+1] == 'U' && dubstep[i+2] == 'B') {
//             i += 2; // Skip the "WUB" (the loop's i++ will make it a total skip of 3)

//             // If we already printed a word, we might need a space before the next one
//             if (!isFirstWord) {
//                 cout << " ";
//                 isFirstWord = true; // Reset so we don't print multiple spaces for consecutive WUBs
//             }
//         } else {
//             cout << dubstep[i];
//             isFirstWord = false; // We just printed a character, so the first word has started
//         }
//     }

//     return 0;
// }

// Problem ? Puzzles

// #include <iostream>
// #include <algorithm>
// using namespace std;
// int main (){
//     int n, m;
//     int arr[m];
//     cin>>n>>m;
//     for(int i = 0; i<m ; i++){
//         cin>>arr[i];
//     }
//     sort(arr, arr+ sizeof(arr)/ sizeof(arr[0]));

//     cout<<arr[m]-arr[0];
//     return 0;

// }

// Problem? Kefa and first step

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> arr[i];
//     }
//     int count = 1;
//     int max_count = 1;

//     if (n > 1)
//     {
//         for (int i = 0; i < n - 1; i++)
//         {
//             if (arr[i] <= arr[i + 1])
//             {
//                 count++;
//                 if (max_count <= count)
//                 {
//                     max_count = count;
//                 }
//             }
//             else
//             {
//                 count = 1;
//             }
//         }
//     cout << max_count;

//     }
//     else
//     {
//         cout << 1;
//     }

//     return 0;
// }

/// Problem > Odd divisor

// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;

//     for (int i = 0; i < n; i++)
//     {
//         long long x;
//         cin >>x;

//         while(x % 2 == 0){
//             x/= 2;
//         }
//         if(x > 1){
//             cout<<"Yes"<<endl;
//         }else{
//             cout<<"No"<<endl;
//         }
//     }
//     return 0;
// }

// Problem? Divide by two or six

// #include <iostream>
// using namespace std;
// void check(int num)
// {
//     int count_two = 0;
//     int count_three = 0;
//     int count = 0;

//     while(num%2 ==0){
//         if (num % 2 == 0)
//         {
//             num = num / 2;
//             count_two++;
//         }
//     }
//     while (num % 3 == 0)
//     {
//         if (num % 3 == 0)
//         {
//             num = num / 3;
//             count_three++;
//         }
//     }
//     if (count_two > count_three)
//     {
//         cout << -1 << endl;
//         return;
//     }

//     if (count_three >= count_two)
//     {
//         count = 2*count_three - count_two;
//     }
//     if(num ==1 ){
//         cout<<count<<endl;
//     }else{
//         cout<<-1<<endl;
//     }
// }
// int main()
// {
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         int num;
//         cin >> num;
//         check(num);
//     }
//     return 0;
// }

// Problem ? Keyboard

// #include <iostream>
// using namespace std;
// int main (){
//     char ch ;
//     cin>>ch;
//     string type;
//     cin>>type;
//     string actual = "qwertyuiopasdfghjkl;zxcvbnm,./";

//     string ans = "";
//     if(ch== 'L'){
//         for(int i = 0; i< type.length() ; i++){
//             for(int j = 0; j< actual.length() ; j++){
//                 if(type[i] == actual[j]){
//                     ans += actual[j+1];
//                     break;
//                 }
//             }
//         }

//     }else if(ch== 'R'){
//         for(int i = 0; i< type.length() ; i++){
//             for(int j = 0; j< actual.length() ; j++){
//                 if(type[i] == actual[j]){
//                     ans += actual[j-1];
//                     break;
//                 }
//             }
//         }
//     }
//     cout<<ans<<endl;
//     return 0;
// }

// Problem? A. Olesya and Rodion

// #include <iostream>
// using namespace std;
// int main (){
//     int n, t;
//     cin>>n>>t;

//     string ans = "";

//     if(n == 1 and t == 10){
//         cout<<-1<<"\n";
//         return 0;
//     }

//     if(t != 10){
//         ans += to_string(t);
//         for(int i = 0;i < n-1 ; i++){
//             ans += '0';
//         }
//     }else{
//         ans += '1';
//         for(int i = 0; i< n-1 ; i++){
//             ans += '0';
//         }
//     }
//     cout<<ans<<"\n";

// }

////Problem? B. Sale

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int m,n;
//     cin>>n>>m;
//     vector <int> v(n);
//     for(int i = 0 ; i<n ;i++){
//         cin>>v[i];
//     }
//     sort(v.begin(), v.end());
//     int profit = 0;
//     for(int i = 0 ; i < m ; i++){
//         if(v[i] < 0){
//             profit -= v[i]; 
//         }
//     }
//     cout<<profit;
// }

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//A. Puzzles

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     int n, m;
//     cin>>n>>m;
//     vector<int> vec(m);
//     for(int i = 0 ; i < m ; i++){
//         cin>>vec[i];
//     }
//     sort(vec.begin(), vec.end());

//     int leastDiff = vec[m-1] - vec[0];

//     for(int i = 0; i < m-n+1 ; i++){
//         leastDiff = min(leastDiff, vec[i+n-1] - vec[i]); 
//     }
//     cout<<leastDiff;
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

