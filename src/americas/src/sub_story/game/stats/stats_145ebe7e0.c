#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebe7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"

void *sub_145ebe7e0(void *a1, struct s_145ebe7e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    uint8_t local_18[16];

    v1 = a5;
    *(uint32_u *)a1 = ((a4 << 5) & 0x7ffe0) | (a3 & 0x1f) | (*(uint32_u *)a1 & 0xfff80000);
    if (a2->f0x2840_32 != 0) {
        *(uint16_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = v1;
        v2 = (uint32_t)sub_142913ca0((void *)a2 + 56, 0, local_18) << 19;
    } else {
        a2->f0x2840_32 = 1;
        a2->f0x840_16 = 0;
        a2->f0x848_64 = v1;
        v3 = a2->f0x838_32;
        a2->f0x838_32 = v3 + 1;
        *(uint32_u *)((void *)a2 + ((int64_t)v3 << 2) + 56) = 0x1fff1fff;
        v2 = 0;
    }
    *(uint32_u *)a1 = (*(uint32_u *)a1 & 0x7ffff) | v2;
    return a1;
}
