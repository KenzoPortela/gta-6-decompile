#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353f5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14353f5a0(struct s_14353f5a0_0 *a1, struct s_14353f5a0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v14;
    float v3, v12;
    uint8_t v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)((void *)a1 + 32);
    local_a8 = *(uint128_t *)a3;
    sub_144dc3790(&local_a8, &local_78);
    v2 = v_fsub32x4(v1, local_78);
    if (!(*(float_u *)(sub_144d9f7c0(a4) + 5680) > 1.0f)) {
        return 0;
    }
    v3 = as_f32((uint32_t)*(uint128_t *)((void *)a1 + 64));
    if (a1->f0xea_8 == 1) {
        if (!(0.8f > v3)) {
            return 0;
        }
    }
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_88);
    v4 = v_fsub32x4(v1, local_88);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    sub_1406d8a30(&local_98, a2->f0x9c_32);
    v10 = v_shuffle32x4(v_fmul32x4(v9, local_98), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = !(0.0f > v12);
    if (0.0f > v12) {
        return v13;
    }
    v14 = v_fmul32x4(v2, v2);
    if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
        if (f32_fma((float)(int32_t)((uint32_t)a2->f0xf8_16 & 3), 0.5f, 1.5f) > as_f32(a5)) {
            return v13;
        }
    }
    return 0;
}
