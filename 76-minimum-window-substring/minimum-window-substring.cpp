class Solution{
    public:
    string minWindow(string s,string t){
        int a[128]={0};

        for(char c:t)
            a[c]++;


        int left=0,count=t.size();
        int start=0,minLen=999999;

        for(int right =0;right<s.size();right++){
            if(a[s[right]]>0)
                count--;

            a[s[right]]--;


            while(count==0){
                if(right-left+1<minLen){
                    minLen=right-left+1;
                    start=left;
                }
                a[s[left]]++;
                if(a[s[left]]>0)
                    count++;

                left++;
            }
        }

        if(minLen==999999)
            return "";

        return s.substr(start,minLen);
    }
};