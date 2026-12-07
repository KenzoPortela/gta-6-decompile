#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfb70.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ace30.h"

uint64_t sub_140acfb70(struct s_140acfb80_0 *a1)
{
    return sub_140acfb80(a1);
}

struct s_140acfb80_16 *sub_140acfb80(struct s_140acfb80_0 *a1)
{
    uint32_t v1, v9, v10;
    uint64_t v2, v3, v4, v5, v6, v7, v12, v13, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26;
    struct s_140acfb80_16 *v8;
    struct s_140acfb80_32 *v11;
    struct s_1455ace30_0 *v14;
    struct s_1455ace30_1 *v20;
    uint128_t v21;

    v1 = a1->f0x10_32 & 0x3ffffff;
    v2 = v1 * 48 + (((uint64_t)v1 * 56 + 15) & 0xfffffffffffffff0);
    v3 = v2 + 64;
    v4 = (uint64_t)*(uint32_u *)&g_1475a4824 << 3;
    v5 = v4 + (uint64_t)g_1475a4810;
    v6 = *(uint64_u *)v5;
    v7 = v6 + v2 + 64;
    if (v7 <= (*(uint8_t *)&g_1475a4820 == 0 ? (uint64_t)0 : 0x1a8000)) {
        *(uint64_u *)v5 = v7;
        v8 = (struct s_140acfb80_16 *)(v6 + *(uint64_u *)(g_1475a4800 + v4));
        v9 = 0x80000000;
    } else {
        v8 = (struct s_140acfb80_16 *)sub_144d9c140(16, v3);
        v9 = 0;
    }
    memset(v8, 0, v3);
    v8->f0x20_64 = 0;
    v8->f0x28_64 = 0x1400000001;
    v8->f0x30_32 = a1->f0x10_32 & 0x3ffffff;
    v8->f0x34_32 = 0;
    v10 = (a1->f0x10_32 & 0x3ffffff) | v9;
    v11 = (void *)v8 + 64;
    v8->f0x38_64 = (uint64_t)v11;
    v8->f0x18_32 = v10;
    v12 = (uint64_t)a1->f0x10_32 & 0x3ffffff;
    if (v12 == 0) {
        return v8;
    }
    v13 = 0;
    v14 = (struct s_1455ace30_0 *)(((uint64_t)v11 + v12 * 56 + 15) & 0xfffffffffffffff0);
    v15 = 0;
    do {
        v11->f0x4_32 = (*(uint32_u *)(a1->f0x0_64 + v13) >> 1) & 1;
        if ((*(uint8_t *)(a1->f0x0_64 + v13) & 1) == 0) {
            v11->f0x0_32 = 1;
            v16 = a1->f0x0_64 + v13;
            v11->f0x8_64 = *(uint32_u *)(v16 + 16);
            v11->f0x10_64 = *(uint64_u *)(v16 + 8);
            v17 = *(uint32_u *)(v16 + 20);
            v18 = 24;
        } else {
            v11->f0x0_32 = 0;
            v19 = a1->f0x0_64 + v13;
            v20 = *(ptr_u *)(v19 + 40);
            if (v20 == NULL) {
                v11->f0x8_64 = 0;
            } else {
                v11->f0x8_64 = (uint64_t)v14;
                sub_1455ace30(v14, v20);
                v14 = (void *)v14 + 48;
            }
            v11->f0x10_64 = pshufb((uint128_t)*(uint64_u *)(v19 + 24), 0x8080800080808001);
            v21 = *(uint64_u *)(v19 + 28);
            v11->f0x18_64 = v_shuffle32x4(v21, v21, 1, 0, 6, 7);
            v22 = *(uint64_u *)(v19 + 16);
            v23 = *(uint64_u *)&g_149e1dac0;
            v24 = v22 - v23;
            if (v22 >= v23) {
                if (*(uint64_u *)&g_149e1dac8 + v23 > v22) {
                    v22 = v24 + *(uint64_u *)&g_149e1dad0;
                }
            }
            v11->f0x20_64 = v22;
            v25 = *(uint32_u *)(v19 + 36) + *(uint64_u *)(v19 + 8);
            v26 = v25 - v23;
            if (v25 >= v23 && v23 + *(uint64_u *)&g_149e1dac8 > v25) {
                v25 = v26 + *(uint64_u *)&g_149e1dad0;
            }
            v11->f0x28_64 = v25;
            v17 = (uint16_t)((uint32_t)*(uint8_t *)(a1->f0x0_64 + v13) >> 2 << 15) | (uint64_t)((uint32_t)*(uint16_u *)(v19 + 26) & 0x7fff);
            v18 = 48;
        }
        *(uint64_u *)((void *)v11 + v18) = v17;
        v15 = v15 + 1;
        v13 = v13 + 48;
        v11 = (void *)v11 + 56;
    } while (v15 < (a1->f0x10_32 & 0x3ffffff));
    return v8;
}
