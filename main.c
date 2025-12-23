#include <stdio.h>

#define MAX 100

int visited[MAX];
int n;

void dfs(int graph[MAX][MAX], int node) {
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; i < n; i++) {
        if (graph[node][i] && !visited[i])
            dfs(graph, i);
    }
}

int main() {
    int graph[MAX][MAX];
    int i, j;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("Clusters (connected components):\n");
    for (i = 0; i < n; i++) {
        if (!visited[i]) {
            dfs(graph, i);
            printf("\n");
        }
    }

    return 0;
}
