#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ece20.h"

void sub_1402ece20(struct s_1402ece20_0 *a1, float a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    void *v8;
    uint32_t v42;

    if (__builtin_expect(!!(a1->f0xeac_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint128_t *)(v1 + 112);
    v3 = *(uint128_t *)(v1 + 64);
    v4 = *(uint128_t *)(v1 + 80);
    v5 = *(uint128_t *)(v1 + 96);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2);
    v8 = (void *)a1 + 3744;
    v9 = *(uint128_t *)v8;
    v10 = v_fsub32x4(v9, v7);
    v11 = v_fmul32x4(v10, v10);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = a1->f0xeac_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rcpps(v17);
    a1->f0xeec_f32 = as_f32((uint32_t)v15) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v18), as_f32((uint32_t)v18));
    a1->f0xef0_f32 = a2;
    a1->f0xef4_32 = v15;
    a1->f0x10a8_f32 = a2;
    if (a2 != 0.0f) {
        v19 = (uint128_t)as_u32(a2);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        *(uint128_t *)((void *)a1 + 3728) = v7;
        v21 = rcpps(v20);
        v22 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
        v24 = v_fmul32x4(v15, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
        v25 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 6), v_shuffle32x4(v25, v25, 1, 2, 4, 5));
        v27 = v_fadd32x4(v26, v_shuffle32x4(v25, v25, 0, 1, 6, 4));
        v28 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v25, v26), v27, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
        v31 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        v32 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v33 = (uint32_t)v3;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fadd32x4(v23, v32);
        v36 = v_fsub32x4(v32, v23);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v38 = v_shuffle32x4(v35, v36, 4, 1, 2, 3);
        v39 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v_fcmp_olt32x4(0, v27);
        *(uint128_t *)((void *)a1 + 3776) = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v_shuffle32x4(v36, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v34, v31) & v_fcmp_olt32x4(v30, v31), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v35, v36, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v30), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v39, v39, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 2, 5, 4), v28, 4, 1, 2, 3), v_shuffle32x4(v40, v40, 0, 0, 0, 0)))));
        *(uint128_t *)v8 = v_shuffle32x4(v9, v24, 0, 1, 2, 7);
        v42 = v24;
    } else {
        a1->f0xeac_32 = 0;
        v42 = 0;
    }
    a1->f0xee8_32 = v42;
    return;
}
