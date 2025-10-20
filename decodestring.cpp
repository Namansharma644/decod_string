#include<iostream>
#include<stack>
#include<string>
using namespace std;
    string decodeString(string s) {
        stack<string>st;
        int n=s.size();
        for(int i=0; i<n; i++)
        {
            if(s[i]!=']')
            {
                st.push(string(1,s[i]));
            }
            else
            {
               string curr="";
               while(st.top()!="[")
               {
                  curr=st.top()+curr;
                  st.pop();
               }
               st.pop();
               string digit="";
               while(!st.empty() && isdigit(st.top()[0]))
               {
                  digit=st.top()+digit;
                  st.pop();  
               }
               int num=stoi(digit);
               string repeated="";
               for(int i=0; i<num; i++)
               {
                repeated=curr+repeated;
               }
               st.push(repeated);
            }
        }
        string result="";
        while(!st.empty())
        {
            result=st.top()+result;
            st.pop();
        }
        return result;
    }