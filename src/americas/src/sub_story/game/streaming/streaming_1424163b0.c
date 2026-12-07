#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424163b0.h"

void *sub_1424163b0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0x4484172d) {
        v1 = 40;
    } else {
        if (a2 == 0xbc2dfeb5) {
            v1 = 8;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 != 0xbb329517) {
            return NULL;
        }
        v1 = 12;
    }
    v2 = 17;
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
