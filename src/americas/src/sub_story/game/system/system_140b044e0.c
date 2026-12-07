#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b044e0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_140735c10.h"
#include "americas/src/sub_story/game/system/system_140b06840.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/peds/peds_1453ae920.h"
#include "americas/src/sub_story/game/peds/peds_1453ae970.h"
#include "americas/src/sub_story/game/peds/peds_1453aea90.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"

void sub_140b044e0(struct class_146721410 *a1, struct s_140b044e0_1 *a2, struct s_140b044e0_2 *a3)
{
    struct s_140b044e0_32 *v1, *v315;
    struct s_140b044e0_33 *v2;
    uint128_t v3, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v216, v217, v219, v220, v221, v222, v223,
        v224, v225, v227, v228, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v302, v304, v305, v306, v307, v308,
        v309, v310, v311, v312, v313, v314, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325,
        v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341,
        v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v358, v359, v360, v361, v362,
        v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378,
        v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394,
        v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410,
        v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426,
        v427;
    float v5, v49, v50, v68, v146, v226;
    void *v6, *v193, *v215, *v218;
    bool v8, v253;
    uint16_t v11, v12, v101;
    struct class_146721a30 *v131;
    uint32_t v192, v301, v303;
    struct s_140b044e0_34 *v229;
    uint64_t v353, v356, v357;
    int32_t v354, v355;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[80];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[112];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[64];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (!(a1->f0x2b8_f32 > 0.0f)) {
        if ((uint8_t)sub_14546d4f0(a1) != 0) {
            *(uint128_t *)(a1->f0x310_64 + 400) = u128(0x3f80000000000000, 0x0);
        }
        a1->f0x2dc_32 = 0x3f800000;
    } else {
        v1 = (struct s_140b044e0_32 *)sub_145247300(sub_144f12500(*(uint32_u *)(a1->f0x410_64 + 156)));
        v2 = (struct s_140b044e0_33 *)sub_144e15690(a2->f0x8_64);
        v3 = a1->f0x1c8_32;
        v4 = a1->f0x1b8_32;
        v5 = a1->f0x2c8_f32;
        v6 = (void *)a1 + 432;
        v7 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)a1 + 448), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        *(uint128_t *)local_268 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)v6, 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        local_278 = v7;
        local_298 = u128(0x3f80000000000000, 0x0);
        v8 = !(1.0f > v5);
        if (!v8) {
            v9 = *(uint128_t *)local_268;
            local_f8 = local_278;
            local_108 = v9;
            sub_140b06840(a1, 2, &local_108, &local_f8, &local_298);
        }
        if ((uint8_t)sub_14546d4f0(a1) != 0) {
            sub_144db6f30(a2, &local_118, a1->f0x43c_16);
            v10 = local_118;
            *(uint128_t *)(a1->f0x310_64 + 400) = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
        }
        local_318 = u128(0x8000000080000000, 0x8000000080000000);
        if (v5 > 0.0f) {
            sub_144db6f00(a2, &local_288, a1->f0x43c_16);
            *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1d8[20] = 0x3f800000;
            v11 = a1->f0x442_16;
            if (v11 != 0xffff) {
                v12 = v11;
            } else {
                v12 = a1->f0x43c_16;
            }
            sub_145281cc0(a2, v12, local_1d8);
            v13 = v_fsub32x4(*(uint128_t *)(a1->f0x310_64 + 480), local_288);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
            v19 = *(uint128_t *)&local_1d8[16];
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v18);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v26), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v33 = u128(0x3f80000000000000, 0x0);
            } else {
                v34 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v35 = (uint32_t)v34;
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
                v38 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                v39 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v36, v37), v_select32x4(v_fcmp_olt32x4(v36, v38), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v37, v38), 0x3f80000000000000, u128(0x3f800000, 0x0))), v29);
                v40 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_shuffle32x4(v26, v26, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v32), 0, 1, 2, 4);
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = rsqrtps(v43);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
            }
            if (!v8) {
                v45 = local_298;
                local_168 = v33;
                local_158 = v45;
                if ((uint8_t)sub_145180a40(&local_158, &local_168) != 0) {
                    v46 = v_fmul32x4(v45, v33);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    v48 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), 0), v33 ^ local_318, v33);
                    v49 = a1->f0x2c8_f32;
                    if (!(v49 > 0.0f)) {
                        v50 = 0.5f;
                    } else if (!(1.0f > v49)) {
                        v50 = -0.5f;
                    } else {
                        v50 = as_f32((uint32_t)as_u128(cosf(v49 * 3.1415927f))) * 0.5f;
                    }
                    v51 = v_fmul32x4(v48, v45);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = rcpps(v53);
                    v55 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v53), v53, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v56 = local_318;
                    v57 = rsqrtps(v55);
                    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v55) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55);
                    v59 = v_fmul32x4(v58, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                    v60 = rcpps(v59);
                    v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
                    v63 = v_fmul32x4(v62, v62);
                    v64 = v_fmul32x4(v63, v63);
                    v65 = v53 ^ v56;
                    v66 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & v56) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v62)));
                    v67 = v58 ^ v56;
                    v68 = 0.5f - v50;
                    v69 = (uint128_t)as_u32(1.0f - v68);
                    v70 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v65, v53), v_select32x4(v_fcmp_olt32x4(v67, v58), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v53, v65), v_fadd32x4(v66, v_select32x4(v_fcmp_olt32x4(v58, v67), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v66)), v_shuffle32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0), 0, 4, 1, 5));
                    v71 = v_fround_rne32x4(v_fmul32x4(v70, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v72 = v_fmuladd32x4(v71, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v70);
                    v73 = v_fmul32x4(v72, v72);
                    v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v75 = rcpps(v58);
                    v76 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v71) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v74, v72), v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v75, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75));
                    v77 = (uint32_t)v76;
                    v78 = v_fmuladd32x4(v48, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v45, v_shuffle32x4(v77, v77, 0, 0, 0, 0)));
                    v79 = v_fmul32x4(v78, v78);
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = rsqrtps(v81);
                    v33 = v_select32x4(v_fcmp_oeq32x4(v58, v67), v45, v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82)));
                }
            }
            v83 = local_318;
        } else {
            v33 = local_298;
            v83 = u128(0x8000000080000000, 0x8000000080000000);
        }
        v84 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v85 = v84 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v86 = v_fmul32x4(v84, v84);
        v87 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v85);
        v88 = v_fmuladd32x4(v_fmul32x4(v86, v86), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v89 = rsqrtps(v87);
        v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v87);
        v91 = v_select32x4(v84, v_fmuladd32x4(v_fneg32x4(v88), v90, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v90, v88));
        v92 = v_fadd32x4(v91, v91);
        v93 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        v97 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v95) & v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96));
        v98 = v_fcmp_olt32x4(v92, 0);
        v99 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v92, v_select32x4(v98, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v98, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v92);
        sub_144db6f30(a2, local_1d8, a1->f0x43c_16);
        v100 = v_fmul32x4(v99, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v101 = a1->f0x43c_16;
        local_308 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_2f8 = u128(0x100000001, 0x100000001);
        v102 = v_ftosi_rtz32x4(v_fadd32x4(v100, (v83 & v100) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v103 = v_sitof32x4(v102);
        v104 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v103, v_fmuladd32x4(v103, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v99, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v105 = v_fmul32x4(v104, v104);
        v106 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = v_fmuladd32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v104);
        v108 = v102 & u128(0x100000001, 0x100000001);
        v109 = v_select32x4(v_eq32x4(v108, 0), v107, v106);
        v110 = v_select32x4(v_sub32x4(0, v108), v107, v106);
        *(uint64_u *)&local_2e8[48] = 0x200000002;
        *(uint64_u *)&local_2e8[56] = 0x200000002;
        v111 = v_eq32x4(v102 & u128(0x200000002, 0x200000002), 0);
        v112 = *(uint32_u *)&local_1d8[12];
        v113 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
        v114 = *(uint128_t *)local_1d8;
        v115 = v_shuffle32x4(v83 ^ v114, v114, 0, 1, 2, 7);
        v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
        v117 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
        v118 = v_fneg32x4(v117);
        v119 = v_fmuladd32x4(v118, v_shuffle32x4(v97, v97, 1, 2, 4, 7), v_fmul32x4(v116, v_shuffle32x4(v97, v97, 2, 0, 5, 7)));
        v120 = v_fadd32x4(v119, v119);
        v121 = v_shuffle32x4(v_fmul32x4(v_select32x4(v111, v109, v83 ^ v109), v_fadd32x4(v_fmuladd32x4(v113, v120, v97), v_fmuladd32x4(v118, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmul32x4(v116, v_shuffle32x4(v120, v120, 2, 0, 5, 7))))), v_select32x4(v_eq32x4(v_sub32x4(v102, v_eq32x4(v111, v111)) & u128(0x200000002, 0x200000002), 0), v110, v83 ^ v110), 0, 1, 2, 7);
        sub_144daa460(a2, local_2e8, v101);
        v122 = *(uint32_u *)&local_2e8[12];
        v123 = *(uint32_u *)local_2e8;
        v124 = v121 ^ v83;
        v125 = *(uint32_u *)&local_2e8[4];
        v126 = *(uint32_u *)&local_2e8[8];
        v127 = *(uint128_t *)local_2e8;
        v128 = v_shuffle32x4(v124, v121, 0, 5, 2, 7);
        v129 = v_shuffle32x4(v124, v121, 4, 1, 2, 7);
        v130 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle32x4(v129, v129, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_shuffle64x2(v121, v124, 1, 2), v_fmuladd32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v128, v128, 3, 2, 5, 4), v_fmul32x4(v121, v_shuffle32x4(v122, v122, 0, 0, 0, 0)))));
        sub_1453ae970(a1, a2, a1->f0x43c_16);
        v131 = (struct class_146721a30 *)a1->f0x408_64;
        v132 = *(uint128_t *)((void *)v131 + 128);
        if ((v_fcmp_une32x4(v132, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
            v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = rsqrtps(v135);
            v137 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v135) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v132);
            v138 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v139 = v138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v140 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139);
            v141 = v_fmul32x4(v138, v138);
            v142 = v_fmuladd32x4(v_fmul32x4(v141, v141), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v143 = rsqrtps(v140);
            v144 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143), v140);
            v145 = v117 ^ v83;
            v146 = v131->f0xb8_f32;
            v147 = (uint128_t)as_u32(v146 + v146);
            v148 = v_fmul32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_select32x4(v138, v_fmuladd32x4(v_fneg32x4(v142), v144, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v142, v144)));
            v149 = v_fmuladd32x4(v145, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v116, v_shuffle32x4(v137, v137, 2, 0, 5, 7)));
            v150 = v_fadd32x4(v149, v149);
            v151 = v_fmul32x4(v148, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v152 = v_ftosi_rtz32x4(v_fadd32x4(v151, (v83 & v151) | local_308));
            v153 = v_sitof32x4(v152);
            v154 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v153, v_fmuladd32x4(v153, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v148)));
            v155 = v_fmul32x4(v154, v154);
            v156 = v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v157 = *(uint128_t *)&local_2e8[48];
            v158 = v_fmuladd32x4(v_fmul32x4(v155, v154), v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v154);
            v159 = v152 & local_2f8;
            v160 = v_select32x4(v_eq32x4(v159, 0), v158, v156);
            v161 = v_select32x4(v_sub32x4(0, v159), v158, v156);
            v162 = (uint32_t)v130;
            v163 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v145, v_shuffle32x4(v150, v150, 1, 2, 4, 7), v_fmuladd32x4(v116, v_shuffle32x4(v150, v150, 2, 0, 5, 7), v_fmuladd32x4(v150, v113, v137))), v_select32x4(v_eq32x4(v152 & v157, 0), v160, v83 ^ v160)), v_select32x4(v_eq32x4(v_sub32x4(v152, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v157, 0), v161, v83 ^ v161), 0, 1, 2, 7);
            v164 = v83 ^ v163;
            v165 = v_shuffle32x4(v164, v163, 0, 5, 2, 7);
            v166 = v_shuffle32x4(v164, v163, 4, 1, 2, 7);
            v127 = *(uint128_t *)local_2e8;
            v130 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v166, v166, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_shuffle64x2(v163, v164, 1, 2), v_fmuladd32x4(v_shuffle32x4(v162, v162, 0, 0, 0, 0), v_shuffle32x4(v165, v165, 3, 2, 5, 4), v_fmul32x4(v163, v_shuffle32x4(v130, v130, 3, 3, 7, 7)))));
        }
        if ((a1->f0x482_8 & 0x10) != 0) {
            v167 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        } else {
            *(uint128_t *)&local_2e8[32] = v127;
            v168 = v_fmul32x4(v127, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            *(uint64_u *)&local_268[80] = 0x8000000000000000;
            *(uint64_u *)&local_268[88] = 0x8000000000000000;
            v169 = v_fmul32x4(v168, v168);
            v170 = v_shuffle32x4(v168, v168, 3, 3, 7, 7);
            v171 = v_fmuladd32x4(v168, v170, v_fmul32x4(v_shuffle32x4(v168, v168, 1, 0, 4, 4), v_shuffle32x4(v168, v168, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v172 = (uint32_t)v168;
            v173 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v171, v171)));
            v174 = rsqrtps(v173);
            *(uint64_u *)&local_2e8[64] = 0x3fc90fdb3fc90fdb;
            *(uint64_u *)&local_2e8[72] = 0x3fc90fdb3fc90fdb;
            v175 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v171, v171, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v176 = v_shuffle32x4(0, v175, 4, 1, 2, 3);
            v177 = v_select32x4(v176, v170, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v169, v_shuffle32x4(v169, v169, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v173), 0, 5, 2, 3));
            v178 = v_select32x4(v176, v_shuffle32x4(v172, v172, 0, 0, 0, 0), v171);
            v179 = rcpps(v177);
            v180 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179), v178);
            v181 = rcpps(v180);
            v182 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v180 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v183 = v_select32x4(v182, v_fmuladd32x4(v_fmuladd32x4(v180, v181, u128(0xbf800000bf800000, 0xbf800000bf800000)), v181, v_fneg32x4(v181)), v180);
            v184 = v_fmul32x4(v183, v183);
            v185 = v_fmul32x4(v184, v184);
            v186 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v185, v185), v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v184, v183), v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v182 & ((v83 & v180) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v183)));
            v187 = v83 ^ v177;
            v188 = a3->f0x1f8_32;
            v189 = a3->f0x1e8_32;
            v190 = v_fmul32x4(v_shuffle32x4(v83 ^ v_shuffle32x4(v189, v189, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 496), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            local_288 = v_fmul32x4(v_shuffle32x4(v83 ^ v_shuffle32x4(v188, v188, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 480), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            local_128 = v190;
            v191 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v177, v187), v_select32x4(v_fcmp_olt32x4(0, v178), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v177, v187), v_fadd32x4(v186, v_select32x4(v_fcmp_olt32x4(v178, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v186)), v_select32x4(v175, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(uint128_t *)&local_268[96] = v191;
            local_138 = v191;
            sub_1453ae920(a1, &local_138, &local_288, &local_128);
            v192 = a1->f0x43c_16;
            v193 = (void *)v2->f0x38_64;
            *(uint64_u *)&local_268[16] = 0x7fffffff7fffffff;
            *(uint64_u *)&local_268[24] = 0x7fffffff7fffffff;
            v194 = v_fmul32x4(v130, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v195 = v_fmul32x4(v194, v194);
            v196 = v_shuffle32x4(v194, v194, 3, 3, 7, 7);
            v197 = v_fmuladd32x4(v194, v196, v_fmul32x4(v_shuffle32x4(v194, v194, 1, 0, 4, 4), v_shuffle32x4(v194, v194, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v198 = (uint32_t)v194;
            v199 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v197, v197)));
            v200 = rsqrtps(v199);
            v201 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v197, v197, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v202 = v_shuffle32x4(0, v201, 4, 1, 2, 3);
            v203 = *(uint128_t *)&local_2e8[64];
            v204 = v_select32x4(v202, v196, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v195, v_shuffle32x4(v195, v195, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v199) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v200, v200), v199), u128(0x3f0000003f000000, 0x3f0000003f000000)), v200, v200), v199), 0, 5, 2, 3));
            v205 = v_select32x4(v202, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v197);
            v206 = rcpps(v204);
            v207 = v83 ^ v204;
            v208 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v204, v206, u128(0xbf800000bf800000, 0xbf800000bf800000))), v206, v206), v205);
            v209 = rcpps(v208);
            v210 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v208 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v211 = v_select32x4(v210, v_fmuladd32x4(v_fmuladd32x4(v208, v209, u128(0xbf800000bf800000, 0xbf800000bf800000)), v209, v_fneg32x4(v209)), v208);
            v212 = v_fmul32x4(v211, v211);
            v213 = v_fmul32x4(v212, v212);
            v214 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v213, v213), v211), v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v212, v211), v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v210 & ((v83 & v208) | v203), v211)));
            v215 = v193 + (v192 << 6);
            v216 = *(uint32_u *)(v215 + 40);
            v217 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
            v218 = v215 + 16;
            v219 = *(uint32_u *)v218;
            v220 = *(uint128_t *)v215;
            v221 = *(uint32_u *)(v215 + 8);
            v222 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
            v223 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v204, v207), v_select32x4(v_fcmp_olt32x4(0, v205), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v204, v207), v_fadd32x4(v214, v_select32x4(v_fcmp_olt32x4(v205, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v214)), v_select32x4(v201, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(uint128_t *)&local_268[32] = v223;
            v224 = rcpps(v222);
            v225 = v_fmuladd32x4(v_fmuladd32x4(v222, v224, u128(0xbf800000bf800000, 0xbf800000bf800000)), v224, v_fneg32x4(v224));
            v226 = as_f32((uint32_t)v222) * -1.5707964f;
            v227 = *(uint32_u *)(v215 + 32);
            v228 = v222 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint64_u *)&local_2e8[16] = ((uint64_t)as_u32(v226) << 32) | as_u32(v226);
            *(uint64_u *)&local_2e8[24] = 0;
            v229 = (struct s_140b044e0_34 *)a1->f0x310_64;
            v230 = v_fmuladd32x4(v_fneg32x4(v220), v220, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v231 = rsqrtps(v230);
            v232 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v228), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v228));
            v233 = v_select32x4(v232, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v220, *(uint128_u *)v218, 1, 3), v220, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v225, v_shuffle32x4(v219, v219, 0, 0, 0, 0)));
            v234 = v_select32x4(v232, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v230) & v_fmul32x4(v230, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v230, v_fmul32x4(v231, v231)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v231, v231)), v217, 1, 2), insert128(v217, (uint64_t)v220, 64, 64), 2, 0, 6, 4), v_fmul32x4(v225, v_shuffle32x4(v227, v227, 0, 0, 0, 0)));
            v235 = rcpps(v234);
            v236 = v83 ^ v234;
            v237 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v234, v235, u128(0xbf800000bf800000, 0xbf800000bf800000))), v235, v235), v233);
            v238 = rcpps(v237);
            v239 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v237 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v240 = v_select32x4(v239, v_fmuladd32x4(v_fmuladd32x4(v237, v238, u128(0xbf800000bf800000, 0xbf800000bf800000)), v238, v_fneg32x4(v238)), v237);
            v241 = v_fmul32x4(v240, v240);
            v242 = v_fmul32x4(v241, v241);
            v243 = *(uint128_t *)&local_2e8[32];
            v244 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v242, v242), v240), v_fmuladd32x4(v241, v_fmuladd32x4(v241, v_fmuladd32x4(v241, v_fmuladd32x4(v241, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v241, v240), v_fmuladd32x4(v241, v_fmuladd32x4(v241, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v239 & ((v83 & v237) | v203), v240)));
            v245 = v_select32x4(v_fcmp_oeq32x4(v234, v236), v_select32x4(v_fcmp_olt32x4(0, v233), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v234, v236), v_fadd32x4(v244, v_select32x4(v_fcmp_olt32x4(v233, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v244));
            v246 = v_shuffle32x4(v_select32x4(v232, v245, *(uint128_t *)&local_2e8[16]), v245, 4, 1, 2, 3);
            v247 = v_fsub32x4(v223, v246);
            v248 = v_fcmp_olt32x4(v247, 0);
            v249 = v_fadd32x4(v246, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v247, v_select32x4(v248, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v248, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v247), local_288), local_128));
            v250 = v_fcmp_olt32x4(v249, 0);
            v251 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v249, v_select32x4(v250, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v250, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v249);
            v252 = v_fmul32x4(v251, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v253 = as_f32((uint32_t)v251) != *(float_u *)&local_268[32];
            v254 = (v83 & v252) | local_308;
            v255 = v_ftosi_rtz32x4(v_fadd32x4(v252, v254));
            v256 = v_sitof32x4(v255);
            v257 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v256, v_fmuladd32x4(v256, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v251)));
            v258 = v_fmul32x4(v257, v257);
            v259 = v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v260 = *(uint128_t *)&local_2e8[48];
            v261 = v_fmuladd32x4(v_fmul32x4(v258, v257), v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v257);
            v262 = v255 & local_2f8;
            v263 = v_select32x4(v_eq32x4(v262, 0), v261, v259);
            v264 = v_select32x4(v_sub32x4(0, v262), v261, v259);
            v265 = v_select32x4(v_eq32x4(v260 & v255, 0), v263, v83 ^ v263);
            v266 = v_select32x4(v_eq32x4(v260 & v_sub32x4(v255, v_eq32x4(v254, v254)), 0), v264, v83 ^ v264);
            v267 = (uint32_t)v265;
            v268 = (uint32_t)v266;
            v269 = v_shuffle32x4(v265, v266, 2, 2, 6, 6);
            v270 = v_shuffle32x4(v266, v265, 2, 2, 6, 6);
            v271 = v_shuffle32x4(v243, v243, 3, 3, 7, 7);
            *(uint128_t *)&local_2e8[16] = v271;
            v272 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v265, v266, 1, 1, 5, 5), v_shuffle32x4(v268, v268, 0, 0, 0, 0)), v_shuffle32x4(v269, v269, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_shuffle32x4(v266, v265, 1, 1, 5, 5)), v_shuffle32x4(v270, v270, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v273 = v83 ^ v272;
            v274 = v_shuffle32x4(v273, v272, 0, 5, 2, 7);
            v275 = v_shuffle32x4(v273, v272, 4, 1, 2, 7);
            v276 = (uint32_t)v243;
            v277 = v_shuffle32x4(v276, v276, 0, 0, 0, 0);
            *(uint128_t *)&local_268[64] = v277;
            v278 = v_shuffle32x4(v243, v243, 1, 1, 5, 5);
            *(uint128_t *)&local_268[48] = v278;
            v279 = v_shuffle32x4(v243, v243, 2, 2, 6, 6);
            v280 = *(uint128_t *)&local_268[80];
            *(uint128_t *)&local_2e8[32] = v279;
            v281 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v279), v_shuffle32x4(v275, v275, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v278, v_shuffle64x2(v272, v273, 1, 2), v_fmuladd32x4(v277, v_shuffle32x4(v274, v274, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v272, v271)))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v282 = v_fmul32x4(v281, v281);
            v283 = v_shuffle32x4(v281, v281, 3, 3, 7, 7);
            v284 = v_fmuladd32x4(v281, v283, v_fmul32x4(v_shuffle32x4(v281, v281, 1, 0, 4, 4), v_shuffle32x4(v281, v281, 2, 2, 5, 5)) ^ v280);
            v285 = (uint32_t)v281;
            v286 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v284, v284)));
            v287 = rsqrtps(v286);
            v167 = *(uint128_t *)&local_268[16];
            v288 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v167 & v_shuffle32x4(v284, v284, 1, 1, 5, 5));
            v289 = v_shuffle32x4(0, v288, 4, 1, 2, 3);
            v290 = v_select32x4(v289, v283, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v282, v_shuffle32x4(v282, v282, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v287, v287), v286), u128(0x3f0000003f000000, 0x3f0000003f000000)), v287, v287), v286) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v286), 0, 5, 2, 3));
            v291 = v_select32x4(v289, v_shuffle32x4(v285, v285, 0, 0, 0, 0), v284);
            v292 = rcpps(v290);
            v293 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v290, v292, u128(0xbf800000bf800000, 0xbf800000bf800000))), v292, v292), v291);
            v294 = rcpps(v293);
            v295 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v167 & v293);
            v296 = v_select32x4(v295, v_fmuladd32x4(v_fmuladd32x4(v293, v294, u128(0xbf800000bf800000, 0xbf800000bf800000)), v294, v_fneg32x4(v294)), v293);
            v297 = v_fmul32x4(v296, v296);
            v298 = v_fmul32x4(v297, v297);
            v299 = v83 ^ v290;
            v300 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v298, v298), v296), v_fmuladd32x4(v297, v_fmuladd32x4(v297, v_fmuladd32x4(v297, v_fmuladd32x4(v297, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v297, v296), v_fmuladd32x4(v297, v_fmuladd32x4(v297, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v295 & ((v83 & v293) | *(uint128_u *)&local_2e8[64]), v296)));
            v301 = a3->f0x358_32;
            v302 = v_fmul32x4(v_select32x4(v288, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v299, v290), v_select32x4(v_fcmp_olt32x4(0, v291), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v290, v299), v_fadd32x4(v300, v_select32x4(v_fcmp_olt32x4(v291, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v300)));
            v303 = v229->f0x294_32;
            local_178 = v302;
            sub_140735c10(v253, &local_178, (void *)a1 + 732, local_268, &local_278, v303, v301);
            v304 = v_fmin_x86_32x4(v_fmax_x86_32x4(v302, *(uint128_u *)local_268), local_278);
            v305 = v_fmul32x4(v304, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v306 = v_ftosi_rtz32x4(v_fadd32x4(v305, (v83 & v305) | local_308));
            v307 = v_sitof32x4(v306);
            v308 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v307, v_fmuladd32x4(v307, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v304, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v309 = v_fmul32x4(v308, v308);
            v310 = v_fmuladd32x4(v_fmul32x4(v309, v308), v_fmuladd32x4(v309, v_fmuladd32x4(v309, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v308);
            v311 = v_fmuladd32x4(v309, v_fmuladd32x4(v309, v_fmuladd32x4(v309, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v312 = v306 & local_2f8;
            v313 = v_select32x4(v_eq32x4(v312, 0), v310, v311);
            v314 = v_select32x4(v_sub32x4(0, v312), v310, v311);
            v315 = *(ptr_u *)&g_14abbef18;
            v316 = v_select32x4(v_eq32x4(v260 & v306, 0), v313, v83 ^ v313);
            v317 = v_select32x4(v_eq32x4(v260 & v_sub32x4(v306, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v314, v83 ^ v314);
            v318 = (uint32_t)v317;
            v319 = (uint32_t)v316;
            v320 = v_shuffle32x4(v316, v317, 2, 2, 6, 6);
            v321 = v_shuffle32x4(v317, v316, 2, 2, 6, 6);
            v322 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v316, v317, 1, 1, 5, 5), v_shuffle32x4(v318, v318, 0, 0, 0, 0)), v_shuffle32x4(v320, v320, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v319, v319, 0, 0, 0, 0), v_shuffle32x4(v317, v316, 1, 1, 5, 5)), v_shuffle32x4(v321, v321, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v323 = v_fmul32x4(v322, v322);
            v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
            v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
            v326 = rsqrtps(v325);
            v327 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v326, v326), v325), u128(0x3f0000003f000000, 0x3f0000003f000000)), v326, v326);
            v328 = v_fmul32x4(v322, v327);
            v329 = v_fmuladd32x4(v_fneg32x4(v322), v327, u128(0x8000000080000000, 0x8000000080000000));
            v330 = v_shuffle32x4(v329, v328, 0, 5, 2, 7);
            v331 = v_shuffle32x4(v329, v328, 4, 1, 2, 7);
            v332 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v331, v331, 1, 0, 7, 6), *(uint128_u *)&local_2e8[32], v_fmuladd32x4(v_shuffle64x2(v328, v329, 1, 2), *(uint128_u *)&local_268[48], v_fmuladd32x4(v_shuffle32x4(v330, v330, 3, 2, 5, 4), *(uint128_u *)&local_268[64], v_fmul32x4(v328, *(uint128_u *)&local_2e8[16])))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v333 = v_fmul32x4(v332, v332);
            v334 = v_shuffle32x4(v332, v332, 3, 3, 7, 7);
            v335 = v_fmuladd32x4(v332, v334, v_fmul32x4(v_shuffle32x4(v332, v332, 1, 0, 4, 4), v_shuffle32x4(v332, v332, 2, 2, 5, 5)) ^ v280);
            v336 = (uint32_t)v332;
            v337 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v335, v335)));
            v338 = rsqrtps(v337);
            v339 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v167 & v_shuffle32x4(v335, v335, 1, 1, 5, 5));
            v340 = v_shuffle32x4(0, v339, 4, 1, 2, 3);
            v341 = v_select32x4(v340, v334, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v333, v_shuffle32x4(v333, v333, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v337) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v338, v338), v337), u128(0x3f0000003f000000, 0x3f0000003f000000)), v338, v338), v337), 0, 5, 2, 3));
            v342 = v_select32x4(v340, v_shuffle32x4(v336, v336, 0, 0, 0, 0), v335);
            v343 = rcpps(v341);
            v344 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v341, v343, u128(0xbf800000bf800000, 0xbf800000bf800000))), v343, v343), v342);
            v345 = rcpps(v344);
            v346 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v167 & v344);
            v347 = v_select32x4(v346, v_fmuladd32x4(v_fmuladd32x4(v344, v345, u128(0xbf800000bf800000, 0xbf800000bf800000)), v345, v_fneg32x4(v345)), v344);
            v348 = v_fmul32x4(v347, v347);
            v349 = v_fmul32x4(v348, v348);
            v350 = v83 ^ v341;
            v351 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v349, v349), v347), v_fmuladd32x4(v348, v_fmuladd32x4(v348, v_fmuladd32x4(v348, v_fmuladd32x4(v348, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v348, v347), v_fmuladd32x4(v348, v_fmuladd32x4(v348, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v346 & ((v83 & v344) | *(uint128_u *)&local_2e8[64]), v347)));
            v352 = *(uint128_t *)&local_268[96];
            local_1f8 = v_fmul32x4(v_select32x4(v339, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v341, v350), v_select32x4(v_fcmp_olt32x4(0, v342), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v341, v350), v_fadd32x4(v351, v_select32x4(v_fcmp_olt32x4(v342, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v351)));
            local_1e8 = v352;
            if (v315 != v1) {
                v353 = v1->f0x28_64;
                if (v353 == 0) {
                    v354 = v1->f0x88_32;
                    v355 = 0;
                    for (;;) {
                        if (v355 < v354) {
                            v1 = (struct s_140b044e0_32 *)v1->f0x80_64;
                            if (v1 != NULL) {
                                v353 = v1->f0x28_64;
                                v355 = v355 + 1;
                                if (v353 != 0) break;
                                continue;
                            }
                        }
                        v356 = v315->f0x28_64;
                        v353 = v356 != 0 ? v356 : (uint64_t)&g_14abbe230;
                        break;
                    }
                }
            } else {
                v357 = v1->f0x28_64;
                v353 = v357 != 0 ? v357 : (uint64_t)&g_14abbe230;
            }
            sub_1453aea90(a1, 2, &local_1e8, &local_1f8, v6, v353);
            v358 = local_1f8;
            v83 = local_318;
            v359 = v_fmul32x4(v358, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v360 = v_ftosi_rtz32x4(v_fadd32x4(v359, (v83 & v359) | local_308));
            v361 = v_sitof32x4(v360);
            v362 = v_fmuladd32x4(v361, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v361, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v358, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v363 = v_fmul32x4(v362, v362);
            v364 = v_fmuladd32x4(v363, v_fmuladd32x4(v363, v_fmuladd32x4(v363, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v365 = v360 & local_2f8;
            v366 = v_fmuladd32x4(v_fmul32x4(v363, v362), v_fmuladd32x4(v363, v_fmuladd32x4(v363, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v362);
            v367 = v_select32x4(v_eq32x4(v365, 0), v366, v364);
            v368 = v_select32x4(v_sub32x4(0, v365), v366, v364);
            v369 = *(uint128_t *)&local_2e8[48];
            v370 = v_select32x4(v_eq32x4(v369 & v360, 0), v367, v83 ^ v367);
            v371 = v_select32x4(v_eq32x4(v369 & v_sub32x4(v360, v_eq32x4(v362, v362)), 0), v368, v83 ^ v368);
            v372 = (uint32_t)v370;
            v373 = (uint32_t)v371;
            v374 = v_shuffle32x4(v370, v371, 2, 2, 6, 6);
            v375 = v_shuffle32x4(v371, v370, 2, 2, 6, 6);
            v376 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v370, v371, 1, 1, 5, 5), v_shuffle32x4(v373, v373, 0, 0, 0, 0)), v_shuffle32x4(v374, v374, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v372, v372, 0, 0, 0, 0), v_shuffle32x4(v371, v370, 1, 1, 5, 5)), v_shuffle32x4(v375, v375, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v377 = v_fmul32x4(v376, v376);
            v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
            v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
            v380 = rsqrtps(v379);
            v130 = v_fmul32x4(v376, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v380, v380), v379), u128(0x3f0000003f000000, 0x3f0000003f000000)), v380, v380));
            v127 = *(uint128_t *)local_2e8;
        }
        local_198 = v130;
        local_188 = v127;
        if ((uint8_t)sub_145180a40(&local_188, &local_198) != 0) {
            v381 = v_fmul32x4(v127, v130);
            v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
            v383 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7)), 0), v130 ^ v83, v130);
            v384 = a1->f0x2b8_32;
            local_308 = v383;
            v385 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v384, v384, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v386 = v_fround_rdn32x4(v385);
            v387 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v386, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v385, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v388 = v_fmul32x4(v387, v387);
            v389 = v_fmuladd32x4(v388, v_fmuladd32x4(v388, v_fmuladd32x4(v388, v_fmuladd32x4(v388, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v390 = v_fmul32x4(v383, v127);
            v391 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v386) & local_2f8, 0), v_fmuladd32x4(v_fneg32x4(v387), v389, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v389, v387)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v392 = v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7));
            v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
            v394 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v393), v393, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v395 = rsqrtps(v394);
            v396 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v395, v395), v394), u128(0x3f0000003f000000, 0x3f0000003f000000)), v395, v395), v394) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v394);
            v397 = rcpps(v393);
            v398 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v393, v397, u128(0xbf800000bf800000, 0xbf800000bf800000))), v397, v397), v396);
            v399 = rcpps(v398);
            v400 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v398 & v167);
            v401 = v_select32x4(v400, v_fmuladd32x4(v_fmuladd32x4(v398, v399, u128(0xbf800000bf800000, 0xbf800000bf800000)), v399, v_fneg32x4(v399)), v398);
            v402 = v_fmul32x4(v401, v401);
            v403 = v_fmul32x4(v402, v402);
            v404 = v393 ^ local_318;
            v405 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v403, v403), v401), v_fmuladd32x4(v402, v_fmuladd32x4(v402, v_fmuladd32x4(v402, v_fmuladd32x4(v402, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v402, v401), v_fmuladd32x4(v402, v_fmuladd32x4(v402, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v400 & ((v398 & local_318) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v401)));
            v406 = v396 ^ local_318;
            v83 = local_318;
            v407 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v391), v391, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v393, v404), v_select32x4(v_fcmp_olt32x4(v406, v396), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v393, v404), v_fadd32x4(v405, v_select32x4(v_fcmp_olt32x4(v396, v406), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v405)));
            v408 = v_fround_rne32x4(v_fmul32x4(v407, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v409 = v_fmuladd32x4(v408, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v407);
            v410 = v_fmul32x4(v409, v409);
            v411 = v_fmuladd32x4(v410, v_fmuladd32x4(v410, v_fmuladd32x4(v410, v_fmuladd32x4(v410, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v412 = rcpps(v396);
            v413 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v408) & local_2f8, 0), v_fmul32x4(v411, v409), v_fmuladd32x4(v_fneg32x4(v409), v411, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v396, v412, u128(0xbf800000bf800000, 0xbf800000bf800000))), v412, v412));
            v414 = (uint32_t)v413;
            v415 = v_fmuladd32x4(v_shuffle32x4(v413, v413, 1, 1, 5, 5), local_308, v_fmul32x4(v127, v_shuffle32x4(v414, v414, 0, 0, 0, 0)));
            v416 = v_fmul32x4(v415, v415);
            v417 = v_fadd32x4(v_shuffle32x4(v416, v416, 0, 2, 4, 6), v_shuffle32x4(v416, v416, 1, 3, 5, 7));
            v418 = v_fadd32x4(v_shuffle32x4(v417, v417, 0, 2, 4, 6), v_shuffle32x4(v417, v417, 1, 3, 5, 7));
            v419 = rsqrtps(v418);
            *(uint128_t *)local_2e8 = v_select32x4(v_fcmp_oeq32x4(v406, v396), v127, v_fmul32x4(v415, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v419, v419), v418), u128(0x3f0000003f000000, 0x3f0000003f000000)), v419, v419)));
        }
        sub_144da0e70(a2, a1->f0x43c_16, local_2e8);
        if ((uint8_t)sub_14546d4f0(a1) != 0) {
            v420 = *(uint128_t *)(a1->f0x310_64 + 400);
            sub_144db6f30(a2, local_148, a1->f0x43c_16);
            v421 = *(uint32_u *)&local_148[12];
            v422 = *(uint32_u *)local_148;
            v423 = v83 ^ v420;
            v424 = *(uint32_u *)&local_148[4];
            v425 = *(uint32_u *)&local_148[8];
            v426 = v_shuffle32x4(v423, v420, 0, 5, 2, 7);
            v427 = v_shuffle32x4(v423, v420, 4, 1, 2, 7);
            *(uint128_t *)(a1->f0x310_64 + 400) = v_fmuladd32x4(v_shuffle32x4(v425, v425, 0, 0, 0, 0), v_shuffle32x4(v427, v427, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v424, v424, 0, 0, 0, 0), v_shuffle64x2(v420, v423, 1, 2), v_fmuladd32x4(v_shuffle32x4(v422, v422, 0, 0, 0, 0), v_shuffle32x4(v426, v426, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v421, v421, 0, 0, 0, 0), v420))));
        }
    }
    return;
}
