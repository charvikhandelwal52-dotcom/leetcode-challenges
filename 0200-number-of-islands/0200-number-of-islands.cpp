class Solution {
private:
    void dfs(int i, int j, vector<vector<int>>& vis, vector<vector<char>>& grid){
        vis[i][j]= 1;
        int n= grid[0].size();
        int m= grid.size();
        int delrow[]= {-1,0,1,0};
        int delcol[]= {0,1,0,-1};
        for(int k=0; k<4; k++){
            int nrow= i+ delrow[k];
            int ncol= j + delcol[k];
            if(nrow >=0 && nrow<m && ncol>=0 && ncol<n &&
            grid[nrow][ncol] == '1' && !vis[nrow][ncol]){
                dfs(nrow, ncol, vis, grid);
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n= grid[0].size();
        int m= grid.size();
        int cnt=0;
        vector<vector<int>> vis(m, vector<int>(n,0));
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(!vis[i][j] && grid[i][j] == '1'){
                    dfs(i, j, vis, grid);
                    cnt++;
                } 
            }
        }
        return cnt;

    }
};