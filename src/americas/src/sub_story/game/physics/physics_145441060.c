#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145441060.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"

void sub_145441060(struct s_145441060_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v20;
    float v3, v33, v34, v35;
    struct s_145441060_32 *v4;
    uint128_t v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    uint64_t v6, v9;
    int32_t v8;
    uint32_t v36;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = as_f32(a7);
    *(uint32_u *)a3 = 0;
    v4 = (struct s_145441060_32 *)a1->f0x190_64;
    if (v4->f0x800_32 == 0) {
        return;
    }
    v5 = (uint128_t)as_u32(v3 * v3);
    v6 = 0;
    v7 = *(uint128_t *)v2;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint128_t *)((void *)v4 + v6);
        v11 = v_fsub32x4(v10, v7);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v14 = v_shuffle32x4(v11, 0, 0, 1, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(rsqrtps(v17), v14);
            v19 = v_shuffle32x4(0, *(uint128_u *)v1, 4, 5, 2, 7);
            v20 = a2 + ((int64_t)v8 << 6);
            *(uint128_t *)(v20 + 32) = v18;
            v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23) & v_fmul32x4(rsqrtps(v23), v19), v18), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            *(uint128_t *)v20 = v_fmuladd32x4(u128(0x3f80000000000000, 0x3f800000), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), u128(0xbf80000080000000, 0xbf80000080000000)));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            *(uint128_t *)(v20 + 16) = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000))), v29, v_fneg32x4(v29)), v18);
            v30 = v_fsub32x4(v10, *(uint128_u *)v2);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32(rsqrtss(as_u32(v33)));
            v35 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33));
            *(float_u *)(v20 + 52) = v35;
            *(uint32_u *)(v20 + 48) = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            *(float_u *)a4 = v35 + *(float_u *)a4;
            v36 = *(uint32_u *)a3 + 1;
            *(uint32_u *)a3 = v36;
            v4 = (struct s_145441060_32 *)a1->f0x190_64;
            v8 = v36;
            v7 = *(uint128_t *)v2;
        }
        if (v9 >= v4->f0x800_32) break;
        v6 = v6 + 32;
        v9 = v9 + 1;
    } while (v8 < 128);
    return;
}
