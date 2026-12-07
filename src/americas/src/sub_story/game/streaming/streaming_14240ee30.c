#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ee30.h"

void *sub_14240ee30(void *a1, uint32_t a2, void *a3)
{
    if (a2 != 0xe6e17f14) {
        return NULL;
    }
    *(uint32_u *)a3 = 10;
    return a1 + 4;
}
