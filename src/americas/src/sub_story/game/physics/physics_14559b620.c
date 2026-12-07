#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559b620.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_14559b620(struct s_14559b620_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    uint64_t v7, v12, v13, v25, v33;
    struct s_14559b620_33 *v18;
    struct s_14559b620_35 *v19;
    uint16_t v24;

    if (__builtin_expect(!!(a1->f0x88_64 == 0), 0)) {
        v1 = (void *)a1->f0x80_64;
        v2 = *(uint128_t *)(v1 + 128);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5)));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        v8 = *(uint128_t *)(v1 + 80);
        v9 = v_shuffle32x4(0, *(uint128_u *)(v1 + 96), 4, 5, 6, 3);
        v10 = v_shuffle32x4(0, *(uint128_u *)(v1 + 112), 4, 5, 6, 3);
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    } else {
        v12 = a1->f0xb0_64;
        v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
        if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
            v14 = u128(0x3f800000, 0x0);
            v15 = 0x3f80000000000000;
            v16 = 0x3f800000;
            v17 = 0;
        } else {
            v18 = *(ptr_u *)v13;
            if (v18 == NULL) {
                v14 = u128(0x3f800000, 0x0);
                v15 = 0x3f80000000000000;
                v16 = 0x3f800000;
                v17 = 0;
            } else {
                v19 = *(ptr_u *)(v18->f0x8_64 + 32);
                if (v19 == NULL) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else if ((uint16_t)(v12 >> 32) == 0xfffe) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else if (v19->f0x10_8 != 6) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else {
                    v24 = (uint16_t)sub_1403dc2f0(v18, (uint16_t)(uint32_t)(v12 >> 32));
                    if (__builtin_expect(!!(v24 == 0xffff), 0)) {
                        v20 = 0x3f800000;
                        v21 = 0x3f80000000000000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0;
                    } else if (v24 >= v19->f0x9a_16) {
                        v20 = 0x3f800000;
                        v21 = 0x3f80000000000000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0;
                    } else {
                        v25 = v19->f0x78_64 + ((uint32_t)v24 << 6);
                        v20 = *(uint128_t *)v25;
                        v21 = *(uint128_t *)(v25 + 16);
                        v22 = *(uint128_t *)(v25 + 32);
                        v23 = *(uint128_t *)(v25 + 48);
                    }
                }
                v26 = *(uint128_t *)((void *)v18 + 128);
                v27 = *(uint128_t *)((void *)v18 + 80);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
                v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
                v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
                v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                v34 = ((uint128_t)v33 << 64) | v33;
                v35 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
                v36 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 96), 4, 5, 6, 3);
                v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
                v42 = rcpps(v41);
                v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
                v44 = v_fmul32x4(v20, v43);
                v45 = v_fmul32x4(v21, v43);
                v46 = v_fmul32x4(v22, v43);
                v47 = (uint32_t)v44;
                v48 = (uint32_t)v45;
                v49 = (uint32_t)v46;
                v50 = (uint32_t)v23;
                v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 112), 4, 5, 6, 3);
                v52 = v_fmuladd32x4(v51, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v35)));
                v53 = v_shuffle32x4(v52, v34, 0, 1, 2, 4);
                v54 = v_fround_rtz32x4(v_fmul32x4(v53, v31));
                v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
                v14 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                v16 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
                v17 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            }
        }
        v56 = *(uint128_t *)a1;
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59);
        v62 = rcpps(v61);
        v63 = v_select32x4(v_fcmp_oeq32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62));
        v64 = v_fmul32x4(v63, *(uint128_u *)((void *)a1 + 16));
        v65 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v14, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)((void *)a1 + 48));
        v66 = v_fmul32x4(v63, v56);
        v67 = v_fmul32x4(v63, *(uint128_u *)((void *)a1 + 32));
        v68 = (uint32_t)v66;
        v69 = (uint32_t)v65;
        v70 = (uint32_t)v64;
        v71 = (uint32_t)v67;
        v72 = v_fmuladd32x4(v14, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v17)));
        v73 = v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v74 = v_shuffle32x4(v72, v17, 0, 1, 2, 7);
        v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v76 = v_fround_rtz32x4(v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75)));
        v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
        v8 = v_fmuladd32x4(v14, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v16)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v16))), v73, 0, 1, 2, 4);
        v10 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v16))), v73, 0, 1, 2, 6);
        v11 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v17), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v8;
    *(uint128_t *)(a2 + 16) = v9;
    *(uint128_t *)(a2 + 32) = v10;
    *(uint128_t *)(a2 + 48) = v11;
    return;
}
