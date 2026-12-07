#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f340.h"

void *sub_14240f340(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x6df5a9) {
        v1 = 4;
        v2 = 10;
    } else {
        if (a2 != 0xde5eb0ee) {
            return NULL;
        }
        v1 = 8;
        v2 = 9;
    }
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
