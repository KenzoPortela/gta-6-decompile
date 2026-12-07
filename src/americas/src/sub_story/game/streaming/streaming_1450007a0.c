#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1450007a0.h"

void *sub_1450007a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1;
    for (;;) {
        if (*(uint32_u *)a2 == a3) break;
        if (v1 == 1) {
            a2 = NULL;
            break;
        }
        a2 = a2 + 16;
        v1 = v1 - 1;
    }
    return a2;
}
