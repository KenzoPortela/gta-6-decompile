#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14515e360.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

void sub_14515e360(struct s_14515e360_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14515e360_0 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v52, v53, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v101, v102, v103, v104, v105, v106,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149;
    uint8_t v6, v21, v26, v50, v69, v107;
    uint32_t v20;
    uint16_t v23;
    bool v54, v58, v99, v100;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (__builtin_expect(!!(a1->f0xa8_16 != 0xffff || a1->f0xac_16 != 0xffff), 0)) {
        local_c8 = *(uint128_t *)a2;
        if (__builtin_expect(!!((uint8_t)sub_14515edf0((void *)a1 + 168, &local_c8, a3, a4) != 0), 0)) {
            return;
        }
        local_d8 = *(uint128_t *)a2;
        if ((uint8_t)sub_14515edf0((void *)a1 + 172, &local_d8, a3, __noarg) != 0) {
            return;
        }
        v1 = (struct s_14515e360_0 *)__clobbered_rcx;
    } else {
        v1 = a1;
    }
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)((void *)a1 + 96);
    v5 = *(uint128_t *)((void *)a1 + 16);
    v6 = a1->f0xa4_8;
    local_168 = *(uint128_t *)((void *)a1 + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    local_148 = *(uint128_t *)((void *)a1 + 112);
    v9 = *(uint128_t *)a2;
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fsub32x4(v9, v3);
    v12 = rcpps(v10);
    local_158 = v11;
    v13 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12);
    v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v9), v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    local_e8 = v17;
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_select32x4(v_fcmp_olt32x4(v18, v10), v_fmul32x4(v18, v13), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_olt32x4(v16, v18);
    local_118 = v19;
    if (__builtin_expect(!!(v6 != 1), 0)) {
        local_138 = v5;
        local_128 = v4;
        v20 = 0;
        v21 = 0;
    } else {
        v22 = v_fsub32x4(v9, v5);
        v23 = a1->f0xac_16 & a1->f0xa8_16;
        v24 = v_shuffle32x4(v_fmul32x4(v11, v2), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v23 == 0xffff;
        v27 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v28 = *(uint128_t *)((void *)a1 + 64);
        v29 = v_fmuladd32x4(v_fneg32x4(v27), 0x3f80000000000000, v_fmul32x4(v17, 0x3f800000));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        local_f8 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), v29);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rcpps(v34);
        v36 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35);
        v37 = v_shuffle32x4(v_fmul32x4(v22, v28), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fsub32x4(v_fmuladd32x4(v2, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v13), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3), v9);
        v40 = v_fsub32x4(v_fmuladd32x4(v28, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v34) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v36, v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5), v9);
        v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_shuffle32x4(v_fmul32x4(v28, v_fsub32x4(v5, v9)), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v49 = v_fcmp_olt32x4(v47, v48) & v_select32x4(v_fcmp_olt32x4(v48, v34), v_fmul32x4(v36, v48), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_108 = v49;
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_138 = v5;
            local_128 = v4;
            if (v23 != 0xffff) {
                v20 = 0;
                v21 = 0;
            } else {
                v20 = 0;
                v21 = (v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        } else {
            v20 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(((v26 ^ 1) | ((v_fcmp_uge32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) != 0), 1)) {
                local_158 = v27;
                v21 = 0;
                v50 = 0;
                v51 = 0;
                goto L_b11;
            }
            local_138 = v5;
            local_128 = v4;
            v21 = 0;
        }
    }
    v52 = local_168;
    v53 = local_158;
    v54 = a1->f0xa0_8 == 0;
    v55 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
    v56 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
    v57 = v_fmuladd32x4(v56, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v55, 0x3f800000));
    v58 = a1->f0xa1_8 == 0;
    v59 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))), v57);
    v62 = v_shuffle32x4(v_fmul32x4(v53, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = local_148;
    local_168 = v64;
    v66 = (uint32_t)v65;
    v67 = v_fcmp_olt32x4(0, v64);
    v68 = v_select32x4(v67, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 1, 5, 5));
    v69 = (v67 & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)v58 : (uint32_t)v54;
    v70 = v_fmul32x4(v68, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v71 = v_ftosi_rtz32x4(v_fadd32x4(v70, (v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v72 = v_sitof32x4(v71);
    v73 = v_fmuladd32x4(v72, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v72, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v68, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v74 = v_fmul32x4(v73, v73);
    v75 = v_fmuladd32x4(v74, v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v76 = v_fmuladd32x4(v_fmul32x4(v74, v73), v_fmuladd32x4(v74, v_fmuladd32x4(v74, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v73);
    v77 = v71 & u128(0x100000001, 0x100000001);
    v78 = v_select32x4(v_eq32x4(v77, 0), v76, v75);
    v79 = v_select32x4(v_sub32x4(0, v77), v76, v75);
    v80 = v_eq32x4(v71 & u128(0x200000002, 0x200000002), 0);
    v81 = v_select32x4(v_eq32x4(v_sub32x4(v71, v_eq32x4(v80, v80)) & u128(0x200000002, 0x200000002), 0), v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000));
    v82 = v_shuffle32x4(v_fmul32x4(v52, v_select32x4(v80, v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000))), v81, 0, 1, 2, 7);
    v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v84 = v_fneg32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7));
    v85 = v_fmuladd32x4(v84, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v83));
    v86 = v_fadd32x4(v85, v85);
    v87 = v_fadd32x4(v_fmuladd32x4(v86, v_shuffle32x4(v81, v81, 3, 3, 7, 7), v61), v_fmuladd32x4(v84, v_shuffle32x4(v86, v86, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7), v83)));
    v5 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v87, v87, 2, 0, 5, 7), v_fmul32x4(v56, v_shuffle32x4(v87, v87, 1, 2, 4, 7)));
    v88 = v_shuffle32x4(v_fmul32x4(v5, v53), 0, 0, 1, 2, 7);
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    if (__builtin_expect(!!((v54 & v58) == 0 && v69 == 0), 0)) {
        v91 = local_168;
        v92 = a1->f0x80_32;
        v93 = a1->f0x84_32;
        v94 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
        v95 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
        v96 = v_shuffle32x4(v_fmul32x4(v5, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v90 = v_fmuladd32x4(v_fmul32x4(v_fmax_x86_32x4(0, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v95), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v95, v95), v_fsub32x4(v_fadd32x4(v_fmax_x86_32x4(v91, v94), u128(0x402851ec402851ec, 0x402851ec402851ec)), v_select32x4(v_fcmp_olt32x4(v94, v91), v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v93, v93, 0, 0, 0, 0))))), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), v90);
    }
    v51 = v_fmuladd32x4(v_fneg32x4(v90), v5, v9);
    if (((uint8_t)v20 | v21) == 1) {
        v22 = v_fsub32x4(v9, local_138);
        v4 = local_128;
        local_158 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v50 = v20;
    L_b11:
        v98 = local_f8;
        v99 = a1->f0xa2_8 == 0;
        v100 = a1->f0xa3_8 == 0;
        v101 = v_shuffle32x4(v_fmul32x4(v22, v98), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = local_148;
        local_148 = v103;
        v105 = v_fcmp_olt32x4(0, v103);
        v106 = v_select32x4(v105, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_shuffle32x4(v104, v104, 3, 3, 7, 7));
        v107 = (v105 & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)v100 : (uint32_t)v99;
        v108 = v_fmul32x4(v106, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v109 = v_ftosi_rtz32x4(v_fadd32x4(v108, (v108 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v110 = v_sitof32x4(v109);
        v111 = v_fmuladd32x4(v110, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v110, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v106, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v112 = v_fmul32x4(v111, v111);
        v113 = v_fmuladd32x4(v112, v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v114 = v_fmuladd32x4(v_fmul32x4(v112, v111), v_fmuladd32x4(v112, v_fmuladd32x4(v112, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v111);
        v115 = v109 & u128(0x100000001, 0x100000001);
        v116 = v_select32x4(v_eq32x4(v115, 0), v114, v113);
        v117 = v_select32x4(v_sub32x4(0, v115), v114, v113);
        v118 = v_eq32x4(v109 & u128(0x200000002, 0x200000002), 0);
        v119 = v_select32x4(v_eq32x4(v_sub32x4(v109, v_eq32x4(v118, v118)) & u128(0x200000002, 0x200000002), 0), v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000));
        v120 = v_shuffle32x4(v_fmul32x4(v4, v_select32x4(v118, v116, v116 ^ u128(0x8000000080000000, 0x8000000080000000))), v119, 0, 1, 2, 7);
        v121 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
        v122 = v_fneg32x4(v_shuffle32x4(v120, v120, 2, 0, 5, 7));
        v123 = v_fmuladd32x4(v122, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v121, v_shuffle32x4(v98, v98, 2, 0, 5, 7)));
        v124 = v_fadd32x4(v123, v123);
        v125 = v_fadd32x4(v_fmuladd32x4(v124, v_shuffle32x4(v119, v119, 3, 3, 7, 7), v98), v_fmuladd32x4(v122, v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7), v121)));
        v126 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v125, v125, 2, 0, 5, 7)), local_e8, v_fmul32x4(v_shuffle32x4(v125, v125, 1, 2, 4, 7), local_158));
        v127 = v_shuffle32x4(v_fmul32x4(v22, v126), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        if (__builtin_expect(!!((v99 & v100) == 0 && v107 == 0), 0)) {
            v129 = local_148;
            v130 = a1->f0x88_32;
            v131 = a1->f0x8c_32;
            v132 = v129 ^ u128(0x8000000080000000, 0x8000000080000000);
            v133 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
            v134 = v_shuffle32x4(v_fmul32x4(v126, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v90 = v_fmuladd32x4(v_fmul32x4(v_fmax_x86_32x4(0, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v133), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v133, v133), v_fsub32x4(v_fadd32x4(v_fmax_x86_32x4(v129, v132), u128(0x402851ec402851ec, 0x402851ec402851ec)), v_select32x4(v_fcmp_olt32x4(v132, v129), v_shuffle32x4(v130, v130, 0, 0, 0, 0), v_shuffle32x4(v131, v131, 0, 0, 0, 0))))), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)), v90);
        }
        v136 = v_fmuladd32x4(v_fneg32x4(v90), v126, v9);
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v51 = v_fmuladd32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), local_118), v_fsub32x4(v136, v51), v51);
            v137 = v_fsub32x4(v9, v51);
            v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
            v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
            v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
            v141 = rsqrtps(v140);
            v142 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v140), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v137), v5);
            v143 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
            v144 = v_fcmp_ole32x4(v143, v142);
            v5 = v_select32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), v142, v143);
            v145 = v_fmul32x4(v5, v137);
        } else {
            if (__builtin_expect(!!(v50 == 0), 0)) {
                v51 = v136;
                v5 = v126;
                goto L_b18;
            }
            v146 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
            v51 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_108), v_fsub32x4(v136, v51), v51);
            v147 = v_fcmp_ole32x4(v146, v126);
            v5 = v_select32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v126, v146);
            v145 = v_fmul32x4(v5, v_fsub32x4(v9, v51));
        }
        v148 = v_shuffle32x4(v145, 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
    }
L_b18:
    *(uint128_t *)a3 = v_shuffle32x4(v51, v90, 0, 1, 2, 7);
    *(uint128_t *)(a3 + 16) = v5;
    return;
}

int32_t sub_14515edf0(void *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14515ef70_0 *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_14515f080_1 *v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14515ef70_0 *)sub_14515ee80(*(uint32_u *)a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)a1;
        if (v3 > 4799) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v3 << 3) + 3120);
        }
        local_48 = *(uint128_t *)a2;
        v5 = sub_14515ef70(v1, &local_48, __noarg, a4);
        v2 = v5;
        if ((uint8_t)v5 != 0) {
            local_38 = *(uint128_t *)a2;
            sub_14515eef0(v1, v4, &local_38, a3);
        }
    }
    return v2;
}

void *sub_14515ee80(uint32_t a1)
{
    struct s_14515ee80_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_14515ee80_32 *)sub_144f4a800(a1);
    if (v1 != NULL) {
        v2 = sub_14028ed90(v1->f0xbe0_16, v1->f0xc60_32);
        if (v2 != 0) {
            return (void *)v2;
        }
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (uint32_t)sub_14515f020(v3, a1);
    if (v4 == -1) {
        return NULL;
    }
    return (void *)((uint64_t)v4 * 24 + *(uint64_u *)(*(uint64_u *)(v3 + ((uint64_t)(uint16_t)a1 << 3) + 3120) + 32));
}

void sub_14515eef0(struct s_14515f080_0 *a1, struct s_14515f080_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a3;
    sub_14515f080(a1, a2, &local_58, &local_38, &local_48);
    v1 = local_38;
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, v1), local_48), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_shuffle32x4(v1, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), 0, 1, 2, 7);
    *(uint128_t *)(a4 + 16) = local_48;
    return;
}

uint64_t sub_14515ef70(struct s_14515ef70_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm1;
    uint128_t v1, v6, v8;
    uint32_t v2;
    uint8_t v3;
    float v4, v7;
    int32_t v5;

    v1 = *(uint128_t *)a2;
    v3 = a1->f0x15_8;
    v2 = a1->f0x14_32;
    v4 = (float)(int32_t)a1->f0x8_32 * 0.03125f;
    v5 = ((v3 + (uint32_t)(v3 == 0)) & 0xff) - 1;
    v6 = v_shuffle32x4(v1, v1, 1, 1, 5, 5);
    v7 = (float)(int32_t)a1->f0xc_32 * 0.03125f;
    v8 = (uint128_t)as_u32(f32_fma(3.0f, (float)v5, v7));
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((((v_fcmp_uge32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) | v_fcmp_uge32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v6)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & (uint8_t)((uint32_t)v_fcmp_olt32x4(insert128(xmm1, as_u32(v4), 0, 32), v1) & (uint32_t)v_fcmp_olt32x4(v1, insert128(a4, as_u32(f32_fma(3.0f, (float)(int32_t)(((v2 + ((uint8_t)v2 == 0)) & 0xff) - 1), v4)), 0, 32))));
}

int32_t sub_14515f020(void *a1, uint32_t a2)
{
    struct s_14515f020_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    if ((uint16_t)a2 > 4799) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)a2 << 3) + 3120);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if ((v1->f0x48_16 | v1->f0x8_16) == 0) {
        return 0xffffffff;
    }
    v2 = v1->f0x28_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x20_64;
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0xffffffff;
        }
        v3 = v3 + 24;
    }
    return v4;
}

void sub_14515f080(struct s_14515f080_0 *a1, struct s_14515f080_1 *a2, struct s_14515f080_2 *a3, void *a4, uint64_t a5)
{
    uint128_t xmm12;
    void *v1, *v30, *v31;
    uint8_t v2;
    uint16_t v3;
    int32_t v4, v16, v19, v20, v23, v24, v25;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v27, v28, v29, v32, v33, v35, v36,
        v39, v40, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    float v6, v41;
    uint32_t v21;
    bool v22, v26, v34;
    uint16_t v37, v38;
    double v42, v43, v44, v45, v46;

    v1 = (void *)a5;
    v2 = a1->f0x14_8;
    v3 = a1->f0x12_16;
    v4 = a2->f0x38_32;
    v5 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v6 = (float)(int32_t)a1->f0x8_32 * 0.03125f;
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5);
    v8 = (uint128_t)as_u32((float)(int32_t)a1->f0xc_32 * 0.03125f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(a3->f0x0_f32 - v6);
    v11 = v_fmul32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    v12 = (uint128_t)as_u32(a3->f0x4_f32 - as_f32((uint32_t)v9));
    v13 = v_fmul32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = (uint128_t)as_u32((float)(int32_t)((uint64_t)v2 - 2));
    v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fround_rdn32x4(v11), 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v16 = f32_to_i32_trunc(as_f32((uint32_t)v15));
    v17 = (uint128_t)as_u32((float)(int32_t)((uint32_t)a1->f0x15_8 - 2));
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fround_rdn32x4(v13), 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    v19 = f32_to_i32_trunc(as_f32((uint32_t)v18));
    v20 = v19 + 1;
    v21 = movemask32x4(v_fcmp_uge32x4(v_fsub32x4(v_fadd32x4(v13, v11), v_fadd32x4(v15, v18)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v22 = v21 == 0;
    v23 = (v22 ? v19 : v20) * (uint32_t)v2 + (uint32_t)((uint32_t)v16 + (uint64_t)v3);
    v24 = (uint32_t)((uint32_t)v16 + (uint64_t)(v19 * (uint32_t)v2) + 1) + v3;
    v25 = v20 * (uint32_t)v2 + v3 + (v22 ? v16 : v16 + 1);
    v26 = v25 >= v4;
    if (__builtin_expect(!!(v26 || v24 >= v4 || v23 >= v4), 0)) {
        if (v23 >= v4) {
            v27 = 0;
        } else {
            v27 = insert128(xmm12, as_u64((double)(int32_t)(uint32_t)*(uint8_t *)(a2->f0x30_64 + (uint32_t)v23)), 0, 64);
        }
        if (v26) {
            v28 = 0;
        } else {
            v28 = insert128(xmm12, as_u64((double)(int32_t)(uint32_t)*(uint8_t *)(a2->f0x30_64 + (uint32_t)v25)), 0, 64);
        }
        if (v24 >= v4) {
            v29 = 0;
        } else {
            v30 = (void *)a2->f0x30_64;
            v29 = insert128(xmm12, as_u64((double)(int32_t)(uint32_t)*(uint8_t *)(v30 + (uint32_t)v24)), 0, 64);
        }
    } else {
        v31 = (void *)a2->f0x30_64;
        v27 = insert128(xmm12, as_u64((double)(int32_t)(uint32_t)*(uint8_t *)(v31 + (uint32_t)v23)), 0, 64);
        v28 = insert128(xmm12, as_u64((double)(int32_t)(uint32_t)*(uint8_t *)(v31 + (uint32_t)v25)), 0, 64);
        v29 = insert128(xmm12, as_u64((double)(int32_t)(uint32_t)*(uint8_t *)(v31 + (uint32_t)v24)), 0, 64);
    }
    v32 = v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v15, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0));
    v33 = v_fadd32x4(v32, u128(0x4040000040400000, 0x4040000040400000));
    v34 = (uint8_t)v21 == 0;
    if (v34) {
        v35 = v32;
    } else {
        v35 = v33;
    }
    v36 = v_fmuladd32x4(u128(0x4040000040400000, 0x4040000040400000), v18, v9);
    v37 = a1->f0x4_16;
    v38 = a1->f0x10_16;
    v39 = v_fadd32x4(v36, u128(0x4040000040400000, 0x4040000040400000));
    if (v34) {
        v40 = v36;
    } else {
        v40 = v39;
    }
    v41 = (float)(int32_t)v38 * 0.0625f;
    v42 = (double)v41;
    v43 = (double)f32_fma(0.0625f, (float)(int32_t)v37, -v41) * 0.00390625;
    v44 = f64_fma(v43, as_f64((uint64_t)v27), v42);
    v45 = f64_fma(v43, as_f64((uint64_t)v28), v42);
    v46 = f64_fma(v43, as_f64((uint64_t)v29), v42);
    v47 = v_shuffle32x4(v_shuffle32x4(v32, insert128(insert128(v27, as_u64(v44), 0, 64), as_u32((float)v44), 0, 32), 0, 4, 2, 3), v40, 0, 4, 1, 5);
    v48 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v35, insert128(insert128(v28, as_u64(v45), 0, 64), as_u32((float)v45), 0, 32), 0, 4, 2, 3), v39, 0, 4, 1, 5), v47);
    v49 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v33, insert128(insert128(v29, as_u64(v46), 0, 64), as_u32((float)v46), 0, 32), 0, 4, 2, 3), v36, 0, 4, 1, 5), v47);
    v50 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fmul32x4(v50, rsqrtps(v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))));
    *(uint128_t *)v1 = v53;
    v54 = *(uint128_t *)a3;
    v55 = v_shuffle32x4(v_fmul32x4(v53, v_fsub32x4(v54, v47)), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(v53), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v54);
    return;
}
