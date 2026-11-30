class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>st;
        for(auto it:s){
            if(it=='#'){
                if(st.empty()){

                }else{
                    st.pop();
                }
                
            }else{
                st.push(it);
            }
        }
        string s1="";
        while(!st.empty()){
            s1+=st.top();
            st.pop();
        }


       stack<char>st2;
        for(auto it:t){
            if(it=='#'){
                if(st2.empty()){

                }else{
                    st2.pop();
                }
                
            }else{
                st2.push(it);
            }
        }
        string s2="";
        while(!st2.empty()){
            s2+=st2.top();
            st2.pop();
        }
        reverse(s1.begin(),s1.end());
        reverse(s2.begin(),s2.end());

        cout<<s1<<endl;

        return s1==s2;
    }
};
