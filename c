#include <stdio.h>
#define INF 999

int main() {
    int n, i, j, k, a, b, u, v, ne = 1;
    int min, mincost = 0, cost[10][10], parent[10];
    
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter cost adjacency matrix (use 999 for no edge):\n");
    for (i = 1; i <= n; i++)
        for (j = 1; j <= n; j++)
            scanf("%d", &cost[i][j]);

    int visited[10] = {0};
    visited[1] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");
    while (ne < n) {
        min = INF;
        for (i = 1; i <= n; i++)
            for (j = 1; j <= n; j++)
                if (cost[i][j] < min && visited[i] && !visited[j]) {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }

        if (!visited[v]) {
            printf("%d -> %d = %d\n", a, b, min);
            mincost += min;
            visited[v] = 1;
            ne++;
        }
        cost[a][b] = cost[b][a] = INF;
    }

    printf("Minimum Cost = %d\n", mincost);
    return 0;
}
