#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a3c80.h"

int8_t sub_1443a3c80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11, v13, v14;
    uint8_t v12, v15;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fmul32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = v_fadd32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), *(uint128_u *)a3);
    v7 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = v_fadd32x4(v7, v6);
    if (!(as_f32((uint32_t)v5) > as_f32((uint32_t)v9))) {
        v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        v11 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        if (!(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) > v11 + v10)) {
            v12 = (uint8_t)(v_fcmp_olt32x4(v9, v5) >> 64);
        } else {
            v12 = 1;
        }
    } else {
        v10 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
        v11 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
        v12 = 1;
    }
    v13 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    v14 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
    if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) > f32_fma(as_f32((uint32_t)v6), v14, as_f32((uint32_t)v7) * v13)), 1)) {
        v15 = 1;
    } else {
        v15 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) > f32_fma(v11, as_f32((uint32_t)v6), as_f32((uint32_t)v7) * v10);
    }
    return ~(v12 | v15 | (as_f32((uint32_t)v8) > f32_fma(v14, v10, v11 * v13))) & 1;
}
