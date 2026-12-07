#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16200.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

void sub_141b16200(struct s_141b16200_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = a1->f0x1a0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x198_64;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 16 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && *(uint32_u *)v4 == a2) {
        a1->f0x490_32 = a2;
    }
    return;
}
