
#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];

// Depth First Search function
void DFS(int vertex, int n)
{
    int i;

    visited[vertex] = 1;

    for (i = 0; i < n; i++)
    {
        if (graph[vertex][i] == 1 && visited[i] == 0)
        {
            DFS(i, n);
        }
    }
}

// Main function
int main()
{
    int n, edges, i, u, v;
    int count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    // Initialize adjacency matrix
    for (i = 0; i < edges; i++)
    {
        printf("Enter edge (u v): ");
        scanf("%d %d", &u, &v);

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    // Perform DFS from vertex 0
    DFS(0, n);

    // Check whether all vertices are visited
    for (i = 0; i < n; i++)
    {
        if (visited[i] == 1)
            count++;
    }

    if (count == n)
        printf("\nThe graph is CONNECTED.");
    else
        printf("\nThe graph is NOT CONNECTED.");

    return 0;
}
