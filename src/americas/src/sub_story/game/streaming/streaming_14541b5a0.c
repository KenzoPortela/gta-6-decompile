#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

uint64_t sub_14541b5a0(struct s_14541b5a0_0 *a1, struct s_14541b5a0_1 *a2, struct s_14541b5a0_2 *a3, uint64_t a4)
{
    uint128_t xmm11;
    uint64_t rax;
    uint128_t xmm3;
    uint64_t r10;
    uint128_t v1, v2, v3, v4, v5, v7, v11, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v81, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v108, v109, v112, v113, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v184, v188, v189, v194, v196, v197, v199, v201, v202, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v225, v226, v227, v228,
        v235, v236, v250, v251, v252, v253, v254, v262, v263, v264, v266, v268, v269, v271, v274, v275,
        v276, v278, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v312, v313, v314, v315, v318, v321, v322, v324, v331, v332, v333, v334, v335, v336, v337,
        v338, v339, v340, v343, v344, v345, v348, v349, v350, v354, v355, v356, v358, v359, v361, v364,
        v365, v367, v368, v370, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384,
        v385, v386, v387, v388, v389, v390, v391, v392, v393, v396, v397, v398, v399, v400, v407, v420;
    void *v6, *v14, *v19, *v73, *v76, *v182, *v192, *v249, *v260, *v272, *v406, *v412, *v416;
    int32_t v8, v13, v17, v64, v65, v66, v70, v71, v77, v186, v187, v233, v243, v328, v329, v341, v413,
        v417;
    uint64_t v9, v22, v79, v183, v193, v200, v232, v238, v239, v267, v270, v277, v280, v323, v330;
    uint8_t v10, v72, v110, v114, v148, v185, v195, v198, v203, v244, v279, v326, v327, v402, v421;
    float v12, v15, v92, v93, v94, v105, v106, v107, v191, v230, v231, v255, v256, v316, v317, v319, v320,
        v353, v357, v363, v366, v394, v395;
    struct s_14541b5a0_32 *v16;
    uint32_t v18, v63, v67, v74, v75, v80, v223, v224, v229, v234, v237, v240, v241, v242, v245, v246,
        v248, v257, v259, v261, v273, v325, v346, v347, v351, v352, v360, v362, v369, v371, v372, v401,
        v404, v405, v410, v411, v414, v415, v418, v419;
    bool v68, v69, v258, v342;
    struct s_14541e090_1 *v78;
    struct s_14541b5a0_36 *v82;
    struct s_14541b5a0_35 *v111;
    struct s_14541e090_1 *v115;
    struct s_14541e090_1 *v190;
    int64_t v247, v265, v403, v408, v409;
    uint8_t local_3c8[8];
    uint8_t local_399;
    uint32_t local_398;
    uint32_t local_394;
    uint8_t local_390[4];
    uint8_t local_38c[4];
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint8_t local_37b;
    uint8_t local_37a;
    uint8_t local_379[17];
    uint8_t local_368[28];
    uint32_t local_34c;
    uint8_t local_348[432];
    uint8_t local_198[144];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint32_u *)&g_14a94fc70;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint64_u *)&local_348[40] = a4;
    if (as_f32((uint32_t)v2) > 0.0f) {
        v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.017453292f);
        v2 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    v4 = *(uint32_u *)&g_14a94fad8;
    v5 = a3->f0x58_32;
    v6 = (void *)a3 + 96;
    v7 = *(uint128_t *)v6;
    v8 = a3->f0x10_32;
    *(uint32_u *)local_390 = (rax & 0xffffffffffffff00) | a3->f0x2_8;
    v9 = a3->f0x14_32;
    local_34c = 0;
    v10 = a3->f0xa_8;
    *(uint128_t *)&local_198[64] = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v11 = *(uint32_u *)&g_14a94fadc;
    *(uint64_u *)&local_379[1] = v9;
    *(uint128_t *)&local_348[224] = v5;
    *(uint128_t *)&local_348[48] = v7;
    if (v10 != 1) {
        v12 = 100.0f;
    } else {
        v13 = a2->f0x14_32 - 1;
        v14 = (void *)a2 + ((uint64_t)(uint32_t)(v8 < v13 ? v8 : v13) << 6);
        v15 = (float)(int32_t)(uint32_t)*(uint8_t *)(v14 + 79);
        v12 = (v15 + (float)(int32_t)(uint32_t)*(uint8_t *)(v14 + 78)) * 0.0625f;
        v7 = insert128(xmm3, as_u32(v15), 0, 32);
    }
    v16 = *(ptr_u *)&local_348[40];
    *(uint128_t *)&local_348[208] = v2;
    *(ptr_u *)&local_348[32] = a2;
    v16->f0x2c_f32 = v12;
    v17 = a2->f0x14_32;
    if (v8 >= v17) {
        v18 = v8;
    } else {
        v19 = (void *)a2 + 32;
        v20 = v_shuffle32x4(v11, v11, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
        v18 = v8;
        do {
            v22 = (uint64_t)v18 << 6;
            xmm11 = *(uint128_t *)(v19 + v22);
            sub_1452e7790(a2, v18, local_348, local_368, 0);
            a2 = *(ptr_u *)&local_348[32];
            if ((int32_t)v18 < 1) goto continue_14541ba2c;
            v23 = *(uint128_t *)local_348;
            v24 = *(uint128_t *)local_368;
            v25 = v_fsub32x4(v24, v23);
            v26 = v_shuffle32x4(v25, 0, 0, 1, 6, 3);
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
            v32 = v_fmul32x4(v21, v31);
            v33 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v31);
            v34 = v_shuffle32x4(v32, v32, 1, 0, 7, 7);
            v35 = v_fadd32x4(v33, v34);
            v36 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v33), v35, 0, 4, 1, 5), v_shuffle32x4(v31, v35, 2, 1, 5, 7), 2, 1, 4, 6);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v23), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)&local_348[48]), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))));
            if ((uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20)) == 0) goto continue_14541ba2c;
            v42 = v_shuffle32x4(v_fsub32x4(xmm11, *(uint128_u *)((void *)a2 + v22 - 32)), 0, 0, 1, 6, 3);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v45) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_14541ba2c;
            v46 = rsqrtps(v45);
            v47 = v_fsub32x4(v23, *(uint128_u *)&local_348[48]);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
            v49 = v_fmul32x4(v48, (uint128_t)(uint64_t)v47);
            v50 = (uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(0, v_shuffle32x4(v50, v50, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v51 = v_fmul32x4(v48, (uint128_t)(uint64_t)v_fsub32x4(v24, *(uint128_u *)&local_348[48])), v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), (v_fcmp_olt32x4(0, v_shuffle32x4(v52, v52, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) goto continue_14541ba2c;
            v53 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v55) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_shuffle32x4(v47, v47, 1, 2, 4, 7))), v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v60 = rcpps(v59), v61 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v55), v62 = rsqrtps(v61), (v_fcmp_olt32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v59) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                r10 = __clobbered_r10;
                goto L_b15;
            }
        continue_14541ba2c:
            v63 = v18 + 1;
            v18 = v63;
        } while ((uint32_t)v17 != v18);
        v18 = v17;
        r10 = __clobbered_r10;
    }
L_b15:
    v64 = v17 - 1;
    *(uint32_u *)&local_348[68] = v64;
    v65 = (int32_t)v18 >= v64 ? (uint32_t)v64 : v18;
    *(uint16_u *)(*(uint64_u *)&local_348[40] + 2) = 0;
    v66 = a3->f0x18_32;
    v67 = a3->f0x1c_32;
    v68 = v66 > -1;
    v69 = v67 != -1;
    if (v69) {
        v70 = v67;
    } else {
        v70 = a3->f0xb0_32;
    }
    *(uint32_u *)&local_348[76] = v66;
    v71 = v70 >= v65 ? v70 : -1;
    *(uint32_u *)&local_368[24] = v71;
    v72 = v68 & (v65 == v66);
    if (v72 == 1) {
        v73 = (void *)a3 + 128;
        *(uint128_t *)local_368 = *(uint128_t *)v73;
        *(uint128_t *)local_348 = *(uint128_t *)v73;
        v74 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        v75 = 0;
    } else if (v65 == v71) {
        v76 = (void *)a3 + 144;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v76)) & 7) != 0) {
            *(uint128_t *)local_368 = *(uint128_t *)v76;
            *(uint128_t *)local_348 = *(uint128_t *)v76;
            v75 = ((uint64_t)(uint32_t)v71 & 0xffffffffffffff00) | 1;
            v74 = 0;
        } else {
            sub_140f7c550(a2, local_368, (uint32_t)v65, a3->f0xa4_32, 0);
            *(uint128_t *)local_348 = *(uint128_t *)local_368;
            v75 = 0;
            v74 = 0;
        }
    } else {
        sub_1452e7790(a2, (uint32_t)v65, local_348, local_368, 0);
        r10 = __clobbered_r10;
        v75 = 0;
        v74 = 0;
    }
    v77 = v65 + 1;
    if (((v77 < v17) | v72) == 0) {
        v78 = *(ptr_u *)&local_348[32];
        if ((uint32_t)v65 == *(uint32_u *)&local_368[24]) {
            v79 = (uint64_t)a3 + 144;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v79)) & 7) != 0) {
                *(uint128_t *)local_368 = *(uint128_t *)v79;
            } else {
                sub_140f7c550(v78, local_368, (uint32_t)v65, a3->f0xa4_32, 0);
                v79 = (uint64_t)local_368;
            }
            v78 = *(ptr_u *)&local_348[32];
            *(uint128_t *)local_348 = *(uint128_t *)v79;
            v80 = v65 - (uint32_t)v69;
        } else {
            sub_14541e090(a1, v78, a3, (uint32_t)v65, local_348, local_368, &local_34c);
            v80 = v65;
        }
        v81 = *(uint128_t *)&local_348[48];
        v82 = *(ptr_u *)&local_348[40];
        v83 = v_fsub32x4(*(uint128_t *)local_348, v81);
        v84 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
        v85 = (uint32_t)v83;
        v86 = v_shuffle32x4(v83, v83, 1, 1, 3, 3);
        v87 = rcpps(v84);
        v88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v87, v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), v87, v_fneg32x4(v87)), v_shuffle32x4(v85, v85, 0, 0, 0, 0));
        v89 = rcpps(v88);
        v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000)), v89, v_fneg32x4(v89)), v88);
        v92 = as_f32((uint32_t)v91) * as_f32((uint32_t)v91);
        v93 = v92 * v92;
        v94 = f32_fma(f32_fma(v92, f32_fma(v92, f32_fma(v92, f32_fma(v92, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v93 * v93 * as_f32((uint32_t)v91), f32_fma(f32_fma(v92, f32_fma(v92, -0.142089f, 0.19993551f), -0.33333147f), v92 * as_f32((uint32_t)v91), as_f32((uint32_t)v90 & (((uint32_t)v88 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v91)));
        v95 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v83)), 0xc0490fdb, 0x40490fdb);
        v96 = *(uint128_t *)local_368;
        v82->f0x20_32 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) == 0.0f), 0, 32), v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < 0.0f), 0, 32), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v86, (uint32_t)-(int32_t)(as_f32((uint32_t)v86) < 0.0f), 0, 32), insert128(v95, as_u32(as_f32((uint32_t)v95) + v94), 0, 32), insert128(v91, as_u32(v94), 0, 32)));
        v97 = v_fsub32x4(v96, v81);
        v98 = v_shuffle32x4(v97, v97, 1, 1, 5, 5);
        v99 = rcpps(v98);
        v100 = (uint32_t)v97;
        v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v99, v98, u128(0xbf800000bf800000, 0xbf800000bf800000)), v99, v_fneg32x4(v99)), v_shuffle32x4(v100, v100, 0, 0, 0, 0));
        v102 = rcpps(v101);
        v103 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v104 = v_select32x4(v103, v_fmuladd32x4(v_fmuladd32x4(v101, v102, u128(0xbf800000bf800000, 0xbf800000bf800000)), v102, v_fneg32x4(v102)), v101);
        v105 = as_f32((uint32_t)v104) * as_f32((uint32_t)v104);
        v106 = v105 * v105;
        v107 = f32_fma(f32_fma(v105, f32_fma(v105, f32_fma(v105, f32_fma(v105, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v106 * v106 * as_f32((uint32_t)v104), f32_fma(f32_fma(v105, f32_fma(v105, -0.142089f, 0.19993551f), -0.33333147f), v105 * as_f32((uint32_t)v104), as_f32((uint32_t)v103 & (((uint32_t)v101 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v104)));
        v108 = v_shuffle32x4(v97, v97, 1, 1, 3, 3);
        v82->f0x24_32 = v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) == 0.0f), 0, 32), v_select32x4(insert128(v97, (uint32_t)-(int32_t)(as_f32((uint32_t)v97) < 0.0f), 0, 32), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v108, (uint32_t)-(int32_t)(as_f32((uint32_t)v108) < 0.0f), 0, 32), insert128(v104, as_u32(v107 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v97)), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v104, as_u32(v107), 0, 32)));
        *(uint128_t *)((void *)v82 + 48) = *(uint128_t *)local_348;
        v109 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)((void *)v78 + ((uint64_t)v80 << 6) + 82) << 4));
        v110 = *(uint8_t *)local_390;
        *(uint128_t *)((void *)v82 + 64) = v109;
        *(uint128_t *)((void *)v82 + 80) = *(uint128_t *)local_368;
        *(uint128_t *)((void *)v82 + 96) = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82->f0x8_32 = v80;
        v82->f0xc_32 = v80;
        v82->f0x18_32 = -(uint32_t)v110 | 1;
        v82->f0x1c_32 = v80;
        v82->f0x0_8 = v110;
        v82->f0x28_32 = local_34c;
        v111 = (struct s_14541b5a0_35 *)(uint64_t)v110;
    } else {
        v112 = *(uint128_t *)local_348;
        v113 = *(uint128_t *)&local_348[48];
        *(uint64_u *)&local_348[16] = 0x8000000080000000;
        *(uint64_u *)&local_348[24] = 0x8000000080000000;
        v114 = a3->f0x8_8;
        local_388 = v74;
        v115 = *(ptr_u *)&local_348[32];
        *(uint32_u *)&local_379[9] = v75;
        *(uint64_u *)&local_348[240] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_348[248] = 0x3fc90fdb3fc90fdb;
        *(uint64_u *)&local_348[400] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_348[408] = 0x7fffffff7fffffff;
        v116 = v_fsub32x4(v112, v113);
        v117 = v_shuffle32x4(v116, v116, 1, 1, 5, 5);
        v118 = (uint32_t)v116;
        v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        v120 = rcpps(v117);
        v121 = v119 ^ u128(0x8000000080000000, 0x8000000080000000);
        v122 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
        v123 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v117, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120)), v119);
        v124 = rcpps(v123);
        v125 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v126 = v_select32x4(v125, v_fmuladd32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000)), v124, v_fneg32x4(v124)), v123);
        v127 = v_fmul32x4(v126, v126);
        v128 = v_fmul32x4(v127, v127);
        v129 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v125 & ((v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v126)));
        v130 = v_fsub32x4(*(uint128_t *)local_368, v113);
        v131 = v_select32x4(v_fcmp_oeq32x4(v122, v117), v_select32x4(v_fcmp_olt32x4(v119, v121), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v117, v122), v_fadd32x4(v129, v_select32x4(v_fcmp_olt32x4(v121, v119), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v129));
        *(uint128_t *)&local_348[80] = v131;
        v132 = v_shuffle32x4(v130, v130, 1, 1, 5, 5);
        v133 = rcpps(v132);
        v134 = (uint32_t)v130;
        v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
        v136 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v132, v133, u128(0xbf800000bf800000, 0xbf800000bf800000)), v133, v_fneg32x4(v133)), v135);
        v137 = rcpps(v136);
        v138 = *(uint128_t *)&local_348[16];
        v139 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v140 = v_select32x4(v139, v_fmuladd32x4(v_fmuladd32x4(v136, v137, u128(0xbf800000bf800000, 0xbf800000bf800000)), v137, v_fneg32x4(v137)), v136);
        v141 = v_fmul32x4(v140, v140);
        v142 = v_fmul32x4(v141, v141);
        v143 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v142, v142), v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v141, v140), v_fmuladd32x4(v141, v_fmuladd32x4(v141, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v139 & ((v136 & *(uint128_u *)&local_348[16]) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v140)));
        v144 = v138 ^ v135;
        v145 = v138 ^ v132;
        v146 = v_select32x4(v_fcmp_oeq32x4(v132, v145), v_select32x4(v_fcmp_olt32x4(v135, v144), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v132, v145), v_fadd32x4(v143, v_select32x4(v_fcmp_olt32x4(v144, v135), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v143));
        if (v114 != 1) {
            v147 = v146;
        } else {
            *(uint128_t *)&local_348[80] = v131;
            if ((((uint32_t)v77 == *(uint32_u *)&local_379[1]) | (v77 >= v17) | v72) != 0) {
                v147 = v146;
            } else {
                *(uint128_t *)&local_348[80] = v131;
                if ((uint32_t)v65 == *(uint32_u *)&local_368[24]) {
                    v147 = v146;
                } else {
                    sub_14541e090(a1, v115, a3, (uint32_t)v65, local_348, local_368, &local_34c);
                    v148 = a3->f0x9_8;
                    v115 = *(ptr_u *)&local_348[32];
                    *(uint128_t *)&local_348[80] = v131;
                    if (v148 != 1) {
                        v147 = v146;
                        r10 = __clobbered_r10;
                    } else {
                        v149 = *(uint128_t *)local_348;
                        v150 = *(uint128_t *)&local_348[48];
                        *(uint128_t *)&local_348[96] = v131;
                        v151 = v_fsub32x4(v149, v150);
                        v152 = v_fsub32x4(*(uint128_t *)local_368, v150);
                        v153 = v_shuffle32x4(v151, v151, 1, 1, 5, 5);
                        v154 = (uint32_t)v151;
                        v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                        v156 = rcpps(v153);
                        v157 = *(uint128_t *)&local_348[400];
                        v158 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v153, v156, u128(0xbf800000bf800000, 0xbf800000bf800000)), v156, v_fneg32x4(v156)), v155);
                        v159 = rcpps(v158);
                        v160 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v157 & v158);
                        v161 = v_select32x4(v160, v_fmuladd32x4(v_fmuladd32x4(v158, v159, u128(0xbf800000bf800000, 0xbf800000bf800000)), v159, v_fneg32x4(v159)), v158);
                        v162 = v_fmul32x4(v161, v161);
                        v163 = v138 ^ v155;
                        v164 = v_fmul32x4(v162, v162);
                        v165 = v153 ^ *(uint128_u *)&local_348[16];
                        v166 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v164, v164), v161), v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v162, v161), v_fmuladd32x4(v162, v_fmuladd32x4(v162, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v160 & ((v138 & v158) | *(uint128_u *)&local_348[240]), v161)));
                        *(uint128_t *)&local_348[80] = v_select32x4(v_fcmp_oeq32x4(v153, v165), v_select32x4(v_fcmp_olt32x4(v155, v163), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v153, v165), v_fadd32x4(v166, v_select32x4(v_fcmp_olt32x4(v163, v155), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v166));
                        v167 = v_shuffle32x4(v152, v152, 1, 1, 5, 5);
                        v168 = (uint32_t)v152;
                        v169 = v_shuffle32x4(v168, v168, 0, 0, 0, 0);
                        v170 = rcpps(v167);
                        v171 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v167, v170, u128(0xbf800000bf800000, 0xbf800000bf800000)), v170, v_fneg32x4(v170)), v169);
                        v172 = rcpps(v171);
                        v173 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v157 & v171);
                        v174 = v_select32x4(v173, v_fmuladd32x4(v_fmuladd32x4(v171, v172, u128(0xbf800000bf800000, 0xbf800000bf800000)), v172, v_fneg32x4(v172)), v171);
                        v175 = v_fmul32x4(v174, v174);
                        v176 = v_fmul32x4(v175, v175);
                        v177 = v169 ^ *(uint128_u *)&local_348[16];
                        v138 = *(uint128_t *)&local_348[16];
                        v178 = v138 ^ v167;
                        v179 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v176, v176), v174), v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v175, v174), v_fmuladd32x4(v175, v_fmuladd32x4(v175, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v173 & ((v171 & *(uint128_u *)&local_348[16]) | *(uint128_u *)&local_348[240]), v174)));
                        v147 = v_select32x4(v_fcmp_oeq32x4(v167, v178), v_select32x4(v_fcmp_olt32x4(v169, v177), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v167, v178), v_fadd32x4(v179, v_select32x4(v_fcmp_olt32x4(v177, v169), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v179));
                        v131 = *(uint128_t *)&local_348[96];
                        r10 = __clobbered_r10;
                    }
                }
            }
        }
        v180 = *(uint128_t *)local_348;
        v181 = *(uint128_t *)local_368;
        v182 = (void *)v115 + 32;
        v183 = (uint64_t)(uint32_t)v65 << 6;
        v184 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)((void *)v115 + v183 + 82) << 4));
        if (a1 == NULL) {
            *(uint128_t *)local_198 = *(uint128_t *)v182;
        } else {
            local_f8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_f8, local_198);
        }
        v185 = a3->f0x1_8;
        v186 = *(uint32_u *)&local_368[24];
        v187 = *(uint32_u *)&local_348[76];
        *(uint128_t *)&local_348[384] = 0;
        if (v185 == 1) {
            v188 = v_fsub32x4(*(uint128_t *)(v182 + v183), *(uint128_u *)local_198);
            v189 = v_fmul32x4(v188, v188);
            *(uint128_t *)&local_348[384] = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
        }
        v190 = *(ptr_u *)&local_348[32];
        *(uint128_t *)&local_348[352] = v184 ^ v138;
        if (v77 < v17) {
            v191 = a3->f0x20_f32;
            v192 = (void *)a3 + 144;
            *(ptr_u *)&local_348[192] = v192;
            if (((v65 >= v186) & (v186 != -1)) == 0) {
                *(float_u *)&local_348[72] = v191;
                *(uint128_t *)&local_348[176] = v180;
                *(uint128_t *)&local_348[16] = v147;
                *(uint128_t *)&local_348[144] = v181;
                *(uint128_t *)&local_348[160] = v184;
                *(ptr_u *)&local_348[112] = a1;
                *(uint32_u *)local_38c = 0;
                *(uint32_u *)&local_368[20] = 0;
                *(uint32_u *)&local_368[16] = 0;
                local_380 = v65;
                local_384 = v65;
                *(uint64_u *)&local_348[200] = (uint32_t)v65;
                *(ptr_u *)&local_348[336] = (void *)v190 + v183 + 82;
                *(ptr_u *)&local_348[344] = (void *)a3 + 112;
                v193 = *(uint64_u *)&local_379[1];
                v194 = v_fadd32x4(v131, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
                *(ptr_u *)&local_348[312] = v182 + ((uint64_t)((uint32_t)v193 + 1) << 6);
                *(ptr_u *)&local_348[320] = v182 + (v193 << 6);
                *(ptr_u *)&local_348[328] = (void *)a3 + 128;
                v195 = a3->f0x0_8;
                local_394 = v65;
                local_398 = v65;
                v196 = v_fmul32x4(v194, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v197 = v_fround_rne32x4(v196);
                local_37a = v195;
                v198 = a3->f0xa_8;
                v199 = v_fadd32x4(v146, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
                *(uint64_u *)&local_348[368] = 0x100000001;
                *(uint64_u *)&local_348[376] = 0x100000001;
                *(uint8_t *)&local_379[16] = v198;
                v200 = a3->f0x10_32;
                v201 = v_fmul32x4(v199, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                *(uint128_t *)&local_348[96] = v_fround_rdn32x4(v196);
                v202 = v_fround_rne32x4(v201);
                *(uint64_u *)&local_348[304] = v200;
                v203 = a3->f0xb_8;
                v204 = v_fmuladd32x4(v197, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v194);
                *(uint128_t *)&local_348[288] = v_fround_rdn32x4(v201);
                v205 = *(uint128_t *)&local_348[288];
                *(uint8_t *)&local_379[15] = v203;
                v206 = v_fmul32x4(v204, v204);
                local_37b = a3->f0xe_8;
                local_399 = local_388;
                v207 = v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v208 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_348[96]);
                *(uint128_t *)&local_348[272] = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v197) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v204), v207, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v207, v204));
                v209 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v208, v194);
                v210 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v205, u128(0x3f0000003f000000, 0x3f0000003f000000)), v199);
                v211 = v_fmuladd32x4(v202, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v199);
                v212 = v_fmul32x4(v211, v211);
                v213 = v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v214 = v_fmul32x4(v209, v209);
                v215 = v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, v_fmuladd32x4(v214, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v216 = v_fmul32x4(v210, v210);
                v217 = v_fmuladd32x4(v216, v_fmuladd32x4(v216, v_fmuladd32x4(v216, v_fmuladd32x4(v216, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v218 = v_shuffle32x4(v_shuffle32x4(0, *(uint128_u *)&local_348[272], 4, 1, 2, 3), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(*(uint128_u *)&local_348[96]) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v209), v215, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v209, v215)), 0, 4, 1, 5);
                v219 = *(uint32_u *)&local_348[224];
                v220 = v138 ^ *(uint128_u *)&local_348[208];
                v221 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v202) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v211), v213, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v213, v211)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v205) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v210), v217, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v217, v210)), 0, 4, 1, 5);
                v222 = *(uint128_t *)&local_348[48];
                *(uint128_t *)&local_198[48] = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
                v223 = a3->f0x38_32;
                *(uint128_t *)&local_348[416] = v220;
                v224 = a3->f0xa4_32;
                v225 = v_shuffle32x4(v_fmul32x4(v218, v222), 0, 0, 1, 2, 7);
                v226 = v_shuffle32x4(v_fmul32x4(v221, v222), 0, 0, 1, 2, 7);
                v227 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                v228 = v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7));
                *(uint32_u *)&local_348[120] = v223;
                v229 = *(uint32_u *)&g_14a94fa80;
                *(uint32_u *)&local_348[128] = v224;
                *(uint32_u *)&local_348[124] = v229;
                v230 = *(float_u *)&local_348[72];
                v231 = v230;
                v232 = (uint32_t)v77;
                v233 = v187;
                v234 = v186;
                v235 = v138 ^ v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                v236 = v138 ^ v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v237 = v65;
                for (;;) {
                    if (!(0.0f > v230) && !(v231 > 0.0f)) {
                        v238 = *(uint32_u *)&local_379[9];
                        v239 = *(uint32_u *)local_390;
                        v240 = local_384;
                        v241 = local_388;
                        v180 = *(uint128_t *)&local_348[176];
                        v184 = *(uint128_t *)&local_348[160];
                        v181 = *(uint128_t *)&local_348[144];
                        v242 = local_380;
                        v243 = local_394;
                        v244 = 0;
                        v245 = 0;
                        v246 = *(uint128_t *)&local_348[16];
                        break;
                    }
                    v247 = (uint32_t)v232;
                    v248 = a3->f0x18_32;
                    v249 = v182 + (v247 << 6);
                    v250 = *(uint128_t *)v249;
                    *(uint128_t *)&local_348[256] = v250;
                    v251 = v_fsub32x4(v250, xmm11);
                    v252 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                    v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                    v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                    v255 = as_f32(rsqrtss((uint32_t)v254));
                    v256 = f32_fma(v255 * v255 * as_f32((uint32_t)v254), -0.5f, 0.5f);
                    v257 = *(uint128_t *)&local_348[16];
                    v258 = v233 < 0;
                    if (!v258 && *(uint32_u *)&local_348[200] == v248) {
                        v181 = *(uint128_t *)&local_348[144];
                        v180 = *(uint128_t *)&local_348[176];
                        v184 = *(uint128_t *)&local_348[160];
                        v239 = *(uint32_u *)local_390;
                        v238 = *(uint32_u *)&local_379[9];
                        v240 = local_384;
                        v242 = local_380;
                        v243 = local_394;
                        local_399 = 1;
                        v244 = 0;
                        v245 = 0;
                        v241 = (r10 & 0xffffffffffffff00) | 1;
                        v246 = v257;
                        break;
                    }
                    v259 = (uint32_t)v232 - v17;
                    *(float_u *)&local_348[140] = v231;
                    *(uint128_t *)&local_198[80] = v254;
                    *(float_u *)&local_348[136] = v255;
                    *(float_u *)&local_348[132] = v256;
                    if (v258 || (uint32_t)v232 != v248) {
                        if (v234 == -1 || v234 != (uint32_t)v232) {
                            if ((((v259 != -1) | local_37a) & 1) == 0) {
                                v260 = *(ptr_u *)&local_348[344];
                                v261 = local_398;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v260)) & 7) != 0) {
                                    v262 = *(uint128_t *)v260;
                                    *(uint128_t *)local_368 = v262;
                                    v263 = *(uint128_t *)v260;
                                    *(uint128_t *)local_348 = v263;
                                    goto L_b47;
                                }
                                v264 = *(uint32_u *)&local_348[120];
                                v190 = *(ptr_u *)&local_348[32];
                                *(uint32_u *)local_3c8 = 0;
                                v265 = v247;
                            } else {
                                v261 = local_398;
                                if (*(uint32_u *)&local_379[1] != (uint32_t)v232 && (!(as_f32((uint32_t)*(uint128_t *)&local_348[224]) > 0.0f) || *(int32_u *)&local_379[1] > (int32_t)(v232 - 1) || *(int32_u *)&local_379[1] < (int32_t)((uint32_t)*(uint64_u *)&local_348[304] - 1))) {
                                    sub_14541e090(*(uint64_u *)&local_348[112], v190, a3, (uint32_t)v232, local_348, local_368, &local_34c);
                                    goto L_b47;
                                }
                                if (!(0.0f >= *(float_u *)&local_348[224])) {
                                    v266 = *(uint128_t *)*(uint64_u *)&local_348[320];
                                    v267 = *(uint64_u *)&local_348[312];
                                    v268 = *(uint128_t *)v267;
                                    *(uint32_u *)local_38c = (v267 & 0xffffffffffffff00) | 1;
                                    *(uint128_t *)local_368 = v_fmuladd32x4(v_fsub32x4(v268, v266), *(uint128_u *)&local_198[48], v266);
                                    v269 = *(uint128_t *)local_368;
                                    *(uint128_t *)local_348 = v269;
                                    goto L_b47;
                                }
                                v265 = *(uint64_u *)&local_379[1];
                                *(uint32_u *)local_3c8 = 0;
                                v264 = 0xbf800000;
                            }
                            sub_140f7c550(v190, local_368, v265, v264, *(uint64_u *)local_3c8);
                            v270 = (uint64_t)local_368;
                            v271 = *(uint128_t *)v270;
                            *(uint128_t *)local_348 = v271;
                        } else {
                            v272 = *(ptr_u *)&local_348[192];
                            v261 = local_398;
                            v273 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v272));
                            if ((~(uint8_t)v273 & 7) == 0) {
                                sub_140f7c550(v190, local_368, *(uint32_u *)&local_368[24], *(uint32_u *)&local_348[128], 0);
                                v274 = *(uint128_t *)local_368;
                                *(uint128_t *)local_348 = v274;
                            } else {
                                v275 = *(uint128_t *)v272;
                                *(uint32_u *)&local_379[9] = ((uint64_t)v273 & 0xffffffffffffff00) | 1;
                                *(uint128_t *)local_368 = v275;
                                v276 = *(uint128_t *)v272;
                                *(uint128_t *)local_348 = v276;
                            }
                        }
                    } else {
                        v277 = *(uint64_u *)&local_348[328];
                        v261 = local_398;
                        local_399 = 1;
                        *(uint128_t *)local_368 = *(uint128_t *)v277;
                        v278 = *(uint128_t *)v277;
                        *(uint128_t *)local_348 = v278;
                    }
                L_b47:
                    v279 = *(uint8_t *)&local_379[16] & 1;
                    *(uint128_t *)&local_348[272] = v235;
                    *(uint128_t *)&local_198[112] = v236;
                    *(uint128_t *)&local_348[288] = v218;
                    *(uint128_t *)&local_198[128] = v221;
                    if (v279 != 0) {
                        v280 = *(uint64_u *)&local_348[40] + 44;
                        *(float_u *)v280 = f32_min_x86(*(float_u *)v280, ((float)(int32_t)(uint32_t)*(uint8_t *)(v249 + 47) + (float)(int32_t)(uint32_t)*(uint8_t *)(v249 + 46)) * 0.0625f);
                    }
                    v281 = *(uint128_t *)local_348;
                    v282 = *(uint128_t *)&local_348[48];
                    v283 = *(uint128_t *)&local_348[400];
                    v284 = *(uint128_t *)&local_348[240];
                    *(uint128_t *)&local_198[96] = v281;
                    v285 = v_fsub32x4(v281, v282);
                    v286 = *(uint128_t *)local_368;
                    *(uint128_t *)&local_348[96] = v286;
                    v287 = v_fsub32x4(v286, v282);
                    v288 = v_shuffle32x4(v285, v285, 1, 1, 5, 5);
                    v289 = (uint32_t)v285;
                    v290 = v_shuffle32x4(v289, v289, 0, 0, 0, 0);
                    v291 = rcpps(v288);
                    v292 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v288, v291, u128(0xbf800000bf800000, 0xbf800000bf800000)), v291, v_fneg32x4(v291)), v290);
                    v293 = rcpps(v292);
                    v294 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v283 & v292);
                    v295 = v_select32x4(v294, v_fmuladd32x4(v_fmuladd32x4(v292, v293, u128(0xbf800000bf800000, 0xbf800000bf800000)), v293, v_fneg32x4(v293)), v292);
                    v296 = v_fmul32x4(v295, v295);
                    v297 = v_fmul32x4(v296, v296);
                    v298 = v138 ^ v290;
                    v299 = v138 ^ v288;
                    v300 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v297, v297), v295), v_fmuladd32x4(v296, v_fmuladd32x4(v296, v_fmuladd32x4(v296, v_fmuladd32x4(v296, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v296, v295), v_fmuladd32x4(v296, v_fmuladd32x4(v296, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v294 & (v284 | (v138 & v292)), v295)));
                    v301 = v_select32x4(v_fcmp_oeq32x4(v288, v299), v_select32x4(v_fcmp_olt32x4(v290, v298), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v288, v299), v_fadd32x4(v300, v_select32x4(v_fcmp_olt32x4(v298, v290), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v300));
                    v302 = v_shuffle32x4(v287, v287, 1, 1, 5, 5);
                    v303 = (uint32_t)v287;
                    v304 = v_shuffle32x4(v303, v303, 0, 0, 0, 0);
                    v305 = rcpps(v302);
                    v306 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v302, v305, u128(0xbf800000bf800000, 0xbf800000bf800000)), v305, v_fneg32x4(v305)), v304);
                    v307 = rcpps(v306);
                    v308 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v283 & v306);
                    v309 = v_select32x4(v308, v_fmuladd32x4(v_fmuladd32x4(v306, v307, u128(0xbf800000bf800000, 0xbf800000bf800000)), v307, v_fneg32x4(v307)), v306);
                    v310 = v_fmul32x4(v309, v309);
                    v311 = v_fmul32x4(v310, v310);
                    v312 = v138 ^ v304;
                    v313 = v138 ^ v302;
                    v314 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v311, v311), v309), v_fmuladd32x4(v310, v_fmuladd32x4(v310, v_fmuladd32x4(v310, v_fmuladd32x4(v310, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v310, v309), v_fmuladd32x4(v310, v_fmuladd32x4(v310, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v308 & (v284 | (v138 & v306)), v309)));
                    v315 = v_select32x4(v_fcmp_oeq32x4(v302, v313), v_select32x4(v_fcmp_olt32x4(v304, v312), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v302, v313), v_fadd32x4(v314, v_select32x4(v_fcmp_olt32x4(v312, v304), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v314));
                    v316 = as_f32((uint32_t)v301) - *(float_u *)&local_348[80];
                    v317 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v316), 0x40490fdb, 0xc0490fdb));
                    v318 = fmodf(v317 + v316, 6.2831855f);
                    v319 = as_f32((uint32_t)v315) - *(float_u *)&local_348[16];
                    v320 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v319), 0x40490fdb, 0xc0490fdb));
                    v321 = fmodf(v320 + v319, 6.2831855f);
                    v322 = *(uint128_t *)&local_348[48];
                    *(uint8_t *)local_379 = 0;
                    local_108 = v322;
                    v323 = sub_14541de30(*(uint64_u *)&local_348[32], a3, (uint32_t)v232, &local_108, (uint32_t)*(uint64_u *)&local_348[200], (uint32_t)*(uint128_t *)&local_348[384], local_394, v261, local_379);
                    v324 = *(uint128_t *)&local_348[96];
                    v325 = *(uint32_u *)&local_368[24];
                    if ((uint8_t)v323 != 0) {
                        v326 = v259 == -1;
                        if (local_394 == local_398) {
                            v327 = v326 & local_37a;
                            if (v327 == 0) {
                                v323 = (v323 & 0xffffffffffffff00) | v327;
                                goto L_b50;
                            }
                        }
                        if ((*(uint8_t *)&local_379[15] & 1) == 0) {
                            v328 = local_394;
                            v329 = local_398;
                            v323 = (uint64_t)(uint32_t)(v328 < v329 ? v328 : v329) << 6;
                            v330 = (uint32_t)*(uint8_t *)*(uint64_u *)&local_348[336] << 4;
                            *(uint128_t *)&local_198[32] = *(uint128_t *)(g_1466dea90 + v330);
                            *(uint128_t *)&local_198[16] = v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2));
                            v331 = *(uint128_u *)&local_348[368] & u128(0x100000001, 0x100000001);
                            v332 = v_select32x4(v_eq32x4(v331, 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v333 = v_select32x4(v_sub32x4(0, v331), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v334 = *(uint128_t *)&local_198[32];
                            v335 = v_fmul32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_198[16] & u128(0x200000002, 0x200000002), 0), v333, v138 ^ v333), v334);
                            v336 = v_fmul32x4(v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v332, v138 ^ v332), v334);
                            v337 = v_shuffle32x4(v335, v335, 1, 0, 7, 7);
                            v338 = *(uint32_u *)(g_1466dea98 + v330);
                            v339 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v337, v336), v_fadd32x4(v336, v337), 0, 4, 1, 5), v_shuffle32x4(v338, v338, 0, 0, 0, 0), 2, 1, 4, 7), v_fsub32x4(*(uint128_t *)(v182 + v323), *(uint128_u *)&local_348[48])), 0, 0, 1, 2, 7);
                            v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                            if (*(float_u *)&local_348[124] > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7)))) {
                                v324 = *(uint128_t *)&local_348[96];
                                goto L_b50;
                            }
                        }
                        v341 = local_394;
                        v342 = v341 < (int32_t)local_398;
                        v243 = v341;
                        v244 = 0;
                        v245 = (uint32_t)-(int32_t)v342 | 1;
                        v239 = v342;
                        v241 = local_388;
                        v246 = *(uint128_t *)&local_348[16];
                        v242 = local_380;
                        v238 = *(uint32_u *)&local_379[9];
                        v234 = v325;
                        v240 = local_384;
                        v180 = *(uint128_t *)&local_348[176];
                        v184 = *(uint128_t *)&local_348[160];
                        v181 = *(uint128_t *)&local_348[144];
                        break;
                    }
                L_b50:
                    v343 = *(uint128_t *)&local_198[64];
                    v344 = v_shuffle32x4(v_fmul32x4(v324, *(uint128_u *)&local_348[288]), 0, 0, 1, 2, 7);
                    v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v343, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7)), *(uint128_u *)&local_348[272])) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v346 = local_394;
                        v347 = *(uint32_u *)local_38c;
                        v239 = a3->f0x1_8 == 0 ? (uint32_t)*(uint8_t *)local_390 : 1;
                        v241 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v346 == a3->f0x18_32);
                        *(uint32_u *)local_38c = ((uint64_t)v347 & 0xffffffffffffff00) | ((uint8_t)v347 & (v346 == *(uint32_u *)&local_379[1]));
                        v243 = v346;
                        v244 = 1;
                        v245 = 0xffffffff;
                        v246 = *(uint128_t *)&local_348[16];
                        v242 = local_380;
                        v238 = *(uint32_u *)&local_379[9];
                        v234 = v325;
                        v240 = local_384;
                        v180 = *(uint128_t *)&local_348[176];
                        v184 = *(uint128_t *)&local_348[160];
                        v181 = *(uint128_t *)&local_348[144];
                        break;
                    }
                    v348 = *(uint128_t *)&local_198[96];
                    v349 = v_shuffle32x4(v_fmul32x4(v348, *(uint128_u *)&local_198[128]), 0, 0, 1, 2, 7);
                    v350 = v_fadd32x4(v_shuffle32x4(v349, v349, 0, 2, 4, 6), v_shuffle32x4(v349, v349, 1, 3, 5, 7));
                    if ((v_fcmp_olt32x4(v343, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7)), *(uint128_u *)&local_198[112])) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v351 = *(uint32_u *)local_38c;
                        v239 = a3->f0x1_8 == 0 ? (uint32_t)*(uint8_t *)local_390 : 0;
                        v352 = local_398;
                        v241 = (__clobbered_r10 & 0xffffffffffffff00) | (uint8_t)(v352 == a3->f0x18_32);
                        *(uint32_u *)local_38c = ((uint64_t)v351 & 0xffffffffffffff00) | ((uint8_t)v351 & (v352 == *(uint32_u *)&local_379[1]));
                        v244 = 1;
                        v245 = 1;
                    } else {
                        if (*(uint8_t *)local_379 == 0) {
                            v353 = as_f32((uint32_t)v321) - v320;
                            v190 = *(ptr_u *)&local_348[32];
                            v233 = *(uint32_u *)&local_348[76];
                            v354 = (uint32_t)v_select32x4(insert128(v321, (uint32_t)-(int32_t)(v353 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v321, as_u32(v353), 0, 32));
                            v355 = v_shuffle32x4(v354, v354, 0, 0, 0, 0);
                            if ((v_fcmp_olt32x4(*(uint128_t *)&local_348[416], v355) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v356 = *(uint128_t *)&local_348[208];
                                if ((v_fcmp_olt32x4(v355, v356) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v315 = *(uint128_t *)&local_348[16];
                                } else {
                                    v315 = *(uint128_t *)&local_348[16];
                                    if ((local_37b & 1) != 0 && (*(uint8_t *)&local_368[16] & 1) == 0) {
                                        v357 = a3->f0x50_f32;
                                        if (!(0.0f > v357)) {
                                            v358 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)&local_348[256]);
                                            v359 = v_fmul32x4(v358, v358);
                                            *(uint32_u *)&local_368[16] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7))) > v357 * v357 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_368[16];
                                            v323 = 1;
                                        } else {
                                            v323 = (v323 & 0xffffffffffffff00) | 1;
                                            *(uint32_u *)&local_368[16] = v323;
                                        }
                                    }
                                }
                            } else {
                                v360 = *(uint8_t *)(v249 + 50);
                                v356 = *(uint128_t *)&local_348[208];
                                local_398 = v232;
                                *(uint128_t *)&local_348[144] = v324;
                                v361 = v138 ^ *(uint128_u *)(g_1466dea90 + (v360 << 4));
                                v362 = (*(uint8_t *)&local_368[16] & 1) == 0 ? (uint32_t)v232 : local_384;
                                local_384 = v362;
                                *(uint128_t *)&local_348[352] = v361;
                                v323 = v362;
                                v237 = v247;
                            }
                            v363 = as_f32((uint32_t)v318) - v317;
                            v364 = (uint32_t)v_select32x4(insert128(v318, (uint32_t)-(int32_t)(v363 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v318, as_u32(v363), 0, 32));
                            v365 = v_shuffle32x4(v364, v364, 0, 0, 0, 0);
                            if ((v_fcmp_olt32x4(v365, v356) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                if ((v_fcmp_olt32x4(*(uint128_t *)&local_348[416], v365) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (local_37b & 1) != 0 && (*(uint8_t *)&local_368[20] & 1) == 0) {
                                    v366 = a3->f0x50_f32;
                                    if (!(0.0f > v366)) {
                                        v367 = v_fsub32x4(*(uint128_t *)v6, *(uint128_u *)&local_348[256]);
                                        v368 = v_fmul32x4(v367, v367);
                                        *(uint32_u *)&local_368[20] = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7))) > v366 * v366 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_368[20];
                                    } else {
                                        *(uint32_u *)&local_368[20] = (v323 & 0xffffffffffffff00) | 1;
                                    }
                                }
                            } else {
                                v369 = *(uint8_t *)(v249 + 50);
                                local_394 = v232;
                                *(uint128_t *)&local_348[80] = v301;
                                *(uint128_t *)&local_348[176] = v348;
                                v370 = *(uint128_t *)(g_1466dea90 + (v369 << 4));
                                local_380 = (*(uint8_t *)&local_368[20] & 1) == 0 ? (uint32_t)v232 : local_380;
                                *(uint128_t *)&local_348[160] = v370;
                                v237 = v247;
                            }
                            if ((local_399 & 1) != 0) {
                                v243 = local_394;
                                v239 = *(uint32_u *)local_390;
                                v241 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
                            } else {
                                if ((*(uint8_t *)local_38c & 1) == 0) {
                                    if (v237 != v325) goto continue_14541ccd5;
                                    v371 = local_394;
                                    v237 = v325;
                                    v243 = v371;
                                    v244 = 0;
                                    v245 = ((uint64_t)(v371 != v325) << 1) - 1;
                                    v239 = *(uint32_u *)local_390;
                                    v241 = local_388;
                                    v246 = v315;
                                    v242 = local_380;
                                    v238 = *(uint32_u *)&local_379[9];
                                    v234 = v325;
                                    v240 = local_384;
                                    v180 = *(uint128_t *)&local_348[176];
                                    v184 = *(uint128_t *)&local_348[160];
                                    v181 = *(uint128_t *)&local_348[144];
                                    break;
                                }
                                v243 = local_394;
                                v239 = *(uint32_u *)local_390;
                                v241 = local_388;
                            }
                            v244 = 0;
                            v245 = 0;
                            v246 = v315;
                            v242 = local_380;
                            v238 = *(uint32_u *)&local_379[9];
                            v234 = v325;
                            v240 = local_384;
                            v180 = *(uint128_t *)&local_348[176];
                            v184 = *(uint128_t *)&local_348[160];
                            v181 = *(uint128_t *)&local_348[144];
                            break;
                        }
                        v244 = 0;
                        v245 = 0;
                        v239 = *(uint32_u *)local_390;
                        v241 = local_388;
                    }
                    v243 = local_394;
                    v246 = *(uint128_t *)&local_348[16];
                    v242 = local_380;
                    v238 = *(uint32_u *)&local_379[9];
                    v234 = v325;
                    v240 = local_384;
                    v180 = *(uint128_t *)&local_348[176];
                    v184 = *(uint128_t *)&local_348[160];
                    v181 = *(uint128_t *)&local_348[144];
                    break;
                continue_14541ccd5:
                    v372 = (uint32_t)v232 + 1;
                    v373 = v_fadd32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), *(uint128_u *)&local_348[80]);
                    v374 = v_fmul32x4(v373, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v375 = v_fround_rdn32x4(v374);
                    v376 = v_fround_rne32x4(v374);
                    v377 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v375, u128(0x3f0000003f000000, 0x3f0000003f000000)), v373);
                    v378 = v_fmuladd32x4(v376, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v373);
                    v379 = v_fmul32x4(v377, v377);
                    v380 = v_fmuladd32x4(v379, v_fmuladd32x4(v379, v_fmuladd32x4(v379, v_fmuladd32x4(v379, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v381 = *(uint128_t *)&local_348[368];
                    v382 = v_fmul32x4(v378, v378);
                    v383 = v_fmuladd32x4(v382, v_fmuladd32x4(v382, v_fmuladd32x4(v382, v_fmuladd32x4(v382, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint128_t *)&local_348[16] = v315;
                    v384 = v_fadd32x4(v315, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
                    v385 = v_fmul32x4(v384, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v386 = v_fround_rdn32x4(v385);
                    v387 = v_fround_rne32x4(v385);
                    v388 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v386, u128(0x3f0000003f000000, 0x3f0000003f000000)), v384);
                    v389 = v_fmuladd32x4(v387, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v384);
                    v390 = v_fmul32x4(v388, v388);
                    v391 = v_fmuladd32x4(v390, v_fmuladd32x4(v390, v_fmuladd32x4(v390, v_fmuladd32x4(v390, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v392 = v_fmul32x4(v389, v389);
                    v393 = v_fmuladd32x4(v392, v_fmuladd32x4(v392, v_fmuladd32x4(v392, v_fmuladd32x4(v392, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v394 = *(float_u *)&local_348[136];
                    v395 = as_f32((uint32_t)*(uint128_t *)&local_198[80]);
                    v218 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v381 & v_ftosi_rtz32x4(v376), 0), v_fmuladd32x4(v_fneg32x4(v378), v383, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v383, v378)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v381 & v_ftosi_rtz32x4(v375), 0), v_fmuladd32x4(v_fneg32x4(v377), v380, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v380, v377)), 0, 4, 1, 5);
                    v396 = *(uint128_t *)&local_348[48];
                    v221 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v381 & v_ftosi_rtz32x4(v387), 0), v_fmuladd32x4(v_fneg32x4(v389), v393, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v393, v389)), 4, 1, 2, 3), v_select32x4(v_eq32x4(v381 & v_ftosi_rtz32x4(v386), 0), v_fmuladd32x4(v_fneg32x4(v388), v391, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v391, v388)), 0, 4, 1, 5);
                    v397 = v_shuffle32x4(v_fmul32x4(v218, v396), 0, 0, 1, 2, 7);
                    v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                    v399 = v_shuffle32x4(v_fmul32x4(v221, v396), 0, 0, 1, 2, 7);
                    v400 = v_fadd32x4(v_shuffle32x4(v399, v399, 0, 2, 4, 6), v_shuffle32x4(v399, v399, 1, 3, 5, 7));
                    if (v372 == (uint32_t)v17) {
                        v238 = *(uint32_u *)&local_379[9];
                        v234 = v325;
                        v239 = *(uint32_u *)local_390;
                        v240 = local_384;
                        v241 = local_388;
                        v180 = *(uint128_t *)&local_348[176];
                        v184 = *(uint128_t *)&local_348[160];
                        v181 = *(uint128_t *)&local_348[144];
                        v242 = local_380;
                        v243 = local_394;
                        v244 = 0;
                        v245 = 0;
                        v246 = *(uint128_t *)&local_348[16];
                        break;
                    }
                    v230 = *(float_u *)&local_348[72];
                    v231 = *(float_u *)&local_348[140] - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v395) & as_u32(f32_fma(v394, *(float_u *)&local_348[132], v394) * v395));
                    v232 = v372;
                    xmm11 = *(uint128_t *)&local_348[256];
                    r10 = __clobbered_r10;
                    v234 = v325;
                    v235 = v138 ^ v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7));
                    v236 = v138 ^ v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7));
                }
                if ((*(uint8_t *)local_38c & 1) != 0) {
                    a1 = *(ptr_u *)&local_348[112];
                    v401 = *(uint64_u *)&local_379[1];
                    local_398 = v401;
                    v402 = 1;
                    v245 = ((uint64_t)((uint32_t)v243 != v401) << 1) - 1;
                    v238 = (v238 & 0xffffffffffffff00) | 1;
                    v243 = v401;
                    goto L_b117;
                }
                v403 = v237;
                v404 = v242;
                a1 = *(ptr_u *)&local_348[112];
                *(uint64_u *)&local_379[1] = v403;
                goto L_b80;
            }
            if (f32_lessgreater(v191, 0.0f)) {
                v405 = local_388;
                v406 = *(ptr_u *)&local_348[192];
                v239 = *(uint32_u *)local_390;
                if (v187 < 0 || (uint32_t)v65 != a3->f0x18_32) {
                    v407 = v_fcmp_oeq32x4(0, *(uint128_u *)v406);
                    local_399 = v405;
                    *(uint32_u *)local_38c = 0;
                    local_398 = v65;
                    v408 = (uint32_t)v65;
                    v238 = ((uint64_t)v192 & 0xffffffffffffff00) | ((v65 == v186) & ((~(uint8_t)movemask32x4(v407) & 7) != 0));
                    v404 = v65;
                    v243 = v65;
                    v244 = 0;
                    v234 = v186;
                    v245 = 0;
                    v240 = v65;
                    v241 = v405;
                    v246 = v147;
                    *(uint64_u *)&local_379[1] = v408;
                    goto L_b80;
                }
                v238 = *(uint32_u *)&local_379[9];
                local_399 = 1;
                *(uint32_u *)local_38c = 0;
                local_398 = v65;
                v409 = (uint32_t)v65;
                v404 = v65;
                v243 = v65;
                v244 = 0;
                v234 = v186;
                v245 = 0;
                v240 = v65;
                v241 = ((uint64_t)v405 & 0xffffffffffffff00) | 1;
                v246 = v147;
                *(uint64_u *)&local_379[1] = v409;
                goto L_b80;
            }
        }
        v410 = local_388;
        v239 = *(uint32_u *)local_390;
        v238 = *(uint32_u *)&local_379[9];
        *(uint32_u *)local_38c = 0;
        local_398 = v65;
        *(uint64_u *)&local_379[1] = (uint32_t)v65;
        local_399 = v410;
        v404 = v65;
        v243 = v65;
        v244 = 0;
        v234 = v186;
        v245 = 0;
        v240 = v65;
        v241 = v410;
        v246 = v147;
    L_b80:
        if (((uint8_t)v238 & 1) == 0) {
            v411 = local_398;
            v412 = *(ptr_u *)&local_348[40];
            *(uint8_t *)(v412 + 2) = ((uint32_t)v243 != v411) | v244;
            *(uint8_t *)(v412 + 3) = v244;
            v413 = v411;
            v242 = v404;
            goto L_b82;
        }
        v402 = 0;
        v242 = v404;
    L_b117:
        v414 = a3->f0x1c_32;
        if (v414 == -1) {
            v413 = local_398;
        } else if (v414 != v234) {
            v413 = local_398;
        } else {
            v415 = local_398;
            *(uint64_u *)&local_379[1] = (uint32_t)*(uint64_u *)&local_379[1] - 1;
            v243 = v243 - (uint32_t)((uint32_t)v243 == v234);
            v413 = v415 - (v415 == v234);
        }
        v416 = *(ptr_u *)&local_348[40];
        *(uint8_t *)(v416 + 2) = (v243 != v413) | v244;
        *(uint8_t *)(v416 + 3) = v244;
        if (v402 != 0) goto L_b84;
    L_b82:
        if (v245 == 0) {
            if (a3->f0x3_8 != 1) {
                v245 = 0;
            } else {
                v417 = v243 > v413 ? v243 : v413;
                if (a3->f0x1_8 != 1 || v417 >= *(int32_u *)&local_348[68]) {
                    v245 = ((uint64_t)(v243 >= v413) << 1) - 1;
                } else {
                    v245 = -(uint32_t)(uint8_t)v239 | 1;
                }
            }
        }
        if (a3->f0x4_8 == 1) {
            local_380 = v242;
            local_384 = v240;
            if ((uint8_t)sub_144ed25d0(a1->f0x9c_32) == 0 || v245 != 0) {
                v239 = (uint32_t)v239;
                v241 = v241;
                v238 = (uint32_t)v238;
                v240 = local_384;
                v242 = local_380;
            } else {
                if (v243 != v413) {
                    v241 = v241;
                    v238 = (uint32_t)v238;
                    v242 = local_380;
                    v240 = local_384;
                    v245 = ((uint64_t)(v243 >= v413) << 1) - 1;
                    v239 = (uint32_t)v239;
                    goto L_b86;
                }
                v245 = 0;
                v413 = v243;
                v239 = (uint32_t)v239;
                v241 = v241;
                v238 = (uint32_t)v238;
                v240 = local_384;
                v242 = local_380;
            }
        }
    L_b84:
        if (a3->f0x0_8 == 1 && v245 == 0) {
            v418 = *(uint32_u *)&local_348[68];
            if ((uint32_t)v243 != v418 || v413 >= v243) {
                if ((uint32_t)v413 != v418) {
                    v245 = -(uint32_t)(uint8_t)v239 | 1;
                } else if (v243 < v413) {
                    v413 = v418;
                    v245 = 0xffffffff;
                    v239 = (v239 & 0xffffffffffffff00) | 1;
                } else {
                    v245 = -(uint32_t)(uint8_t)v239 | 1;
                }
            } else {
                v243 = v418;
                v245 = 1;
                v239 = 0;
            }
        }
    L_b86:
        if ((local_399 & 1) != 0) {
            if ((uint8_t)v241 != 0) {
                *(uint64_u *)&local_379[1] = (uint32_t)*(uint64_u *)&local_379[1] - 1;
                v243 = v243 - 1;
                v413 = v413 - 1;
            }
        } else {
            v241 = 0;
        }
        v111 = *(ptr_u *)&local_348[40];
        v419 = *(uint64_u *)&local_379[1];
        v111->f0x20_32 = *(uint128_t *)&local_348[80];
        v420 = *(uint128_t *)&local_348[352];
        v111->f0x24_32 = v246;
        *(uint128_t *)((void *)v111 + 48) = v180;
        *(uint128_t *)((void *)v111 + 64) = v184;
        *(uint128_t *)((void *)v111 + 80) = v181;
        *(uint128_t *)((void *)v111 + 96) = v420;
        v111->f0x8_32 = v243;
        v111->f0xc_32 = v413;
        v111->f0x10_32 = v242;
        v111->f0x14_32 = v240;
        v111->f0x18_32 = v245;
        v111->f0x1c_32 = v419;
        v111->f0x0_8 = v239;
        v421 = (uint8_t)*(uint32_u *)local_38c & 1;
        v111->f0x28_32 = local_34c;
        v111->f0x3_8 = v244;
        v111->f0x4_8 = v241;
        v111->f0x5_8 = (uint8_t)v238 & 1;
        v111->f0x6_8 = v421;
    }
    return (uint64_t)v111;
}

int8_t sub_14541de30(struct s_14541de30_0 *a1, struct s_14541de30_1 *a2, int32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v18, *v30;
    float v2, v8, v11, v12, v15, v16, v17, v23, v24;
    int32_t v3, v4, v19, v20;
    uint32_t v5, v21, v29;
    uint128_t v6, v9, v10, v13, v14, v25, v26, v27, v28;
    bool v7;
    uint64_t v22;
    uint8_t v31;

    v1 = (void *)a9;
    v2 = as_f32(a6);
    v3 = a7;
    v4 = a8;
    v5 = a5;
    if (a2->f0x1_8 != 1) {
        return 0;
    }
    v6 = *(uint128_t *)a4;
    if ((int32_t)(v5 + 1) < a3 || a2->f0x5_8 == 1) {
        v7 = !(a2->f0xa4_f32 >= 0.0f);
        if (v7) {
            v8 = a2->f0x2c_f32;
        } else {
            v9 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint64_t)(a1->f0x14_32 - 1) << 6) + 32), v6);
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v8 = a2->f0x2c_f32;
            if (*(float_u *)&g_14a94fad4 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) - v8) {
                return 0;
            }
        }
        v13 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)a3 << 6) + 32), v6);
        v14 = v_fmul32x4(v13, v13);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) - v8;
        if (!(v17 > as_f32((uint32_t)sub_140920dd0(a2)))) {
            return 0;
        }
        v18 = (void *)a1 + 32;
        if (v7 && a2->f0x7_8 != 1) {
            v19 = v3 < v4 ? v3 : v4;
            v20 = v5 - v19;
            v21 = v20 < 0 ? v19 - v5 : (uint32_t)v20;
            if (v21 > 1) {
                v22 = (uint32_t)v19;
                return 1;
            }
            if (((uint8_t)v21 & 1) == 0) {
                v23 = 1.0f;
                v24 = v2;
                v22 = (uint32_t)v19;
            } else {
                if (!(1.0f > v2)) {
                    v22 = (uint32_t)v19;
                    return 1;
                }
                v22 = (uint64_t)(uint32_t)v19 << 6;
                v25 = v_fsub32x4(*(uint128_t *)(v18 + v22), v6);
                v26 = v_fmul32x4(v25, v25);
                v23 = 2.25f;
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            }
            if (v23 > v24) {
                return 0;
            }
            return 1;
        }
        v27 = v_fsub32x4(*(uint128_t *)(v18 + ((uint64_t)(uint32_t)(v3 < v4 ? v3 : v4) << 6)), v6);
        v28 = v_fmul32x4(v27, v27);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > 1.0f)) {
            return 0;
        }
        v29 = a2->f0xa0_32 - 2;
        if (v29 > 6) {
            v30 = (void *)&g_14a94fab0;
        } else {
            v30 = *(ptr_u *)(g_14641cdc8 + ((uint64_t)v29 << 3));
        }
        v31 = 1;
        if (!(v17 > *(float_u *)v30)) {
            return v31;
        }
        *(uint8_t *)v1 = 1;
        return v31;
    }
    return 0;
}

void sub_14541e090(void *a1, struct s_14541e090_1 *a2, struct s_14541e090_2 *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v13, *v14, *v15;
    uint128_t v2, v7, v8, v9, v12, v18, v19, v20, v25, v26, v27, v28, v30, v32, v33, v34, v37, v39, v40,
        v41, v43, v44, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v64,
        v65, v66, v67, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84;
    uint64_t v3, v11, v16;
    float v4, v5, v6, v29, v35, v36, v38, v42, v45, v48, v61, v63, v68, v73;
    uint8_t v10;
    int32_t v17;
    uint32_t v21, v22, v24, v31;
    bool v23;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = (void *)a2 + ((uint64_t)(uint32_t)a4 << 6);
    v2 = *(uint128_t *)(v1 + 32);
    v3 = (uint32_t)*(uint8_t *)(v1 + 82) << 4;
    v4 = (float)(int32_t)(uint32_t)*(uint8_t *)(v1 + 78) * 0.0625f;
    v5 = (float)(int32_t)(uint32_t)*(uint8_t *)(v1 + 79) * 0.0625f;
    v6 = v5 + v4;
    if (a3->f0xc_8 == 1) {
        v7 = v_fsub32x4(v2, *(uint128_u *)((void *)a3 + 96));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = 2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    } else {
        v10 = 0;
    }
    v11 = a3->f0x3c_64;
    v12 = *(uint128_t *)(g_1466dea90 + v3);
    v13 = (void *)a7;
    v14 = (void *)a6;
    v15 = (void *)a5;
    v16 = (uint64_t)a2 + 32;
    if (as_f32((uint32_t)(v11 >> 32)) > 0.0f || as_f32((uint32_t)v11) > 0.0f) {
        if (v10 == 0) {
            v17 = a3->f0x18_32;
            if (v17 > -1 && v17 < (int32_t)a2->f0x14_32) {
                v18 = v_fsub32x4(v2, *(uint128_u *)(v16 + ((int64_t)v17 << 6)));
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v10 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            }
            v21 = a3->f0x1c_32;
            v22 = a3->f0xb0_32;
            v23 = v21 != -1;
            if (v23 || v10 != 0) {
                if (v10 != 0) goto L_b12;
                v24 = v23 ? v21 : v22;
            } else {
                v24 = v22;
            }
            if (v24 != -1 && (int32_t)v24 < (int32_t)a2->f0x14_32) {
                v25 = v_fsub32x4(v2, *(uint128_u *)(v16 + ((uint64_t)v24 << 6)));
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v10 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            }
        }
    L_b12:
        if (v10 != 0) {
            v28 = 0;
            v29 = 0.0f;
        } else {
            v30 = a3->f0x44_64;
            v31 = a3->f0x30_32;
            if (a4 >= 1) {
                if ((int32_t)(a2->f0x14_32 - 1) > a4) {
                    v32 = v_fsub32x4(v2, *(uint128_u *)(v1 - 32));
                    v33 = v_fsub32x4(*(uint128_t *)(v1 + 96), v2);
                    v34 = sub_144f7b090(v32, v_shuffle32x4(v32, v32, 1, 1, 3, 3));
                    v35 = as_f32((uint32_t)v34) - as_f32((uint32_t)sub_144f7b090(v33, v_shuffle32x4(v33, v33, 1, 1, 3, 3)));
                    v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v37 = fmodf(v36 + v35, 6.2831855f);
                    v38 = as_f32((uint32_t)v37) - v36;
                    v39 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
                    v40 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v31 = (uint32_t)sub_14541e760(insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v39))), 0, 32), 0.9599311f, 1.5707964f, 0.0f, v31, 1);
                }
            }
            v41 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 1, 0, 6, 7), (uint128_t)v11), v_shuffle32x4((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0));
            v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            v43 = (uint128_t)as_u32(1.0f / v42);
            v44 = v42 > v6;
            v28 = v_select32x4(v_shl32x4(v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_fmul32x4(v41, v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)), v_shuffle32x4(v43, v43, 0, 0, 0, 0)), v41);
            v45 = a3->f0x4c_f32;
            v46 = v_shuffle32x4(v28, v28, 1, 1, 3, 3);
            v29 = as_f32((uint32_t)v46) + as_f32((uint32_t)v28);
            if (v45 > 0.0f) {
                v47 = *(uint128_t *)((void *)a3 + 96);
                v48 = v45 * v45;
                v49 = (uint128_t)as_u32(v4 - as_f32((uint32_t)v46));
                v50 = (uint128_t)as_u32(v5 - as_f32((uint32_t)v28));
                v51 = v_fadd32x4(v2, v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fneg32x4(v47)));
                v52 = v_fmul32x4(v51, v51);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                if (v48 > as_f32((uint32_t)v53)) {
                    if (as_f32((uint32_t)v46) > 0.5f) {
                        v46 = insert128(v46, as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)sub_14541e760(v53, 0.0f, v48, 0.0f, 0x3f400000, 1)), as_f32((uint32_t)v46), as_f32((uint32_t)v46)), 0.5f)), 0, 32);
                    }
                }
                v54 = v_fsub32x4(v_fmuladd32x4(v12, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v2), v47);
                v55 = v_shuffle32x4(v28, v46, 0, 4, 2, 3);
                v56 = v_fmul32x4(v54, v54);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                if (!(v48 > as_f32((uint32_t)v57))) {
                    v28 = v55;
                } else if (as_f32((uint32_t)v28) > 0.5f) {
                    v58 = sub_14541e760(v57, 0.0f, v48, 0.0f, 0x3f400000, 1);
                    v28 = v_shuffle32x4(v55, insert128(v58, as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)v28), as_f32((uint32_t)v58), as_f32((uint32_t)v28)), 0.5f)), 0, 32), 4, 1, 2, 3);
                } else {
                    v28 = v55;
                }
            }
        }
    } else if (v10 != 0 || a3->f0x6_8 != 1) {
        v29 = 0.0f;
        v28 = 0;
    } else {
        v59 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v2);
        *(uint128_t *)v15 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), v2);
        *(uint128_t *)v14 = v59;
        v60 = *(uint128_t *)v15;
        v61 = *(float_u *)&g_14a94fae4;
        v62 = *(uint128_t *)(v16 + ((uint64_t)(a2->f0x14_32 - 1) << 6));
        v63 = v61 * v61;
        v64 = v_fsub32x4(v62, v60);
        v65 = v_fmul32x4(v64, v64);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > v63) || (v66 = v_fsub32x4(v62, v59), v67 = v_fmul32x4(v66, v66), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > v63))) {
            v29 = 0.0f;
        } else {
            v68 = a3->f0x30_f32;
            if (a1 != NULL) {
                local_f8 = *(uint128_t *)(a1 + 112);
                sub_144dc3790(&local_f8, local_e8);
                v16 = (uint64_t)local_e8;
            }
            v69 = *(uint128_t *)v16;
            v70 = v_fsub32x4(v69, v2);
            v71 = insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, v68)), 0, 32);
            v72 = v_fmul32x4(v70, v70);
            v73 = a3->f0x54_f32;
            v29 = f32_max_x86(0.0f, f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f <= v6), 0, 32), v_select32x4(insert128(0x3dfae147, (uint32_t)-(int32_t)(0.122499995f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)))), 0, 32), (uint128_t)as_u32(v68), v71), v71)), (v6 - v68) * 0.5f));
            if (v73 > 0.0f && (a2->f0x2030_8 & 0x10) != 0) {
                v74 = v_fsub32x4(v69, v60);
                v75 = v_fsub32x4(v69, v59);
                v76 = v_fmul32x4(v74, v74);
                v77 = v_fmul32x4(v75, v75);
                v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v29 = as_f32((uint32_t)sub_14541e760(insert128(v78, as_u32(f32_min_x86(as_f32((uint32_t)v78), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))))), 0, 32), 0.0f, v73 * v73, 0.0f, v29, 0));
            }
        }
        v79 = *(uint128_t *)((void *)a3 + 128);
        v28 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v79, 0)) & 7) != 0) {
            v80 = v_fsub32x4(v79, v2);
            v81 = v_fmul32x4(v80, v80);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            if (1.0f > as_f32((uint32_t)v82)) {
                v28 = 0;
                v29 = 0.0f;
            } else if (6.25f > as_f32((uint32_t)v82)) {
                v29 = as_f32((uint32_t)sub_14541e760(v82, 1.0f, 6.25f, 0.0f, v29, 0));
                v28 = v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0);
            }
        }
    }
    *(float_u *)v13 = f32_max_x86(*(float_u *)v13, v29);
    v83 = (uint128_t)as_u32(v4 - as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)));
    *(uint128_t *)v15 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v2);
    v84 = (uint128_t)as_u32(v5 - as_f32((uint32_t)v28));
    *(uint128_t *)v14 = v_fmuladd32x4(v12, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v2);
    return;
}
