#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141abff00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/audio/audio_14180eec0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2910.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_143dcc7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141abff00(struct s_141abff00_0 *a1)
{
    uint8_t local_34[52];

    *(uint32_u *)&local_34[12] = 4;
    *(uint32_u *)local_34 = a1->f0x0_32;
    *(uint32_u *)&local_34[4] = 0;
    *(uint32_u *)&local_34[8] = a1->f0x4_32;
    *(uint32_u *)&local_34[16] = 4;
    *(v256_u *)&local_34[20] = or256(v_shl64x4(v_zext32to64x4(*(uint128_u *)((void *)a1 + 8)), 32), *(v256_u *)&g_146184b80);
    sub_141abff60(local_34);
    return;
}

void sub_141abff60(struct s_141abff60_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v9;
    uint32_t v7;
    void *v8;
    uint8_t local_121[257];

    sub_140004b40(&g_1471349f0);
    if (*(uint8_t *)&g_147134a8c == 0) {
        sub_1457d1ec0(&g_1468432a8, 4, 170, 0x661d0835);
        v1 = (struct s_1457d1ec0_0 *)&g_1468432a8;
        v2 = 1;
        v3 = 170;
        v4 = 0xfc3b7b6a;
    } else {
        if ((uint32_t)sub_145268610() > 3) {
            sub_144d9dab0(&g_1471349f0);
            return;
        }
        if ((uint8_t)sub_1418d2910(a1) == 0 && *(uint32_u *)&g_147134a88 != 0) {
            sub_144d9dab0(&g_1471349f0);
            return;
        }
        v5 = sub_14220c030(a1);
        v6 = sub_144e4ba80();
        *(uint64_u *)&g_147134a48 = a1->f0x0_64;
        *(uint32_u *)&g_147134a50 = a1->f0x8_32;
        if ((void *)a1 != &g_147134a48) {
            *(uint32_u *)&g_147134a58 = 0;
            v7 = a1->f0x10_32;
            if (v7 != 0) {
                v8 = (void *)a1 + 20;
                v9 = (uint64_t)v7 << 3;
                if (*(uint32_u *)&g_147134a54 < v7) {
                    *(uint32_u *)&g_147134a54 = v7;
                }
                memcpy(&g_147134a5c, v8, v9);
                *(uint32_u *)&g_147134a58 = v7;
            }
        }
        *(uint32_u *)&g_147134a44 = v6;
        if ((uint8_t)v5 != 0) {
            *(uint32_u *)&g_147134a40 = v6;
            sub_143dcc7a0(local_121);
            sub_14180eec0(a1, local_121);
            if (*(uint32_u *)&g_147134a88 != 0) {
                sub_144d9dab0(&g_1471349f0);
                return;
            }
            *(uint32_u *)&g_147134a88 = 1;
            sub_144d9dab0(&g_1471349f0);
            return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_1468432a8;
        v2 = 5;
        v3 = 204;
        v4 = 0xc58dab6;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_144d9dab0(&g_1471349f0);
    return;
}
