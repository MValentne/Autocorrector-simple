#include <iostream>
#include <string>
#include <vector>
#include <math>

int levenshtein(const string& s1, const string& s2) {
    int m = s1.length();
    int n = s2.length();
    
    vector<vector<int>> dp(m + 1, vector<int>(n + 1));
    
    // Casos base
    for(int i = 0; i <= m; i++) dp[i][0] = i;
    for(int j = 0; j <= n; j++) dp[0][j] = j;
    
    // Llenar la matriz
    for(int i = 1; i <= m; i++) {
        for(int j = 1; j <= n; j++) {
            if(s1[i-1] == s2[j-1]) {
                dp[i][j] = dp[i-1][j-1];
            } else {
                dp[i][j] = 1 + min({dp[i-1][j],    // eliminar
                                     dp[i][j-1],    // insertar
                                     dp[i-1][j-1]}); // reemplazar
            }
        }
    }
    
    return dp[m][n];
}

int main(){
	return 0;
}
