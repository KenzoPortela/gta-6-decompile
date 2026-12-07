#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142135b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_142135b00(struct s_142135b00_0 *a1)
{
    struct s_1450718c0_0 *v1;
    uint32_t v2, v7;
    struct s_142135b00_32 *v3;
    int8_t v4;
    uint128_t v5, v6, v8, v13, v14, v15;
    uint8_t v9;
    float v10, v11, v12;
    uint64_t local_50;

    a1->f0x99_8 = a1->f0x99_8 & 0x7f;
    v1 = (struct s_1450718c0_0 *)sub_144f8c6a0();
    if (v1 == NULL) {
        v2 = 0;
        a1->f0x90_32 = v2;
        return;
    }
    v3 = (struct s_142135b00_32 *)sub_1450718b0(v1, 1);
    if (v3 == NULL) {
        v4 = a1->f0x99_8;
        v5 = 0;
        v6 = 0;
    } else {
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_50, v3->f0x2b54_16, v3->f0x2b56_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_14501bc80(sub_14501bc50(local_50), v7);
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_50, v3->f0x2b58_16, v3->f0x2b5a_8);
        v8 = sub_14501bc80(sub_14501bc50(local_50), v7);
        v9 = a1->f0x99_8;
        v10 = f32_fma(as_f32((uint32_t)v8), as_f32((uint32_t)v8), as_f32((uint32_t)v5) * as_f32((uint32_t)v5));
        v6 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (v10 >= a1->f0x58_f32) {
            v11 = as_f32(rsqrtss(as_u32(v10)));
            a1->f0x99_8 = v9 | 0x80;
            v12 = v11 * -0.5f * f32_fma(v11, v10 * v11, -3.0f);
            v13 = insert128(v5, as_u32(v12 * as_f32((uint32_t)v5)), 0, 32);
            if (v10 > 0.0f) {
                v14 = insert128(v5, as_u32(v12 * as_f32((uint32_t)v6)), 0, 32);
            } else {
                v14 = 0;
            }
            v15 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v10) & v13;
            v2 = (uint32_t)as_u128(atan2f(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v14));
            a1->f0x90_32 = v2;
            return;
        }
        v4 = v9;
    }
    if (v4 < 0) {
        v2 = (uint32_t)as_u128(atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v6));
    } else {
        v2 = 0;
    }
    a1->f0x90_32 = v2;
    return;
}
