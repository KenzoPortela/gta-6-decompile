#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6d3b0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/stats/stats_141c84dc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/stats/stats_1459682f0.h"
#include "americas/src/sub_story/game/stats/stats_145db2b10.h"

int32_t sub_141d6d3b0(struct s_141d6d3b0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v9;
    uint64_t v5, v6, v7;
    void *v8;
    uint8_t local_78[24];

    v1 = *(uint32_u *)&g_1498b2c50;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) + 0x51d0))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(v1 & 0xfffffff) * 1808;
    v6 = (uint64_t)(v3 >> 4) * 1808 + (v3 & 0xf) * 112;
    if (v6 == v5) {
        return 0;
    }
    v7 = v5 + 16;
    v8 = (void *)(v6 + 16);
    do {
        *(uint128_t *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0;
        if ((uint8_t)sub_141d6d530((void *)&g_1498b2c68 + (uint64_t)v8, local_78) != 0 && *(uint32_u *)local_78 == a1->f0x0_32 && *(uint32_u *)&local_78[4] == a1->f0x4_32 && *(uint32_u *)&local_78[8] == a1->f0x8_32 && *(uint32_u *)&local_78[12] == a1->f0xc_32) {
            return *(uint32_u *)(g_1498b2c88 + (uint64_t)v8);
        }
        if (v3 == v2) {
            v9 = v2;
            goto continue_b14;
        }
        v9 = v3 + 1;
        for (;;) {
            if (v9 >= v2) {
                if (v9 == v2) {
                    v9 = v2;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1498ada90 + (uint64_t)(v9 >> 4) * 1808 + (v9 & 0xf) + 0x51d0))) break;
            v9 = v9 + 1;
        }
    continue_b14:
        v8 = (void *)((uint64_t)(v9 >> 4) * 1808 + (v9 & 0xf) * 112 + 16);
        v3 = v9;
    } while ((uint64_t)v8 != v7);
    return 0;
}

int8_t sub_141d6d530(struct s_141d6d530_0 *a1, void *a2)
{
    struct s_141d6d530_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_141d6d530_32 *)a1->f0x30_64;
    if (v1 == NULL || v1->f0x28_32 != 0x87b92255) {
        return 0;
    }
    if ((uint8_t)sub_145db2b10(a1, a2) == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_1468beca8;
        v3 = 1;
        v4 = 2835;
        v5 = 0x7dcc9668;
    } else {
        v6 = sub_1459682f0(a1, 4, a2 + 16);
        if ((uint8_t)v6 != 0) {
            if (*(uint128_u *)a2 != 0) {
                return 1;
            }
            return 0;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_1468beca8;
        v3 = 1;
        v4 = 2836;
        v5 = 0x22812492;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}
