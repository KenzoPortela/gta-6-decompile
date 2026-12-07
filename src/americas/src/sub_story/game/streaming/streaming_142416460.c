#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142416460.h"

void *sub_142416460(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xd9dc28e1) {
        return NULL;
    }
    *(uint32_u *)a3 = 12;
    return a1 + 4;
}
