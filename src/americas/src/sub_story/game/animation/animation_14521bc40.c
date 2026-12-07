#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521bc40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_144e35050.h"

uint64_t sub_14521bc40(struct s_14521bc40_0 *a1, void *a2, struct s_14521bc40_2 *a3, void *a4)
{
    struct s_14521bc40_32 *v1, *v15;
    struct s_14521bc40_33 *v2;
    uint32_t v3, v108, v109;
    uint128_t v4, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v111, v112, v113,
        v114, v115, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254;
    void *v5, *v10, *v110, *v116;
    uint64_t v6, v8, v11, v12, v14, v19, v20, v187;
    struct s_14521bc40_34 *v7;
    uint16_t v9, v17, v117;
    int16_t v13;
    struct s_14521bc40_0 *v16;
    uint64_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[176];

    v1 = (struct s_14521bc40_32 *)a1->f0x100_64;
    v2 = (struct s_14521bc40_33 *)v1->f0x30_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x14_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)v1;
    }
    v4 = *(uint128_u *)((void *)v1 + 96);
    v5 = (void *)v2->f0x18_64;
    v6 = a1->f0x108_64;
    v7 = (struct s_14521bc40_34 *)v1->f0x1a8_64;
    local_220 = (uint64_t)a2;
    local_1a8 = v6;
    local_1a0 = (uint64_t)v3 * 432;
    local_1f0 = (uint64_t)v5;
    *(uint128_t *)&local_198[112] = v_fadd32x4(v_shuffle32x4(v4, v4, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_198[96] = 0x8000000080000000;
    *(uint64_u *)&local_198[104] = 0x8000000080000000;
    v8 = 0;
    do {
        v9 = *(uint16_u *)(v5 + v8 + 386);
        if (__builtin_expect(!!(a2 != NULL && !((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)v9 >> 5) << 2)) >> ((uint32_t)v9 & 0x1f)) & 1)), 1)) {
            v1 = (struct s_14521bc40_32 *)(uint64_t)v9;
            goto continue_b6;
        }
        v10 = (void *)v7->f0x40_64;
        v11 = a1->f0x168_64 + (uint64_t)v9 * 6;
        v12 = a1->f0x158_64 + (uint64_t)(uint32_t)*(int16_u *)(v11 + 2) * 24;
        v13 = *(uint16_u *)(v12 + 8);
        if (v10 == NULL) {
            v14 = 0;
        } else {
            v14 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v10 + 8) + ((uint64_t)(uint32_t)v13 << 3));
        }
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v15 = (struct s_14521bc40_32 *)a1->f0x100_64;
            *(ptr_u *)local_208 = a4;
            *(ptr_u *)local_218 = v7;
            v1 = (struct s_14521bc40_32 *)VCALL(v15, 139)(v15, 1);
            v14 = v1 != NULL ? (uint64_t)v1 : v14;
            a4 = *(ptr_u *)local_208;
            v7 = *(ptr_u *)local_218;
            v5 = (void *)local_1f0;
            a2 = (void *)local_220;
        } else {
            v1 = (struct s_14521bc40_32 *)(uint64_t)v13;
        }
        if (v14 == 0) goto continue_b6;
        v16 = (struct s_14521bc40_0 *)a1->f0x4a0_64;
        v17 = *(uint16_u *)(*(uint64_u *)((v16 == NULL ? (uint64_t)a1 : (uint64_t)v16) + 472) + (uint64_t)*(uint16_u *)(v12 + 18) * 10 + 4);
        if (v17 == 0xffff) {
            *(uint128_t *)&local_198[64] = 0;
            *(uint64_u *)&local_198[88] = 0x3f80000000000000;
            *(uint64_u *)&local_198[80] = 0;
            v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v19 = *(uint64_u *)a4 + ((uint32_t)((uint64_t)v17 * 3) << 4);
            *(uint128_t *)&local_198[80] = *(uint128_t *)v19;
            *(uint128_t *)&local_198[64] = *(uint128_t *)(v19 + 16);
            v18 = *(uint128_t *)(v19 + 32);
        }
        *(uint128_t *)&local_198[48] = v18;
        v20 = v7->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)v11 * 5) << 4);
        v21 = *(uint128_t *)v20;
        v22 = *(uint32_u *)(v20 + 12);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fadd32x4(v21, v21);
        v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v29 = *(uint128_t *)(v14 + 48);
        v30 = v_fmuladd32x4(v26, v24, v_fmul32x4(v27, v23));
        v31 = v_fmuladd32x4(v_fneg32x4(v23), v28, v_fmul32x4(v25, v24));
        v32 = v_fmuladd32x4(v_fneg32x4(v28), v26, v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v33 = *(uint128_t *)(v14 + 16);
        *(uint128_t *)local_218 = v_shuffle32x4(v31, v_shuffle32x4(v32, v30, 0, 5, 2, 3), 4, 5, 2, 3);
        v34 = *(uint128_t *)(v14 + 32);
        v35 = v_shuffle32x4(v32, v_shuffle32x4(v30, v31, 0, 5, 2, 3), 4, 5, 2, 3);
        v36 = v_shuffle32x4(v33, v29, 0, 4, 1, 5);
        *(uint128_t *)local_208 = v_shuffle32x4(v30, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
        v37 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
        v38 = v_shuffle32x4(v_shuffle32x4(v33, v29, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
        v41 = v_fmuladd32x4(v38, v38, v_fmuladd32x4(v40, v40, v_fmul32x4(v39, v39)));
        v42 = rsqrtps(v41);
        *(uint128_t *)local_1c8 = v41;
        v43 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
        v44 = (uint32_t)v43;
        v45 = v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v34);
        v46 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v33);
        v47 = v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v29);
        v48 = v_shuffle32x4(v47, v_shuffle32x4(v46, v45, 0, 5, 2, 3), 4, 5, 2, 3);
        v49 = v_shuffle32x4(v_shuffle32x4(v46, v45, 4, 5, 2, 3), v47, 0, 5, 2, 3);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 4);
        v51 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
        v52 = v_fadd32x4(v51, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
        v53 = *(uint128_t *)local_218;
        *(uint128_t *)local_1d8 = v52;
        v54 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v48, v51), v52, 0, 1, 2, 7));
        v55 = rsqrtps(v54);
        v56 = v_shuffle32x4(v45, v45, 1, 1, 5, 5);
        v57 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
        v58 = v_shuffle32x4(v_shuffle32x4(v45, v47, 4, 5, 2, 3), v46, 2, 0, 5, 4);
        v59 = v_fadd32x4(v50, v58);
        v60 = v_fsub32x4(v58, v50);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
        v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
        v64 = (uint32_t)v61;
        v65 = (uint32_t)v46;
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = *(uint128_t *)(v14 + 80);
        v68 = *(uint128_t *)(v14 + 96);
        v69 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(v14 + 128), *(uint128_u *)(v20 + 16)), *(uint128_u *)&local_198[112]);
        *(uint128_t *)local_1e8 = v_select32x4(v_fcmp_olt32x4(v66, v57) & v_fcmp_olt32x4(v56, v57), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v56), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v54, 4, 1, 2, 3))));
        v70 = *(uint128_t *)local_208;
        v71 = v_shuffle32x4(v_fmul32x4(v67, v53), 0, 0, 1, 2, 7);
        v72 = v_shuffle32x4(v_fmul32x4(v67, v70), 0, 0, 1, 2, 7);
        v73 = v_shuffle32x4(v_fmul32x4(v67, v35), 0, 0, 1, 2, 7);
        local_1b8 = v_fmul32x4(v68, v70);
        v74 = *(uint128_t *)(v14 + 112);
        v75 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
        v77 = v_shuffle32x4(v_fmul32x4(v68, v53), 0, 0, 1, 2, 7);
        v78 = v_shuffle32x4(v_fmul32x4(v68, v35), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_198[144] = v_fmul32x4(v53, v74);
        *(uint128_t *)&local_198[160] = v_fmul32x4(v69, v53);
        *(uint128_t *)&local_198[128] = v_fmul32x4(v70, v74);
        v79 = v_shuffle32x4(v_fmul32x4(v69, v35), 0, 0, 1, 2, 7);
        *(uint128_t *)local_218 = v_fadd32x4(v_shuffle32x4(v76, v75, 0, 2, 4, 6), v_shuffle32x4(v76, v75, 1, 3, 5, 7));
        v80 = v_shuffle32x4(0, local_1b8, 4, 5, 6, 3);
        v81 = v_shuffle32x4(0, *(uint128_u *)&local_198[128], 4, 5, 6, 3);
        v82 = v_fadd32x4(v_shuffle32x4(v78, v80, 0, 2, 4, 6), v_shuffle32x4(v78, v80, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v77, v80, 0, 2, 4, 6), v_shuffle32x4(v77, v80, 1, 3, 5, 7));
        v84 = v_shuffle32x4(0, *(uint128_u *)&local_198[144], 4, 5, 6, 3);
        local_1b8 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
        v85 = v_shuffle32x4(v_fmul32x4(v35, v74), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v84, v81, 0, 2, 4, 6), v_shuffle32x4(v84, v81, 1, 3, 5, 7));
        v87 = v_fadd32x4(v_shuffle32x4(v85, v81, 0, 2, 4, 6), v_shuffle32x4(v85, v81, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v86, v87, 0, 2, 4, 6), v_shuffle32x4(v86, v87, 1, 3, 5, 7));
        v89 = v_shuffle32x4(0, *(uint128_u *)&local_198[160], 4, 5, 6, 3);
        v90 = v_shuffle32x4(v_fmul32x4(v69, v70), 0, 0, 1, 2, 7);
        v91 = *(uint128_t *)local_1e8;
        v92 = v_fadd32x4(v_shuffle32x4(v79, v90, 0, 2, 4, 6), v_shuffle32x4(v79, v90, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v89, v90, 0, 2, 4, 6), v_shuffle32x4(v89, v90, 1, 3, 5, 7));
        v94 = rcpps(v43);
        *(uint128_t *)local_208 = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
        v95 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)local_1d8);
        v96 = v_select32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v54, 0, 1, 2, 7)), v91);
        v97 = *(uint128_t *)local_1c8;
        v98 = v_fmul32x4(v96, v96);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = rsqrtps(v100);
        v104 = v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
        v105 = *(uint128_t *)(v14 + 64);
        v106 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        *(uint128_t *)local_198 = v_select32x4(v104, v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)), u128(0x3f80000000000000, 0x0));
        v107 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        *(uint128_t *)&local_198[16] = v105;
        *(uint128_t *)&local_198[32] = v104 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94);
        v108 = *(int16_u *)(v12 + 14);
        v109 = a1->f0x144_32;
        v110 = (void *)a1->f0x148_64;
        *(uint128_t *)local_1d8 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        *(uint128_t *)local_1e8 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        sub_144e35050(v109, v110, v108, local_198);
        v112 = *(uint128_t *)local_198;
        v113 = *(uint32_u *)&local_198[12];
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = *(uint128_t *)&local_198[80];
        v5 = (void *)local_1f0;
        *(uint128_t *)local_1c8 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v116 = v5 + v8;
        v117 = *(uint16_u *)(v116 + 384);
        v118 = v_fadd32x4(v112, v112);
        v119 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
        v120 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
        v121 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
        v122 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
        v123 = v_fmuladd32x4(v_fneg32x4(v114), v122, v_fmul32x4(v119, v118));
        v124 = *(uint32_u *)&local_198[32];
        v125 = v_fmuladd32x4(v120, v118, v_fmul32x4(v121, v114));
        v126 = v_fmuladd32x4(v_fneg32x4(v122), v120, v_fneg32x4(v_fmuladd32x4(v119, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v127 = *(uint128_t *)((void *)a3 + 32);
        v128 = v_fmul32x4(v127, *(uint128_u *)&local_198[48]);
        v129 = v_fmul32x4(v127, *(uint128_u *)&local_198[64]);
        v130 = v_fmul32x4(v_shuffle32x4(v123, v_shuffle32x4(v126, v125, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v124, v124, 0, 0, 0, 0));
        v131 = *(uint32_u *)&local_198[36];
        v132 = v_fmul32x4(v_shuffle32x4(v125, v_shuffle32x4(v123, v126, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v131, v131, 0, 0, 0, 0));
        v133 = *(uint128_t *)a3;
        v134 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
        v135 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
        v136 = v_fmuladd32x4(v_fneg32x4(v135), v_shuffle32x4(v129, v129, 1, 2, 4, 7), v_fmul32x4(v134, v_shuffle32x4(v129, v129, 2, 0, 5, 7)));
        v137 = v_fadd32x4(v136, v136);
        v138 = a3->f0xc_32;
        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        v140 = v115 ^ *(uint128_u *)&local_198[96];
        v141 = v_shuffle32x4(v140, v115, 0, 5, 2, 7);
        v142 = a3->f0x4_32;
        v143 = a3->f0x0_32;
        v144 = a3->f0x8_32;
        v145 = v_shuffle32x4(v140, v115, 4, 1, 2, 7);
        v146 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v145, v145, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle64x2(v115, v140, 1, 2), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v141, v141, 3, 2, 5, 4), v_fmul32x4(v139, v115))));
        v147 = v_fadd32x4(v146, v146);
        v148 = v_shuffle32x4(v146, v146, 3, 3, 7, 7);
        v149 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
        v150 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
        v151 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
        v152 = v_fmuladd32x4(v150, v147, v_fmul32x4(v151, v148));
        v153 = v_shuffle32x4(v147, v147, 2, 0, 5, 7);
        v154 = v_fmuladd32x4(v_fneg32x4(v148), v153, v_fmul32x4(v149, v147));
        v155 = v_fmuladd32x4(v_fneg32x4(v153), v150, v_fneg32x4(v_fmuladd32x4(v149, v151, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v156 = (uint32_t)v128;
        v157 = v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle32x4(v154, v_shuffle32x4(v155, v152, 0, 5, 2, 3), 4, 5, 2, 3));
        v158 = v_fmul32x4(v_shuffle32x4(v155, v_shuffle32x4(v152, v154, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v128, v128, 2, 2, 6, 6));
        v159 = (uint32_t)v130;
        v160 = v_fmul32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_shuffle32x4(v152, v_shuffle32x4(v154, v155, 0, 5, 2, 3), 4, 5, 2, 3));
        v161 = v_fmuladd32x4(v158, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmuladd32x4(v160, v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmul32x4(v157, v_shuffle32x4(v159, v159, 0, 0, 0, 0))));
        v162 = *(uint32_u *)&local_198[16];
        v163 = (uint32_t)v132;
        v164 = *(uint32_u *)&local_198[20];
        v165 = v_fmuladd32x4(v158, v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v160, v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v157, v_shuffle32x4(v163, v163, 0, 0, 0, 0))));
        v166 = *(uint32_u *)&local_198[24];
        v167 = v_shuffle32x4(v165, v165, 2, 0, 5, 7);
        v168 = v_fmuladd32x4(v158, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v160), v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v157), v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v135, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v134))), v_fmuladd32x4(v_fneg32x4(v139), v137, v_fneg32x4(v_fadd32x4(v129, *(uint128_u *)((void *)a3 + 16)))))))));
        v169 = v_shuffle32x4(v165, v165, 1, 2, 4, 7);
        v170 = v_fmuladd32x4(v_fneg32x4(v169), v_shuffle32x4(v161, v161, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v161, v161, 1, 2, 4, 7), v167));
        v171 = v_fmuladd32x4(v_fneg32x4(v167), v_shuffle32x4(v170, v170, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 7), v169));
        v172 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = rsqrtps(v174);
        v176 = v_fmul32x4(v165, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v175, v175), v174), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175));
        v177 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
        v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = rsqrtps(v179);
        v181 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
        v183 = v_fmul32x4(v170, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v179), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180));
        v184 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
        v185 = rsqrtps(v184);
        v186 = v_fmul32x4(v171, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185));
        if (__builtin_expect(!!(v117 == 0xfffe), 0)) {
            a2 = (void *)local_220;
            v1 = (struct s_14521bc40_32 *)(uint64_t)v117;
        } else {
            v1 = (struct s_14521bc40_32 *)(uint64_t)((uint32_t)v117 << 6);
            v187 = *(uint64_u *)(local_1a8 + 120) + (uint64_t)v1;
            v188 = *(uint128_t *)v187;
            v189 = v_fsub32x4(v168, *(uint128_u *)(v187 + 48));
            v190 = *(uint128_t *)(v187 + 16);
            v191 = *(uint128_t *)(v187 + 32);
            v192 = v_shuffle32x4(v_fmul32x4(v188, v186), 0, 0, 1, 2, 7);
            v193 = v_shuffle32x4(v_fmul32x4(v190, v186), 0, 0, 1, 2, 7);
            v194 = v_shuffle32x4(v_fmul32x4(v191, v186), 0, 0, 1, 2, 7);
            v195 = v_shuffle32x4(v_fmul32x4(v188, v176), 0, 0, 1, 2, 7);
            v196 = v_shuffle32x4(v_fmul32x4(v190, v176), 0, 0, 1, 2, 7);
            v197 = v_shuffle32x4(v_fmul32x4(v191, v176), 0, 0, 1, 2, 7);
            v198 = v_shuffle32x4(v_fmul32x4(v190, v183), 0, 0, 1, 2, 7);
            v199 = v_fadd32x4(v_shuffle32x4(v192, v193, 0, 2, 4, 6), v_shuffle32x4(v192, v193, 1, 3, 5, 7));
            v200 = v_fadd32x4(v_shuffle32x4(v194, v193, 0, 2, 4, 6), v_shuffle32x4(v194, v193, 1, 3, 5, 7));
            v201 = v_fadd32x4(v_shuffle32x4(v197, v196, 0, 2, 4, 6), v_shuffle32x4(v197, v196, 1, 3, 5, 7));
            v202 = v_fadd32x4(v_shuffle32x4(v195, v196, 0, 2, 4, 6), v_shuffle32x4(v195, v196, 1, 3, 5, 7));
            v203 = v_shuffle32x4(v_fmul32x4(v190, v189), 0, 0, 1, 2, 7);
            v204 = v_shuffle32x4(v_fmul32x4(v188, v183), 0, 0, 1, 2, 7);
            v205 = v_shuffle32x4(v_fmul32x4(v191, v183), 0, 0, 1, 2, 7);
            v206 = v_shuffle32x4(v_fmul32x4(v188, v189), 0, 0, 1, 2, 7);
            v207 = v_shuffle32x4(v_fmul32x4(v189, v191), 0, 0, 1, 2, 7);
            v208 = v_fadd32x4(v_shuffle32x4(v205, v198, 0, 2, 4, 6), v_shuffle32x4(v205, v198, 1, 3, 5, 7));
            v209 = v_fadd32x4(v_shuffle32x4(v204, v198, 0, 2, 4, 6), v_shuffle32x4(v204, v198, 1, 3, 5, 7));
            v210 = v_fadd32x4(v_shuffle32x4(v207, v203, 0, 2, 4, 6), v_shuffle32x4(v207, v203, 1, 3, 5, 7));
            v211 = v_fadd32x4(v_shuffle32x4(v206, v203, 0, 2, 4, 6), v_shuffle32x4(v206, v203, 1, 3, 5, 7));
            v186 = v_fadd32x4(v_shuffle32x4(v199, v200, 0, 2, 4, 6), v_shuffle32x4(v199, v200, 1, 3, 5, 7));
            v176 = v_fadd32x4(v_shuffle32x4(v202, v201, 0, 2, 4, 6), v_shuffle32x4(v202, v201, 1, 3, 5, 7));
            v183 = v_fadd32x4(v_shuffle32x4(v209, v208, 0, 2, 4, 6), v_shuffle32x4(v209, v208, 1, 3, 5, 7));
            v168 = v_fadd32x4(v_shuffle32x4(v211, v210, 0, 2, 4, 6), v_shuffle32x4(v211, v210, 1, 3, 5, 7));
            a2 = (void *)local_220;
        }
        v212 = v_shuffle32x4(v183, v_shuffle32x4(v186, v176, 0, 5, 2, 3), 4, 5, 2, 3);
        v213 = v_shuffle32x4(v_shuffle32x4(v186, v176, 4, 5, 2, 3), v183, 0, 5, 2, 3);
        v214 = v_shuffle32x4(v213, v213, 1, 2, 4, 4);
        v215 = v_fadd32x4(v_shuffle32x4(v212, v212, 2, 0, 5, 6), v_shuffle32x4(v212, v212, 1, 2, 4, 5));
        v216 = v_fadd32x4(v215, v_shuffle32x4(v212, v212, 0, 1, 6, 4));
        v217 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v212, v215), v216, 0, 1, 2, 7));
        v218 = rsqrtps(v217);
        v219 = v_shuffle32x4(v176, v176, 1, 1, 5, 5);
        v220 = v_shuffle32x4(v183, v183, 2, 2, 6, 6);
        v221 = v_shuffle32x4(v_shuffle32x4(v176, v183, 4, 5, 2, 3), v186, 2, 0, 5, 4);
        v222 = (uint32_t)v186;
        v223 = v_shuffle32x4(v222, v222, 0, 0, 0, 0);
        v224 = v_fadd32x4(v214, v221);
        v225 = v_fsub32x4(v221, v214);
        v226 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v218, v218), v217), u128(0x3f0000003f000000, 0x3f0000003f000000)), v218, v218));
        v227 = v_shuffle32x4(v224, v225, 4, 1, 2, 3);
        v228 = (uint32_t)v226;
        v229 = v_shuffle32x4(v224, v225, 0, 5, 2, 3);
        v230 = local_1b8;
        v231 = (uint32_t)v_fcmp_olt32x4(0, v216);
        v232 = *(uint128_t *)local_218;
        *(uint128_t *)(v116 + 288) = v_select32x4(v_shuffle32x4(v231, v231, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v226, v226, 3, 3, 7, 7), v_shuffle32x4(v225, v217, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v223, v220) & v_fcmp_olt32x4(v219, v220), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v224, v225, 1, 0, 6, 6), v217, 0, 1, 6, 3), v_shuffle32x4(v226, v226, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v223, v219), v_fmul32x4(v_shuffle32x4(v226, v226, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v229, v229, 1, 2), v217, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v228, v228, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v227, v227, 0, 2, 5, 4), v217, 4, 1, 2, 3)))));
        *(uint128_t *)(v116 + 304) = v168;
        v233 = *(uint128_t *)local_208;
        v234 = v_shuffle32x4(v88, v_shuffle32x4(v232, v230, 0, 5, 2, 3), 4, 5, 2, 3);
        v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 2, 0, 5, 6), v_shuffle32x4(v234, v234, 1, 2, 4, 5));
        v236 = v_fadd32x4(v235, v_shuffle32x4(v234, v234, 0, 1, 6, 4));
        v237 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v234, v235), v236, 0, 1, 2, 7));
        v238 = (uint32_t)v_fcmp_olt32x4(0, v236);
        v239 = rsqrtps(v237);
        v240 = v_shuffle32x4(v_shuffle32x4(v230, v88, 4, 5, 2, 3), v232, 2, 0, 5, 4);
        v241 = v_shuffle32x4(v_shuffle32x4(v232, v230, 4, 5, 2, 3), v88, 0, 5, 2, 3);
        v242 = *(uint32_u *)local_1e8;
        v243 = v_shuffle32x4(v242, v242, 0, 0, 0, 0);
        v244 = v_shuffle32x4(v241, v241, 1, 2, 4, 4);
        v245 = v_fadd32x4(v240, v244);
        v246 = v_fsub32x4(v240, v244);
        v247 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v239, v239), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v239, v239));
        v248 = v_shuffle32x4(v245, v246, 4, 1, 2, 3);
        v249 = v_shuffle32x4(v245, v246, 0, 5, 2, 3);
        v250 = (uint32_t)v247;
        v251 = *(uint32_u *)local_1d8;
        v252 = v_shuffle32x4(v251, v251, 0, 0, 0, 0);
        v253 = *(uint32_u *)local_1c8;
        v254 = v_shuffle32x4(v253, v253, 0, 0, 0, 0);
        *(uint128_t *)(v116 + 320) = v_select32x4(v_shuffle32x4(v238, v238, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v247, v247, 3, 3, 7, 7), v_shuffle32x4(v246, v237, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v252, v254) & v_fcmp_olt32x4(v243, v254), v_fmul32x4(v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v245, v246, 1, 0, 6, 6), v237, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v252, v243), v_fmul32x4(v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v249, v249, 1, 2), v237, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v248, v248, 0, 2, 5, 4), v237, 4, 1, 2, 3)))));
        *(uint128_t *)(v116 + 336) = v233;
    continue_b6:
        v8 = v8 + 432;
    } while (local_1a0 != v8);
    return (uint64_t)v1;
}
