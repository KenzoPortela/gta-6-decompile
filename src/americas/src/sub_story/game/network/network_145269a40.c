#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145269a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/stats/stats_1404696d0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_1452697f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145269a40(struct s_145269a40_0 *a1, struct s_145269a40_1 *a2, int32_t a3)
{
    uint128_t xmm9;
    struct s_145269a40_33 *v1;
    uint32_t v2, v23, v26;
    uint64_t v3, v4, v11, v15, v18, v21, v22, v27;
    float v5, v6, v7;
    struct s_145269a40_34 *v8;
    struct s_145269a40_35 *v9;
    struct s_145269a40_36 *v10;
    struct s_145269a40_37 *v12;
    uint8_t v13, v16, v19;
    void *v14, *v17, *v20, *v24, *v25, *v28;

    v1 = (struct s_145269a40_33 *)a2->f0x10_64;
    if (v1->f0x18_16 == 0) {
        v2 = 0x7f0026;
        v3 = 0;
    } else {
        v4 = 0;
        v5 = as_f32((uint32_t)xmm9);
        v6 = 0.15f;
        v7 = 0.0f;
        for (;;) {
            v8 = *(ptr_u *)(v1->f0x10_64 + (v4 << 3));
            v9 = (struct s_145269a40_35 *)v8->f0x0_64;
            v10 = (struct s_145269a40_36 *)sub_144f42240(v9->f0xc98_64 + 8, 0x99177ad3);
            if (v10 != NULL) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v11 = (uint64_t)a1 + ((int64_t)a3 << 2) + 40;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v10->f0x4_32;
                v9 = (struct s_145269a40_35 *)v8->f0x0_64;
            }
            v12 = (struct s_145269a40_37 *)v9->f0x0_64;
            v13 = (uint8_t)sub_144f29860(v12, 0x30ba520, 3);
            if (v13 != 0) {
                v14 = (void *)v9->f0xc88_64;
                v15 = v12->f0x50_64 + ((uint32_t)v13 << 4);
                v6 = *(float_u *)(*(uint64_u *)(v8->f0x8_64 + ((uint64_t)*(uint16_u *)(v15 - 8) << 3)) + *(uint16_u *)(v14 + (uint64_t)*(uint16_u *)v14 * 24 + (uint64_t)*(uint16_u *)(v15 - 6) * 24 + 12));
            }
            v16 = (uint8_t)sub_144f29860(v12, 0x39032d58, 3);
            if (v16 != 0) {
                v17 = (void *)v9->f0xc88_64;
                v18 = v12->f0x50_64 + ((uint32_t)v16 << 4);
                v7 = *(float_u *)(*(uint64_u *)(v8->f0x8_64 + ((uint64_t)*(uint16_u *)(v18 - 8) << 3)) + *(uint16_u *)(v17 + (uint64_t)*(uint16_u *)v17 * 24 + (uint64_t)*(uint16_u *)(v18 - 6) * 24 + 12));
            }
            v19 = (uint8_t)sub_144f29860(v12, 0xb98f0258, 3);
            if (v19 != 0) {
                v20 = (void *)v9->f0xc88_64;
                v21 = v12->f0x50_64 + ((uint32_t)v19 << 4);
                v5 = *(float_u *)(*(uint64_u *)(v8->f0x8_64 + ((uint64_t)*(uint16_u *)(v21 - 8) << 3)) + *(uint16_u *)(v20 + (uint64_t)*(uint16_u *)v20 * 24 + (uint64_t)*(uint16_u *)(v21 - 6) * 24 + 12));
            }
            v4 = v4 + 1;
            a1->f0x2bd_8 = a1->f0x2bd_8 | (v5 > 0.0f);
            v3 = v1->f0x18_16;
            if (v4 >= v3) break;
        }
        v2 = (uint8_t)f64_to_i64_trunc((double)v6 * 255.0) + (uint64_t)(uint16_t)((uint32_t)f64_to_i64_trunc((double)v7 * 255.0) << 8) + 0x7f0000;
    }
    *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)a3 << 7) + 120) = v2;
    v22 = sub_140431c80(v1->f0x10_64, (uint16_t)v3, 0x8d04510b);
    v23 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    v24 = (void *)a1 + ((uint64_t)((uint32_t)a3 >> 5) << 2);
    v25 = v24 + 24;
    v26 = ~((uint32_t)1 << ((uint32_t)a3 & 0x1f));
    *(uint32_u *)v25 = (-(uint32_t)(uint8_t)v22 & v23) | (*(uint32_u *)v25 & v26);
    v27 = sub_140431c80(v1->f0x10_64, (uint16_t)v3, 0x9c4356cf);
    v28 = v24 + 32;
    *(uint32_u *)v28 = (-(uint32_t)(uint8_t)v27 & v23) | (*(uint32_u *)v28 & v26);
    if ((uint8_t)sub_140431c80(v1->f0x10_64, (uint16_t)v3, 0x1613b0dc) != 0) {
        a1->f0x2bc_8 = (uint8_t)sub_144db6ef0((uint32_t)a3);
    }
    return;
}
