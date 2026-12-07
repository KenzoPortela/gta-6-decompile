#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e950.h"

void sub_14149e950(void *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    local_18 = v1;
    sub_14149e980(a1, &local_18, &local_28);
    return;
}

void sub_14149e980(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120;
    void *v2, *v4, *v86;
    uint64_t v93;

    v1 = *(uint128_t *)a3;
    v2 = a1 + 48;
    v3 = *(uint128_t *)v2;
    v4 = a1 + 32;
    v5 = *(uint128_t *)v4;
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v8 = *(uint128_t *)a2;
    v9 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v3), u128(0x3f800000, 0x0));
    v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v16 = v_fmuladd32x4(v_fneg32x4(v15), v7, v_fmul32x4(v14, v6));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v15 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v14, 0x3f800000));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
            v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        } else {
            v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v7, v_fmul32x4(v6, 0x3f800000));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0x3f800000);
        }
    } else {
        v32 = rsqrtps(v19);
        v33 = v_fmul32x4(v_fmul32x4(v32, v32), v19);
        v26 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v33, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    }
    v34 = v_fadd32x4(v8, v8);
    v35 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v36 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v39 = v_fmuladd32x4(v36, v34, v_fmul32x4(v38, v35));
    v40 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
    v41 = v_fmuladd32x4(v40, v35, v_fmul32x4(v37, v34));
    v42 = v_fmuladd32x4(v40, v36, v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v43 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v14, v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v15));
    v44 = v_shuffle32x4(v13, v_shuffle32x4(v26, v43, 0, 5, 2, 3), 4, 5, 2, 3);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
    v46 = v_fadd32x4(v45, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
    v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_shuffle32x4(v_shuffle32x4(v26, v43, 4, 5, 2, 3), v13, 0, 5, 2, 3);
    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
    v50 = rsqrtps(v47);
    v51 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
    v52 = v_shuffle32x4(v_shuffle32x4(v43, v13, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v53 = (uint32_t)v26;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = v_fadd32x4(v52, v49);
    v56 = v_fsub32x4(v52, v49);
    v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v47, v_fmul32x4(v50, v50)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v58 = v_shuffle32x4(v55, v56, 4, 1, 2, 3);
    v59 = (uint32_t)v57;
    v60 = v_shuffle32x4(v55, v56, 0, 5, 2, 3);
    v61 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v62 = v_shuffle32x4(v42, v39, 0, 5, 2, 3);
    v63 = (uint32_t)v_fcmp_olt32x4(0, v46);
    v64 = v_select32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v_shuffle32x4(v56, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v61) & v_fcmp_olt32x4(v54, v61), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v55, v56, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v60, v60, 1, 2), v47, 0, 5, 2, 3), v_shuffle32x4(v57, v57, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 2, 5, 4), v47, 4, 1, 2, 3), v_shuffle32x4(v59, v59, 0, 0, 0, 0)))));
    v65 = v_fadd32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 6), v_shuffle32x4(v42, v42, 1, 2, 4, 5));
    v66 = v_shuffle32x4(v41, v41, 1, 2, 4, 4);
    v67 = v_fadd32x4(v65, v_shuffle32x4(v42, v42, 0, 1, 6, 4));
    v68 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v65), v67, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v69 = rsqrtps(v68);
    v70 = v_shuffle32x4(v39, v62, 2, 0, 5, 4);
    v71 = v_fadd32x4(v70, v66);
    v72 = v_fsub32x4(v70, v66);
    v73 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
    v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v75 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
    v76 = (uint32_t)v74;
    v77 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
    v78 = (uint32_t)v42;
    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
    v80 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v81 = v_shuffle32x4(v41, v62, 4, 5, 2, 3);
    v82 = v_shuffle32x4(v39, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3);
    v83 = v_shuffle32x4(v42, v_shuffle32x4(v39, v41, 0, 5, 2, 3), 4, 5, 2, 3);
    v84 = (uint32_t)v_fcmp_olt32x4(0, v67);
    v85 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_shuffle32x4(v72, v68, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v79, v80) & v_fcmp_olt32x4(v75, v80), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v68, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v79, v75), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v68, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v68, 4, 1, 2, 3)))));
    v86 = a1 + 64;
    v87 = *(uint128_t *)v86;
    v88 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, v_shuffle32x4(v3, v5, 3, 0, 7, 4), 3, 3, 4, 6));
    v89 = v_fmuladd32x4(v83, v83, v_fmuladd32x4(v81, v81, v_fmul32x4(v82, v82)));
    v90 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v91 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v90, v90);
    v92 = v_fround_rtz32x4(v_fmul32x4(v91, v1));
    v93 = v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
    v94 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v93 << 64) | v93, 0, 1, 2, 4);
    v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v96 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94), v88);
    v97 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v98 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
    v99 = v_fmuladd32x4(v98, v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7), v97));
    v100 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
    v101 = v_fadd32x4(v99, v99);
    v102 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
    v103 = (uint32_t)v64;
    v104 = v_shuffle32x4(v100, v85, 0, 5, 2, 7);
    v105 = v_shuffle32x4(v100, v85, 4, 1, 2, 7);
    v106 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle64x2(v85, v100, 1, 2), v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_fmul32x4(v85, v102))));
    v107 = v_fadd32x4(v106, v106);
    v108 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
    v109 = v_shuffle32x4(v106, v106, 1, 2, 4, 7);
    v110 = v_shuffle32x4(v106, v106, 2, 0, 5, 7);
    v111 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v112 = v_fmuladd32x4(v110, v107, v_fmul32x4(v111, v108));
    v113 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v114 = v_fmuladd32x4(v_fneg32x4(v108), v113, v_fmul32x4(v109, v107));
    v115 = v_fmuladd32x4(v_fneg32x4(v113), v110, v_fneg32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v116 = rsqrtps(v89);
    v117 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v102, v101, v_fadd32x4(v96, v87)), v_fmuladd32x4(v98, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v97))), v87, 0, 1, 2, 7);
    v118 = v_fmuladd32x4(v88, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v89), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v119 = v_fround_rtz32x4(v_fmul32x4(v91, v117));
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v114, v_shuffle32x4(v115, v112, 0, 5, 2, 3), 4, 5, 2, 3);
    v120 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v112, v_shuffle32x4(v114, v115, 0, 5, 2, 3), 4, 5, 2, 3), v118, 0, 1, 2, 4);
    *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v115, v_shuffle32x4(v112, v114, 0, 5, 2, 3), 4, 5, 2, 3), v118, 0, 1, 2, 6);
    *(uint128_t *)v86 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v117), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v117), 0, 1, 2, 7);
    return;
}
