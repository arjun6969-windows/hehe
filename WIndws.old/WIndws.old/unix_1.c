#include <stdio.h>
#include <string.h>

int main()
{
    char frames[3][10] = {
        "Hello", "World", "FrameData"
    };

    int frameCount = 3;

    for(int i = 0; i < frameCount ; i++)
    {
        printf("Sender: Frame %d has %d bytes\n", i+1, (int)strlen(frames[i]));
    }

    for(int i = 0; i < frameCount; i++)
    {
        printf("Receiver: Frame %d received %s\n", i+1, frames[i]);
    }
}