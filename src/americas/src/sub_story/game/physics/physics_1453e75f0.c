#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e75f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144feed00.h"

int32_t sub_1453e75f0(struct s_1453e75f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73;
    uint64_t v70, v74;
    uint128_t local_208;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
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

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = *(uint128_t *)a4;
    v5 = v_fsub32x4(v3, v2);
    v6 = v_fsub32x4(v1, v2);
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(0, v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = rcpps(v12);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v7);
    }
    v14 = *(uint128_t *)a2;
    v15 = *(uint128_t *)(a2 + 16);
    v16 = *(uint128_t *)(a2 + 32);
    v17 = a1->f0x50_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a1->f0x54_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v1, v2), v3), v4);
    v22 = v_fcmp_olt32x4(v21, *(uint128_u *)(a2 + 48));
    v23 = v_shuffle32x4(v_fmul32x4(v7, v1), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fsub32x4(v15, v14);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v15, v7), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v26);
    v32 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v26);
    v33 = v_shuffle32x4(v_fmul32x4(v25, v7), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v32, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)&local_1f8[16] = v25;
    } else {
        if (__builtin_expect(!!((a1->f0x1f_8 & 0x20) == 0), 1)) {
            return 0;
        }
        *(uint128_t *)&local_1f8[16] = v25;
        v31 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)&local_1f8[48] = v4;
    v36 = (uint128_t)as_u32(as_f32((uint32_t)v20) - as_f32((uint32_t)v18));
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    *(uint128_t *)&local_1f8[32] = v37;
    v38 = v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v1, v2), v3), v4);
    v39 = v_fcmp_olt32x4(v16, v38) & v22;
    v40 = (uint32_t)v39;
    v41 = v_fcmp_uge32x4(v35, v37);
    v42 = v_eq32x4(v41, v41);
    if (__builtin_expect(!!(((v_fcmp_uge32x4(v31, v_fadd32x4(v20, v4)) | v41 | (v_fcmp_uge32x4(0, v32) | (v_eq32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0) & v_shuffle32x4(v39, v39, 1, 1, 5, 5) & v_shuffle32x4(v39, v39, 2, 2, 6, 6), v42) ^ v42))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        return 0;
    }
    v43 = v_fadd32x4(v18, *(uint128_u *)&local_1f8[48]);
    v44 = v_fsub32x4(v38, v21);
    local_108 = v1;
    local_f8 = v2;
    local_d8 = v7;
    local_e8 = v3;
    local_208 = v_fadd32x4(v38, v21);
    v45 = *(uint128_t *)&local_1f8[16];
    v46 = (uint32_t)v44;
    v47 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_208, v_fneg32x4(v14));
    v48 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
    v53 = *(uint128_t *)&local_1f8[32];
    v54 = rcpps(v52);
    local_208 = v52;
    v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
    v56 = v_shuffle32x4(v_fmul32x4(v47, v45), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fmul32x4(v_fmul32x4(v55, v55), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = v_fmul32x4(v55, v53);
    v60 = v_fmul32x4(v55, v_fadd32x4(v43, v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_shuffle32x4(v44, v44, 2, 2, 6, 6))));
    v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52) & v_fcmp_olt32x4(v_fadd32x4(v53, u128(0x3f8000003f800000, 0x3f8000003f800000)), v52);
    v62 = v_fadd32x4(v59, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59);
    v64 = rcpps(v62);
    v65 = rcpps(v63);
    v66 = v61 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v64, v62, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v_fsub32x4(v60, v58)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_128 = v_fmuladd32x4(v53, v66, v43);
    v67 = v_select32x4(v61, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v65, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65), v_fadd32x4(v58, v60)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_118 = v_fmuladd32x4(v53, v67, v43);
    local_138 = v_fmuladd32x4(v67, v45, v14);
    local_148 = v_fmuladd32x4(v45, v66, v14);
    sub_1453e7bc0(&local_c8, &local_148, &local_138, &local_128, &local_118, &local_108, &local_f8, &local_e8, &local_d8, local_1f8, &local_1b8, &local_1a8);
    v68 = *(uint128_t *)&local_1f8[48];
    if (__builtin_expect(!!(local_c8 == 0), 1)) {
        return 0;
    }
    v69 = v_fmuladd32x4(v_fsub32x4(v67, v66), local_1a8, v66);
    v70 = a5;
    v71 = v_fmuladd32x4(local_1b8, v68, *(uint128_u *)local_1f8);
    v72 = v_fadd32x4(local_208, *(uint128_u *)&local_1f8[32]);
    local_178 = v7;
    local_158 = v69;
    v73 = local_1b8;
    *(uint128_t *)local_1f8 = v71;
    local_168 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69), v72);
    local_188 = v73;
    local_198 = *(uint128_t *)local_1f8;
    v74 = sub_144feed00(a1, &local_198, &local_188, &local_178, &local_168, &local_158, v70);
    return v74;
}

void sub_1453e7bc0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211;

    v1 = (void *)a11;
    v2 = (void *)a10;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a5;
    v6 = (void *)a9;
    v7 = (void *)a6;
    v8 = (void *)a12;
    *(uint64_u *)v8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v8 + 8) = 0x7f7fffff7f7fffff;
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)v7;
    v11 = *(uint128_t *)v6;
    v12 = *(uint128_t *)a4;
    v13 = v_fsub32x4(v10, v9);
    v14 = v_fsub32x4(*(uint128_t *)a3, v9);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v11), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fsub32x4(*(uint128_t *)v5, v12);
    v18 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v14), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v13, v18), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v17);
    v24 = rcpps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v12));
    v26 = v_fmuladd32x4(v14, v25, v9);
    v27 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v26, v10), v18), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmuladd32x4(v_fneg32x4(v18), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v26);
    v30 = v_fsub32x4(*(uint128_t *)v4, v10);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fsub32x4(*(uint128_t *)v3, v10);
    v34 = v_fsub32x4(v29, v10);
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fmul32x4(v36, v38);
    v40 = rcpps(v39);
    v41 = v_shuffle32x4(v_fmul32x4(v33, v30), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fmuladd32x4(v_fmul32x4(v43, v43), v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_shuffle32x4(v_fmul32x4(v33, v34), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v30, v34), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v49 = v_fmul32x4(v44, v39);
    v50 = rcpps(v49);
    v51 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
    v54 = v_fmul32x4(v_fmuladd32x4(v51, v36, v_fneg32x4(v_fmul32x4(v52, v43))), v53);
    v55 = v_fmul32x4(v53, v_fmuladd32x4(v52, v38, v_fneg32x4(v_fmul32x4(v51, v43))));
    v56 = v_shuffle32x4(v_shuffle32x4(v54, v_fadd32x4(v54, v55), 0, 4, 1, 5), v_shuffle32x4(v55, v25, 0, 4, 1, 5), 0, 4, 1, 5);
    v57 = v_fcmp_ole32x4(u128(0x80000000b58637bd, 0xb58637bdb58637bd), v56) & v_fcmp_ole32x4(v56, u128(0x3f8000003f800008, 0x3f8000083f800008));
    v58 = (uint32_t)v57;
    v59 = v_fmul32x4(v17, v17);
    v60 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fcmp_olt32x4(v23, u128(0xab8cbcccab8cbccc, 0xab8cbcccab8cbccc)) & (v_shuffle32x4(v58, v58, 0, 0, 0, 0) & v_shuffle32x4(v57, v57, 1, 1, 5, 5) & (v_shuffle32x4(v57, v57, 2, 2, 6, 6) & v_shuffle32x4(v57, v57, 3, 3, 7, 7)));
    *(uint128_t *)v8 = v_select32x4(v60, v25, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    *(uint128_t *)v2 = v_select32x4(v60, v29, *(uint128_t *)v2);
    v61 = *(uint128_t *)v7;
    v62 = *(uint128_t *)a2;
    v63 = v_fsub32x4(*(uint128_t *)v3, v61);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rcpps(v66);
    v68 = v_fcmp_une32x4(v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67);
    v69 = v_shuffle32x4(v_fmul32x4(v63, v14), 0, 0, 1, 2, 7);
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fsub32x4(v62, v61);
    v72 = v_fneg32x4(v63);
    v73 = v_fmuladd32x4(v72, v_fmul32x4(v68, v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))), v14);
    v74 = v_shuffle32x4(v_fmul32x4(v63, v71), 0, 0, 1, 2, 7);
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fmuladd32x4(v72, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v68), v71);
    v77 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v59);
    v80 = rcpps(v79);
    v81 = *(uint128_t *)a4;
    v82 = v_fmul32x4(v17, v81);
    v83 = v_fmul32x4(v81, v81);
    v84 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
    v85 = v_shuffle32x4(v_fmul32x4(v73, v76), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v88 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v82);
    v89 = v_fmuladd32x4(v88, v88, v_fmul32x4(v79, v_fsub32x4(v83, v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)))));
    v90 = rsqrtps(v89);
    v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v80, v_fneg32x4(v80)), v_fadd32x4(v88, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89)));
    v92 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v14, v91, v62), v61), v63), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    v94 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), v68);
    v95 = *(uint128_t *)v8;
    v96 = v_fcmp_olt32x4(v94, u128(0x3f8000003f800000, 0x3f8000003f800000)) & (v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_ole32x4(0, v89)) & (v_fcmp_olt32x4(v91, v95) & v_fcmp_olt32x4(0, v94));
    *(uint128_t *)v8 = v_select32x4(v96, v91, v95);
    *(uint128_t *)v2 = v_select32x4(v96, v_fmuladd32x4(v94, v63, v61), *(uint128_t *)v2);
    v97 = *(uint128_t *)v3;
    v98 = *(uint128_t *)a2;
    v99 = v_fsub32x4(*(uint128_t *)v4, v97);
    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v103 = rcpps(v102);
    v104 = v_fcmp_une32x4(v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103);
    v105 = v_fsub32x4(v98, v97);
    v106 = v_shuffle32x4(v_fmul32x4(v99, v105), 0, 0, 1, 2, 7);
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = v_fneg32x4(v99);
    v109 = v_fmuladd32x4(v108, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)), v104), v105);
    v110 = v_shuffle32x4(v_fmul32x4(v99, v14), 0, 0, 1, 2, 7);
    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
    v112 = v_fmuladd32x4(v108, v_fmul32x4(v104, v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))), v14);
    v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
    v114 = v_shuffle32x4(v_fmul32x4(v109, v112), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
    v116 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v117 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), v59);
    v118 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)), v82);
    v119 = rcpps(v117);
    v120 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
    v122 = v_fmuladd32x4(v118, v118, v_fmul32x4(v117, v_fsub32x4(v83, v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)))));
    v123 = rsqrtps(v122);
    v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v117, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)), v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v122), v118));
    v125 = v_shuffle32x4(v_fmul32x4(v99, v_fsub32x4(v_fmuladd32x4(v14, v124, v98), v97)), 0, 0, 1, 2, 7);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
    v127 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v104);
    v128 = *(uint128_t *)v8;
    v129 = v_fcmp_ole32x4(0, v122) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_olt32x4(v127, u128(0x3f8000003f800000, 0x3f8000003f800000)) & (v_fcmp_olt32x4(v124, v128) & v_fcmp_olt32x4(0, v127));
    *(uint128_t *)v8 = v_select32x4(v129, v124, v128);
    *(uint128_t *)v2 = v_select32x4(v129, v_fmuladd32x4(v127, v99, v97), *(uint128_t *)v2);
    v130 = *(uint128_t *)v4;
    v131 = v_fsub32x4(*(uint128_t *)v7, v130);
    v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
    v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
    v135 = rcpps(v134);
    v136 = *(uint128_t *)a2;
    v137 = v_fcmp_une32x4(v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v134, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135);
    v138 = v_fsub32x4(v136, v130);
    v139 = v_shuffle32x4(v_fmul32x4(v131, v138), 0, 0, 1, 2, 7);
    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v141 = v_fneg32x4(v131);
    v142 = v_fmuladd32x4(v141, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7)), v137), v138);
    v143 = v_shuffle32x4(v_fmul32x4(v131, v14), 0, 0, 1, 2, 7);
    v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
    v145 = v_fmuladd32x4(v141, v_fmul32x4(v137, v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))), v14);
    v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
    v147 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
    v148 = v_shuffle32x4(v_fmul32x4(v142, v145), 0, 0, 1, 2, 7);
    v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
    v150 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
    v151 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
    v152 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)), v59);
    v153 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)), v82);
    v154 = rcpps(v152);
    v155 = v_fmuladd32x4(v153, v153, v_fmul32x4(v152, v_fsub32x4(v83, v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)))));
    v156 = rsqrtps(v155);
    v157 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v152, v154, u128(0xbf800000bf800000, 0xbf800000bf800000)), v154, v_fneg32x4(v154)), v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v155) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v156, v156), v155), u128(0x3f0000003f000000, 0x3f0000003f000000)), v156, v156), v155), v153));
    v158 = v_shuffle32x4(v_fmul32x4(v131, v_fsub32x4(v_fmuladd32x4(v14, v157, v136), v130)), 0, 0, 1, 2, 7);
    v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
    v160 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7)), v137);
    v161 = *(uint128_t *)v8;
    v162 = v_fcmp_ole32x4(0, v155) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_olt32x4(v160, u128(0x3f8000003f800000, 0x3f8000003f800000)) & (v_fcmp_olt32x4(v157, v161) & v_fcmp_olt32x4(0, v160));
    *(uint128_t *)v8 = v_select32x4(v162, v157, v161);
    *(uint128_t *)v2 = v_select32x4(v162, v_fmuladd32x4(v160, v131, v130), *(uint128_t *)v2);
    v163 = *(uint128_t *)v7;
    v164 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
    v166 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)), v59);
    v167 = rcpps(v166);
    v168 = v_fsub32x4(*(uint128_t *)a2, v163);
    v169 = v_fmuladd32x4(v_fmuladd32x4(v166, v167, u128(0xbf800000bf800000, 0xbf800000bf800000)), v167, v_fneg32x4(v167));
    v170 = v_shuffle32x4(v_fmul32x4(v168, v168), 0, 0, 1, 2, 7);
    v171 = v_shuffle32x4(v_fmul32x4(v168, v14), 0, 0, 1, 2, 7);
    v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
    v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
    v174 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)), v82);
    v175 = v_fmuladd32x4(v174, v174, v_fmul32x4(v166, v_fsub32x4(v83, v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)))));
    v176 = rsqrtps(v175);
    v177 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v166 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v178 = *(uint128_t *)v8;
    v179 = v_fmul32x4(v169, v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v175) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v175), v174));
    v180 = v_fcmp_olt32x4(v179, v178) & (v177 & v_fcmp_ole32x4(0, v175));
    *(uint128_t *)v8 = v_select32x4(v180, v179, v178);
    *(uint128_t *)v2 = v_select32x4(v180, v163, *(uint128_t *)v2);
    v181 = *(uint128_t *)v3;
    v182 = v_fsub32x4(*(uint128_t *)a2, v181);
    v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
    v184 = v_shuffle32x4(v_fmul32x4(v182, v14), 0, 0, 1, 2, 7);
    v185 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
    v186 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    v187 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7)), v82);
    v188 = v_fmuladd32x4(v187, v187, v_fmul32x4(v166, v_fsub32x4(v83, v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)))));
    v189 = rsqrtps(v188);
    v190 = *(uint128_t *)v8;
    v191 = v_fmul32x4(v169, v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v188) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v188), v187));
    v192 = v_fcmp_olt32x4(v191, v190) & (v177 & v_fcmp_ole32x4(0, v188));
    *(uint128_t *)v8 = v_select32x4(v192, v191, v190);
    *(uint128_t *)v2 = v_select32x4(v192, v181, *(uint128_t *)v2);
    v193 = *(uint128_t *)v4;
    v194 = v_fsub32x4(*(uint128_t *)a2, v193);
    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
    v196 = v_shuffle32x4(v_fmul32x4(v194, v14), 0, 0, 1, 2, 7);
    v197 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    v198 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v199 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7)), v82);
    v200 = v_fmuladd32x4(v199, v199, v_fmul32x4(v166, v_fsub32x4(v83, v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)))));
    v201 = rsqrtps(v200);
    v202 = *(uint128_t *)v8;
    v203 = v_fmul32x4(v169, v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v200) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v201, v201), v200), u128(0x3f0000003f000000, 0x3f0000003f000000)), v201, v201), v200), v199));
    v204 = v177 & v_fcmp_ole32x4(0, v200) & v_fcmp_olt32x4(v203, v202);
    *(uint128_t *)v8 = v_select32x4(v204, v203, v202);
    v205 = v_select32x4(v204, v193, *(uint128_t *)v2);
    *(uint128_t *)v2 = v205;
    v206 = v_fsub32x4(v_fmuladd32x4(v14, *(uint128_t *)v8, *(uint128_u *)a2), v205);
    v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
    v210 = rsqrtps(v209);
    *(uint128_t *)v1 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v209), v_fmul32x4(v206, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210)), v18);
    v211 = *(uint128_t *)v8;
    *(uint128_t *)a1 = v_fcmp_ole32x4(0, v211) & v_fcmp_ole32x4(v211, u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}
