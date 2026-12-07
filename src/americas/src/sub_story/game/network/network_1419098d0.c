#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419098d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_1419098d0(struct s_1419098d0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v23, v31;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v24, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53;
    struct s_1419098d0_33 *v15;
    struct s_1419098d0_35 *v16;
    uint16_t v21, v22;

    v1 = a1->f0x30_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0x3f800000;
        v4 = 0;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
        v7 = a1->f0x0_32;
        v8 = a1->f0x4_32;
        v9 = a1->f0x8_32;
        v10 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4)));
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_shuffle32x4(v10, v4, 0, 1, 2, 7);
        v13 = v_fround_rtz32x4(v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
        v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        return;
    }
    v15 = *(ptr_u *)v2;
    if (v15 == NULL) {
        v3 = 0x3f800000;
        v4 = 0;
        v5 = 0x3f80000000000000;
        v6 = u128(0x3f800000, 0x0);
        v7 = a1->f0x0_32;
        v8 = a1->f0x4_32;
        v9 = a1->f0x8_32;
        v10 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4)));
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_shuffle32x4(v10, v4, 0, 1, 2, 7);
        v13 = v_fround_rtz32x4(v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
        v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        return;
    }
    v16 = *(ptr_u *)(v15->f0x8_64 + 32);
    if (v16 == NULL) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else if (v16->f0x10_8 != 6) {
        v17 = 0x3f800000;
        v18 = 0x3f80000000000000;
        v19 = u128(0x3f800000, 0x0);
        v20 = 0;
    } else {
        v21 = a1->f0x34_16;
        if (v21 == 0xfffe) {
            v17 = 0x3f800000;
            v18 = 0x3f80000000000000;
            v19 = u128(0x3f800000, 0x0);
            v20 = 0;
        } else {
            v22 = (uint16_t)sub_1403dc2f0(v15, v21);
            if (v22 == 0xffff) {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            } else if (v22 >= v16->f0x9a_16) {
                v17 = 0x3f800000;
                v18 = 0x3f80000000000000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0;
            } else {
                v23 = v16->f0x78_64 + ((uint32_t)v22 << 6);
                v17 = *(uint128_t *)v23;
                v18 = *(uint128_t *)(v23 + 16);
                v19 = *(uint128_t *)(v23 + 32);
                v20 = *(uint128_t *)(v23 + 48);
            }
        }
    }
    v24 = *(uint128_t *)((void *)v15 + 128);
    v25 = *(uint128_t *)((void *)v15 + 80);
    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v24);
    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
    v30 = v_fround_rtz32x4(v_fmul32x4(v27, v29));
    v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = ((uint128_t)v31 << 64) | v31;
    v33 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v27), 4, 5, 2, 3), v32, 0, 1, 2, 4);
    v34 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(0, *(uint128_u *)((void *)v15 + 96), 4, 5, 6, 3);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
    v40 = rcpps(v39);
    v41 = v_select32x4(v_fcmp_oeq32x4(v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
    v42 = v_fmul32x4(v17, v41);
    v43 = v_fmul32x4(v18, v41);
    v44 = v_fmul32x4(v41, v19);
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v43;
    v47 = (uint32_t)v44;
    v48 = (uint32_t)v20;
    v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v15 + 112), 4, 5, 6, 3);
    v50 = v_fmuladd32x4(v49, v_shuffle32x4(v20, v20, 2, 2, 2, 2), v_fmuladd32x4(v38, v_shuffle32x4(v20, v20, 1, 1, 1, 1), v_fmuladd32x4(v25, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
    v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 4);
    v52 = v_fround_rtz32x4(v_fmul32x4(v51, v29));
    v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
    v3 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25)));
    v4 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v25))), 0, 0, 1, 2, 7);
    v7 = a1->f0x0_32;
    v8 = a1->f0x4_32;
    v9 = a1->f0x8_32;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4)));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_shuffle32x4(v10, v4, 0, 1, 2, 7);
    v13 = v_fround_rtz32x4(v_fmul32x4(v12, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11)));
    v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    return;
}
