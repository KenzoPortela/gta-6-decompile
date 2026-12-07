#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"

void sub_145058cd0(struct s_145058cd0_0 *a1, struct s_145058cd0_1 *a2, uint128_t a3)
{
    bool v1, v5, v30, v55;
    float v2, v3, v4, v29, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85;

    v1 = f32_unordered(as_f32((uint32_t)a3), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || v1) {
        v2 = a2->f0x0_f32;
        v3 = a2->f0x4_f32;
        if (v2 != 0.0f) {
            if (v3 == 0.0f) {
                v4 = a2->f0x8_f32;
                v5 = f32_unordered(v4, 0.0f);
                if (!f32_lessgreater(v4, 0.0f) && !v5) {
                    v6 = (uint32_t)a3;
                    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                    if (!(v2 > 0.0f)) {
                        v8 = (uint128_t)as_u32(as_f32((uint32_t)a3) * -0.63661975f);
                        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                        v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
                        v12 = v_sitof32x4(v11);
                        v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v7)));
                        v14 = u128(0x100000001, 0x100000001);
                        v15 = v_sub32x4(v11, v_eq32x4(v10, v10));
                        v16 = u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        v17 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.63661975f);
                        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                        v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v11 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
                        v20 = v_sitof32x4(v11);
                        v13 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v7));
                        v14 = u128(0x100000001, 0x100000001);
                        v15 = v_sub32x4(v11, v_eq32x4(v19, v19));
                        v16 = u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v21 = v_fmul32x4(v13, v13);
                    v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v23 = v_fmuladd32x4(v_fmul32x4(v21, v13), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
                    v24 = v11 & v14;
                    v25 = v_select32x4(v_eq32x4(v24, 0), v23, v22);
                    v26 = v_select32x4(v_sub32x4(0, v24), v23, v22);
                    v27 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ v16);
                    v28 = v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ v16);
                    *(uint64_u *)a1 = 0x3f800000;
                    *(uint64_u *)((void *)a1 + 8) = 0;
                    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(0, v27, 0, 4, 1, 5), v28, 0, 4, 1, 5);
                    *(uint128_t *)&a1->f0x20_32 = v_shuffle32x4(v_shuffle32x4(0, v28, 0, 4, 1, 5), v27 ^ v16, 0, 4, 1, 5);
                    return;
                }
            }
        } else {
            v29 = a2->f0x8_f32;
            v30 = f32_unordered(v3, 0.0f);
            if (!f32_lessgreater(v3, 0.0f) && !v30) {
                if (v29 > 0.0f) {
                    v31 = (uint32_t)a3;
                    v32 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.63661975f);
                    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                    v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
                    v36 = v_sitof32x4(v35);
                    v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
                    v38 = u128(0x100000001, 0x100000001);
                    v39 = v_sub32x4(v35, v_eq32x4(v34, v34));
                    v40 = u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v41 = (uint32_t)a3;
                    v42 = (uint128_t)as_u32(as_f32((uint32_t)a3) * -0.63661975f);
                    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                    v44 = (v43 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v35 = v_ftosi_rtz32x4(v_fadd32x4(v43, v44));
                    v45 = v_sitof32x4(v35);
                    v37 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
                    v38 = u128(0x100000001, 0x100000001);
                    v39 = v_sub32x4(v35, v_eq32x4(v44, v44));
                    v40 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v46 = v_fmul32x4(v37, v37);
                v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v48 = v_fmuladd32x4(v_fmul32x4(v46, v37), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
                v49 = v35 & v38;
                v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
                v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
                v52 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ v40);
                v53 = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ v40);
                *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(0, v53, 4, 1, 2, 3), v52, 0, 4, 1, 5);
                *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v_shuffle32x4(0, v52 ^ v40, 4, 1, 2, 3), v53, 0, 4, 1, 5);
                v54 = u128(0x3f8000003f800000, 0x0);
                *(uint128_t *)&a1->f0x20_32 = v54;
                return;
            }
            v55 = f32_unordered(v29, 0.0f);
            if (!f32_lessgreater(v29, 0.0f) && !v55) {
                v56 = (uint32_t)a3;
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                if (!(v3 > 0.0f)) {
                    v58 = (uint128_t)as_u32(as_f32((uint32_t)a3) * -0.63661975f);
                    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                    v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v61 = v_ftosi_rtz32x4(v_fadd32x4(v59, v60));
                    v62 = v_sitof32x4(v61);
                    v63 = v_fmuladd32x4(v62, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v57)));
                    v64 = u128(0x100000001, 0x100000001);
                    v65 = v_sub32x4(v61, v_eq32x4(v60, v60));
                    v66 = u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v67 = (uint128_t)as_u32(as_f32((uint32_t)a3) * 0.63661975f);
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v61 = v_ftosi_rtz32x4(v_fadd32x4(v68, v69));
                    v70 = v_sitof32x4(v61);
                    v63 = v_fmuladd32x4(v70, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v57));
                    v64 = u128(0x100000001, 0x100000001);
                    v65 = v_sub32x4(v61, v_eq32x4(v69, v69));
                    v66 = u128(0x8000000080000000, 0x8000000080000000);
                }
                v71 = v_fmul32x4(v63, v63);
                v72 = v_fmuladd32x4(v_fmul32x4(v71, v63), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
                v73 = v61 & v64;
                v74 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v75 = v_select32x4(v_eq32x4(v73, 0), v72, v74);
                v76 = v_select32x4(v_sub32x4(0, v73), v72, v74);
                v77 = v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ v66);
                v78 = v_select32x4(v_eq32x4(v65 & u128(0x200000002, 0x200000002), 0), v76, v76 ^ v66);
                *(uint128_t *)a1 = v_shuffle32x4(v78, v77 ^ v66, 0, -1, 4, -1);
                *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
                *(uint64_u *)((void *)a1 + 24) = 0;
                v54 = v_shuffle32x4(v77, v78, 0, -1, 4, -1);
                *(uint128_t *)&a1->f0x20_32 = v54;
                return;
            }
        }
        v79 = *(uint128_t *)a2;
        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = rsqrtps(v82);
        v84 = v_fcmp_olt32x4(0, v82) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v79);
        v85 = cosf(a3);
        v86 = as_f32((uint32_t)as_u128(sinf(a3)));
        v87 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 2, 3, 4, 5));
        v88 = v87 * v86;
        v89 = 1.0f - as_f32((uint32_t)v85);
        a1->f0x0_f32 = f32_fma(v89, as_f32((uint32_t)v84) * as_f32((uint32_t)v84), as_f32((uint32_t)v85));
        v90 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 7, 7));
        a1->f0x14_f32 = f32_fma(v89, v90 * v90, as_f32((uint32_t)v85));
        a1->f0x28_f32 = f32_fma(v89, v87 * v87, as_f32((uint32_t)v85));
        v91 = as_f32((uint32_t)v84) * v89;
        v92 = v90 * v91;
        v93 = v87 * v91;
        v94 = v87 * (v90 * v89);
        a1->f0x4_f32 = v92 + v88;
        a1->f0x10_f32 = v92 - v88;
        v95 = v90 * v86;
        v96 = as_f32((uint32_t)v84) * v86;
        a1->f0x8_f32 = v93 - v95;
        a1->f0x20_f32 = v93 + v95;
        a1->f0x18_f32 = v94 + v96;
        a1->f0x24_f32 = v94 - v96;
        return;
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)&a1->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    v54 = u128(0x3f800000, 0x0);
    *(uint128_t *)&a1->f0x20_32 = v54;
    return;
}
