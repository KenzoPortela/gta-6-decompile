#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ebe890.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/stats/stats_145ebe7e0.h"

void *sub_145ebe890(void *a1, struct s_145ebe890_1 *a2, uint64_t a3)
{
    uint32_t v1;
    int32_t v2;
    uint8_t local_18[16];

    *(uint32_u *)a1 = (*(uint32_u *)a1 & 0xfff80000) | 8;
    if (a2->f0x2840_32 != 0) {
        *(uint16_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = a3;
        v1 = (uint32_t)sub_142913ca0((void *)a2 + 56, 0, local_18) << 19;
    } else {
        a2->f0x2840_32 = 1;
        a2->f0x840_16 = 0;
        a2->f0x848_64 = a3;
        v2 = a2->f0x838_32;
        a2->f0x838_32 = v2 + 1;
        *(uint32_u *)((void *)a2 + ((int64_t)v2 << 2) + 56) = 0x1fff1fff;
        v1 = 0;
    }
    *(uint32_u *)a1 = (*(uint32_u *)a1 & 0x7ffff) | v1;
    return a1;
}
