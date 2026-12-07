#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd1580.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

void sub_140fd1580(struct s_140fd1580_0 *a1, void *a2, struct s_140fd1580_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v41, v42,
        v43, v44;
    uint64_t v9, v40;
    float v37;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x2e0_32;
    if (__builtin_expect(!!(((v1 != 0) & (a3->f0x20_32 == 0)) != 1), 0)) {
        if (v1 == 0) {
            v2 = *(uint128_t *)((void *)a3 + 112);
            *(uint128_t *)a2 = v2;
            return;
        }
        v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 752), *(uint128_u *)((void *)a3 + 48));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v6) > 0.0025000002f)) {
            v2 = *(uint128_t *)((void *)a3 + 112);
            *(uint128_t *)a2 = v2;
            return;
        }
        v7 = rsqrtps(v6);
        v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), *(uint128_t *)((void *)a1 + 4640));
        v9 = (uint64_t)a3 + 112;
        v10 = *(uint128_t *)v9;
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fneg32x4(v12);
        v14 = v_fmuladd32x4(v13, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
        v15 = v_fneg32x4(v11);
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v12));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v10);
        local_78 = v21;
        v22 = *(uint128_t *)((void *)a1 + 4624);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = *(uint128_t *)((void *)a1 + 816);
        v26 = v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v11));
        v27 = v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v12));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v25);
        local_88 = v32;
        v33 = v_shuffle32x4(v_fmul32x4(v22, v32), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v25, v10), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) + -0.01f;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))), 1)) {
            v41 = v_shuffle32x4(v_fmul32x4(v32, v25), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > v37)) {
                v2 = *(uint128_t *)v9;
                *(uint128_t *)a2 = v2;
                return;
            }
            v40 = (uint64_t)&local_88;
        } else {
            v38 = v_shuffle32x4(v_fmul32x4(v21, v25), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > v37)) {
                v2 = *(uint128_t *)v9;
                *(uint128_t *)a2 = v2;
                return;
            }
            v32 = v21;
            v40 = (uint64_t)&local_78;
        }
        v43 = v_shuffle32x4(v_fmul32x4(v32, v10), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v37 ? v40 : v9;
        v2 = *(uint128_t *)v9;
        *(uint128_t *)a2 = v2;
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 816);
    *(uint128_t *)a2 = v2;
    return;
}
