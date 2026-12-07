#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414e9e90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"

void sub_1414e9e90(struct s_1414e9e90_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v19, v27;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49;
    struct s_1414e9e90_33 *v11;
    struct s_1414e9e90_35 *v12;
    uint16_t v17, v18;
    uint8_t local_c0[6];

    sub_1406b7ae0(a1, local_c0);
    v1 = *(uint32_u *)local_c0;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = a1->f0x140_32;
        v9 = a1->f0x144_32;
        v10 = a1->f0x148_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3))));
        return;
    }
    v11 = *(ptr_u *)v2;
    if (v11 == NULL) {
        v3 = 0;
        v4 = 0x3f800000;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = a1->f0x140_32;
        v9 = a1->f0x144_32;
        v10 = a1->f0x148_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3))));
        return;
    }
    v12 = *(ptr_u *)(v11->f0x8_64 + 32);
    if (v12 == NULL) {
        v13 = 0x3f800000;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
        v16 = 0;
    } else if (v12->f0x10_8 != 6) {
        v13 = 0x3f800000;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
        v16 = 0;
    } else {
        v17 = *(uint16_u *)&local_c0[4];
        if (v17 == 0xfffe) {
            v13 = 0x3f800000;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
            v16 = 0;
        } else {
            v18 = (uint16_t)sub_1403dc2f0(v11, v17);
            if (v18 == 0xffff) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = 0;
            } else if (v18 >= v12->f0x9a_16) {
                v13 = 0x3f800000;
                v14 = 0x3f80000000000000;
                v15 = u128(0x3f800000, 0x0);
                v16 = 0;
            } else {
                v19 = v12->f0x78_64 + ((uint32_t)v18 << 6);
                v13 = *(uint128_t *)v19;
                v14 = *(uint128_t *)(v19 + 16);
                v15 = *(uint128_t *)(v19 + 32);
                v16 = *(uint128_t *)(v19 + 48);
            }
        }
    }
    v20 = *(uint128_t *)((void *)v11 + 128);
    v21 = *(uint128_t *)((void *)v11 + 80);
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v25 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24);
    v26 = v_fround_rtz32x4(v_fmul32x4(v23, v25));
    v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    v28 = ((uint128_t)v27 << 64) | v27;
    v29 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v28, 0, 1, 2, 4);
    v30 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 96), 4, 5, 6, 3);
    v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
    v36 = rcpps(v35);
    v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
    v38 = v_fmul32x4(v13, v37);
    v39 = v_fmul32x4(v14, v37);
    v40 = v_fmul32x4(v37, v15);
    v41 = (uint32_t)v38;
    v42 = (uint32_t)v39;
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v16;
    v45 = v_shuffle32x4(0, *(uint128_u *)((void *)v11 + 112), 4, 5, 6, 3);
    v46 = v_fmuladd32x4(v45, v_shuffle32x4(v16, v16, 2, 2, 2, 2), v_fmuladd32x4(v34, v_shuffle32x4(v16, v16, 1, 1, 1, 1), v_fmuladd32x4(v21, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v29)));
    v47 = v_shuffle32x4(v46, v28, 0, 1, 2, 4);
    v48 = v_fround_rtz32x4(v_fmul32x4(v47, v25));
    v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
    v3 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    v4 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v21)));
    v5 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v21))), 0, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = a1->f0x140_32;
    v9 = a1->f0x144_32;
    v10 = a1->f0x148_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v3))));
    return;
}
