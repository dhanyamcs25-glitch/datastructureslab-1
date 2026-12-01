
#include <stdio.h>

#define MAX 20

int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;
int graph[MAX][MAX];

// Insert an element into the queue
void enqueue(int vertex)
{
    if (rear == MAX - 1)
        return;

    if (front == -1)
        front = 0;

    queue[++rear] = vertex;
}

// Delete an element from the queue
int dequeue()
{
    int vertex = queue[front++];

    if (front > rear)
    {
        front = rear = -1;
    }

    return vertex;
}

// Breadth First Search
void BFS(int start, int n)
{
    int i, current;

    visited[start] = 1;
    enqueue(start);

    printf("BFS Traversal: ");

    while (front != -1)
    {
        current = dequeue();
        printf("%d ", current);

        for (i = 0; i < n; i++)
        {
            if (graph[current][i] == 1 &&
                visited[i] == 0)
            {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

// Main function
int main()
{
    int n, edges, i, u, v, start;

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

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    BFS(start, n);

    return 0;
}
