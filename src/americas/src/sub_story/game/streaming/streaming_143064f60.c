#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143064f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_143064f60(struct s_143064f60_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 > 2) {
        return;
    }
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + (v2 << 2) + 8) == a2) {
                return;
            }
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    a1->f0x4_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 2) + 8) = a2;
    return;
}
