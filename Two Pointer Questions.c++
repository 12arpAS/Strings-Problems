//1- Reverse String
----------------------------------------------------------------------------
#include<iostream>
#include<string>
using namespace std;
void reverse(string str){
    int s=0;
    int end=str.length()-1;
    while(s<end){
        swap(str[s],str[end]);
        s++;
        end--;
    }
    cout<<str;
}
int main(){
    string str="Arpit Kumar";
    reverse(str);
}


//2- Check for Pallindrome String
-------------------------------------------------------------------------------
  #include <iostream>
#include <string>
using namespace std;
bool isPalindrome(string& s) {
    int st = 0;
    int end = s.length() - 1;
    while (st < end) {
        if (!isalnum(s[st])) {
            st++;
            continue;
        }
        if (!isalnum(s[end])) {
            end--;
            continue;
        }
        if (tolower(s[st]) != tolower(s[end])) {
            return false;
        }
        else {
            st++;
            end--;
        }
    }
    return true;
}

int main() {
    string s="Madam";
    cout<<isPalindrome(s);
    
}


//3- Check a string is palindrome by removing at most one character
-------------------------------------------------------------------------------
  #include<iostream>
#include<string>
using namespace std;
bool validpalindrome(string s,int l,int r){
    while(l<r){
        if(s[l]!=s[r])
        return false;
        l++;
        r--;
    }
    return true;
}
bool ispalindrome(string s){
    int l=0;
    int r=s.size()-1;
    while(l<r){
        if(s[l]!=s[r]){
            return validpalindrome(s,l+1,r)||validpalindrome(s,l,r-1);
        }
        l++;
        r--;
    }
    return true;
}
int main(){
    string s="abca";
    cout<<ispalindrome(s);
}


