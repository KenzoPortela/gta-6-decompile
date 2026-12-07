#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143457fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143457fc0(struct s_143457fc0_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v4, v7, v8, v9;

    v1 = a1->f0xb00_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 63) {
        v3 = (uint64_t)v2 * 24;
        if (*(uint32_u *)(g_1487617e0 + v3) == v1) {
            v4 = v3 + (uint64_t)g_1487617d8;
            sub_140004b40(&g_14a9e7c30);
            *(uint128_u *)v4 = 0;
            sub_144d9dab0(&g_14a9e7c30);
        }
    }
    a1->f0xb00_32 = 0;
    v5 = a1->f0xb04_32;
    v6 = v5 & 0x3fffff;
    if (v6 <= 63) {
        v7 = (uint64_t)v6 * 24;
        if (*(uint32_u *)(g_148761de8 + v7) == v5) {
            v8 = v7 + (uint64_t)g_148761de0;
            sub_140004b40(&g_14a9e7c30);
            *(uint128_u *)v8 = 0;
            sub_144d9dab0(&g_14a9e7c30);
        }
    }
    a1->f0xb04_32 = 0;
    v9 = sub_140e4d270(100, 300);
    a1->f0x7c0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x7c4_32 = v9;
    a1->f0x7c8_8 = 1;
    a1->f0xa2e_8 = a1->f0xa2e_8 | 2;
    return;
}
