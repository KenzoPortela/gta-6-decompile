#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d95f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/scene/scene_140dd2c40.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_1418a50a0.h"
#include "americas/src/sub_story/game/network/network_143684f40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"

void sub_145d95f90(struct s_145d95f90_0 *a1)
{
    struct s_145d95f90_32 *v1;
    uint32_t v2, v5, v11;
    struct s_1418a50a0_0 *v3;
    uint128_t v4, v6, v7, v8, v9;
    float v10;
    struct s_143684f40_0 *v12;
    uint64_t v13;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint8_t local_d8[160];

    if (a1->f0x124_32 == 0) {
        sub_140dd2c40(a1); return;
    }
    v1 = (struct s_145d95f90_32 *)sub_145265e00(a1->f0x8_64);
    if ((uint8_t)sub_140ea2410(v1->f0x9c_32) != 0) {
        v2 = 7;
    } else if ((uint8_t)sub_140da6720(v1, 0x389bde07) == 0) {
        v3 = (struct s_1418a50a0_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 1;
        } else {
            sub_140c8c270(local_d8);
            if ((uint8_t)sub_1418a50a0(v3, local_d8) == 0) {
                v2 = 1;
            } else {
                v4 = *(uint128_t *)((void *)v1 + 112);
                local_118 = v4;
                sub_144dc3790(&local_118, local_f8);
                v5 = *(uint32_u *)&local_f8[8];
                v6 = *(uint128_t *)&local_d8[80];
                local_138 = *(uint128_t *)&local_d8[144];
                local_128 = v6;
                sub_140e78780(&local_128, &local_138, &local_e8, v5);
                local_148 = v4;
                sub_144dc3790(&local_148, &local_108);
                v7 = v_fsub32x4(local_108, local_e8);
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
                if (6.25f > v10) {
                    v2 = 6;
                } else if (25.0f > v10) {
                    v2 = 5;
                } else if (56.25f > v10) {
                    v2 = 4;
                } else if (!(100.0f > v10)) {
                    v2 = 1;
                } else {
                    v2 = 3;
                }
            }
        }
    } else {
        v2 = 7;
    }
    v11 = a1->f0x124_32;
    if (v11 != 0) {
        v12 = (struct s_143684f40_0 *)a1->f0x128_64;
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
        do {
            sub_143684f40(v12, v2);
            v12 = (void *)v12 + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    return;
}
