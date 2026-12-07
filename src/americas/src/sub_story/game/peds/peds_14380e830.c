#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380e830.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_14380e830(struct s_14380e830_0 *a1, struct s_14380e830_1 *a2)
{
    float v1, v9, v11, v20;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19;

    if (__builtin_expect(!!((a1->f0x4a0_8 & 0x10) == 0), 1)) {
        *(uint128_t *)&a1->f0x3e0_64 = 0;
        return;
    }
    if (!(1e-6f > a1->f0x3d8_f32)) {
        v1 = a2->f0x70_f32;
        v2 = a2->f0x74_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1));
        v5 = (uint128_t)as_u32(f32_max_x86(v1 + as_f32((uint32_t)v3), 1e-6f));
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = rcpps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmul32x4(v3, *(uint128_u *)&a1->f0x3e0_64)));
        *(uint128_t *)&a1->f0x3e0_64 = v8;
        v9 = a2->f0x4c_f32;
        v10 = (uint128_t)as_u32(v9 * 0.2f);
        v11 = a2->f0x98_f32 * 0.1f;
        a1->f0x3e0_64 = v_fmuladd32x4(v_fneg32x4((uint128_t)a2->f0x90_64), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8);
        v12 = (uint32_t)as_u128(powf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(0.99f, v11)), 0, 32)), v9 * 0.033333335f));
        v13 = *(uint128_t *)((void *)a1 + 944);
        v14 = *(uint128_t *)((void *)a1 + 960);
        v15 = v_fsub32x4(v14, v13);
        v16 = v_fmul32x4(v_fadd32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v17 = v_fmul32x4(v15, u128(0x3e8000003e800000, 0x3e8000003e800000));
        v18 = v_fsub32x4(v16, v17);
        v19 = v_fadd32x4(v16, v17);
        *(uint128_t *)&a1->f0x3e0_64 = v_fmin_x86_32x4(v_shuffle32x4(v19, v19, 0, 1, 6, 5), v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 0, 1, 6, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&a1->f0x3e0_64)));
        v20 = a1->f0x3a4_f32;
        if (a2->f0xa0_8 == 0) {
            v20 = 1.0f - v20;
        }
        a1->f0x3e8_f32 = f32_fma(v20, as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)), a1->f0x3b8_f32);
        return;
    }
    *(uint128_t *)&a1->f0x3e0_64 = 0;
    return;
}
