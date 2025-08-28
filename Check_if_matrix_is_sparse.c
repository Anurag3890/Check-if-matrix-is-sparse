#include <stdio.h>
int main(){
    int m,n;scanf("%d%d",&m,&n);
    int a[m][n],z=0;
    for(int i=0;i<m;i++)for(int j=0;j<n;j++){scanf("%d",&a[i][j]);if(a[i][j]==0)z++;}
    if(z>(m*n)/2)printf("Sparse\n");else printf("Not Sparse\n");
    return 0;
}
