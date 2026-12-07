#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145371310.h"

void sub_145371310(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v103;
    void *v3, *v53, *v54, *v60, *v102, *v113;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57, v58, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v105, v106, v109, v110, v111;
    uint64_t v104, v107, v112;
    uint16_t v108;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(v2 > 3), 1)) {
        v3 = a4 - 2;
        v4 = *(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)v3 << 4));
        v5 = v_fsub32x4(*(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)(a4 - 4) << 4)), v4);
        v6 = v_fsub32x4(*(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)(a4 - 6) << 4)), v4);
        v7 = v_fsub32x4(*(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)(a4 - 8) << 4)), v4);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, v6)) & 7) == 0) {
            v6 = v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd));
            v5 = v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd));
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, v7)) & 7) == 0) {
            v5 = v_fadd32x4(v5, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v7 = v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd));
        } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v7)) & 7) == 0) {
            v6 = v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd));
            v7 = v_fadd32x4(v7, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd));
        }
        v8 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v9 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        v10 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
        v11 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v12 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
        v13 = (uint32_t)v5;
        v14 = (uint32_t)v7;
        v15 = v_fneg32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5));
        v16 = (uint32_t)v6;
        v17 = v_fmuladd32x4(v_fmuladd32x4(v15, v11, v_fmul32x4(v12, v9)), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v_fmuladd32x4(v15, v8, v_fmul32x4(v12, v10)), v_fmul32x4(v_fmuladd32x4(v10, v11, v_fneg32x4(v_fmul32x4(v8, v9))), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v18 = v_fadd32x4(v17, v17);
        if ((v_fcmp_ugt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            for (;;) {
                v19 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v20 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v21 = v_fmul32x4(v_fmuladd32x4(v20, v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v19))), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
                v7 = v_fadd32x4(v21, v7);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) == 0) {
                    v22 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                    v23 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                    v5 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmuladd32x4(v_fneg32x4(v23), v19, v_fmul32x4(v22, v20)), v5);
                    v6 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v23)), v6);
                }
                v24 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
                v25 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
                v26 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
                v27 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
                v28 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
                v29 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
                v30 = (uint32_t)v5;
                v31 = (uint32_t)v6;
                v32 = (uint32_t)v7;
                v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v24), v28, v_fmul32x4(v29, v26)), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v29), v27, v_fmul32x4(v24, v25)), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v28, v27, v_fneg32x4(v_fmul32x4(v26, v25)))))));
                v18 = v_fadd32x4(v33, v33);
                if ((v_fcmp_ugt32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
            }
        }
        v34 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v36 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v37 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v42 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v46 = rcpps(v18);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v46, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v_fmuladd32x4(v_fmuladd32x4(v38, v35, v_fneg32x4(v_fmul32x4(v39, v37))), v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), v_fmuladd32x4(v_fmuladd32x4(v39, v34, v_fneg32x4(v_fmul32x4(v38, v36))), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_fmuladd32x4(v37, v36, v_fneg32x4(v_fmul32x4(v34, v35)))))));
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmul32x4(v50, u128(0x3f8009d53f8009d5, 0x3f8009d53f8009d5)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51));
        *(uint128_t *)a1 = v_fadd32x4(v47, *(uint128_u *)(a3 + ((uint32_t)*(uint16_u *)v3 << 4)));
    } else {
        switch ((uint64_t)v2) {
        case 0:
            *(uint128_t *)a2 = 0;
            v52 = 0;
            *(uint128_t *)a1 = v52;
            break;
        case 1:
            *(uint128_t *)a2 = 0;
            *(uint128_t *)a1 = *(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)(a4 - 2) << 4));
            break;
        case 2:
            v53 = a4 - 2;
            v54 = a4 - 4;
            *(uint128_t *)a1 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)v53 << 4)), *(uint128_u *)(a3 + ((uint32_t)*(uint16_u *)v54 << 4))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v55 = v_fsub32x4(*(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)v53 << 4)), *(uint128_u *)(a3 + ((uint32_t)*(uint16_u *)v54 << 4)));
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmul32x4(v58, u128(0x3f0009d53f0009d5, 0x3f0009d53f0009d5)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
            break;
        case 3:
            v60 = a4 - 2;
            v61 = *(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)v60 << 4));
            v62 = v_fsub32x4(*(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)(a4 - 4) << 4)), v61);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
            v64 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
            v65 = v_fsub32x4(*(uint128_t *)(a3 + ((uint32_t)*(uint16_u *)(a4 - 6) << 4)), v61);
            v66 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
            v67 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v68 = v_fmuladd32x4(v_fneg32x4(v67), v64, v_fmul32x4(v66, v63));
            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v71, v71);
            v73 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3089705f3089705f, 0x3089705f3089705f)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v75) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v76 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v62 = v65;
                } else {
                    v78 = v75;
                }
                v79 = rsqrtps(v78);
                v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v62);
                v81 = v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v82 = (uint32_t)v81;
                v83 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v80, v80, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = rsqrtps(v86);
                v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v83);
                v88 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v72 = v_fadd32x4(v90, v90);
            }
            v91 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
            v92 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
            v93 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rcpps(v72);
            v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v95, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v95, v_fneg32x4(v95)), v_fmuladd32x4(v75, v_fmuladd32x4(v91, v66, v_fneg32x4(v_fmul32x4(v92, v67))), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v_fmuladd32x4(v92, v63, v_fneg32x4(v_fmul32x4(v91, v64))))));
            v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = rsqrtps(v99);
            *(uint128_t *)a2 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v99) & v_fmul32x4(v_fmul32x4(v99, u128(0x3f8009d53f8009d5, 0x3f8009d53f8009d5)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
            v101 = v_fadd32x4(v96, *(uint128_u *)(a3 + ((uint32_t)*(uint16_u *)v60 << 4)));
            *(uint128_t *)a1 = v101;
            break;
        default:
            __unreachable();
        }
        if (v1 == 0) {
            return;
        }
        v102 = a4 + 2;
        v103 = v2 + 1;
        v104 = 0;
        v105 = *(uint128_t *)a2;
        v106 = *(uint128_t *)a1;
        v107 = 0;
        do {
            v108 = *(uint16_u *)(a4 + (v104 << 1));
            v109 = v_fsub32x4(v106, *(uint128_u *)(a3 + ((uint32_t)v108 << 4)));
            v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fmul32x4(v105, v105), v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b6;
            if (v104 != 0) {
                v112 = v107;
                do {
                    v113 = a4 + v112;
                    *(uint16_u *)v113 = *(uint16_u *)(v113 - 2);
                    v112 = v112 - 2;
                } while (v112 != 0);
            }
            *(uint16_u *)a4 = v108;
            sub_145371310(a1, a2, a3, v102, (uint32_t)v104, v103);
            v105 = *(uint128_t *)a2;
            v106 = *(uint128_t *)a1;
        continue_b6:
            v104 = v104 + 1;
            v107 = v107 + 2;
        } while (v104 != v1);
    }
    return;
}
