#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad9d70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"

int8_t sub_143ad9d70(struct s_143ad9d70_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v30, v31,
        v32, v33, v34, v35, v36, v39, v40, v41, v42, v43;
    uint8_t v16;
    float v20, v21, v25, v26, v28, v29, v37, v38;
    uint64_t v22, v23, v24, v27;
    uint8_t local_138[44];
    uint8_t local_10c[84];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x20_32;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)&a1->f0x20_32;
    v4 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0));
    v5 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), v2);
    *(uint64_u *)a4 = 0x7f8000007f800000;
    *(uint64_u *)(a4 + 8) = 0x7f8000007f800000;
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)a2;
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7)));
    local_a8 = v6;
    local_98 = v7;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    local_b8 = v_shuffle32x4(v13, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0, 1, 2, 7);
    if ((uint8_t)sub_1450e7a40(&local_98, &local_a8, &local_b8, local_10c, 0) == 0) {
        v16 = 0;
    } else {
        v17 = *(uint32_u *)local_10c;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v20 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 7, 7));
        v21 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v19), v20), as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2) & 0x7fffffff));
        *(uint128_t *)&local_10c[68] = v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), u128(0x3f800000, 0x0), v5);
        v22 = (uint32_t)(v21 == v20) << 1;
        v23 = f32_unordered(v21, as_f32((uint32_t)v19)) ? v22 : (f32_lessgreater(v21, as_f32((uint32_t)v19)) ? v22 : 2);
        v24 = (uint64_t)local_138 + ((uint64_t)(f32_lessgreater(v21, v20) | f32_unordered(v21, v20) | (!f32_lessgreater(v21, as_f32((uint32_t)v19)) & !f32_unordered(v21, as_f32((uint32_t)v19)))) << 2);
        v25 = *(float_u *)(v24 + 112);
        *(uint128_t *)&local_10c[52] = v4;
        v26 = *(float_u *)(v24 + 96);
        v27 = (uint64_t)local_138 + ((uint32_t)v23 << 2);
        v28 = *(float_u *)(v27 + 112);
        v29 = *(float_u *)(v27 + 96);
        *(uint128_t *)&local_10c[36] = v_fmuladd32x4(v18, v6, v7);
        *(uint128_t *)&local_10c[20] = v2;
        v30 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v28), 0, 4, 2, 3);
        v31 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v27 + 80), (uint128_t)*(uint32_u *)(v24 + 80), 0, 4, 2, 3), v_shuffle32x4((uint128_t)*(uint32_u *)(v27 + 64), (uint128_t)*(uint32_u *)(v24 + 64), 0, 4, 2, 3));
        v32 = v_shuffle32x4(v31, v31, 1, 0, 6, 7);
        v33 = (uint128_t)as_u32(1.0f / f32_fma(v25, v29, -(v28 * v26)));
        v34 = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v29), 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v32, v_shuffle32x4(v30, v30, 1, 0, 6, 7)))));
        v35 = v_fcmp_ole32x4(0, v34);
        v36 = v_eq32x4(v35, v35);
        if ((~v_shuffle32x4(v35, v35, 0, 0, 5, 5) & v36 & u128(0x8000000000000000, 0x8000000000000000)) != 0 || !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))) {
            *(uint128_t *)&local_10c[4] = v5;
            v37 = *(float_u *)(local_138 + (v23 << 2) + 48);
            v38 = *(float_u *)(v24 + 48);
            v39 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v37), 0, 4, 2, 3);
            v40 = (uint128_t)as_u32(-1.0f / f32_fma(-v38, v28, v37 * v25));
            v41 = v_fmul32x4(v_fmuladd32x4(v31, v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v28), 0, 4, 2, 3), v_fneg32x4(v_fmul32x4(v32, v_shuffle32x4(v39, v39, 1, 0, 6, 7)))), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
            v42 = v_fcmp_ole32x4(0, v41);
            if ((~v_shuffle32x4(v42, v42, 0, 0, 5, 5) & v36 & u128(0x8000000000000000, 0x8000000000000000)) != 0 || !(1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))))) {
                return 0;
            }
            v23 = 0;
        }
        v43 = (uint32_t)v18;
        *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v6, v7);
        v16 = 1;
    }
    return v16;
}
