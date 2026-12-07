#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed21a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/task/ai_140ed2310.h"

void sub_140ed21a0(struct s_140ed21a0_0 *a1, struct s_140ed21a0_1 *a2)
{
    void *v1, *v6;
    uint8_t v2;
    float v3, v9, v11;
    struct s_140ed21a0_32 *v4;
    int32_t v5, v10, v12;
    uint32_t v7;
    uint128_t v8, v13, v14, v15;
    uint128_t local_88;

    v1 = (void *)a1 + 112;
    *(uint128_t *)v1 = 0;
    v2 = a2->f0x30_8;
    if (v2 == 4) {
        v3 = 1.0f;
    } else if ((*(uint8_t *)(a1->f0x90_64 + 144) & 1) != 0) {
        v3 = 0.5f;
    } else if (v2 == 2) {
        v3 = 1.0f;
    } else {
        v3 = 0.0f;
    }
    if (1e-6f > v3 || 1e-6f > a1->f0xa4_f32) {
        return;
    }
    v4 = (struct s_140ed21a0_32 *)a1->f0x90_64;
    v5 = v4->f0x4c_32;
    if (v5 >= 1) {
        v6 = (void *)a1->f0x0_64;
        v7 = 0;
        v8 = 0;
        v9 = 0.0f;
        v10 = v5;
        for (;;) {
            v11 = *(float_u *)(v6 + ((uint64_t)(v7 >> 2) << 4) + ((uint64_t)(v7 & 3) << 2));
            if (v11 > 1e-6f) {
                sub_140ed2310(v4, &local_88, v7);
                v8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), local_88, v8);
                *(uint128_t *)v1 = v8;
                v10 = v4->f0x4c_32;
                v9 = v11 + v9;
            }
            v12 = v7 + 1;
            if (v12 >= v10) {
                v13 = (uint128_t)as_u32(f32_max_x86(v9, 1e-6f));
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = rcpps(v14);
                *(uint128_t *)v1 = v_fmul32x4(v_fmul32x4(v8, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
                return;
            }
            v7 = v12;
        }
    }
    v9 = 0.0f;
    v8 = 0;
    v13 = (uint128_t)as_u32(f32_max_x86(v9, 1e-6f));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rcpps(v14);
    *(uint128_t *)v1 = v_fmul32x4(v_fmul32x4(v8, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
    return;
}
