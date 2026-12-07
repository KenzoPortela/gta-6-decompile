#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145494440.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

void sub_145494440(void *a1, uint128_t a2, uint128_t a3, struct s_145494460_0 *a4)
{
    sub_145494460(a4, a1, a2, a3); return;
}

void sub_145494460(struct s_145494460_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_c8[64];

    sub_145494570(a1, a3, a4, local_c8);
    v1 = *(uint128_t *)local_c8;
    v2 = a1->f0x0_32;
    v3 = *(uint128_t *)&local_c8[16];
    v4 = a1->f0x4_32;
    v5 = *(uint128_t *)&local_c8[32];
    v6 = a1->f0x8_32;
    v7 = a1->f0x18_32;
    v8 = a1->f0x28_32;
    v9 = a1->f0x38_32;
    v10 = a1->f0x10_32;
    v11 = a1->f0x14_32;
    v12 = a1->f0x20_32;
    v13 = a1->f0x24_32;
    v14 = a1->f0x30_32;
    v15 = v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_c8[48]);
    v16 = a1->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 32) = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    return;
}

void sub_145494570(void *a1, uint128_t a2, uint128_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    v256_t v17;
    uint8_t local_c8[128];

    sub_1454946b0(a1, a2, a3, 1, local_c8);
    v1 = *(uint128_t *)&local_c8[64];
    v2 = *(uint32_u *)local_c8;
    v3 = *(uint128_t *)&local_c8[80];
    v4 = *(uint32_u *)&local_c8[4];
    v5 = *(uint128_t *)&local_c8[96];
    v6 = *(uint32_u *)&local_c8[8];
    v7 = *(uint32_u *)&local_c8[24];
    v8 = *(uint32_u *)&local_c8[40];
    v9 = *(uint32_u *)&local_c8[56];
    v10 = *(uint32_u *)&local_c8[16];
    v11 = *(uint32_u *)&local_c8[20];
    v12 = *(uint32_u *)&local_c8[32];
    v13 = *(uint32_u *)&local_c8[36];
    v14 = *(uint32_u *)&local_c8[48];
    v15 = v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_c8[112]);
    v16 = *(uint32_u *)&local_c8[52];
    *(uint128_t *)local_c8 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v5, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15));
    *(uint128_u *)(a4 + 32) = *(uint128_u *)&local_c8[32];
    *(uint128_u *)(a4 + 48) = *(uint128_u *)&local_c8[48];
    *(uint128_u *)a4 = *(uint128_u *)local_c8;
    *(uint128_u *)(a4 + 16) = *(uint128_u *)&local_c8[16];
    v17 = *(v256_u *)&local_c8[64];
    *(v256_u *)(a4 + 96) = *(v256_u *)&local_c8[96];
    *(v256_u *)(a4 + 64) = v17;
    return;
}

void sub_1454946b0(void *a1, float a2, float a3, uint8_t a4, uint64_t a5)
{
    v256_t v1, v2, v197, v198;
    uint8_t v3, v8, v9, v53, v54;
    bool v4, v7, v51, v52;
    float v5, v6, v47;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v49, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v106, v107, v108, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196;
    uint64_t v23, v24, v28, v42, v44, v45, v46, v50, v69, v70, v74, v89, v90, v104, v105, v109;
    uint32_t v48;
    void *v138;
    uint8_t local_d8[128];

    v1 = *(v256_u *)(a1 + 64);
    *(v256_u *)&local_d8[32] = *(v256_u *)(a1 + 96);
    *(v256_u *)local_d8 = v1;
    v2 = *(v256_u *)(a1 + 128);
    *(v256_u *)&local_d8[96] = *(v256_u *)(a1 + 160);
    *(v256_u *)&local_d8[64] = v2;
    v3 = *(uint8_t *)(a1 + 248);
    v4 = (v3 & 2) == 0;
    if (__builtin_expect(!!(v4 || (v3 & 1) == 0), 0)) {
        if ((v3 & 1) != 0) {
            v5 = a2;
        } else {
            v5 = 0.0f;
        }
        if (__builtin_expect(!!(v4), 1)) {
            v6 = 0.0f;
        } else {
            v6 = a3;
        }
        v7 = f32_unordered(v5, 0.0f);
        if (!f32_lessgreater(v5, 0.0f) && !v7 && v6 == 0.0f) goto L_14549474f;
        v8 = *(uint8_t *)(a1 + 245);
        v9 = *(uint8_t *)(a1 + 244);
        if (__builtin_expect(!!(v8 > v9), 0)) {
            v10 = (uint128_t)as_u32(v5 * -0.63661975f);
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
            v14 = v_sitof32x4(v13);
            v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0))));
            v16 = v_fmul32x4(v15, v15);
            v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
            v18 = v13 & u128(0x100000001, 0x100000001);
            v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
            v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
            v22 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = (uint64_t)local_d8 + ((uint32_t)v9 << 6);
            v24 = v23 + 32;
            v25 = *(uint128_t *)v24;
            v26 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
            v27 = *(uint128_t *)v23;
            v28 = v23 + 16;
            v29 = *(uint128_t *)v28;
            v30 = v_fmul32x4(v26, v27);
            v31 = v_fmul32x4(v22, v27);
            v32 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
            v33 = v_fadd32x4(v31, v32);
            v34 = v_fmul32x4(v22, v29);
            v35 = v_fmul32x4(v22, v25);
            *(uint128_t *)v23 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v32, v31), v33, 0, 4, 1, 5), v_shuffle32x4(v27, v33, 2, 1, 5, 7), 2, 1, 4, 6);
            v36 = v_fmul32x4(v26, v29);
            v37 = v_fmul32x4(v25, v26);
            v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
            v39 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
            v40 = v_fadd32x4(v34, v38);
            v41 = v_fadd32x4(v35, v39);
            *(uint128_t *)v28 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v38, v34), v40, 0, 4, 1, 5), v_shuffle32x4(v29, v40, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)v24 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v35), v41, 0, 4, 1, 5), v_shuffle32x4(v25, v41, 2, 1, 5, 7), 2, 1, 4, 6);
            v42 = (uint32_t)v8 << 6;
            v43 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v44 = (uint64_t)local_d8 + v42;
            v45 = v44 + 16;
            v46 = v44 + 32;
            goto L_b13;
        }
        v47 = v6 * -0.63661975f;
        v48 = v9;
        v49 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        v50 = (uint32_t)v8 << 6;
    } else {
        v51 = f32_unordered(a2, 0.0f);
        if (!f32_lessgreater(a2, 0.0f) && !v51) {
            v52 = f32_unordered(a3, 0.0f);
            if (!f32_lessgreater(a3, 0.0f) && !v52) goto L_14549474f;
        }
        v53 = *(uint8_t *)(a1 + 245);
        v54 = *(uint8_t *)(a1 + 244);
        if (__builtin_expect(!!(v53 > v54), 0)) {
            v55 = (uint128_t)as_u32(a2);
            v56 = (uint128_t)as_u32(a2 * -0.63661975f);
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = (v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v59 = v_ftosi_rtz32x4(v_fadd32x4(v57, v58));
            v60 = v_sitof32x4(v59);
            v61 = v_fmuladd32x4(v60, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            v62 = v_fmul32x4(v61, v61);
            v63 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
            v64 = v59 & u128(0x100000001, 0x100000001);
            v65 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v_select32x4(v_eq32x4(v64, 0), v63, v65);
            v67 = v_select32x4(v_sub32x4(0, v64), v63, v65);
            v68 = v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
            v69 = (uint64_t)local_d8 + ((uint32_t)v54 << 6);
            v70 = v69 + 32;
            v71 = *(uint128_t *)v70;
            v72 = v_select32x4(v_eq32x4(v_sub32x4(v59, v_eq32x4(v58, v58)) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
            v73 = *(uint128_t *)v69;
            v74 = v69 + 16;
            v75 = *(uint128_t *)v74;
            v76 = v_fmul32x4(v72, v73);
            v77 = v_fmul32x4(v68, v73);
            v78 = v_shuffle32x4(v76, v76, 1, 0, 7, 7);
            v79 = v_fadd32x4(v77, v78);
            v80 = v_fmul32x4(v68, v75);
            v81 = v_fmul32x4(v68, v71);
            *(uint128_t *)v69 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v78, v77), v79, 0, 4, 1, 5), v_shuffle32x4(v73, v79, 2, 1, 5, 7), 2, 1, 4, 6);
            v82 = v_fmul32x4(v72, v75);
            v83 = v_fmul32x4(v71, v72);
            v84 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
            v85 = v_shuffle32x4(v83, v83, 1, 0, 7, 7);
            v86 = v_fadd32x4(v80, v84);
            v87 = v_fadd32x4(v81, v85);
            *(uint128_t *)v74 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v84, v80), v86, 0, 4, 1, 5), v_shuffle32x4(v75, v86, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)v70 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v85, v81), v87, 0, 4, 1, 5), v_shuffle32x4(v71, v87, 2, 1, 5, 7), 2, 1, 4, 6);
            v88 = (uint128_t)as_u32(a3);
            v89 = (uint32_t)v53 << 6;
            v43 = v_shuffle32x4(v88, v88, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v90 = (uint64_t)local_d8 + v89;
            v45 = v90 + 16;
            v46 = v90 + 32;
            goto L_b13;
        }
        v91 = (uint128_t)as_u32(a3);
        v47 = a3 * -0.63661975f;
        v5 = a2;
        v48 = v54;
        v49 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
        v50 = (uint32_t)v53 << 6;
    }
    v92 = v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0);
    v93 = (v92 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v94 = v_ftosi_rtz32x4(v_fadd32x4(v92, v93));
    v95 = v_sitof32x4(v94);
    v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v95), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v49)));
    v97 = v_fmul32x4(v96, v96);
    v98 = v_fmuladd32x4(v_fmul32x4(v97, v96), v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v96);
    v99 = v94 & u128(0x100000001, 0x100000001);
    v100 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v101 = v_select32x4(v_eq32x4(v99, 0), v98, v100);
    v102 = v_select32x4(v_sub32x4(0, v99), v98, v100);
    v103 = v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000));
    v104 = (uint64_t)local_d8 + v50;
    v105 = v104 + 32;
    v106 = *(uint128_t *)v105;
    v107 = v_select32x4(v_eq32x4(v_sub32x4(v94, v_eq32x4(v93, v93)) & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000));
    v108 = *(uint128_t *)v104;
    v109 = v104 + 16;
    v110 = *(uint128_t *)v109;
    v111 = v_fmul32x4(v107, v108);
    v112 = v_fmul32x4(v103, v108);
    v113 = v_shuffle32x4(v111, v111, 3, 2, 5, 7);
    v114 = v_fmul32x4(v103, v110);
    v115 = v_fmul32x4(v103, v106);
    v116 = v_shuffle32x4(insert128(v108, (uint64_t)v_fadd32x4(v112, v113), 64, 64), v_fsub32x4(v113, v112), 0, 1, 6, 3);
    *(uint128_t *)v104 = v_shuffle32x4(v116, v116, 0, 2, 7, 7);
    v117 = v_fmul32x4(v107, v110);
    v118 = v_fmul32x4(v106, v107);
    v119 = v_shuffle32x4(v117, v117, 3, 2, 5, 7);
    v120 = v_shuffle32x4(v118, v118, 3, 2, 5, 7);
    v121 = v_shuffle32x4(insert128(v110, (uint64_t)v_fadd32x4(v114, v119), 64, 64), v_fsub32x4(v119, v114), 0, 1, 6, 3);
    *(uint128_t *)v109 = v_shuffle32x4(v121, v121, 0, 2, 7, 7);
    v122 = v_shuffle32x4(insert128(v106, (uint64_t)v_fadd32x4(v115, v120), 64, 64), v_fsub32x4(v120, v115), 0, 1, 6, 3);
    *(uint128_t *)v105 = v_shuffle32x4(v122, v122, 0, 2, 7, 7);
    v45 = (uint64_t)local_d8 + (v48 << 6);
    v43 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    v46 = v45 + 16;
L_b13:
    v123 = v_fmul32x4(v43, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v124 = (v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v125 = v_ftosi_rtz32x4(v_fadd32x4(v123, v124));
    v126 = v_sitof32x4(v125);
    v127 = v_fmuladd32x4(v126, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v126, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v43));
    v128 = v_fmul32x4(v127, v127);
    v129 = v_fmuladd32x4(v_fmul32x4(v128, v127), v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v127);
    v130 = v125 & u128(0x100000001, 0x100000001);
    v131 = v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v132 = v_select32x4(v_eq32x4(v130, 0), v129, v131);
    v133 = v_select32x4(v_sub32x4(0, v130), v129, v131);
    v134 = v_select32x4(v_eq32x4(v125 & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
    v135 = v_select32x4(v_eq32x4(v_sub32x4(v125, v_eq32x4(v124, v124)) & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000));
    v136 = *(uint128_t *)v45;
    v137 = *(uint128_t *)v46;
    *(uint128_t *)v45 = v_fmuladd32x4(v137, v134, v_fmul32x4(v135, v136));
    *(uint128_t *)v46 = v_fmuladd32x4(v_fneg32x4(v136), v134, v_fmul32x4(v135, v137));
L_14549474f:
    v138 = (void *)a5;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v139 = *(uint128_t *)(a1 + 192);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v139, 0)) & 7) != 0) {
            v140 = v_fmul32x4(v139, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v141 = (v140 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v142 = v_ftosi_rtz32x4(v_fadd32x4(v140, v141));
            v143 = v_sitof32x4(v142);
            v144 = v_fmuladd32x4(v143, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v143, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v139));
            v145 = v_fmul32x4(v144, v144);
            v146 = v_fmuladd32x4(v_fmul32x4(v145, v144), v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v144);
            v147 = v142 & u128(0x100000001, 0x100000001);
            v148 = v_fmuladd32x4(v145, v_fmuladd32x4(v145, v_fmuladd32x4(v145, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v149 = v_select32x4(v_eq32x4(v147, 0), v146, v148);
            v150 = v_select32x4(v_sub32x4(0, v147), v146, v148);
            v151 = v_select32x4(v_eq32x4(v142 & u128(0x200000002, 0x200000002), 0), v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000));
            v152 = v_select32x4(v_eq32x4(v_sub32x4(v142, v_eq32x4(v141, v141)) & u128(0x200000002, 0x200000002), 0), v150, v150 ^ u128(0x8000000080000000, 0x8000000080000000));
            v153 = v_shuffle32x4(v151, v151, 1, 1, 5, 5);
            v154 = v_shuffle32x4(v152, v152, 1, 1, 5, 5);
            v155 = v_shuffle32x4(v152, v151, 2, 6, 3, 7);
            v156 = v_shuffle32x4(v155, 0x3f800000, 1, 0, 4, 4);
            v157 = v_fmul32x4(v_shuffle32x4(v151, v152, 0, 0, 4, 4), v156);
            v158 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v152, v151, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v156);
            v159 = *(uint128_t *)local_d8;
            v160 = v_fmuladd32x4(v157, v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v153), (uint128_t)(uint64_t)v_fmul32x4(v155, v154));
            v161 = v_fmuladd32x4(v_fneg32x4(v157), v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v154), (uint128_t)(uint64_t)v_fmul32x4(v153, v155));
            v162 = *(uint128_t *)&local_d8[16];
            v163 = *(uint128_t *)&local_d8[32];
            v164 = (uint32_t)v160;
            v165 = (uint32_t)v158;
            v166 = (uint32_t)v161;
            v167 = v_fmuladd32x4(0, v159, *(uint128_u *)&local_d8[48]);
            *(uint128_t *)local_d8 = v_fmuladd32x4(v163, v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v159)));
            *(uint128_t *)&local_d8[16] = v_fmuladd32x4(v163, v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v159)));
            *(uint128_t *)&local_d8[32] = v_fmuladd32x4(v163, v_shuffle32x4(v161, v161, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v161, v161, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v159)));
            *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_fneg32x4(v163), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(0, v162, v167));
        }
        v168 = *(uint128_t *)(a1 + 208);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v168, 0)) & 7) != 0) {
            v169 = *(uint128_t *)&local_d8[64];
            v170 = v_fmul32x4(v168, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v171 = (v170 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v172 = v_ftosi_rtz32x4(v_fadd32x4(v170, v171));
            v173 = v_sitof32x4(v172);
            v174 = v_fmuladd32x4(v173, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v173, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v168));
            v175 = v_fmul32x4(v174, v174);
            v176 = v_fmuladd32x4(v_fmul32x4(v175, v174), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v174);
            v177 = v172 & u128(0x100000001, 0x100000001);
            v178 = v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v179 = v_select32x4(v_eq32x4(v177, 0), v176, v178);
            v180 = v_select32x4(v_sub32x4(0, v177), v176, v178);
            v181 = v_select32x4(v_eq32x4(v172 & u128(0x200000002, 0x200000002), 0), v179, v179 ^ u128(0x8000000080000000, 0x8000000080000000));
            v182 = v_select32x4(v_eq32x4(v_sub32x4(v172, v_eq32x4(v171, v171)) & u128(0x200000002, 0x200000002), 0), v180, v180 ^ u128(0x8000000080000000, 0x8000000080000000));
            v183 = v_shuffle32x4(v181, v181, 1, 1, 5, 5);
            v184 = v_shuffle32x4(v182, v182, 1, 1, 5, 5);
            v185 = v_shuffle32x4(v182, v181, 2, 6, 3, 7);
            v186 = v_shuffle32x4(v185, 0x3f800000, 1, 0, 4, 4);
            v187 = v_fmul32x4(v_shuffle32x4(v181, v182, 0, 0, 4, 4), v186);
            v188 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v182, v181, 0, 0, 4, 4), u128(0x3f8000003f800000, 0x3f800000bf800000)), v186);
            v189 = v_fmuladd32x4(v187, v_fmul32x4(v183, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v185, v184));
            v190 = v_fmuladd32x4(v_fneg32x4(v187), v_fmul32x4(v184, u128(0x3f800000bf800000, 0x3f800000bf800000)), (uint128_t)(uint64_t)v_fmul32x4(v183, v185));
            v191 = *(uint128_t *)&local_d8[80];
            v192 = *(uint128_t *)&local_d8[96];
            v193 = (uint32_t)v189;
            v194 = (uint32_t)v188;
            v195 = (uint32_t)v190;
            v196 = v_fmuladd32x4(0, v169, *(uint128_u *)&local_d8[112]);
            *(uint128_t *)&local_d8[64] = v_fmuladd32x4(v192, v_shuffle32x4(v189, v189, 2, 2, 6, 6), v_fmuladd32x4(v191, v_shuffle32x4(v189, v189, 1, 1, 5, 5), v_fmul32x4(v169, v_shuffle32x4(v193, v193, 0, 0, 0, 0))));
            *(uint128_t *)&local_d8[80] = v_fmuladd32x4(v192, v_shuffle32x4(v188, v188, 2, 2, 6, 6), v_fmuladd32x4(v191, v_shuffle32x4(v188, v188, 1, 1, 5, 5), v_fmul32x4(v169, v_shuffle32x4(v194, v194, 0, 0, 0, 0))));
            *(uint128_t *)&local_d8[96] = v_fmuladd32x4(v192, v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v191, v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(v169, v_shuffle32x4(v195, v195, 0, 0, 0, 0))));
            *(uint128_t *)&local_d8[112] = v_fmuladd32x4(v_fneg32x4(v192), u128(0x8000000080000000, 0x8000000080000000), v_fmuladd32x4(0, v191, v196));
        }
    }
    v197 = *(v256_u *)local_d8;
    *(v256_u *)(v138 + 32) = *(v256_u *)&local_d8[32];
    *(v256_u *)v138 = v197;
    v198 = *(v256_u *)&local_d8[96];
    *(v256_u *)(v138 + 64) = *(v256_u *)&local_d8[64];
    *(v256_u *)(v138 + 96) = v198;
    return;
}
