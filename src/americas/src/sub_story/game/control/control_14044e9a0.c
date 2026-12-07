#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_14044e9a0(void *a1, struct s_14044e9a0_1 *a2, uint128_t a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47;
    uint32_t v48;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a2->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        local_a8 = *(uint128_t *)a1;
        sub_144dc3790(&local_a8, &local_88);
        v3 = *(uint128_t *)(v1 + 48);
        v4 = *(uint128_t *)(v1 + 64);
        local_b8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v5 = *(uint128_t *)&a2->f0x40_32;
        v6 = *(uint128_t *)((void *)a2 + 80);
        v7 = *(uint128_t *)((void *)a2 + 96);
        v8 = v_fadd32x4(v4, v3);
        v9 = v_shuffle64x2(v8, v8, 1, 2);
        v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * 0.5f), 0, 32);
        v11 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
        v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
        v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
        v17 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
        v19 = v_fadd32x4(v16, v18);
        v20 = v_fsub32x4(v16, v18);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = a2->f0x68_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
        v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        v26 = (uint32_t)v21;
        v27 = a2->f0x40_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = a2->f0x54_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
        v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v23) & v_fcmp_olt32x4(v28, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
        v33 = v_fadd32x4(v32, v32);
        v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
        v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
        v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v39 = v_fmuladd32x4(v36, v33, v_fmul32x4(v37, v34));
        v40 = v_fmuladd32x4(v_fneg32x4(v34), v38, v_fmul32x4(v35, v33));
        v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v42 = v_fsub32x4(local_88, v_fadd32x4(v_shuffle32x4(v10, v10, -1, -1, 4, -1), local_98));
        v43 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3), v42), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v42), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3), v42), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
        v48 = movemask32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v4, v3), pshufb(a3, u128(0x302010080808080, 0x302010003020100)))));
        v2 = (void *)(((uint64_t)v48 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v48 & 7) == 0));
    }
    return v2;
}
