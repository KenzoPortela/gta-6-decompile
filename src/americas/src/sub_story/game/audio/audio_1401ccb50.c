#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401ccb50.h"

void sub_1401ccb50(void *a1, void *a2, struct s_1401ccb50_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43;

    if (__builtin_expect(!!(a3->f0x714_8 != 1), 0)) {
        v1 = *(uint128_t *)((void *)a3 + 1360);
        v2 = *(uint128_t *)((void *)a3 + 240);
        v3 = *(uint128_t *)((void *)a3 + 208);
        v4 = *(uint128_t *)((void *)a3 + 224);
        v5 = v_fsub32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
        v6 = a3->f0x6d0_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (uint128_t)as_u32((a3->f0x554_f32 - as_f32((uint32_t)v1)) * 0.5f);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = *(uint128_t *)((void *)a3 + 192);
        v11 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) * 0.5f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_fmuladd32x4(v9, v10, v2);
        v14 = v_fmuladd32x4(v_fneg32x4(v9), v10, v2);
        v15 = v_fneg32x4(v12);
        v16 = v_fmuladd32x4(v15, v3, v13);
        v17 = v_fmuladd32x4(v12, v3, v13);
        v18 = v_fmuladd32x4(v15, v3, v14);
        v19 = v_fmuladd32x4(v12, v3, v14);
        v20 = a3->f0x6d4_32;
        v21 = v_fneg32x4(v7);
        v22 = v_fmuladd32x4(v21, v4, v16);
        v23 = v_fmuladd32x4(v21, v4, v18);
        v24 = v_fmuladd32x4(v21, v4, v19);
        v25 = v_fmuladd32x4(v_fneg32x4(v4), v7, v17);
        v26 = v_fneg32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0));
        v27 = v_fmuladd32x4(v26, v4, v18);
        v28 = v_fmuladd32x4(v26, v4, v16);
        v29 = v_fmuladd32x4(v26, v4, v19);
        v30 = v_fmuladd32x4(v26, v4, v17);
        v31 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v23, v22), v_fmin_x86_32x4(v24, v25)), v_fmin_x86_32x4(v_fmin_x86_32x4(v27, v28), v_fmin_x86_32x4(v29, v30)));
        v32 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v23, v22), v_fmax_x86_32x4(v24, v25)), v_fmax_x86_32x4(v_fmax_x86_32x4(v27, v28), v_fmax_x86_32x4(v29, v30)));
    } else {
        v33 = a3->f0x6f0_32;
        v34 = a3->f0x6f4_32;
        v35 = *(uint128_t *)((void *)a3 + 224);
        v36 = a3->f0x6d0_32;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = a3->f0x6d4_32;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = *(uint128_t *)((void *)a3 + 240);
        v41 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 208) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(*(uint128_u *)((void *)a3 + 192) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v33, v33, 0, 0, 0, 0)));
        v42 = v_fadd32x4(v41, v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_fsub32x4(v41, v35);
        v31 = v_fadd32x4(v_fmin_x86_32x4(v_fmul32x4(v37, v42), v_fmul32x4(v39, v42)), v40);
        v32 = v_fadd32x4(v_fmax_x86_32x4(v_fmul32x4(v43, v37), v_fmul32x4(v43, v39)), v40);
    }
    *(uint128_t *)a1 = v31;
    *(uint128_t *)a2 = v32;
    return;
}
