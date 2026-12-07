#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142416440.h"

void *sub_142416440(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0x1d61da2d) {
        return NULL;
    }
    *(uint32_u *)a3 = 12;
    return a1 + 4;
}
