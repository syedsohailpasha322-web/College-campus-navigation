#include <stdio.h>

int graph[5][5] = {
    {0,1,1,0,0},
    {1,0,0,1,1},
    {1,0,0,1,0},
    {0,1,1,0,1},
    {0,1,0,1,0}
};

char *place[] = {
    "Main Gate", "Library", "Canteen",
    "Classroom", "Office"
};

int main()
{
    int q[5], visited[5]={0};
    int parent[5], front=0, rear=0;
    int start, end, i, temp, path[5], count=0;

    printf("0.Main Gate\n1.Library\n2.Canteen\n");
    printf("3.Classroom\n4.Office\n");

    printf("Enter starting point: ");
    scanf("%d",&start);

    printf("Enter destination: ");
    scanf("%d",&end);

    if(start<0 || start>=5 || end<0 || end>=5)
    {
        printf("Invalid location!");
        return 0;
    }

    for(i=0;i<5;i++)
        parent[i]=-1;

    q[rear++]=start;
    visited[start]=1;

    while(front<rear)
    {
        temp=q[front++];

        if(temp==end)
            break;

        for(i=0;i<5;i++)
        {
            if(graph[temp][i] && !visited[i])
            {
                visited[i]=1;
                parent[i]=temp;
                q[rear++]=i;
            }
        }
    }

    if(!visited[end])
    {
        printf("No path found!");
        return 0;
    }

    while(end!=-1)
    {
        path[count++]=end;
        end=parent[end];
    }

    printf("Shortest Path: ");

    for(i=count-1;i>=0;i--)
    {
        printf("%s ",place[path[i]]);
        if(i>0) printf("-> ");
    }

    return 0;
}




 Output 

0.Main Gate
1.Library
2.Canteen
3.Classroom
4.Office

Enter starting point: 0
Enter destination: 4

Shortest Path:
Main Gate -> Library -> Office



Add this in the code part with output
