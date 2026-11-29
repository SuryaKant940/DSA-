class Solution {
    public int knapsack(int W,int val[],int wt[]){
        int n=val.length;
        int dp[][]=new int[n+1][W+1];
        for (int row[]:dp){
            Arrays.fill(row,-1);
        }
        return solve(W,n,val,wt,dp);
    }
    int solve(int W,int n,int val[],int wt[],int dp[][]){
        if (W==0||n==0){
            return 0;
        }
        if(dp[n][W]!=-1){
            return dp[n][W];
        }
        if(W>=wt[n-1]){
            int take=val[n-1]+solve(W-wt[n-1],n-1,val,wt,dp);
            int notTake=solve(W,n-1,val,wt,dp);
            return dp[n][W]=Math.max(take,notTake);

        } else {
           return dp[n][W]=solve(W,n-1,val,wt,dp);
        }
    }
}