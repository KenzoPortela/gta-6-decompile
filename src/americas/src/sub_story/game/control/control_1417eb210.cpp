#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417eb210.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"

int8_t class_1465368d0::vf16(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v42, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v84, v85,
        v87, v92, v93, v94, v95, v100, v101, v102;
    float v40, v41, v44, v63, v80, v81, v82, v83, v86, v88, v89, v90, v91, v96, v97, v98, v99, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 16), *(uint128_u *)(((char *)(a3)) + 48));
    v4 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = *(uint128_t *)(((char *)(a3)) + 32);
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
    v20 = v_fmul32x4(v19, v_shuffle32x4(v17, v18, 1, 1, 5, 4));
    v21 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = *(uint128_t *)(((char *)(a3)) + 16);
    v23 = v_shuffle32x4(v_fmul32x4(v2, v20), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v20, v22), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v15, v20), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v22, v3), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v15, v3), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v35 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_shuffle32x4(v_fmul32x4(v28, v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_shuffle32x4(v_fmul32x4(v35, v21), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = this->f0x30_f32;
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
    if (__builtin_expect(!!(f32_max_x86(v41, as_f32(as_u32(v41) ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) + v40), 0)) {
        return 0;
    }
    v42 = (uint32_t)v17;
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = this->f0x34_f32;
    v45 = v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v46 = v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 4), v19);
    v47 = (uint32_t)v16;
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v_fmuladd32x4(v45, v43, v_fmul32x4(v46, v48));
    v50 = v_shuffle32x4(v_fmul32x4(v49, v2), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v49, v22), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
    v53 = v_shuffle32x4(v_fmul32x4(v49, v15), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v51, 0, 2, 4, 6), v_shuffle32x4(v53, v51, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v52, v54, 0, 2, 4, 6), v_shuffle32x4(v52, v54, 1, 3, 5, 7));
    v56 = v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v57 = v_shuffle32x4(v_fmul32x4(v34, v55), 0, 0, 1, 2, 7);
    v58 = v_shuffle32x4(v_fmul32x4(v56, v21), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v62 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v61)), v61, v62)) > v44 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
    v63 = this->f0x38_f32;
    v64 = v_fmuladd32x4(v_fneg32x4(v45), v48, v_fmul32x4(v46, v43));
    v65 = v_shuffle32x4(v_fmul32x4(v64, v2), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v64, v22), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v65, v66, 0, 2, 4, 6), v_shuffle32x4(v65, v66, 1, 3, 5, 7));
    v68 = v_shuffle32x4(v_fmul32x4(v64, v15), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v66, 0, 2, 4, 6), v_shuffle32x4(v68, v66, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v67, v69, 0, 2, 4, 6), v_shuffle32x4(v67, v69, 1, 3, 5, 7));
    v71 = v_shuffle32x4(v_fmul32x4(v34, v70), 0, 0, 1, 2, 7);
    v72 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    v74 = v_shuffle32x4(v_fmul32x4(v72, v21), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v76)), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000))) > v63 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))), 1)) {
        return 0;
    }
    v77 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
    v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
    v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    v83 = f32_fma(v82, as_f32((uint32_t)v62), -f32_fma(as_f32((uint32_t)v76), v81, v80 * v41));
    if (f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83) > f32_fma(as_f32((uint32_t)v72), v63, f32_fma(as_f32((uint32_t)v56), v44, f32_fma(v40, as_f32((uint32_t)v35), as_f32((uint32_t)v21))))) {
        return 0;
    }
    v84 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)));
    v87 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v88 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
    v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)));
    v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
    v91 = f32_fma(v90, as_f32((uint32_t)v62), -f32_fma(as_f32((uint32_t)v76), v89, v86 * v41));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v91) ^ 0x80000000), v91) > f32_fma(v63, as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3)), v44, f32_fma(as_f32((uint32_t)v_shuffle32x4(v35, v35, 1, 1, 3, 3)), v40, v88)))), 1)) {
        return 0;
    }
    v92 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v95 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v96 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
    v97 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
    v98 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
    v99 = f32_fma(v98, as_f32((uint32_t)v62), -f32_fma(as_f32((uint32_t)v76), v96, as_f32((uint32_t)v93) * v41));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v99) ^ 0x80000000), v99) > f32_fma(v63, as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2)), v44, f32_fma(as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 0)), v40, v97)))), 0)) {
        return 0;
    }
    v100 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v35);
    v101 = v_fadd32x4(v72, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v102 = v_fadd32x4(v56, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v103 = -as_f32((uint32_t)v76);
    v104 = f32_fma(v103, v82, v81 * as_f32((uint32_t)v61));
    v105 = as_f32((uint32_t)v_shuffle32x4(v100, v100, 1, 1, 3, 3));
    v106 = as_f32((uint32_t)v_shuffle64x2(v100, v100, 1, 2));
    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v104) ^ 0x80000000), v104) >= f32_fma(as_f32((uint32_t)v101), v44, f32_fma(as_f32((uint32_t)v102), v63, f32_fma(v106, v88, v105 * v97)))), 0)) {
        return 0;
    }
    v107 = f32_fma(v103, v90, v89 * as_f32((uint32_t)v61));
    v108 = as_f32((uint32_t)v_shuffle32x4(v102, v102, 1, 1, 3, 3));
    v109 = as_f32((uint32_t)v_shuffle32x4(v101, v101, 1, 1, 3, 3));
    if (f32_max_x86(as_f32(as_u32(v107) ^ 0x80000000), v107) >= f32_fma(v109, v44, f32_fma(v108, v63, f32_fma(as_f32((uint32_t)v21), v106, as_f32((uint32_t)v100) * v97)))) {
        return 0;
    }
    v110 = f32_fma(v103, v98, as_f32((uint32_t)v61) * v96);
    v111 = as_f32((uint32_t)v_shuffle64x2(v102, v102, 1, 2));
    v112 = as_f32((uint32_t)v_shuffle64x2(v101, v101, 1, 2));
    if (!(f32_max_x86(as_f32(as_u32(v110) ^ 0x80000000), v110) >= f32_fma(v112, v44, f32_fma(v111, v63, f32_fma(as_f32((uint32_t)v21), v105, as_f32((uint32_t)v100) * v88)))) && (v113 = f32_fma(-v81, v41, as_f32((uint32_t)v76) * v80), !(f32_max_x86(as_f32(as_u32(v113) ^ 0x80000000), v113) >= f32_fma(as_f32((uint32_t)v101), v40, f32_fma(v88, v111, f32_fma(v108, v97, v63 * as_f32((uint32_t)v100)))))) && (v114 = f32_fma(-v89, v41, as_f32((uint32_t)v76) * v86), !(f32_max_x86(as_f32(as_u32(v114) ^ 0x80000000), v114) >= f32_fma(v109, v40, f32_fma(as_f32((uint32_t)v21), v111, f32_fma(as_f32((uint32_t)v102), v97, v63 * v105))))) && (v115 = f32_fma(-v96, v41, as_f32((uint32_t)v76) * as_f32((uint32_t)v93)), !(f32_max_x86(as_f32(as_u32(v115) ^ 0x80000000), v115) >= f32_fma(v112, v40, f32_fma(v108, as_f32((uint32_t)v21), f32_fma(as_f32((uint32_t)v102), v88, v63 * v106))))) && (v116 = f32_fma(-v80, as_f32((uint32_t)v61), v82 * v41), !(f32_max_x86(as_f32(as_u32(v116) ^ 0x80000000), v116) >= f32_fma(v88, v112, f32_fma(v97, v109, f32_fma(as_f32((uint32_t)v102), v40, as_f32((uint32_t)v100) * v44)))))) {
        v117 = f32_fma(-v86, as_f32((uint32_t)v61), v90 * v41);
        if (!(f32_max_x86(as_f32(as_u32(v117) ^ 0x80000000), v117) >= f32_fma(as_f32((uint32_t)v21), v112, f32_fma(as_f32((uint32_t)v101), v97, f32_fma(v108, v40, v44 * v105))))) {
            v118 = f32_fma(-as_f32((uint32_t)v93), as_f32((uint32_t)v61), v98 * v41);
            return !(f32_max_x86(as_f32((uint32_t)(insert128(v93, as_u32(v118), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v118) >= f32_fma(as_f32((uint32_t)v21), v109, f32_fma(as_f32((uint32_t)v101), v88, f32_fma(v40, v111, v44 * v106))));
        }
    }
    return 0;
}
