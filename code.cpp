#include <bits/stdc++.h>
using namespace std;
string encoder(string s , int shift)
{
  for(int i=0;i<s.length();i++)
  {
      if (s[i] >= 'A' && s[i] <= 'Z') {
        s[i] = 'A' + (s[i] - 'A' + shift) % 26;
    }
    else if (s[i] >= 'a' && s[i] <= 'z') {
        s[i] = 'a' + (s[i] - 'a' + shift) % 26;
    }
  }
  
  return s;
}

string decoder(string s , int shift)
{
  
 shift = (26 - (shift % 26)) % 26;
  for(int i=0;i<s.length();i++)
  {
      if (s[i] >= 'A' && s[i] <= 'Z') {
        s[i] = 'A' + (s[i] - 'A' + shift) % 26;
    }
    else if (s[i] >= 'a' && s[i] <= 'z') {
        s[i] = 'a' + (s[i] - 'a' + shift) % 26;
    }
  }
  
  return s;
}

int main() 
{
    cout << "Welcome To Caesar Cipher"<<endl;
    cout<<"Please enter 0 for encoding , any number for decoding"<<endl;
    int process;
    cin>>process;
    
    if(process==0)
    {
        cout<<"Please enter ur message to encrypt"<<endl;
        string message;
        cin>>message;
        cout<<"Please enter the key (shift value)"<<endl;
        int shift;
        cin>>shift;
        
        string ans = encoder(message,shift);
        cout<<"Your encoded message : "<<ans<<endl;
         cout<<"made by : Sushmita Patil, Roll.No : cse250001069 "<<endl;
    }
    else 
    {
      cout<<"Please enter ur message to decrypt"<<endl;
        string message;
        cin>>message;
        cout<<"Please enter the key (shift value)"<<endl;
        int shift;
        cin>>shift;
        
        string ans = decoder(message,shift);
        cout<<"Your decoder message : "<<ans<<endl;
        cout<<"made by : Sushmita Patil, Roll.No : cse250001069 "<<endl;
    }
    return 0;
}

