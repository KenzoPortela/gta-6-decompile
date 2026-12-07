#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523e5e0.h"
#include "americas/src/sub_story/game/task/ai_14523e810.h"

void sub_14523e5e0(void *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v14;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v22, v23, v24, v25,
        v26, v27, v28;
    uint8_t v5;
    float v19, v20, v21;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a7;
    v2 = *(uint128_t *)a6;
    v3 = *(uint128_t *)a5;
    if ((a4 & 1) != 0) {
        local_58 = 0;
    } else {
        v4 = *(uint128_t *)(a3 + 48);
        v5 = a9;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v4)));
        v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(a3 + 16)), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(a3 + 32)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 2, 4, 6), v_shuffle32x4(v9, v10, 1, 3, 5, 7));
        local_48 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        sub_14523e810(a1 + 288, &local_58, a3, v5, &local_48);
    }
    v14 = a8;
    v15 = *(uint128_t *)(a3 + 64);
    if (v1 == 1) {
        v16 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        v20 = as_f32(rsqrtss(as_u32(v19)));
        v21 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)), 0.1f, -1.0f);
        v22 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21) * 0.25f);
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_58);
    } else {
        v23 = local_58;
    }
    v24 = *(uint128_t *)(a3 + 48);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = *(uint128_t *)(a3 + 80);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v27, v27, 1, 3), v_fneg32x4(v24)));
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7))), v_fmuladd32x4(v15, v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v23, v3))));
    return;
}
