#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535e3b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"

void sub_14535e3b0(struct s_14535e3b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)((void *)a1 + 16);
    v3 = *(uint128_t *)((void *)a1 + 32);
    v4 = a1->f0x28_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v19 = (uint32_t)v16;
    v20 = a1->f0x0_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = a1->f0x14_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v8);
    v25 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v5) & v_fcmp_olt32x4(v23, v5), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    v26 = *(uint128_t *)a2;
    v27 = (uint32_t)v25;
    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v28, v26, 0, 5, 2, 7);
    v30 = v_shuffle32x4(v28, v26, 4, 1, 2, 7);
    v31 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle64x2(v26, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v26))));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    *(uint128_t *)a2 = v_fmul32x4(v31, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35));
    return;
}
