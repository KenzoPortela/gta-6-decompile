#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454f8a70.h"

void *sub_1411348f0(void *a1, void *a2)
{
    uint8_t local_118[264];

    sub_1454f8a70(local_118, a2);
    MultiByteToWideChar(0xfde9, 0, local_118, 0xffffffff, a1, 256);
    return a1;
}
