#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d21a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void sub_1457d21a0(struct s_1457d21a0_0 *a1, void *a2, struct s_1457d21a0_2 *a3)
{
    void *v1, *v3, *v11, *v12, *v13;
    uint64_t v2, v4, v9;
    uint128_t v5;
    int32_t v6;
    float v7, v10;
    struct s_1457d21a0_34 *v8;

    if (a1->f0x370_32 != 1) {
        v1 = (void *)a1->f0x0_64;
        v2 = VCALL(v1, 22)(v1);
        v3 = (void *)a1->f0x0_64;
        v4 = VCALL(v3, 23)(v3);
        if ((uint8_t)v2 == 0) {
            v5 = sub_14503ff50(0.0, a1->f0x8_32);
            v6 = a1->f0x370_32 - 1;
            v7 = 0.0f;
            v8 = (void *)a1 - 16;
            v9 = 0;
            for (;;) {
                v10 = v7 + v8->f0x28_f32;
                v7 = v10;
                if (!(as_f32((uint32_t)v5) > v10)) break;
                if ((int32_t)v9 < v6) {
                    v8 = (void *)v8 + 32;
                    v9 = (uint32_t)(v9 + 1);
                } else {
                    break;
                }
            }
            sub_140a410b0(a3, v8->f0x20_64);
            v11 = (void *)v8 + 56;
            a3->f0x60_32 = *(uint32_u *)v11;
            sub_14189b0e0(*(uint64_u *)&g_14abb6490, a3->f0x0_64, *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a2 + 2192) + 248)); return;
        }
        if ((uint8_t)v4 != 0 && a1->f0xc_8 == 0) {
            v12 = (void *)a1 + 16;
            v13 = v12 + ((uint64_t)(uint32_t)sub_140e4d270(0, a1->f0x370_32) << 5);
            v11 = v13 + 24;
            sub_140a410b0(a3, *(uint64_u *)v13);
            a3->f0x60_32 = *(uint32_u *)v11;
            sub_14189b0e0(*(uint64_u *)&g_14abb6490, a3->f0x0_64, *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a2 + 2192) + 248)); return;
        }
    }
    sub_140a410b0(a3, a1->f0x10_64);
    v11 = (void *)a1 + 40;
    a3->f0x60_32 = *(uint32_u *)v11;
    sub_14189b0e0(*(uint64_u *)&g_14abb6490, a3->f0x0_64, *(uint16_u *)(*(uint64_u *)(*(uint64_u *)a2 + 2192) + 248)); return;
}
