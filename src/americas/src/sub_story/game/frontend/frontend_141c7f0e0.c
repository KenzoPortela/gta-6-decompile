#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c7f0e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"

int8_t sub_141c7f0e0(struct s_141c7f0e0_0 *a1, struct s_141c7f0e0_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct s_141c7f0e0_32 *v1;
    float v2, v6;
    struct s_141c7f0e0_33 *v3;
    uint128_t v4, v5, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v44, v45, v46, v47, v48, v49,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102;
    uint8_t v11, v38, v50;
    uint32_t v13, v42, v53, v55;
    bool v40, v54;
    void *v41, *v52;
    struct s_141c7f0e0_34 *v43;
    struct s_141c7f0e0_35 *v51;
    uint64_t v56;
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint64_t local_268;
    uint8_t local_258[25];
    uint8_t local_238[256];

    v1 = (struct s_141c7f0e0_32 *)a1->f0x10_64;
    v2 = as_f32(a5);
    v3 = (struct s_141c7f0e0_33 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v4 = *(uint128_t *)a1;
    v5 = v3->f0x48_64;
    v6 = v1->f0x26c_f32;
    v7 = v1->f0x68_64;
    v8 = (uint128_t)as_u32(v2 * v2);
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    local_2a8 = *(uint128_t *)((void *)v3 + 320);
    local_298 = v5;
    sub_141a39180(&local_268, &local_298, &local_2a8);
    v12 = v3->f0x6c_32;
    v13 = v1->f0x274_32;
    v14 = (uint128_t)as_u32(v3->f0x6c_f32 * 0.63661975f);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v17 = v_sitof32x4(v16);
    v18 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v17, v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
    v21 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v16 & u128(0x100000001, 0x100000001);
    v23 = v_select32x4(v_eq32x4(v22, 0), v20, v21);
    v24 = v_select32x4(v_sub32x4(0, v22), v20, v21);
    v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = *(uint64_u *)a3;
    v28 = v_shuffle32x4(v25, v26 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 4, 4);
    v29 = local_268;
    v30 = v_shuffle64x2(v29, v29, 0, 0);
    v31 = (uint64_t)v_shuffle32x4(v26, v25, 0, 4, 1, 5);
    v32 = v_shuffle64x2(v31, v31, 0, 0);
    v33 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 7), v30);
    v34 = v_fmul32x4(v32, v30);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    v36 = v3->f0x68_32;
    v37 = v_fcmp_oeq32x4(0, *(uint128_u *)a4);
    v38 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle64x2(v7, v7, 0, 0), v_shuffle32x4(v35, v35, 0, 2, 5, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & 3;
    if (((uint8_t)v13 & 8) != 0) {
        if (v38 == 3 || v11 == 0 || (v13 & 2) == 0) goto L_b12;
    } else if (v11 == 0 || v38 == 3) goto L_b12;
    v39 = v_fmul32x4(v32, v_shuffle64x2(v27, v27, 0, 0));
    v40 = (uint8_t)movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d))) == 0;
    if (!(0.6f > v6)) {
        if (!(as_f32((uint32_t)(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 6.2831855f) && (v40 & a6) == 0 && ((uint8_t)movemask32x4(v37) & 3) == 3) {
            return 0;
        }
    }
L_b12:
    local_2b0 = (uint64_t)a4;
    v41 = (void *)v1 + 100;
    sub_141623cc0(local_238);
    v42 = (uint32_t)(sub_14013d470(v1->f0x1c_32) - 2);
    v43 = (struct s_141c7f0e0_34 *)sub_1412eed00(v1, v42);
    *(uint128_t *)local_258 = 0;
    *(uint64_u *)&local_258[16] = 0xffffffff;
    *(uint8_t *)&local_258[24] = 0;
    sub_1416849b0(local_238, v3, v43, a2, v41, v3->f0x148_32 + 1, local_258, a1->f0x18_64, 0);
    if (*(uint8_t *)&local_258[24] == 1) {
        v44 = v_fsub32x4((uint128_t)*(uint64_u *)&local_238[248], (uint128_t)v43->f0xf8_64);
        v45 = v_fmul32x4(v44, v44);
        v46 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = rsqrtps(v47);
        v49 = (uint128_t)as_u32(v1->f0x6c_f32 * 0.5f);
        v50 = (v_fcmp_uge32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    } else {
        v50 = 1;
    }
    v51 = *(ptr_u *)&local_238[32];
    v52 = (void *)local_2b0;
    if (v51 != NULL) {
        v53 = atomic_add32((uint64_t)&v51->f0x10_32, 0xffffffff);
        if (v53 == 1) {
            VCALL(v51, 0)(v51, 1);
        }
    }
    if (v50 == 0) {
        return 0;
    }
    v54 = 0.6f > v6;
    v55 = (uint32_t)(sub_14013d470(v1->f0x1c_32) - 1);
    v56 = sub_1412eed00(v1, v55) + 108;
    v57 = (uint128_t)as_u32(0.63661975f * a2->f0x5c_f32);
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = (uint128_t)as_u32(0.63661975f * *(float_u *)v56);
    v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
    v61 = v_ftosi_rtz32x4(v_fadd32x4(v58, (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v62 = a2->f0x5c_32;
    v63 = v_sitof32x4(v61);
    v64 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v63, v_fmuladd32x4(v63, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v62, v62, 0, 0, 0, 0)));
    v65 = v_fmul32x4(v64, v64);
    v66 = v_fmuladd32x4(v_fmul32x4(v65, v64), v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v64);
    v67 = v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = v61 & u128(0x100000001, 0x100000001);
    v69 = v_select32x4(v_eq32x4(v68, 0), v66, v67);
    v70 = v_select32x4(v_sub32x4(0, v68), v66, v67);
    v71 = v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0);
    v72 = v_eq32x4(v71, v71);
    v73 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v61, v72) & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v71, v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v74 = *(uint32_u *)v56;
    v75 = v_ftosi_rtz32x4(v_fadd32x4(v60, (v60 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v76 = v_sitof32x4(v75);
    v77 = v_fmuladd32x4(v76, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v76, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v74, v74, 0, 0, 0, 0)));
    v78 = v_fmul32x4(v77, v77);
    v79 = v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v77);
    v80 = v75 & u128(0x100000001, 0x100000001);
    v81 = v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v82 = v_select32x4(v_eq32x4(v80, 0), v79, v81);
    v83 = v_select32x4(v_sub32x4(0, v80), v79, v81);
    v84 = v_select32x4(v_eq32x4(v75 & u128(0x200000002, 0x200000002), 0), v82, v82 ^ u128(0x8000000080000000, 0x8000000080000000));
    v85 = v_select32x4(v_eq32x4(v_sub32x4(v75, v72) & u128(0x200000002, 0x200000002), 0), v83, v83 ^ u128(0x8000000080000000, 0x8000000080000000));
    v86 = v_shuffle32x4(v84 ^ u128(0x8000000080000000, 0x8000000080000000), v85, 0, 0, 4, 4);
    v87 = v_fmul32x4(v_shuffle32x4(v85, v84, 0, 4, 1, 5), v73);
    v88 = (uint64_t)v73;
    v89 = v_fmul32x4(v_shuffle32x4(v86, v86, 0, 2, 5, 7), v_shuffle64x2(v88, v88, 0, 0));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = (uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
    v93 = rcpps(v92);
    v94 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93), v90);
    v95 = rcpps(v94);
    v96 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v97 = v_select32x4(v96, v_fmuladd32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000)), v95, v_fneg32x4(v95)), v94);
    v98 = v_fmul32x4(v97, v97);
    v99 = v_fmul32x4(v98, v98);
    v100 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v97), v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v98, v97), v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v96 & ((v94 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v97)));
    v101 = v92 ^ u128(0x8000000080000000, 0x8000000080000000);
    v102 = *(uint128_t *)v52;
    local_288 = v_select32x4(v_fcmp_oeq32x4(v92, v101), v_select32x4(v_fcmp_olt32x4(0, v90), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v92, v101), v_fadd32x4(v100, v_select32x4(v_fcmp_olt32x4(v90, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v100));
    local_278 = v102;
    sub_141a391c0(a1, &local_288, &local_278, v54);
    return 1;
}
