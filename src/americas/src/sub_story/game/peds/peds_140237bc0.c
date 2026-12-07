#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"

void sub_140237bc0(void *a1, struct s_140237bc0_1 *a2, struct s_140237bc0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v79, v80, v81, v82, v85,
        v86, v87, v88;
    void *v12, *v14, *v37, *v39, *v77, *v78;
    v256_t v83, v84, v89, v90;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = *(uint128_t *)a1;
    if ((v_fcmp_une32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v2 = *(uint128_t *)((void *)a3 + 48);
            v3 = *(uint128_t *)((void *)a2 + 48);
            v4 = (uint32_t)v1;
            local_e8 = v_sub16x8(v2, v3);
            v5 = v_shuffle32x4(v_fsub32x4(v2, v3), local_e8, 0, 1, 2, 7);
            local_f8 = v3;
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v8 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3), local_f8, 0, 1, 2, 7);
            v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
            v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
            *(uint128_t *)(a4 + 48) = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8), 0, 1, 2, 7);
            v11 = *(uint128_t *)a2;
            v12 = (void *)a2 + 16;
            v13 = *(uint128_t *)v12;
            v14 = (void *)a2 + 32;
            v15 = *(uint128_t *)v14;
            v16 = a2->f0x28_32;
            v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
            v18 = v_shuffle32x4(v15, v_shuffle32x4(v11, v13, 0, 5, 2, 3), 4, 5, 2, 3);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
            v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
            v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = (uint32_t)v_fcmp_olt32x4(0, v20);
            v23 = rsqrtps(v21);
            v24 = v_shuffle32x4(v_shuffle32x4(v13, v15, 4, 5, 2, 3), v11, 2, 0, 5, 4);
            v25 = v_shuffle32x4(v_shuffle32x4(v11, v13, 4, 5, 2, 3), v15, 0, 5, 2, 3);
            v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
            v27 = v_fadd32x4(v24, v26);
            v28 = v_fsub32x4(v24, v26);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v30 = v_shuffle32x4(v27, v28, 4, 1, 2, 3);
            v31 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
            v32 = (uint32_t)v29;
            v33 = a2->f0x0_32;
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = a2->f0x14_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = (void *)a3 + 16;
            v38 = *(uint128_t *)v37;
            v39 = (void *)a3 + 32;
            v40 = *(uint128_t *)v39;
            v41 = *(uint128_t *)a3;
            v42 = v_shuffle32x4(v40, v_shuffle32x4(v41, v38, 0, 5, 2, 3), 4, 5, 2, 3);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
            v44 = v_fadd32x4(v43, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
            v45 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v44, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = (uint32_t)v_fcmp_olt32x4(0, v44);
            v47 = rsqrtps(v45);
            v48 = v_shuffle32x4(v_shuffle32x4(v38, v40, 4, 5, 2, 3), v41, 2, 0, 5, 4);
            v49 = v_shuffle32x4(v_shuffle32x4(v41, v38, 4, 5, 2, 3), v40, 0, 5, 2, 3);
            v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
            v51 = v_fadd32x4(v48, v50);
            v52 = v_fsub32x4(v48, v50);
            v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v54 = a3->f0x28_32;
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
            v57 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
            v58 = (uint32_t)v53;
            v59 = a3->f0x0_32;
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = a3->f0x14_32;
            v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
            local_c8 = v_select32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_shuffle32x4(v28, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v36, v17) & v_fcmp_olt32x4(v34, v17), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v28, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v34, v36), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v31, v31, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v21, 4, 1, 2, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0)))));
            v63 = v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v45, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v62, v55) & v_fcmp_olt32x4(v60, v55), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v45, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v62), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v57, v57, 1, 2), v45, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 2, 5, 4), v45, 4, 1, 2, 3)))));
            local_a8 = v63;
            local_b8 = v63;
            local_d8 = *(uint128_t *)a1;
            sub_141530fd0(local_98, &local_d8, &local_c8, &local_b8, &local_a8);
            v64 = *(uint128_t *)local_98;
            v65 = *(uint32_u *)&local_98[12];
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = v_fadd32x4(v64, v64);
            v68 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            v69 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
            v70 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v71 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v72 = v_fmuladd32x4(v69, v67, v_fmul32x4(v70, v66));
            v73 = v_fmuladd32x4(v_fneg32x4(v66), v71, v_fmul32x4(v68, v67));
            v74 = v_fmuladd32x4(v_fneg32x4(v71), v69, v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v75 = v_shuffle32x4(v74, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3);
            v76 = v_shuffle32x4(v72, v_shuffle32x4(v73, v74, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)a4 = v_shuffle32x4(v73, v_shuffle32x4(v74, v72, 0, 5, 2, 3), 4, 5, 2, 3);
            v77 = a4 + 16;
            *(uint128_t *)v77 = v_shuffle32x4(v76, *(uint128_u *)v77, 0, 1, 2, 7);
            v78 = a4 + 32;
            *(uint128_t *)v78 = v_shuffle32x4(v75, *(uint128_u *)v78, 0, 1, 2, 7);
            v79 = *(uint128_t *)v37;
            v80 = *(uint128_t *)v12;
            v81 = v_fadd32x4(v_shuffle32x4(v80, v_shuffle32x4(v80, *(uint128_u *)v14, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v82 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v79, v_shuffle32x4(v79, *(uint128_u *)v39, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81), *(uint128_u *)a1, v81), u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)v77 = v_shuffle32x4(v76, v82, 0, 1, 2, 4);
            *(uint128_t *)v78 = v_shuffle32x4(v75, v82, 0, 1, 2, 6);
            return;
        }
        v83 = *(v256_u *)a2;
        v84 = *(v256_u *)((void *)a2 + 32);
        v85 = trunc128_256(v84);
        v86 = extract128_256(v84, 128);
        v87 = trunc128_256(v83);
        v88 = extract128_256(v83, 128);
    } else {
        v89 = *(v256_u *)a3;
        v90 = *(v256_u *)((void *)a3 + 32);
        v85 = trunc128_256(v90);
        v86 = extract128_256(v90, 128);
        v87 = trunc128_256(v89);
        v88 = extract128_256(v89, 128);
    }
    *(v256_u *)(a4 + 32) = concat256_128(v86, v85);
    *(v256_u *)a4 = concat256_128(v88, v87);
    return;
}
