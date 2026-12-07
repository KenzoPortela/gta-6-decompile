#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_143560f10.h"
#include "americas/src/sub_story/game/renderer/renderer_143560f20.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/audio/audio_144eab820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/physics/physics_14500d680.h"
#include "americas/src/sub_story/game/renderer/renderer_145302f20.h"
#include "americas/src/sub_story/game/peds/peds_14546cb20.h"
#include "americas/src/sub_story/game/physics/physics_1455bece0.h"
#include "americas/src/sub_story/game/physics/physics_1455bed10.h"
#include "americas/src/sub_story/game/physics/physics_1455bed70.h"
#include "americas/src/sub_story/game/physics/physics_1455bed80.h"
#include "americas/src/sub_story/game/physics/physics_1455bed90.h"

void sub_1402e7620(struct s_1402e7620_0 *a1, struct s_1402e7620_1 *a2, void *a3, struct s_1402e7620_3 *a4)
{
    void *v1, *v113, *v118, *v119, *v353;
    uint128_t v2, v4, v5, v7, v9, v10, v78, v79, v80, v81, v82, v94, v95, v96, v101, v103, v107, v109,
        v114, v115, v116, v120, v124, v125, v129, v130, v131, v132, v133, v134, v135, v136, v138, v140,
        v141, v142, v143, v146, v147, v148, v152, v153, v154, v156, v162, v165, v167, v173, v174, v175,
        v178, v179, v181, v182, v184, v185, v187, v191, v192, v194, v197, v199, v202, v207, v209, v210,
        v223, v224, v225, v226, v227, v229, v232, v234, v235, v236, v238, v239, v240, v241, v242, v243,
        v244, v245, v248, v249, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262,
        v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v315, v316, v319, v321, v322, v323, v325, v326, v327, v328, v329, v330, v333, v334, v335,
        v341, v342, v344, v345, v346, v347, v348, v350, v351, v352, v354;
    uint8_t v3, v13, v105, v106, v123, v137, v139, v206, v216, v228, v231, v233, v313;
    float v6, v8, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46,
        v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v83, v97, v99, v100, v102,
        v104, v108, v110, v111, v112, v121, v122, v128, v149, v155, v157, v158, v164, v169, v171, v176,
        v177, v180, v183, v186, v190, v203, v215, v230, v246, v247, v314, v324, v331;
    uint32_t v11, v12, v21, v76, v84, v85, v86, v88, v89, v90, v91, v93, v98, v127, v144, v145, v150,
        v151, v159, v160, v161, v163, v166, v168, v170, v172, v188, v189, v193, v195, v196, v200, v201,
        v204, v205, v211, v212, v213, v214, v217, v218, v219, v221, v222, v237, v250, v317, v318, v320,
        v337, v338, v339, v340, v343, v349;
    bool v15, v17, v19, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53,
        v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v220, v332;
    uint64_t v87, v92, v126;
    struct s_1402e7620_33 *v117;
    struct s_1402e7620_36 *v198;
    uint16_t v208;
    v256_t v312, v355;
    struct s_1402e7620_39 *v336;
    uint8_t local_324[4];
    uint8_t local_320[4];
    uint32_t local_31c;
    uint64_t local_318;
    uint32_t local_30c;
    uint8_t local_308[76];
    uint8_t local_2bc[116];
    uint8_t local_248[144];
    uint8_t local_1b0[8];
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
    uint8_t local_f8[8];

    v1 = (void *)a1 + 144;
    memset((void *)a1 + 16, 0, 496);
    v2 = *(uint128_t *)a2;
    v3 = a4->f0x30_8;
    *(ptr_u *)&local_2bc[92] = a3;
    local_318 = (uint64_t)a4;
    v4 = v_fsub32x4(v2, *(uint128_u *)a3);
    *(uint128_t *)&local_248[112] = a2->f0x20_32;
    *(uint128_t *)&local_248[80] = a2->f0x24_32;
    *(uint128_t *)&local_248[96] = a2->f0x28_32;
    *(uint128_t *)&local_2bc[36] = a2->f0x30_32;
    *(uint128_t *)&local_2bc[52] = a2->f0x34_32;
    *(uint128_t *)&local_2bc[68] = a2->f0x38_32;
    if (v3 != 1) {
        v5 = sub_144eab380(a2);
    } else {
        v5 = a2->f0x40_32;
    }
    v6 = f32_max_x86(as_f32((uint32_t)v5), 0.01f);
    v7 = insert128(v5, as_u32(v6), 0, 32);
    a1->f0x0_64 = v4;
    a1->f0x8_32 = (uint32_t)(v4 >> 64);
    v8 = v6 * v6;
    *(uint128_t *)&local_248[128] = v7;
    __unknown("unlifted vcvtps2ph",   v7,   &v9);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / v8), 0, 32),   &v10);
    a1->f0xc_32 = ((uint32_t)v9 << 16) | (uint16_t)v10;
    v11 = a2->f0x80_32;
    v12 = v11 & 0x10;
    v13 = v12 >> 4;
    sub_1455bece0(a2, local_308, 0);
    sub_1455bed10(local_248, local_308, v13);
    v14 = *(float_u *)local_308;
    *(v256_u *)v1 = *(v256_u *)local_248;
    v15 = f32_unordered(v14, 0.0f);
    if (!f32_lessgreater(v14, 0.0f) && !v15) {
        v16 = *(float_u *)&local_308[4];
        v17 = f32_unordered(v16, 0.0f);
        if (!f32_lessgreater(v16, 0.0f) && !v17) {
            v18 = *(float_u *)&local_308[8];
            v19 = f32_unordered(v18, 0.0f);
            if (!f32_lessgreater(v18, 0.0f) && !v19) {
                v20 = *(float_u *)&local_308[12];
                if (v20 == 0.0f) {
                    v21 = 0;
                    goto L_b80;
                }
            }
        }
    }
    sub_1455bece0(a2, local_308, 1);
    sub_1455bed10(local_248, local_308, v13);
    v22 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 176) = *(v256_u *)local_248;
    v23 = f32_unordered(v22, 0.0f);
    if (f32_lessgreater(v22, 0.0f)) {
        v21 = 2;
    } else if (v23) {
        v21 = 2;
    } else {
        v24 = *(float_u *)&local_308[4];
        v25 = f32_unordered(v24, 0.0f);
        if (f32_lessgreater(v24, 0.0f)) {
            v21 = 2;
        } else if (v25) {
            v21 = 2;
        } else {
            v26 = *(float_u *)&local_308[8];
            v27 = f32_unordered(v26, 0.0f);
            if (f32_lessgreater(v26, 0.0f)) {
                v21 = 2;
            } else if (v27) {
                v21 = 2;
            } else {
                v28 = *(float_u *)&local_308[12];
                v21 = 1 - (int32_t)-(int32_t)(0.0f != v28);
                v29 = f32_unordered(v28, 0.0f);
                if (!f32_lessgreater(v28, 0.0f) && !v29) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 2);
    sub_1455bed10(local_248, local_308, v13);
    v30 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)local_248;
    v31 = f32_unordered(v30, 0.0f);
    if (f32_lessgreater(v30, 0.0f)) {
        v21 = v21 + 1;
    } else if (v31) {
        v21 = v21 + 1;
    } else {
        v32 = *(float_u *)&local_308[4];
        v33 = f32_unordered(v32, 0.0f);
        if (f32_lessgreater(v32, 0.0f)) {
            v21 = v21 + 1;
        } else if (v33) {
            v21 = v21 + 1;
        } else {
            v34 = *(float_u *)&local_308[8];
            v35 = f32_unordered(v34, 0.0f);
            if (f32_lessgreater(v34, 0.0f)) {
                v21 = v21 + 1;
            } else if (v35) {
                v21 = v21 + 1;
            } else {
                v36 = *(float_u *)&local_308[12];
                v21 = v21 - -(int32_t)(0.0f != v36);
                v37 = f32_unordered(v36, 0.0f);
                if (!f32_lessgreater(v36, 0.0f) && !v37) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 3);
    sub_1455bed10(local_248, local_308, v13);
    v38 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 240) = *(v256_u *)local_248;
    v39 = f32_unordered(v38, 0.0f);
    if (f32_lessgreater(v38, 0.0f)) {
        v21 = v21 + 1;
    } else if (v39) {
        v21 = v21 + 1;
    } else {
        v40 = *(float_u *)&local_308[4];
        v41 = f32_unordered(v40, 0.0f);
        if (f32_lessgreater(v40, 0.0f)) {
            v21 = v21 + 1;
        } else if (v41) {
            v21 = v21 + 1;
        } else {
            v42 = *(float_u *)&local_308[8];
            v43 = f32_unordered(v42, 0.0f);
            if (f32_lessgreater(v42, 0.0f)) {
                v21 = v21 + 1;
            } else if (v43) {
                v21 = v21 + 1;
            } else {
                v44 = *(float_u *)&local_308[12];
                v21 = v21 - -(int32_t)(0.0f != v44);
                v45 = f32_unordered(v44, 0.0f);
                if (!f32_lessgreater(v44, 0.0f) && !v45) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 4);
    sub_1455bed10(local_248, local_308, v13);
    v46 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 272) = *(v256_u *)local_248;
    v47 = f32_unordered(v46, 0.0f);
    if (f32_lessgreater(v46, 0.0f)) {
        v21 = v21 + 1;
    } else if (v47) {
        v21 = v21 + 1;
    } else {
        v48 = *(float_u *)&local_308[4];
        v49 = f32_unordered(v48, 0.0f);
        if (f32_lessgreater(v48, 0.0f)) {
            v21 = v21 + 1;
        } else if (v49) {
            v21 = v21 + 1;
        } else {
            v50 = *(float_u *)&local_308[8];
            v51 = f32_unordered(v50, 0.0f);
            if (f32_lessgreater(v50, 0.0f)) {
                v21 = v21 + 1;
            } else if (v51) {
                v21 = v21 + 1;
            } else {
                v52 = *(float_u *)&local_308[12];
                v21 = v21 - -(int32_t)(0.0f != v52);
                v53 = f32_unordered(v52, 0.0f);
                if (!f32_lessgreater(v52, 0.0f) && !v53) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 5);
    sub_1455bed10(local_248, local_308, v13);
    v54 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 304) = *(v256_u *)local_248;
    v55 = f32_unordered(v54, 0.0f);
    if (f32_lessgreater(v54, 0.0f)) {
        v21 = v21 + 1;
    } else if (v55) {
        v21 = v21 + 1;
    } else {
        v56 = *(float_u *)&local_308[4];
        v57 = f32_unordered(v56, 0.0f);
        if (f32_lessgreater(v56, 0.0f)) {
            v21 = v21 + 1;
        } else if (v57) {
            v21 = v21 + 1;
        } else {
            v58 = *(float_u *)&local_308[8];
            v59 = f32_unordered(v58, 0.0f);
            if (f32_lessgreater(v58, 0.0f)) {
                v21 = v21 + 1;
            } else if (v59) {
                v21 = v21 + 1;
            } else {
                v60 = *(float_u *)&local_308[12];
                v21 = v21 - -(int32_t)(0.0f != v60);
                v61 = f32_unordered(v60, 0.0f);
                if (!f32_lessgreater(v60, 0.0f) && !v61) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 6);
    sub_1455bed10(local_248, local_308, v13);
    v62 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 336) = *(v256_u *)local_248;
    v63 = f32_unordered(v62, 0.0f);
    if (f32_lessgreater(v62, 0.0f)) {
        v21 = v21 + 1;
    } else if (v63) {
        v21 = v21 + 1;
    } else {
        v64 = *(float_u *)&local_308[4];
        v65 = f32_unordered(v64, 0.0f);
        if (f32_lessgreater(v64, 0.0f)) {
            v21 = v21 + 1;
        } else if (v65) {
            v21 = v21 + 1;
        } else {
            v66 = *(float_u *)&local_308[8];
            v67 = f32_unordered(v66, 0.0f);
            if (f32_lessgreater(v66, 0.0f)) {
                v21 = v21 + 1;
            } else if (v67) {
                v21 = v21 + 1;
            } else {
                v68 = *(float_u *)&local_308[12];
                v21 = v21 - -(int32_t)(0.0f != v68);
                v69 = f32_unordered(v68, 0.0f);
                if (!f32_lessgreater(v68, 0.0f) && !v69) goto L_b80;
            }
        }
    }
    sub_1455bece0(a2, local_308, 7);
    sub_1455bed10(local_248, local_308, v13);
    v70 = *(float_u *)local_308;
    *(v256_u *)((void *)a1 + 368) = *(v256_u *)local_248;
    v71 = f32_unordered(v70, 0.0f);
    if (f32_lessgreater(v70, 0.0f)) {
        v21 = v21 + 1;
    } else if (v71) {
        v21 = v21 + 1;
    } else {
        v72 = *(float_u *)&local_308[4];
        v73 = f32_unordered(v72, 0.0f);
        if (f32_lessgreater(v72, 0.0f)) {
            v21 = v21 + 1;
        } else if (v73) {
            v21 = v21 + 1;
        } else {
            v74 = *(float_u *)&local_308[8];
            v75 = f32_unordered(v74, 0.0f);
            if (f32_lessgreater(v74, 0.0f)) {
                v21 = v21 + 1;
            } else if (v75) {
                v21 = v21 + 1;
            } else {
                v21 = v21 - -(int32_t)(0.0f != *(float_u *)&local_308[12]);
            }
        }
    }
L_b80:
    v76 = a2->f0x84_32;
    v77 = v76 == 32;
    if (v77) {
        v78 = a2->f0x3b0_32;
        v79 = a2->f0x3a4_32;
        v80 = a2->f0x3a8_32;
        v81 = a2->f0x3ac_32;
        *(uint128_t *)&local_2bc[20] = v78;
    } else if (v76 != 2) {
        v82 = 0;
        v79 = 0;
        v80 = 0;
        v81 = 0;
        *(uint128_t *)&local_2bc[20] = v82;
    } else {
        v83 = a2->f0x54_f32;
        *(uint128_t *)&local_2bc[20] = insert128(0x3f800000, as_u32(f32_sqrt(f32_fma(-v83, v83, 1.0f))), 0, 32);
        sub_145302f20(a2, local_308);
        v84 = *(uint32_u *)&local_308[16];
        v85 = *(uint32_u *)&local_308[20];
        v79 = *(uint32_u *)local_308;
        v80 = *(uint32_u *)&local_308[4];
        *(uint128_t *)&local_248[64] = *(uint32_u *)&local_308[8];
        *(uint32_u *)&local_308[72] = v84;
        *(uint32_u *)&local_308[68] = v85;
        v81 = (uint128_t)as_u32(v83);
    }
    v86 = a2->f0x7c_32;
    v87 = a2->f0x6c_64;
    v88 = ((v86 >> 14) & 0x200) | (((v86 >> 10) & 0x100) | (((v11 >> 17) & 0xc0) | (((v11 & 0x40) << 4) | (uint32_t)(((v11 >> 21) & 1) + ((uint64_t)((v11 >> 10) & 1) << 1))) | ((v86 << 4) & 0x30)));
    v89 = v88 | 0x1000;
    v90 = (v12 << 7) | (((uint8_t)v11 & 8) != 0 ? v89 : (*(uint8_t *)(local_318 + 40) != 0 ? v89 : v88));
    v91 = (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1401e6b20)(a2, __noarg)   == 0 ? v90 : v90 | 0x2000;
    v92 = ((uint32_t)a2->f0x367_8 << 2) & 8;
    v93 = (uint32_t)(v92 + ((uint64_t)((v86 >> 19) & 1) << 2)) | v91;
    if (v77) {
        v94 = v_fmax_x86_32x4((uint128_t)v87, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v95 = v_shuffle32x4(v94, v94, 1, 1, 3, 3);
        v96 = sub_14546cb20(32, v94, v95);
        v97 = as_f32((uint32_t)v95) * as_f32((uint32_t)v94);
        local_30c = 0xc0000000;
        v98 = (v92 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_320 = v98;
        *(uint32_u *)local_324 = v98;
        local_31c = as_u32(6.2831855f / v97);
        v99 = as_f32((uint32_t)v94) * 0.5f;
        v100 = as_f32((uint32_t)v95) * 0.5f;
        *(uint128_t *)&local_2bc[4] = insert128(v95, as_u32(v100), 0, 32);
        v101 = insert128(v94, as_u32(v99), 0, 32);
        v102 = as_f32((uint32_t)v96);
        v103 = insert128(v95, as_u32(f32_sqrt(v97 * 0.31830987f)), 0, 32);
        v104 = f32_max_x86(v99, v100);
    } else {
        if (v76 == 4) {
            local_30c = 0x80000000;
            v92 = (v92 & 0xffffffffffffff00) | 1;
            v105 = 0;
            v106 = 1;
            *(uint32_u *)local_324 = v92;
        } else if (v76 != 2) {
            local_30c = 0;
            v92 = (v92 & 0xffffffffffffff00) | 1;
            v105 = 1;
            v106 = 0;
            *(uint32_u *)local_324 = v92;
        } else {
            local_30c = 0x40000000;
            *(uint32_u *)local_324 = 0;
            v105 = 0;
            v106 = 0;
        }
        v107 = v_shuffle32x4((uint128_t)v87, (uint128_t)v87, 1, 1, 3, 3);
        v104 = f32_max_x86(as_f32((uint32_t)v87), 0.001f);
        v101 = insert128((uint128_t)v87, as_u32(v104), 0, 32);
        v108 = f32_max_x86(as_f32((uint32_t)v107), 0.001f);
        *(uint128_t *)&local_2bc[4] = insert128(v107, as_u32(v108), 0, 32);
        v109 = sub_14546cb20(v76, v101, v108);
        v110 = v104 * v104;
        if (v105 == 0) {
            if (*(uint8_t *)local_324 == 0) {
                *(uint32_u *)local_320 = 0;
                *(uint32_u *)local_324 = 0;
                v111 = 1.0f / v110;
                local_31c = as_u32(v111);
                v102 = as_f32((uint32_t)v109);
                v103 = v101;
            } else {
                *(uint32_u *)local_324 = (v92 & 0xffffffffffffff00) | 1;
                if (v106 == 0) {
                    *(uint32_u *)local_320 = 0;
                    local_31c = 0x3f800000;
                    v102 = as_f32((uint32_t)v109);
                    v103 = 0x3f800000;
                } else {
                    *(uint32_u *)local_320 = 0;
                    v112 = 1.0f / v110;
                    local_31c = as_u32(v112);
                    v102 = as_f32((uint32_t)v109);
                    v103 = v101;
                }
            }
        } else {
            *(uint32_u *)local_320 = 0;
            local_31c = as_u32(1.0f / v110);
            v102 = as_f32((uint32_t)v109);
            v103 = v101;
        }
    }
    v113 = *(ptr_u *)&local_2bc[92];
    *(uint128_t *)&local_2bc[100] = v101;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v101, 4, 1, 2, 3),   &v114);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, *(uint128_u *)&local_2bc[4], 4, 1, 2, 3),   &v115);
    local_108 = *(uint128_t *)v113;
    sub_144ff6190(a2, &local_108, local_f8, local_2bc);
    __unknown("unlifted vcvtps2ph",   v79,   &v116);
    v117 = (struct s_1402e7620_33 *)local_318;
    v118 = (void *)a2 + 900;
    v119 = (void *)a2 + 824;
    v120 = v_shuffle32x4(0, *(uint128_u *)&local_2bc[20], 4, 1, 2, 3);
    v121 = a2->f0x48_f32;
    v122 = a2->f0x4c_f32;
    v123 = v117->f0x2a_8;
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_248[96],   &v124);
    __unknown("unlifted vcvtps2ph",   v120,   &v125);
    v126 = v123 != 0 ? (uint64_t)v118 : (uint64_t)v119;
    v127 = (v93 << 16) & 0x3fff0000;
    v128 = 1.0f / f32_max_x86(v122 - v121, 0.0001f);
    v129 = insert128(0x3f800000, as_u32(v128), 0, 32);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v80, 4, 1, 2, 3),   &v130);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v81, 4, 1, 2, 3),   &v131);
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_248[80],   &v132);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, *(uint128_u *)&local_248[112], 4, 1, 2, 3),   &v133);
    __unknown("unlifted insertq",   v133,   v124,   &v134);
    v135 = insert128(v134, v127, 32, 32);
    v136 = insert128(v134, (uint16_t)v116, 32, 16);
    v137 = 255;
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_2bc[36],   &v138);
    v139 = 255;
    v140 = v_zext16to32x4((uint64_t)insert128(v136, (uint16_t)v138, 48, 16));
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, *(uint128_u *)&local_2bc[52], 4, 1, 2, 3),   &v141);
    __unknown("unlifted vcvtps2ph",   *(uint128_t *)&local_2bc[68],   &v142);
    v143 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)v126));
    v144 = v117->f0x1c_32;
    *(uint128_t *)&local_2bc[52] = v114;
    *(uint128_t *)&local_2bc[36] = v115;
    v145 = ((v144 << 18) + 0x3c0000) & 0x3c0000;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v143, 4, 1, 2, 3),   &v146);
    v147 = insert128((uint128_t)(uint16_t)v132, local_30c, 32, 32);
    v148 = v_zext8to16x8(a2->f0x308_64);
    v149 = *(float_u *)&local_f8[4];
    a1->f0x10_32 = ((uint32_t)v146 >> 5 << 22) | (((v117->f0x0_32 << 9) & 0x3fe00) | (v117->f0x8_32 & 0x1ff)) | v145;
    v150 = a2->f0x290_32;
    *(uint128_u *)((void *)a1 + 20) = v_shuffle32x4(v_shl32x4(insert128(insert128(v147, (uint32_t)v130, 64, 32), (uint32_t)v141, 96, 32), 16), v147 | v135, 0, 5, 2, 3) | v140;
    a1->f0x24_32 = ((v150 >> 5) & 0x7ff0000) | (uint16_t)v142;
    a1->f0x28_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v131, v114, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v125, v115, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v151 = v117->f0xc_32 & 0xffffff;
    v152 = v_fmin_x86_32x4(u128(0x4120000041200000, 0x4120000041200000), (uint128_t)a2->f0x328_64);
    v153 = v_fmul32x4(v152, v152);
    v154 = v_fsub32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
    v155 = f32_min_x86(65504.0f, f32_max_x86(-65504.0f, as_f32((uint32_t)v_select32x4(insert128(v154, (uint32_t)-(int32_t)(as_f32((uint32_t)v154) == 0.0f), 0, 32), u128(0x47c3500047c35000, 0x47c3500047c35000), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v154)), 0, 32)))));
    __unknown("unlifted vcvtps2ph",   insert128(0x477fe000, as_u32(v155), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000),   &v156);
    v157 = a2->f0x324_f32;
    if (!(v157 > 1.0f)) {
        if (!(0.0f > v157)) {
            v139 = f32_to_i32_trunc(f32_fma(v157, 255.0f, 0.5f));
        } else {
            v139 = 0;
        }
    }
    v158 = v128 * as_f32(as_u32(v121) ^ 0x80000000);
    v159 = ((uint32_t)v139 << 24) | v151;
    v160 = ((*(uint32_u *)(local_318 + 32) << 16) & 0x1ff0000) | (uint16_t)v156;
    v161 = f32_to_i64_trunc(f32_fma(v102, 127.0f, 0.5f));
    __unknown("unlifted vcvtps2ph",   v129,   &v162);
    v163 = v160 | (v161 << 25);
    v164 = *(float_u *)local_2bc;
    if (!(v164 > 1.0f)) {
        if (!(0.0f > v164)) {
            v137 = f32_to_i32_trunc(f32_fma(v164, 255.0f, 0.5f));
        } else {
            v137 = 0;
        }
    }
    a1->f0x30_32 = v159;
    a1->f0x34_32 = v163;
    a1->f0x38_f32 = v158;
    a1->f0x3c_32 = (v21 << 24) | (((uint32_t)v137 << 16) | (uint16_t)v162);
    v165 = a2->f0x74_32;
    if ((a2->f0x83_8 & 0x40) == 0) {
        v166 = 0;
    } else {
        v167 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v148)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v168 = as_f32((uint32_t)v167) > 1.0f ? 255 : f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v167), 255.0f, 0.5f)) & 0xff;
        v169 = as_f32((uint32_t)v_shuffle32x4(v167, v167, 1, 1, 3, 3));
        if (v169 > 1.0f) {
            v170 = 0xff00;
        } else {
            v170 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(255.0f, v169, 0.5f)) << 8;
        }
        v171 = as_f32((uint32_t)v_shuffle64x2(v167, v167, 1, 2));
        if (v171 > 1.0f) {
            v172 = 0xff0000;
        } else {
            v172 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v171, 255.0f, 0.5f)) << 16;
        }
        v166 = v170 | v168 | v172;
    }
    __unknown("unlifted vcvtps2ph",   v165,   &v173);
    if (*(uint8_t *)local_320 != 0) {
        v174 = a2->f0x3b4_32;
        v175 = a2->f0x3b8_32;
    } else {
        v174 = 0;
        v175 = 0;
    }
    v176 = a2->f0x3a0_f32;
    v177 = f32_min_x86(0.03f, v104);
    if (*(uint8_t *)local_324 != 0) {
        v178 = a2->f0x38c_32;
    } else {
        v178 = *(uint128_t *)&local_248[64];
        v174 = *(uint32_u *)&local_308[72];
        v175 = *(uint32_u *)&local_308[68];
    }
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v103, 4, 1, 2, 3),   &v179);
    v180 = f32_max_x86(v176, v177);
    v181 = a2->f0x390_32;
    __unknown("unlifted vcvtps2ph",   v178,   &v182);
    v183 = a2->f0x388_f32;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v175, 4, 1, 2, 3),   &v184);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v174, 4, 1, 2, 3),   &v185);
    v186 = a2->f0x350_f32 * 0.5f;
    __unknown("unlifted vcvtps2ph",   v181,   &v187);
    v188 = f32_to_i64_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v186 < 0.0f) & as_u32(f32_min_x86(1.0f, v186) * 63.0f)));
    if (v183 > 1.0f) {
        v189 = 0xff000000;
    } else if (0.0f > v183) {
        v189 = 0;
    } else {
        v189 = f32_to_i32_trunc(f32_fma(v183, 255.0f, 0.5f)) << 24;
    }
    v190 = 1.0f / *(float_u *)&local_2bc[100];
    v191 = insert128(0x3f800000, as_u32(v190), 0, 32);
    v192 = insert128(0x3f800000, as_u32(1.0f / *(float_u *)&local_2bc[4]), 0, 32);
    v193 = v189 + v166;
    v194 = v_shuffle16x8(v_zext16to32x4((uint64_t)insert128(v185, (uint16_t)((v188 << 10) | (((uint32_t)v173 >> 5) & 0x3ff)), 16, 16)), v_shl32x4(v_shuffle32x4(v184, v179, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    v195 = *(uint32_u *)(local_318 + 16) & 0xffffff;
    if (v180 > 1.0f) {
        v196 = 0xff000000;
    } else if (0.0f > v180) {
        v196 = 0;
    } else {
        v196 = f32_to_i32_trunc(f32_fma(v180, 255.0f, 0.5f)) << 24;
    }
    __unknown("unlifted vcvtps2ph",   v191,   &v197);
    a1->f0x40_32 = v193;
    a1->f0x44_64 = v194;
    v198 = (struct s_1402e7620_36 *)local_318;
    a1->f0x4c_32 = v196 | v195;
    __unknown("unlifted vcvtps2ph",   v192,   &v199);
    v200 = ((uint32_t)v199 << 16) | (uint16_t)v197;
    v201 = v198->f0x4_32 & 0x1ff;
    __unknown("unlifted vcvtps2ph",   a2->f0x3c4_32,   &v202);
    v203 = a2->f0x2c4_f32;
    if (v203 > 1.0f) {
        v204 = 0x1fe00;
    } else if (0.0f > v203) {
        v204 = 0;
    } else {
        v204 = (uint32_t)(uint8_t)f32_to_i32_trunc(f32_fma(v203, 255.0f, 0.5f)) << 9;
    }
    v205 = local_31c;
    a1->f0x50_32 = v200;
    v206 = *(uint8_t *)&g_148d59c28;
    a1->f0x54_32 = ((uint32_t)v202 << 17) | (v201 | v204);
    a1->f0x58_32 = v205;
    a1->f0x5c_32 = ((uint32_t)v187 << 16) | (uint16_t)v182;
    __unknown("unlifted vcvtps2ph",   a2->f0x374_32,   &v207);
    v208 = (uint32_t)v207;
    if ((v206 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0 || (v91 & 0x1000) != 0) && (a2->f0x7c_8 & 8) == 0) {
        __unknown("unlifted vcvtph2ps",   (uint32_t)v207,   &v209);
        __unknown("unlifted vcvtps2ph",   insert128(0x3dcccccd, as_u32(f32_max_x86(0.1f, as_f32((uint32_t)v209))), 0, 32),   &v210);
        v208 = (uint32_t)v210;
    }
    v211 = (uint32_t)sub_144eab820(a2) & 0xffffff;
    if (v149 > 1.0f) {
        v212 = 0xff000000;
    } else if (0.0f > v149) {
        v212 = 0;
    } else {
        v212 = f32_to_i32_trunc(f32_fma(v149, 255.0f, 0.5f)) << 24;
    }
    v213 = v212 | v211;
    v214 = a2->f0x7c_32;
    v215 = f32_fma(v155, as_f32((uint32_t)v_shuffle32x4(v153, v153, 1, 1, 3, 3)), 1.0f);
    v216 = *(uint8_t *)(local_318 + 47);
    v217 = ((uint32_t)*(uint16_u *)((void *)a2 + ((uint64_t)v216 << 1) + 956) << 16) | v208;
    v218 = (uint32_t)((uint8_t)((v214 & 0x40) >> 6) | ((int8_t)a2->f0x3c2_8 < 0)) << 21;
    v219 = ((v214 >> 4) & 0x400000) | (a2->f0x290_32 & 0x1fffff) | v218;
    v220 = (v214 & 0x4000408) != 0;
    *(uint8_t *)&local_2bc[68] = (a2->f0x368_8 & 2) == 0;
    if (((uint8_t)((v214 >> 10) & 1) & (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455bed70)((uint8_t)v218)) == 1) {
        if ((uint8_t)sub_144d9d7a0(a2->f0x348_16, a2->f0x34a_16) != 0) {
            v221 = v219;
            goto L_b145;
        }
        if ((uint8_t)sub_143560f10() == 0) {
            v221 = v219;
            goto L_b145;
        }
    }
    if (((uint8_t)((v214 & 8) >> 3) & (uint8_t)sub_1455bed80()) == 1) {
        v221 = v219;
    } else {
        v221 = v219 | ((uint32_t)(v220 & *(uint8_t *)&local_2bc[68]) << 24);
    }
L_b145:
    v222 = a2->f0x80_32;
    a1->f0x60_32 = v213;
    a1->f0x64_f32 = v215;
    a1->f0x68_32 = v217;
    a1->f0x6c_32 = ((v222 << 11) & 0x800000) | ((v221 & 0x1d7fffff) | ((uint32_t)v216 << 25));
    v223 = v_sitof32x4((uint128_t)*(uint64_u *)(local_318 + 20));
    v224 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v223), as_f32((uint32_t)v_shuffle32x4(v223, v223, 1, 1, 3, 3))) * 0.15f);
    v225 = v_fdiv32x4(v_shuffle32x4(v224, v224, 0, 0, 0, 0), v223);
    v226 = v_fmuladd32x4(v225, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v227 = v_shuffle32x4(v226, v226, 1, 0, 5, 4);
    v228 = movemask32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x0), v227));
    if ((v228 & 8) != 0) {
        v229 = 0x3f000000;
    } else {
        v229 = insert128(v226, as_u32(as_f32((uint32_t)v226) * 0.5f), 0, 32);
    }
    if ((v228 & 4) != 0) {
        v230 = 1.0f;
    } else {
        v230 = as_f32((uint32_t)v_shuffle32x4(v226, v226, 1, 1, 3, 3));
    }
    v231 = movemask32x4(v_fcmp_olt32x4(v227, u128(0x3f8000003f800000, 0x0)));
    if ((v231 & 1) != 0) {
        v230 = 0.0f;
    }
    v232 = a2->f0x2c8_32;
    v233 = *(uint8_t *)local_324;
    __unknown("unlifted vcvtph2ps",   a2->f0x2ca_16,   &v234);
    if (v233 == 0) {
        v192 = v191;
    }
    __unknown("unlifted vcvtph2ps",   v232,   &v235);
    v236 = insert128(0x3f800000, as_u32(v190 * 0.5f * v230 * as_f32((uint32_t)v234)), 0, 32);
    if ((v231 & 2) != 0) {
        v229 = 0;
    }
    v237 = a2->f0x330_32;
    v238 = insert128(v229, as_u32(as_f32((uint32_t)v229) + as_f32((uint32_t)v225)), 0, 32);
    v239 = insert128(0x3f000000, as_u32(f32_fma(v230, 0.5f, as_f32((uint32_t)v_shuffle32x4(v225, v225, 1, 1, 3, 3)))), 0, 32);
    v240 = v_shuffle32x4(0, insert128(v192, as_u32(as_f32((uint32_t)v192) * as_f32((uint32_t)v229) * as_f32((uint32_t)v235)), 0, 32), 4, 1, 2, 3);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v236, 4, 1, 2, 3),   &v241);
    __unknown("unlifted vcvtps2ph",   v238,   &v242);
    __unknown("unlifted vcvtps2ph",   v240,   &v243);
    v244 = *(uint128_t *)&local_248[128];
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v239, 4, 1, 2, 3),   &v245);
    v246 = f32_max_x86(as_f32((uint32_t)v244) * a2->f0x33c_f32, 0.01f);
    v247 = v246 * v246;
    __unknown("unlifted vcvtps2ph",   insert128(v244, as_u32(v246), 0, 32),   &v248);
    __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / v247), 0, 32),   &v249);
    v250 = ((uint32_t)v249 << 16) | (uint16_t)v248;
    sub_144f2b0e0(&local_118);
    v251 = local_118;
    v252 = *(uint128_t *)a2;
    v253 = *(uint128_t *)&a2->f0x30_32;
    local_148 = *(uint128_t *)&a2->f0x20_32;
    local_138 = v252;
    local_158 = v253;
    local_168 = v251;
    sub_1455bed90(local_308, &local_138, &local_148, &local_158, &local_168);
    v254 = *(uint128_t *)local_308;
    v255 = *(uint128_t *)&local_308[16];
    v256 = *(uint128_t *)&local_308[32];
    v257 = *(uint128_t *)&local_308[48];
    v258 = v_shuffle32x4(v254, v255, 0, 2, 4, 6);
    v259 = v_shuffle32x4(v256, v257, 0, 2, 4, 6);
    v260 = v_shuffle32x4(v254, v255, 1, 3, 5, 7);
    v261 = v_shuffle32x4(v256, v257, 1, 3, 5, 7);
    v262 = v_shuffle32x4(v258, v259, 1, 3, 5, 7);
    v263 = v_shuffle32x4(v261, v260, 1, 3, 5, 7);
    v264 = v_shuffle32x4(v258, v259, 0, 2, 4, 6);
    v265 = v_shuffle32x4(v261, v260, 0, 2, 4, 6);
    v266 = v_fmul32x4(v262, v263);
    v267 = v_shuffle32x4(v266, v266, 1, 0, 7, 6);
    v268 = v_shuffle64x2(v267, v267, 1, 2);
    v269 = v_fmuladd32x4(v264, v268, v_fneg32x4(v_fmul32x4(v264, v267)));
    v270 = v_fneg32x4(v265);
    v271 = v_fmul32x4(v262, v265);
    v272 = v_shuffle32x4(v271, v271, 1, 0, 7, 6);
    v273 = v_fneg32x4(v263);
    v274 = v_shuffle64x2(v272, v272, 1, 2);
    v275 = v_fneg32x4(v264);
    v276 = v_fmuladd32x4(v275, v274, v_fmul32x4(v272, v264));
    v277 = v_shuffle64x2(v262, v262, 1, 2);
    v278 = v_fmul32x4(v_shuffle32x4(v261, v260, 3, 1, 7, 5), v_shuffle32x4(v260, v261, 2, 0, 6, 4));
    v279 = v_shuffle64x2(v278, v278, 1, 2);
    v280 = v_fmuladd32x4(v275, v279, v_fmul32x4(v278, v264));
    v281 = v_fmuladd32x4(v_fneg32x4(v279), v277, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v277), v278, v_fmuladd32x4(v274, v263, v_fmuladd32x4(v273, v272, v_fmuladd32x4(v270, v268, v_fmul32x4(v265, v267)))))));
    v282 = v_fmul32x4(v264, v265);
    v283 = v_shuffle32x4(v282, v282, 1, 0, 7, 6);
    v284 = v_shuffle64x2(v283, v283, 1, 2);
    v285 = v_fmul32x4(v264, v263);
    v286 = v_fmul32x4(v281, v264);
    v287 = v_shuffle32x4(v285, v285, 1, 0, 7, 6);
    v288 = v_shuffle64x2(v287, v287, 1, 2);
    v289 = v_fmul32x4(v_shuffle32x4(v259, v258, 3, 1, 7, 5), v_shuffle32x4(v258, v259, 2, 0, 6, 4));
    v290 = v_shuffle64x2(v289, v289, 1, 2);
    v291 = (uint32_t)v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
    v292 = v_fadd32x4(v_shuffle32x4(v291, v291, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v286, v286, 3, 3, 7, 7), v_shuffle32x4(v286, v286, 2, 2, 6, 6)));
    v293 = rcpps(v292);
    v294 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v293, v292, u128(0xbf800000bf800000, 0xbf800000bf800000))), v293, v293);
    v295 = v_fmul32x4(v294, v281);
    v296 = v_fmul32x4(v294, v_fmuladd32x4(v_fneg32x4(v290), v263, v_fneg32x4(v_fmuladd32x4(v273, v289, v_fmuladd32x4(v_fneg32x4(v288), v277, v_fmuladd32x4(v287, v277, v_fneg32x4(v_shuffle64x2(v269, v269, 1, 2))))))));
    v297 = v_fmul32x4(v294, v_fmuladd32x4(v270, v288, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v287), v265, v_fmuladd32x4(v273, v284, v_fmuladd32x4(v283, v263, v_fneg32x4(v_shuffle64x2(v280, v280, 1, 2))))))));
    v298 = v_fmul32x4(v294, v_fmuladd32x4(v265, v290, v_fneg32x4(v_fmuladd32x4(v289, v265, v_fmuladd32x4(v277, v284, v_fneg32x4(v_fmuladd32x4(v277, v283, v_shuffle64x2(v276, v276, 1, 2))))))));
    sub_144f2b0e0(&local_128);
    v299 = local_128;
    v300 = *(uint128_t *)((void *)a2 + 144);
    v301 = *(uint128_t *)((void *)a2 + 160);
    v302 = *(uint128_t *)((void *)a2 + 176);
    local_188 = v301;
    local_178 = v300;
    local_198 = v302;
    local_1a8 = v299;
    sub_1455bed90(local_248, &local_178, &local_188, &local_198, &local_1a8);
    v303 = *(uint128_t *)&local_248[16];
    v304 = *(uint128_t *)&local_248[48];
    v305 = *(uint128_t *)local_248;
    v306 = (uint32_t)v295;
    v307 = *(uint128_t *)&local_248[32];
    v308 = (uint32_t)v296;
    v309 = (uint32_t)v297;
    v310 = (uint32_t)v298;
    v311 = v_fmuladd32x4(v307, v_shuffle32x4(v298, v298, 2, 2, 6, 6), v_fmuladd32x4(v305, v_shuffle32x4(v310, v310, 0, 0, 0, 0), v_fmuladd32x4(v304, v_shuffle32x4(v298, v298, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v298, v298, 1, 1, 5, 5), v303))));
    v312 = zext256_128(v_shuffle32x4(v311, v311, 0, 0, 6, 5));
    *(v256_u *)((void *)a1 + 400) = v_shuffle32x8(concat256_128(v_fmuladd32x4(v307, v_shuffle32x4(v296, v296, 2, 2, 6, 6), v_fmuladd32x4(v305, v_shuffle32x4(v308, v308, 0, 0, 0, 0), v_fmuladd32x4(v304, v_shuffle32x4(v296, v296, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v296, v296, 1, 1, 5, 5), v303)))), v_fmuladd32x4(v307, v_shuffle32x4(v295, v295, 2, 2, 6, 6), v_fmuladd32x4(v305, v_shuffle32x4(v306, v306, 0, 0, 0, 0), v_fmuladd32x4(v304, v_shuffle32x4(v295, v295, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v295, v295, 1, 1, 5, 5), v303))))), v_shuffle64x4(v312, v312, 0, 0, 2, 1), 0, 1, 2, 11, 4, 5, 6, 15);
    *(uint128_u *)((void *)a1 + 432) = v_shuffle32x4(v_fmuladd32x4(v307, v_shuffle32x4(v297, v297, 2, 2, 6, 6), v_fmuladd32x4(v305, v_shuffle32x4(v309, v309, 0, 0, 0, 0), v_fmuladd32x4(v304, v_shuffle32x4(v297, v297, 3, 3, 7, 7), v_fmul32x4(v_shuffle32x4(v297, v297, 1, 1, 5, 5), v303)))), v311, 0, 1, 2, 6);
    a1->f0x70_32 = v237;
    a1->f0x74_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v243, v242, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v241, v245, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
    a1->f0x7c_32 = v250;
    v313 = a2->f0x3c3_8;
    v314 = 0.01f * a2->f0x378_f32;
    v315 = insert128(0x3c23d70a, as_u32(v314), 0, 32);
    if (((v314 > 0.0f) & (v313 ^ 1)) != 0) {
        __unknown("unlifted vcvtps2ph",   v315,   &v316);
        v317 = v316;
        v318 = v317;
    } else if (!(v314 > f32_max_x86(as_f32((uint32_t)*(uint128_t *)&local_2bc[100]), *(float_u *)&local_2bc[4]))) {
        v317 = *(uint128_t *)&local_2bc[52];
        v318 = *(uint128_t *)&local_2bc[36];
    } else {
        __unknown("unlifted vcvtps2ph",   v315,   &v319);
        v317 = v319;
        v318 = v317;
    }
    v320 = v318 << 16;
    if ((v313 & 4) != 0) {
        v321 = 0x447a0000;
    } else {
        v322 = v_shuffle32x4(v_fmul32x4(v301, *(uint128_u *)&a2->f0x20_32), 0, 0, 1, 2, 7);
        v323 = v_fadd32x4(v_shuffle32x4(v322, v322, 0, 2, 4, 6), v_shuffle32x4(v322, v322, 1, 3, 5, 7));
        v324 = 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7)));
        v325 = v_fsub32x4(*(uint128_t *)a2, v300);
        v326 = v_shuffle32x4(v_fmul32x4(v325, v325), 0, 0, 1, 2, 7);
        v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
        v328 = v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7));
        v329 = rsqrtps(v328);
        v330 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v329, v329), v328), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v329, v329), v328);
        if (((uint32_t)a2->f0x7c_16 & 0x418) == 0) {
            v331 = as_f32(-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v328)) & (uint32_t)v330);
            v332 = f32_unordered(v331, 0.0f);
            if (f32_lessgreater(v331, 0.0f) || v332) {
                v321 = 0x447a0000;
            } else if (1e-6 > (double)f32_max_x86(as_f32(as_u32(v324) ^ 0x80000000), v324)) {
                v333 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v328)), 0, 32) & v330;
                v321 = insert128(v333, as_u32(f32_fma(v324, 10.0f, as_f32((uint32_t)v333))), 0, 32);
            } else {
                v321 = 0x447a0000;
            }
        } else {
            v334 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v328)), 0, 32) & v330;
            v321 = insert128(v334, as_u32(f32_fma(v324, 10.0f, as_f32((uint32_t)v334))), 0, 32);
        }
    }
    __unknown("unlifted vcvtps2ph",   v321,   &v335);
    v336 = (struct s_1402e7620_39 *)local_318;
    v337 = v320 | (uint16_t)v317;
    v338 = v336->f0x2d_8 + ((uint64_t)v336->f0x2c_8 << 2) + ((uint64_t)v336->f0x2e_8 << 1) + ((uint64_t)(a2->f0x294_32 & 0x1fffff) << 3);
    if ((int32_t)v336->f0x0_32 < 0) {
        v339 = 0;
    } else {
        v339 = (uint32_t)(uint8_t)sub_14500d680(a2) << 25;
    }
    v340 = v338 | v339;
    sub_143560f20(local_1b0, a2, v244);
    v341 = *(uint32_u *)local_1b0;
    v342 = *(uint32_u *)&local_1b0[4];
    v343 = a2->f0x334_32;
    a1->f0x80_32 = v337;
    a1->f0x84_32 = (v343 << 16) | (uint16_t)v335;
    __unknown("unlifted vcvtps2ph",   v341,   &v344);
    __unknown("unlifted vcvtps2ph",   v342,   &v345);
    a1->f0x88_32 = ((uint32_t)v345 << 16) | (uint16_t)v344;
    a1->f0x8c_32 = v340;
    *(uint128_u *)&a1->f0x1f0_64 = 0;
    if ((a2->f0x3c2_8 & 4) != 0) {
        v346 = *(uint128_t *)((void *)a2 + 464);
        v347 = *(uint128_t *)((void *)a2 + 480);
        v348 = *(uint128_t *)((void *)a2 + 528);
        v349 = *(uint32_u *)(local_318 + 36) + 2;
        v350 = v_fmul32x4(v_fadd32x4(v347, v346), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v351 = v_fmul32x4(v_fsub32x4(v347, v346), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v352 = (uint32_t)v350;
        v353 = (void *)a2 + 496;
        v354 = v_fmuladd32x4(v_fneg32x4(v348), v_shuffle32x4(v350, v350, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v350, v350, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 512), v_fmul32x4(v_shuffle32x4(v352, v352, 0, 0, 0, 0), *(uint128_u *)v353))));
        v355 = zext256_128(v_shuffle32x4(v351, v351, 0, 0, 6, 5));
        *(v256_u *)((void *)a1 + 448) = v_shuffle32x8(v_shuffle64x4(v355, v355, 0, 0, 2, 1), *(v256_u *)v353, 8, 9, 10, 3, 12, 13, 14, 7);
        *(uint128_u *)((void *)a1 + 480) = v_shuffle32x4(v348, v351, 0, 1, 2, 6);
        a1->f0x1f0_64 = v354;
        a1->f0x1f8_32 = (uint32_t)(v354 >> 64);
        a1->f0x1fc_32 = v349;
    }
    return;
}
