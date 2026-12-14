class Solution {
public:
    // int f(string word1,string word2,int n,int m, vector<vector<int>> &dp){
    //     if(n==0) return m;
    //     if(m==0)return n;

    //     if (dp[n][m]!=-1)
    //     return dp[n][m];

    //     if(word1[n-1]==word2[m-1])
    //     return dp[n][m]=0+f(word1,word2,n-1,m-1,dp);

    //     else{
    //         return dp[n][m]=1+min({
    //             f(word1,word2,n,m-1,dp),f(word1,word2,n-1,m,dp),f(word1,word2,n-1,m-1,dp)

    //         });
    //     }
    // }


          

    //     if(word1[n-1]==word2[m-1]){
    //         return 0+f(word1,word2,n-1,m-1);
    //     }
    //     else{
    //         return 1+min({f(word1,word2,n,m-1),f(word1,word2,n-1,m),f(word1,word2,n-1,m-1)});
    //     }

    // }
    int minDistance(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        for(int i=0;i<n+1;i++){
            for(int j=0;j<m+1;j++){
                if(i==0){
                    dp[i][j]=j;
                }
                else if(j==0){
                    dp[i][j]=i;
                }
                else if(word1[i-1]==word2[j-1])
                dp[i][j]=0+dp[i-1][j-1];

                else dp[i][j]=1+min({dp[i][j-1],dp[i-1][j],dp[i-1][j-1]});
            }
        }
        return dp[n][m];
        
    }
};