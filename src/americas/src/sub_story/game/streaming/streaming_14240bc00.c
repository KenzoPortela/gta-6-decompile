#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240bc00.h"

void *sub_14240bc00(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xe134b2c8) {
        return NULL;
    }
    *(uint32_u *)a3 = 10;
    return a1 + 4;
}
