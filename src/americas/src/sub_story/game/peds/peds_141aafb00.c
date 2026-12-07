#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141aafb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_141aafb00(struct s_141aafb00_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24,
        v25, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint64_t v5, v7, v28, v36;
    struct s_141aafb00_33 *v20;
    struct s_141aafb00_35 *v21;
    uint16_t v26, v27;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = *(uint128_t *)&a1->f0x10_32;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    } else {
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v1 >> 16)) {
            v8 = 0x3f800000;
            v9 = 0;
            v10 = 0x3f80000000000000;
            v11 = u128(0x3f800000, 0x0);
            v12 = a1->f0x10_32;
            v13 = a1->f0x14_32;
            v14 = a1->f0x18_32;
            v15 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9)));
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_shuffle32x4(v15, v9, 0, 1, 2, 7);
            v18 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
            v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            v6 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9), 0, 1, 2, 7);
            *(uint128_t *)a2 = v6;
            return;
        }
        v20 = *(ptr_u *)v7;
        if (v20 == NULL) {
            v8 = 0x3f800000;
            v9 = 0;
            v10 = 0x3f80000000000000;
            v11 = u128(0x3f800000, 0x0);
            v12 = a1->f0x10_32;
            v13 = a1->f0x14_32;
            v14 = a1->f0x18_32;
            v15 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9)));
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_shuffle32x4(v15, v9, 0, 1, 2, 7);
            v18 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
            v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            v6 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9), 0, 1, 2, 7);
            *(uint128_t *)a2 = v6;
            return;
        }
        v21 = *(ptr_u *)(v20->f0x8_64 + 32);
        if (v21 == NULL) {
            v22 = 0x3f800000;
            v23 = 0x3f80000000000000;
            v24 = u128(0x3f800000, 0x0);
            v25 = 0;
        } else if (v21->f0x10_8 != 6) {
            v22 = 0x3f800000;
            v23 = 0x3f80000000000000;
            v24 = u128(0x3f800000, 0x0);
            v25 = 0;
        } else {
            v26 = a1->f0x4_16;
            if (v26 == 0xfffe) {
                v22 = 0x3f800000;
                v23 = 0x3f80000000000000;
                v24 = u128(0x3f800000, 0x0);
                v25 = 0;
            } else {
                v27 = (uint16_t)sub_1403dc2f0(v20, v26);
                if (v27 == 0xffff) {
                    v22 = 0x3f800000;
                    v23 = 0x3f80000000000000;
                    v24 = u128(0x3f800000, 0x0);
                    v25 = 0;
                } else if (v27 >= v21->f0x9a_16) {
                    v22 = 0x3f800000;
                    v23 = 0x3f80000000000000;
                    v24 = u128(0x3f800000, 0x0);
                    v25 = 0;
                } else {
                    v28 = v21->f0x78_64 + ((uint32_t)v27 << 6);
                    v22 = *(uint128_t *)v28;
                    v23 = *(uint128_t *)(v28 + 16);
                    v24 = *(uint128_t *)(v28 + 32);
                    v25 = *(uint128_t *)(v28 + 48);
                }
            }
        }
        v29 = *(uint128_t *)((void *)v20 + 128);
        v30 = *(uint128_t *)((void *)v20 + 80);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v32 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v29);
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
        v35 = v_fround_rtz32x4(v_fmul32x4(v32, v34));
        v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
        v37 = ((uint128_t)v36 << 64) | v36;
        v38 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v37, 0, 1, 2, 4);
        v39 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rsqrtps(v41);
        v43 = v_shuffle32x4(0, *(uint128_u *)((void *)v20 + 96), 4, 5, 6, 3);
        v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
        v45 = rcpps(v44);
        v46 = v_select32x4(v_fcmp_oeq32x4(v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
        v47 = v_fmul32x4(v22, v46);
        v48 = v_fmul32x4(v23, v46);
        v49 = v_fmul32x4(v46, v24);
        v50 = (uint32_t)v47;
        v51 = (uint32_t)v48;
        v52 = (uint32_t)v49;
        v53 = (uint32_t)v25;
        v54 = v_shuffle32x4(0, *(uint128_u *)((void *)v20 + 112), 4, 5, 6, 3);
        v55 = v_fmuladd32x4(v54, v_shuffle32x4(v25, v25, 2, 2, 2, 2), v_fmuladd32x4(v43, v_shuffle32x4(v25, v25, 1, 1, 1, 1), v_fmuladd32x4(v30, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v38)));
        v56 = v_shuffle32x4(v55, v37, 0, 1, 2, 4);
        v57 = v_fround_rtz32x4(v_fmul32x4(v56, v34));
        v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
        v8 = v_fmuladd32x4(v54, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v30)));
        v9 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v38), 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmuladd32x4(v54, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
        v12 = a1->f0x10_32;
        v13 = a1->f0x14_32;
        v14 = a1->f0x18_32;
        v15 = v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9)));
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_shuffle32x4(v15, v9, 0, 1, 2, 7);
        v18 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16)));
        v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        v6 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v6;
    return;
}
