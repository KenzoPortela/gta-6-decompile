#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416dd0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

void sub_1416dd0c0(struct s_1416dd0c0_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v26, v27, v28, v29,
        v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77;
    void *v4, *v7;
    uint64_t v11, v12, v25, v33;
    struct s_1416dd0c0_33 *v17;
    struct s_1416dd0c0_35 *v18;
    uint16_t v23, v24;

    v1 = a1->f0x50_32;
    if (v1 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = *(uint128_t *)((void *)a1 + 16);
        v4 = a2 + 16;
        v5 = v_shuffle32x4(v3, *(uint128_u *)v4, 0, 1, 2, 7);
        *(uint128_t *)v4 = v3;
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = a2 + 32;
        v8 = v_shuffle32x4(v6, *(uint128_u *)v7, 0, 1, 2, 7);
        *(uint128_t *)v7 = v6;
        v9 = *(uint128_t *)((void *)a1 + 48);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v9));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        *(uint128_t *)v4 = v5;
        *(uint128_t *)v7 = v8;
    } else {
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v1 >> 16)) {
            v13 = u128(0x3f800000, 0x0);
            v14 = 0x3f80000000000000;
            v15 = 0x3f800000;
            v16 = 0;
        } else {
            v17 = *(ptr_u *)v12;
            if (v17 == NULL) {
                v13 = u128(0x3f800000, 0x0);
                v14 = 0x3f80000000000000;
                v15 = 0x3f800000;
                v16 = 0;
            } else {
                v18 = *(ptr_u *)(v17->f0x8_64 + 32);
                if (v18 == NULL) {
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                    v22 = 0;
                } else if (v18->f0x10_8 != 6) {
                    v19 = 0x3f800000;
                    v20 = 0x3f80000000000000;
                    v21 = u128(0x3f800000, 0x0);
                    v22 = 0;
                } else {
                    v23 = a1->f0x54_16;
                    if (v23 == 0xfffe) {
                        v19 = 0x3f800000;
                        v20 = 0x3f80000000000000;
                        v21 = u128(0x3f800000, 0x0);
                        v22 = 0;
                    } else {
                        v24 = (uint16_t)sub_1403dc2f0(v17, v23);
                        if (v24 == 0xffff) {
                            v19 = 0x3f800000;
                            v20 = 0x3f80000000000000;
                            v21 = u128(0x3f800000, 0x0);
                            v22 = 0;
                        } else if (v24 >= v18->f0x9a_16) {
                            v19 = 0x3f800000;
                            v20 = 0x3f80000000000000;
                            v21 = u128(0x3f800000, 0x0);
                            v22 = 0;
                        } else {
                            v25 = v18->f0x78_64 + ((uint32_t)v24 << 6);
                            v19 = *(uint128_t *)v25;
                            v20 = *(uint128_t *)(v25 + 16);
                            v21 = *(uint128_t *)(v25 + 32);
                            v22 = *(uint128_t *)(v25 + 48);
                        }
                    }
                }
                v26 = *(uint128_t *)((void *)v17 + 128);
                v27 = *(uint128_t *)((void *)v17 + 80);
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
                v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
                v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
                v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                v34 = ((uint128_t)v33 << 64) | v33;
                v35 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
                v36 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = v_shuffle32x4(0, *(uint128_u *)((void *)v17 + 96), 4, 5, 6, 3);
                v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
                v42 = rcpps(v41);
                v43 = v_select32x4(v_fcmp_oeq32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42));
                v44 = v_fmul32x4(v19, v43);
                v45 = v_fmul32x4(v20, v43);
                v46 = v_fmul32x4(v21, v43);
                v47 = (uint32_t)v44;
                v48 = (uint32_t)v45;
                v49 = (uint32_t)v46;
                v50 = (uint32_t)v22;
                v51 = v_shuffle32x4(0, *(uint128_u *)((void *)v17 + 112), 4, 5, 6, 3);
                v52 = v_fmuladd32x4(v51, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v27, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v35)));
                v53 = v_shuffle32x4(v52, v34, 0, 1, 2, 4);
                v54 = v_fround_rtz32x4(v_fmul32x4(v53, v31));
                v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
                v13 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                v14 = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
                v15 = v_fmuladd32x4(v51, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27)));
                v16 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v35), 0, 1, 2, 7);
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
        v65 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v14, v_shuffle32x4(v13, v14, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)((void *)a1 + 48));
        v66 = v_fmul32x4(v63, v56);
        v67 = v_fmul32x4(v63, *(uint128_u *)((void *)a1 + 32));
        v68 = (uint32_t)v66;
        v69 = (uint32_t)v65;
        v70 = (uint32_t)v64;
        *(uint128_t *)a2 = v_fmuladd32x4(v13, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v15)));
        v71 = (uint32_t)v67;
        v72 = v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v73 = v_fmuladd32x4(v13, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v16)));
        *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v15))), v72, 0, 1, 2, 4);
        v74 = v_shuffle32x4(v73, v16, 0, 1, 2, 7);
        *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v14, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v15))), v72, 0, 1, 2, 6);
        v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v76 = v_fround_rtz32x4(v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75)));
        v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
        *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    }
    return;
}
