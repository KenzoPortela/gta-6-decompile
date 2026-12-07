#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bdf1a0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/peds/peds_141ddd7e0.h"
#include "americas/src/sub_story/game/animation/animation_14383a9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_145bdf1a0(struct s_145bdf1a0_0 *a1, void *a2)
{
    struct s_145bdf1a0_32 *v1, *v7, *v12, *v24, *v31, *v121, *v122, *v123;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v101, v108, v109, v110,
        v116, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238;
    uint64_t v8, v104, v105, v106, v107, v111, v114, v115, v118, v120;
    bool v71;
    uint32_t v98, v99, v138;
    uint16_t v100, v103, v112, v117;
    void *v102, *v113, *v119, *v139;
    uint8_t local_1a8[64];
    uint8_t local_168[112];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (*(uint64_u *)a2 == 0) {
        return;
    }
    sub_1450fcbe0(((void *)(a1->f0x48_64)), local_168);
    v1 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
    v2 = *(uint128_t *)local_168;
    v3 = *(uint128_t *)&local_168[16];
    v4 = *(uint128_t *)&local_168[32];
    v5 = *(uint32_u *)&local_168[12];
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x1180f0b8)   != 0) {
        return;
    }
    v7 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x5b7e886d)   != 0) {
        if (v7->f0x10_16 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)local_168 = *(uint64_u *)(v7->f0x8_64 + (v8 << 3));
                sub_145bdf1a0(a1, local_168);
                v8 = v8 + 1;
            } while (v8 < v7->f0x10_16);
        }
    } else {
        v9 = v_fadd32x4(v2, v2);
        v10 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v12 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
        v13 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v6, v13));
        v16 = v_fmuladd32x4(v_fneg32x4(v6), v14, v_fmul32x4(v10, v9));
        v17 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fneg32x4(v_fmuladd32x4(v10, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v18 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v21 = v_fmul32x4(v18, v4);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v3);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0xc31e8875, v18, v17)   == 0) {
            v24 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 0))(v24, 0x55c9b570)   != 0) {
                v25 = v24->f0x20_32;
                v26 = v24->f0x24_32;
                v27 = v24->f0x10_32;
                v28 = v24->f0x28_32;
                v29 = v24->f0x14_32;
                v30 = v24->f0x18_32;
                *(uint128_t *)&v24->f0x10_16 = v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23)));
                *(uint128_t *)&v24->f0x20_32 = v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23)));
            } else {
                v31 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 0))(v31, 0xd4084271)   != 0) {
                    sub_1450fcbe0(((void *)(a1->f0x48_64)), local_1a8);
                    v32 = *(uint128_t *)local_1a8;
                    v33 = *(uint32_u *)&local_1a8[12];
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = *(uint128_t *)&local_1a8[16];
                    v36 = *(uint128_t *)&local_1a8[32];
                    v37 = v_fadd32x4(v32, v32);
                    v38 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
                    v39 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
                    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
                    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
                    v42 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v34));
                    v43 = v_fmuladd32x4(v_fneg32x4(v34), v41, v_fmul32x4(v38, v37));
                    v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v45 = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v36);
                    v46 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3), v36);
                    v47 = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v36);
                    v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v35);
                    sub_144f7ac60(&local_d8);
                    v49 = local_d8;
                    v50 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = rsqrtps(v58);
                    v60 = rsqrtps(v52);
                    v61 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59));
                    v62 = rsqrtps(v55);
                    v63 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
                    v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v45);
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v63), 0, 0, 1, 2, 7);
                    v66 = v_shuffle32x4(v_fmul32x4(v64, v61), 0, 0, 1, 2, 7);
                    v67 = v_shuffle32x4(v_fmul32x4(v63, v61), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    v70 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v71 = ~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v58, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v52, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v55, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v45, u128(0xb4000000b4000000, 0xb4000000b4000000)), v49) & v_fcmp_ole32x4(v49, v_fadd32x4(v45, u128(0x3400000034000000, 0x3400000034000000)))) & 7) != 0 || !v71) {
                        sub_1450fcbe0(((void *)(a1->f0x48_64)), local_1a8);
                        v72 = *(uint128_t *)local_1a8;
                        v73 = *(uint32_u *)&local_1a8[12];
                        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                        v75 = *(uint128_t *)&local_1a8[16];
                        v76 = v_fadd32x4(v72, v72);
                        v77 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                        v78 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
                        v79 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
                        v80 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
                        v81 = v_fmuladd32x4(v78, v76, v_fmul32x4(v79, v74));
                        v82 = v_fmuladd32x4(v_fneg32x4(v74), v80, v_fmul32x4(v77, v76));
                        v83 = v_fmuladd32x4(v_fneg32x4(v80), v78, v_fneg32x4(v_fmuladd32x4(v77, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_168 = v_shuffle32x4(v82, v_shuffle32x4(v83, v81, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)&local_168[16] = v_shuffle32x4(v81, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
                        *(uint128_t *)&local_168[32] = v_shuffle32x4(v83, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3);
                        v84 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v84, v84, 1, 3), 0x4200000042000000, v75);
                        sub_14383a9d0(((struct s_1400847e0_1 *)(local_168)));
                        v85 = *(uint128_t *)&local_168[32];
                        v86 = *(uint128_t *)&local_168[16];
                        v87 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = rsqrtps(v89);
                        v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v85);
                        v91 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
                        v92 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
                        v93 = v_fmuladd32x4(v_fneg32x4(v92), v_shuffle32x4(v86, v86, 2, 0, 5, 7), v_fmul32x4(v91, v_shuffle32x4(v86, v86, 1, 2, 4, 7)));
                        v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v97 = rsqrtps(v96);
                        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
                        v47 = v_fmuladd32x4(v_fneg32x4(v91), v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v92));
                    }
                    v98 = v31->f0x28_32;
                    v99 = v31->f0x2c_32;
                    *(uint64_u *)local_1a8 = 0;
                    *(uint32_u *)&local_1a8[8] = 0;
                    v100 = v31->f0x10_16;
                    if (v100 != 0) {
                        sub_141c3c0c0(((struct s_140abace0_1 *)(local_1a8)), v100, 0);
                        if (v31->f0x10_16 != 0) {
                            v101 = *(uint128_t *)&local_168[48];
                            v102 = *(ptr_u *)local_1a8;
                            v103 = *(uint16_u *)&local_1a8[8];
                            v104 = 0;
                            v105 = 4;
                            do {
                                v106 = v104 + 1;
                                v107 = v31->f0x8_64 + v105;
                                v108 = *(uint32_u *)(v107 - 4);
                                v109 = *(uint32_u *)v107;
                                v110 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v98, (uint128_t)v98, 0, 0, 0, 0), v45, v_fmuladd32x4(v47, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v46, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v101)));
                                *(uint128_t *)(((char *)(v102)) + ((uint32_t)(uint16_t)(v103 + v104) << 4)) = v_shuffle32x4(v110, v110, 0, 1, 4, 4);
                                v104 = v106;
                                v105 = v105 + 16;
                            } while (v104 < v31->f0x10_16);
                            *(uint16_u *)&local_1a8[8] = v103 + (uint32_t)v106;
                            v98 = v_shuffle64x2(v110, v110, 1, 2);
                        }
                    }
                    v111 = v31->f0x8_64;
                    if (v111 != 0) {
                        sub_144d9c130(v111);
                    }
                    v31->f0x8_64 = 0;
                    v31->f0x10_32 = 0;
                    v112 = *(uint16_u *)&local_1a8[8];
                    if (v112 != 0) {
                        sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)v31)) + 8)), v112, 0);
                        v113 = *(ptr_u *)local_1a8;
                        v114 = (uint32_t)v112 << 4;
                        v115 = 0;
                        do {
                            v116 = *(uint128_t *)(((char *)(v113)) + v115);
                            v117 = v31->f0x10_16;
                            if (v117 != v31->f0x12_16) {
                                v118 = v117;
                            } else {
                                sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)v31)) + 8)), (uint64_t)v117 + 16, v117);
                                v118 = v31->f0x10_16;
                            }
                            v119 = (void *)v31->f0x8_64;
                            v115 = v115 + 16;
                            v31->f0x10_16 = v118 + 1;
                            *(uint128_t *)(((char *)(v119)) + ((uint32_t)(uint16_t)v118 << 4)) = v116;
                        } while (v114 != v115);
                    }
                    v31->f0x2c_32 = v99;
                    v31->f0x28_32 = v98;
                    sub_141c3aed0(((struct class_146324a90 *)(v31)));
                    if (*(uint16_u *)&local_1a8[10] != 0) {
                        v120 = *(uint64_u *)local_1a8;
                        if (v120 != 0) {
                            sub_144d9c130(v120);
                        }
                    }
                } else {
                    v121 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v121, 0))(v121, 0x34a2a028)   == 0) {
                        v122 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v122, 0))(v122, 0x38da06a2)   == 0) {
                            v123 = ((struct s_145bdf1a0_32 *)(*(ptr_u *)a2));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v123, 0))(v123, 0x20dae4b4)   != 0) {
                                VCALL(v123, 4)(v123, local_1a8);
                                v124 = *(uint32_u *)local_1a8;
                                v125 = *(uint32_u *)&local_1a8[4];
                                v126 = *(uint32_u *)&local_1a8[8];
                                *(uint128_t *)local_168 = v19;
                                *(uint128_t *)&local_168[16] = v20;
                                *(uint128_t *)&local_168[32] = v21;
                                v127 = v_fmuladd32x4(v21, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v23)));
                                local_f8 = v127;
                                VCALL(v123, 5)(v123, &local_f8, v127);
                                local_e8 = local_f8;
                                VCALL(v123, 6)(v123, 0, &local_e8, local_168);
                            }
                        } else {
                            VCALL(v122, 4)(v122, local_168);
                            v128 = *(uint32_u *)local_168;
                            v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                            v130 = *(uint32_u *)&local_168[4];
                            v131 = *(uint32_u *)&local_168[8];
                            *(uint128_t *)local_1a8 = v_fmuladd32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v21, v_fmuladd32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v20, v_fmuladd32x4(v129, v19, v23)));
                            VCALL(v122, 5)(v122, local_1a8, v129);
                        }
                    } else {
                        v132 = v121->f0x20_32;
                        v133 = v121->f0x10_32;
                        v134 = v121->f0x24_32;
                        v135 = v121->f0x14_32;
                        v136 = v121->f0x28_32;
                        v137 = v121->f0x18_32;
                        v138 = v121->f0x30_32;
                        *(uint128_t *)local_1a8 = v_fmuladd32x4(v21, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v23)));
                        local_f8 = v_fmuladd32x4(v21, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v23)));
                        ((struct class_1463249b0 *)((struct class_1463249b0 *)local_168))->ctor_2(local_1a8, &local_f8, v138);
                        *(v256_u *)&v121->f0x10_16 = *(v256_u *)&local_168[16];
                        v121->f0x30_32 = *(uint32_u *)&local_168[48];
                    }
                }
            }
        } else {
            v139 = (void *)v12->f0x0_64;
            *(uint128_t *)&local_1a8[48] = v23;
            *(uint128_t *)&local_168[64] = v19;
            *(uint128_t *)&local_168[80] = v20;
            *(uint128_t *)&local_168[96] = v21;
            VTCALL(v139, 4)(v12, local_168);
            v140 = v_shuffle32x4(0, *(uint128_u *)&v12->f0x20_32, 4, 5, 6, 3);
            v141 = *(uint128_t *)local_168;
            v142 = v_fmul32x4(v140, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v143 = (v142 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v144 = v_eq32x4(v143, v143);
            v145 = v_ftosi_rtz32x4(v_fadd32x4(v142, v143));
            v146 = v_sitof32x4(v145);
            v147 = v145 & u128(0x100000001, 0x100000001);
            v148 = v_fmuladd32x4(v146, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v146, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v140));
            v149 = v_fmul32x4(v148, v148);
            v150 = v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v151 = v_fmuladd32x4(v_fmul32x4(v149, v148), v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v148);
            v152 = v_select32x4(v_eq32x4(v147, 0), v151, v150);
            v153 = v_select32x4(v_sub32x4(0, v147), v151, v150);
            v154 = v_select32x4(v_eq32x4(v145 & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000));
            v155 = v_select32x4(v_eq32x4(v_sub32x4(v145, v144) & u128(0x200000002, 0x200000002), 0), v153, v153 ^ u128(0x8000000080000000, 0x8000000080000000));
            v156 = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
            v157 = v_shuffle32x4(v155, v154, 2, 6, 3, 7);
            v158 = (uint32_t)v155;
            v159 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
            v160 = v_shuffle32x4(v_shuffle32x4(v156, v155, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v161 = (uint32_t)v154;
            v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
            v163 = v_fmul32x4(v157, v_shuffle32x4(v155, v156, 1, 1, 5, 4));
            v164 = v_fmul32x4(v157, v_shuffle32x4(v154, v155, 1, 1, 5, 4));
            v165 = v_fmuladd32x4(v160, v159, v_fmul32x4(v164, v162));
            v166 = v_fmuladd32x4(v_fneg32x4(v162), v160, v_fmul32x4(v164, v159));
            v167 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
            v171 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
            v172 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
            v173 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
            v176 = rsqrtps(v175);
            v177 = rsqrtps(v171);
            v178 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v175, v_fmul32x4(v176, v176)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v163);
            v179 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v171), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v165);
            v180 = rsqrtps(v172);
            v181 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v180, v180), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v180, v180), v166);
            v182 = v_shuffle32x4(v_fmul32x4(v181, v179), 0, 0, 1, 2, 7);
            v183 = v_shuffle32x4(v_fmul32x4(v181, v178), 0, 0, 1, 2, 7);
            v184 = v_shuffle32x4(v_fmul32x4(v179, v178), 0, 0, 1, 2, 7);
            v185 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
            v186 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
            v187 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v175, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v171, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v172, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v144) != 0) {
                v188 = v_shuffle32x4(v181, v181, 2, 0, 5, 7);
                v189 = v_shuffle32x4(v181, v181, 1, 2, 4, 7);
                v190 = v_fmuladd32x4(v_fneg32x4(v189), v_shuffle32x4(v165, v165, 2, 0, 5, 7), v_fmul32x4(v188, v_shuffle32x4(v165, v165, 1, 2, 4, 7)));
                v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = rsqrtps(v193);
                v195 = v_fmul32x4(v190, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194));
                v165 = v_fmuladd32x4(v_fneg32x4(v188), v_shuffle32x4(v195, v195, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v195, v195, 2, 0, 5, 7), v189));
                v166 = v181;
            }
            v196 = *(uint128_t *)&local_168[64];
            v197 = *(uint128_t *)&local_168[80];
            v198 = (uint32_t)v141;
            v199 = *(uint128_t *)&local_168[96];
            v200 = (uint32_t)v165;
            v201 = (uint32_t)v166;
            v202 = v_fmuladd32x4(v199, v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v196)));
            v203 = v_fmuladd32x4(v199, v_shuffle32x4(v165, v165, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v165, v165, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v196)));
            *(uint128_t *)&v12->f0x10_16 = v_fmuladd32x4(v199, v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fmuladd32x4(v197, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmuladd32x4(v196, v_shuffle32x4(v198, v198, 0, 0, 0, 0), *(uint128_t *)&local_1a8[48])));
            v204 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
            v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
            v207 = rsqrtps(v206);
            v208 = v_fmul32x4(v202, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207));
            v209 = v_shuffle32x4(v208, v208, 2, 0, 5, 7);
            v210 = v_shuffle32x4(v208, v208, 1, 2, 4, 7);
            v211 = v_fmuladd32x4(v_fneg32x4(v210), v_shuffle32x4(v203, v203, 2, 0, 5, 7), v_fmul32x4(v209, v_shuffle32x4(v203, v203, 1, 2, 4, 7)));
            v212 = v_shuffle32x4(v_fmul32x4(v211, v211), 0, 0, 1, 2, 7);
            v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
            v214 = v_fadd32x4(v_shuffle32x4(v213, v213, 0, 2, 4, 6), v_shuffle32x4(v213, v213, 1, 3, 5, 7));
            v215 = rsqrtps(v214);
            v216 = (uint32_t)v208;
            v217 = v_fmul32x4(v211, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v215, v215), v214), u128(0x3f0000003f000000, 0x3f0000003f000000)), v215, v215));
            v218 = v_shuffle32x4(v217, v217, 2, 2, 6, 6);
            v219 = v_fmuladd32x4(v_fneg32x4(v209), v_shuffle32x4(v217, v217, 1, 2, 4, 7), v_fmul32x4(v210, v_shuffle32x4(v217, v217, 2, 0, 5, 7)));
            v220 = rcpps(v218);
            v221 = v_fmuladd32x4(v_fmuladd32x4(v218, v220, u128(0xbf800000bf800000, 0xbf800000bf800000)), v220, v_fneg32x4(v220));
            v222 = (uint32_t)v219;
            v223 = v_fmuladd32x4(v_fneg32x4(v217), v217, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v224 = rsqrtps(v223);
            v225 = v218 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v226 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v225), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v225));
            v227 = v_select32x4(v226, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v223) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v224, v224), v223), u128(0x3f0000003f000000, 0x3f0000003f000000)), v224, v224), v223), v208, 1, 3), v_shuffle64x2(v208, v217, 1, 2), 2, 0, 6, 4), v_fmul32x4(v221, v_shuffle32x4(v216, v216, 0, 0, 0, 0)));
            v228 = v_select32x4(v226, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v219, v217, 1, 3), v217, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v222, v222, 0, 0, 0, 0), v221));
            v229 = rcpps(v227);
            v230 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v227, v229, u128(0xbf800000bf800000, 0xbf800000bf800000))), v229, v229), v228);
            v231 = rcpps(v230);
            v232 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v230 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v233 = v227 ^ u128(0x8000000080000000, 0x8000000080000000);
            v234 = v_select32x4(v232, v_fmuladd32x4(v_fmuladd32x4(v230, v231, u128(0xbf800000bf800000, 0xbf800000bf800000)), v231, v_fneg32x4(v231)), v230);
            v235 = v_fmul32x4(v234, v234);
            v236 = v_fmul32x4(v235, v235);
            v237 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v236, v236), v234), v_fmuladd32x4(v235, v_fmuladd32x4(v235, v_fmuladd32x4(v235, v_fmuladd32x4(v235, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v235, v234), v_fmuladd32x4(v235, v_fmuladd32x4(v235, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v232 & ((v230 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v234)));
            v238 = v_select32x4(v_fcmp_oeq32x4(v227, v233), v_select32x4(v_fcmp_olt32x4(0, v228), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v227, v233), v_fadd32x4(v237, v_select32x4(v_fcmp_olt32x4(v228, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v237));
            *(uint128_t *)&v12->f0x20_32 = v_shuffle32x4(v_select32x4(v226, v238, (uint128_t)(uint64_t)v_fmul32x4(v218, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v238, 4, 1, 2, 3);
        }
    }
    return;
}
