#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ef76a0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

int8_t sub_145ef76a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v7, v8, v11, v12, v13, v14, v20;
    struct s_145ef76a0_32 *v3;
    uint128_t v4, v5, v6, v9, v10, v15, v16, v17, v18;
    uint32_t v19;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = (struct s_145ef76a0_32 *)a5;
    v4 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a2;
    v7 = v3->f0x4_f32;
    v8 = v3->f0x0_f32;
    v9 = v_fsub32x4(v4, v5);
    v10 = v_fsub32x4(v6, v5);
    v11 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    v12 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    v13 = f32_fma(as_f32((uint32_t)v9), v8, v7 * v11);
    v14 = f32_fma(as_f32((uint32_t)v10), v8, v7 * v12);
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v13)) ^ (uint32_t)v_fcmp_uge32x4(0, (uint128_t)as_u32(v14))) & 1) != 0), 1)) {
        return 0;
    }
    v15 = (uint128_t)as_u32(v13 / (v13 - v14));
    v16 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fsub32x4(v4, v6), v_fsub32x4(v5, v4));
    v17 = v_fmul32x4(v16, v16);
    if (!(v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) || !(v1 > as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2) & 0x7fffffff))) {
        return 0;
    }
    v18 = *(uint128_t *)a4;
    v19 = movemask32x4(v_fcmp_oeq32x4(v18, *(uint128_u *)v3));
    if ((~(uint8_t)v19 & 7) != 0) {
        v20 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3));
        if (!(f32_fma(v20, v11, as_f32((uint32_t)v9) * as_f32((uint32_t)v18)) > 0.0f) && !(f32_fma(v20, v12, as_f32((uint32_t)v10) * as_f32((uint32_t)v18)) > 0.0f)) {
            return 0;
        }
    }
    return 1;
}
