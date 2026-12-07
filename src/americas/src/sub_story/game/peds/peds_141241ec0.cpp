#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141241ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_1431e5a80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145243d50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452445a0.h"
#include "americas/src/sub_story/game/task/ai_1452446a0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453453c0.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

uint64_t class_1463d66f0::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    return this->vf0(a2, a3, a4);
}

uint64_t class_1463d66f0::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    struct s_141241ed0_32 *v1;
    struct s_1403ce5d0_3 *v2;
    uint32_t v3, v29, v35, v36, v88, v92, v97, v104, v106, v114, v115, v117, v126, v130, v134, v150, v157,
        v170, v174, v187, v300, v305, v318, v323, v399, v406, v411, v422, v426, v436;
    struct s_141241ed0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v30, v31, v32, v37, v38, v50, v51, v52, v53, v55, v56, v60, v65, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v91, v95, v101,
        v103, v110, v113, v118, v120, v121, v122, v125, v129, v137, v140, v141, v143, v146, v147, v153,
        v156, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v171, v172, v173, v175,
        v178, v180, v182, v183, v184, v185, v186, v188, v189, v192, v194, v195, v196, v197, v201, v203,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v260, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v299, v303, v307, v308, v309, v314, v315, v317,
        v321, v324, v325, v327, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342,
        v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358,
        v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374,
        v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390,
        v391, v392, v393, v395, v396, v397, v398, v404, v410, v413, v414, v415, v416, v417, v418, v419,
        v421, v427, v428, v429, v431, v432, v433, v434, v435;
    uint8_t v33, v177, v425;
    struct s_141241ed0_34 *v34;
    uint64_t v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v116, v176, v181;
    float v49, v54, v57, v58, v59, v61, v62, v63, v64, v66, v84, v85, v86, v87, v90, v93, v94, v96, v98,
        v99, v100, v105, v107, v108, v109, v111, v112, v123, v124, v127, v128, v131, v132, v133, v135,
        v136, v138, v139, v142, v144, v145, v148, v149, v151, v152, v154, v155, v158, v179, v190, v191,
        v193, v198, v199, v200, v202, v204, v223, v239, v259, v261, v284, v298, v301, v302, v304, v306,
        v310, v311, v312, v313, v316, v319, v320, v322, v326, v328, v329, v330, v394, v400, v401, v402,
        v403, v405, v407, v408, v409, v412, v437;
    bool v89;
    void *v102, *v119, *v420, *v424, *v430;
    struct s_140066dc0_0 *v423;
    uint32_t local_418;
    uint32_t local_414;
    uint64_t local_410;
    uint8_t local_408[16];
    uint32_t local_3ec;
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint32_t local_3c0;
    uint8_t local_3bc[148];
    uint32_t local_31c;
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[25];
    uint8_t local_2d8[25];
    uint8_t local_2b8[48];
    uint8_t local_288[16];
    uint8_t local_278[48];
    uint8_t local_248[48];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (struct s_141241ed0_32 *)sub_144d9f7c0(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(this->f0x10_64 == 0), 0)) {
        return (uint64_t)v1;
    }
    a4->f0x11c_64 = 0;
    a4->f0x128_64 = 0;
    v2 = (struct s_1403ce5d0_3 *)this->f0x10_64;
    v3 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
    local_410 = ((uint64_t)(sub_145243f40(v2, this->f0x1c_32)));
    v4 = (struct s_141241ed0_33 *)sub_144ecfea0(v1);
    sub_144e2dff0(v4, ((struct s_140118050_0 *)(local_248)));
    sub_141244680(this, ((struct s_14005d3e0_0 *)(&local_118)), a3, v1, ((uint64_t)(a4)), (uint32_t)a2);
    v5 = v_shuffle32x4(0, local_118, 4, 5, 6, 3);
    v6 = v_fmul32x4(v5, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    *(uint64_u *)&local_3bc[84] = 0x3f0000003f000000;
    *(uint64_u *)&local_3bc[92] = 0x3f0000003f000000;
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    *(uint64_u *)&local_3bc[116] = 0x200000002;
    *(uint64_u *)&local_3bc[124] = 0x200000002;
    v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_3bc[100] = 0x100000001;
    *(uint64_u *)&local_3bc[108] = 0x100000001;
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
    v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
    v16 = v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_shuffle32x4(v17, v16, 2, 6, 3, 7);
    v20 = (uint32_t)v16;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (uint32_t)v17;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmul32x4(v19, v_shuffle32x4(v16, v17, 1, 1, 5, 4));
    v25 = v_shuffle32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    *(uint128_t *)local_278 = v_fmul32x4(v19, v_shuffle32x4(v17, v18, 1, 1, 5, 4));
    v26 = v_fmuladd32x4(v25, v23, v_fmul32x4(v24, v21));
    v27 = v_fmuladd32x4(v_fneg32x4(v21), v25, v_fmul32x4(v23, v24));
    *(uint128_t *)&local_278[16] = v26;
    *(uint128_t *)&local_3bc[132] = v26;
    *(uint128_t *)&local_278[32] = v27;
    v28 = *(uint128_t *)(((char *)((void *)v1)) + 4896);
    v29 = v1->f0x170_32;
    *(uint8_t *)local_3d8 = ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) != 0) & v1->f0x131c_8;
    sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_108)), a2, a4, ((uint64_t)(v1)));
    sub_144fb81a0(((struct s_140030e40_0 *)(local_108)), &local_128, 1);
    v30 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.016666668f), 0, 32);
    v31 = local_128;
    v32 = insert128(0x3dcccccd, as_u32(f32_min_x86(0.1f, as_f32((uint32_t)a2))), 0, 32);
    if ((v29 >> 18) & 1) {
        *(uint128_t *)&local_3bc[4] = v31;
    } else {
        *(uint128_t *)&local_3bc[4] = *(uint128_t *)(((char *)((void *)a4)) + 48);
    }
    v33 = v1->f0x148c_8;
    v34 = (struct s_141241ed0_34 *)local_410;
    *(uint128_t *)&local_3bc[20] = v_select32x4(v30, u128(0x3c8888893c888889, 0x3c8888893c888889), v32);
    if (__builtin_expect(!!(v33 != 0 || v1->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v1);
    }
    v35 = this->f0x1c_32;
    local_3ec = a2;
    *(uint128_t *)&local_3bc[52] = v27;
    *(uint128_t *)&local_3bc[36] = v28;
    local_414 = v3;
    if (__builtin_expect(!!(v35 != 4), 0)) {
        v36 = v35 - 1;
        if (__builtin_expect(!!(v36 <= 4), 1)) {
            switch ((uint64_t)v36) {
            case 0:
                v37 = 0;
                v38 = 0;
                goto L_b11;
            case 1:
                if (v1->f0x1475_8 == 1) {
                    v39 = 60;
                    v38 = v1->f0x144c_32;
                    v37 = *(uint32_u *)(((char *)((void *)v1)) + v39 + 5156);
                    goto L_b11;
                }
                if (v1->f0x1474_8 != 0) {
                    v38 = v1->f0x1424_32;
                } else {
                    v38 = 0;
                }
                v40 = 20;
                v34 = (struct s_141241ed0_34 *)local_410;
                v37 = *(uint32_u *)(((char *)((void *)v1)) + v40 + 5156);
                goto L_b11;
            case 2:
                if (v1->f0x1475_8 != 1) {
                    v41 = 24;
                    v38 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5160);
                    v37 = *(uint32_u *)(((char *)((void *)v1)) + v41 + 5156);
                    goto L_b11;
                }
                v42 = 64;
                v38 = v1->f0x1450_32;
                v37 = *(uint32_u *)(((char *)((void *)v1)) + v42 + 5156);
                goto L_b11;
            case 3:
                break;
            case 4:
                if (v1->f0x1475_8 != 1) {
                    v43 = 32;
                    v38 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5168);
                    v37 = *(uint32_u *)(((char *)((void *)v1)) + v43 + 5156);
                    goto L_b11;
                }
                v44 = 72;
                v38 = v1->f0x1458_32;
                v37 = *(uint32_u *)(((char *)((void *)v1)) + v44 + 5156);
                goto L_b11;
            default:
                __unreachable();
            }
        }
        if (__builtin_expect(!!(v1->f0x1475_8 != 1), 1)) {
            if (v1->f0x1474_8 != 0) {
                v38 = v1->f0x1424_32;
                v45 = 32;
                v34 = (struct s_141241ed0_34 *)local_410;
            } else {
                v38 = 0;
                v45 = 32;
                v34 = (struct s_141241ed0_34 *)local_410;
            }
            v37 = *(uint32_u *)(((char *)((void *)v1)) + v45 + 5156);
        } else {
            v46 = 72;
            v38 = v1->f0x144c_32;
            v34 = (struct s_141241ed0_34 *)local_410;
            v37 = *(uint32_u *)(((char *)((void *)v1)) + v46 + 5156);
        }
    } else if (v1->f0x1475_8 != 1) {
        v47 = 28;
        v38 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5164);
        v37 = *(uint32_u *)(((char *)((void *)v1)) + v47 + 5156);
    } else {
        v48 = 68;
        v38 = v1->f0x1454_32;
        v37 = *(uint32_u *)(((char *)((void *)v1)) + v48 + 5156);
    }
L_b11:
    v49 = a4->f0xb0_f32;
    v50 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_1403ccb30(v35, this->f0x20_32, v1))), a3, local_2b8, 2, 0);
    ((void (*)(FD_ANYARGS))sub_1412448a0)(this, a3, *(uint128_t *)&local_3bc[20], v50, v49,   &v51);
    *(uint128_t *)&local_3bc[68] = v37;
    v52 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v38)), 0, 32), v38, insert128(v37, as_u32(f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v51))), 0, 32));
    *(uint32_u *)local_3bc = v52;
    v53 = sub_1403ccbc0(as_f32((uint32_t)v51) > v49, ((struct s_1403ccbc0_1 *)(v34)), a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(this->f0x30_64 + 1720));
    v54 = v49 - as_f32((uint32_t)v52);
    v55 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v53))), 0, 32);
    v56 = insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < 0.0f), 0, 32);
    if (0.01f >= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)) {
        this->f0x6c_8 = 0;
    }
    *(uint128_t *)local_408 = ~v56 & v55;
    *(uint128_t *)local_2b8 = 0;
    *(uint64_u *)&local_2b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_2b8[24] = 2;
    local_178 = v31;
    sub_1452444e0(local_2b8, &local_178);
    sub_1452448d0(((struct s_140030e40_0 *)(local_2b8)), local_308);
    sub_1452448d0(v4, local_138);
    v57 = *(float_u *)&local_138[8];
    v58 = *(float_u *)&local_308[8] - v57;
    v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v60 = fmodf(v59 + v58, 6.2831855f);
    v61 = as_f32((uint32_t)v60) - v59;
    local_3e8 = v31;
    v62 = as_f32((uint32_t)v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32)));
    if (f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62) > 0.1f) {
        v63 = v57 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v62), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)));
        v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v63), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v65 = fmodf(v64 + v63, 6.2831855f);
        v66 = as_f32((uint32_t)v65) - v64;
        *(uint32_u *)&local_308[8] = v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v66 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v65, as_u32(v66), 0, 32));
        v67 = v_shuffle32x4(0, *(uint128_u *)local_308, 4, 5, 6, 3);
        v68 = v_fmul32x4(v67, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v69 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_3bc[84]));
        v70 = v_sitof32x4(v69);
        v71 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v70, v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v67));
        v72 = v_fmul32x4(v71, v71);
        v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v74 = *(uint128_t *)&local_3bc[116];
        v75 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
        v76 = v69 & *(uint128_u *)&local_3bc[100];
        v77 = v_select32x4(v_eq32x4(v76, 0), v75, v73);
        v78 = v_select32x4(v_sub32x4(0, v76), v75, v73);
        v79 = v_eq32x4(v69 & v74, 0);
        v80 = v_select32x4(v79, v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
        v81 = v_select32x4(v_eq32x4(v_sub32x4(v69, v_eq32x4(v79, v79)) & v74, 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
        v82 = (uint32_t)v80;
        v83 = (uint32_t)v81;
        v31 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v80 ^ u128(0x8000000080000000, 0x8000000080000000), v81, 2, 6, 3, 7), 0, 0, 1, 2, 7), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v80, 2, 6, 3, 7), v_shuffle32x4(v80, v81, 1, 1, 5, 4)), v_shuffle32x4(v82, v82, 0, 0, 0, 0)));
    }
    v84 = as_f32(local_414);
    v85 = as_f32((uint32_t)*(uint128_t *)&local_3bc[20]);
    local_418 = as_u32(1.0f / v84);
    v86 = f32_max_x86(v85, 0.0f);
    v87 = v86;
    local_414 = as_u32(v86);
    v88 = f32_to_i64_trunc(f32_round_floor(v84 * v86));
    v89 = v88 != 0;
    if (__builtin_expect(!!(v89), 0)) {
        v90 = 0.0f;
        v91 = *(uint128_t *)&local_3bc[4];
        v92 = v88;
        for (;;) {
            v93 = as_f32(local_418) / (as_f32((uint32_t)*(uint128_t *)local_408) - v90);
            if (v93 > 1.0f) {
                v91 = v31;
            } else if (f32_max_x86(0.0f, v93) > 0.0f) {
                v94 = 1.0f / f32_fma(v93 * v93, 0.5f, 1.0f + v93);
                v95 = (uint32_t)~(int32_t)-(int32_t)(v94 < 0.0f) & as_u32(f32_min_x86(1.0f, v94));
                v91 = v_fmuladd32x4(v_fsub32x4(v91, v31), v_shuffle32x4(v95, v95, 0, 0, 0, 0), v31);
            }
            v96 = v90 + as_f32(local_418);
            v90 = v96;
            v97 = v92 - 1;
            if (v92 == 1) {
                v87 = as_f32(local_414);
                break;
            }
            v92 = v97;
        }
    } else {
        v96 = 0.0f;
        v91 = *(uint128_t *)&local_3bc[4];
    }
    v98 = v87 - v96;
    if (v98 > 0.0f) {
        v99 = v98 / (as_f32((uint32_t)*(uint128_t *)local_408) - v87);
        if (v99 > 1.0f) {
            v91 = v31;
        } else if (f32_max_x86(0.0f, v99) > 0.0f) {
            v100 = 1.0f / f32_fma(v99 * v99, 0.5f, 1.0f + v99);
            v101 = (uint32_t)~(int32_t)-(int32_t)(v100 < 0.0f) & as_u32(f32_min_x86(1.0f, v100));
            v91 = v_fmuladd32x4(v_fsub32x4(v91, v31), v_shuffle32x4(v101, v101, 0, 0, 0, 0), v31);
        }
    }
    v102 = ((char *)((void *)a4)) + 64;
    v103 = *(uint128_t *)v102;
    if (v89) {
        v104 = v88;
        v105 = 0.0f;
        for (;;) {
            v106 = v104 - 1;
            v107 = as_f32(local_418);
            v108 = v107 / (as_f32((uint32_t)*(uint128_t *)local_408) - v105);
            v109 = v105 + v107;
            v105 = v109;
            v110 = (uint32_t)~(int32_t)-(int32_t)(v108 < 0.0f) & as_u32(f32_min_x86(1.0f, v108));
            v103 = v_fmuladd32x4(v_fsub32x4(v31, v103), v_shuffle32x4(v110, v110, 0, 0, 0, 0), v103);
            if (v104 == 1) {
                v87 = as_f32(local_414);
                break;
            }
            v104 = v106;
        }
    } else {
        v109 = 0.0f;
    }
    v111 = v87 - v109;
    if (v111 > 0.0f) {
        v112 = v111 / (as_f32((uint32_t)*(uint128_t *)local_408) - v87);
        v113 = (uint32_t)~(int32_t)-(int32_t)(v112 < 0.0f) & as_u32(f32_min_x86(1.0f, v112));
        v103 = v_fmuladd32x4(v_fsub32x4(v31, v103), v_shuffle32x4(v113, v113, 0, 0, 0, 0), v103);
    }
    if (v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1) {
        sub_14002fc40(v1);
    }
    v114 = this->f0x1c_32;
    if (v114 != 4) {
        v115 = v114 - 1;
        if (__builtin_expect(!!(v115 <= 4), 1)) {
            switch ((uint64_t)v115) {
            case 0:
                v116 = 0;
                v117 = 0;
                goto L_b28;
            case 1:
                if (__builtin_expect(!!(v1->f0x1474_8 != 0), 0)) {
                    v117 = v1->f0x1424_32;
                } else {
                    v117 = 0;
                }
                v116 = 1;
                goto L_b28;
            case 2:
                v116 = 2;
                v117 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5160);
                goto L_b28;
            case 3:
                break;
            case 4:
                v116 = 4;
                v117 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5168);
                goto L_b28;
            default:
                __unreachable();
            }
        }
        if (__builtin_expect(!!(v1->f0x1474_8 != 0), 0)) {
            v117 = v1->f0x1424_32;
            v116 = 5;
            v34 = (struct s_141241ed0_34 *)local_410;
        } else {
            v117 = 0;
            v116 = 5;
            v34 = (struct s_141241ed0_34 *)local_410;
        }
    } else {
        v116 = 3;
        v117 = *(uint32_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5164);
    }
L_b28:
    v118 = sub_145243d50(v1, v116, v52, a4->f0x14c_32);
    local_31c = 0x3f800000;
    v119 = ((char *)((void *)a4)) + 112;
    v120 = *(uint128_t *)v119;
    v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
    v123 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)));
    v124 = as_f32(rsqrtss(as_u32(v123)));
    ((float (*)(FD_ANYARGS))sub_1403ce5d0)(a3->f0x9c_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v123), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v124 * v124 * v123, -0.5f, 0.5f), v124, v124) * v123), 0, 32), this->f0x1c_32, this->f0x10_64, &local_31c, (uint32_t)v118,   &v125);
    v126 = local_31c;
    *(uint32_u *)&local_3bc[4] = v125;
    ((struct class_1463d6590 *)(this))->sub_1403ce290(v1, local_3bc, v125, v126);
    v127 = *(float_u *)local_3bc;
    if (__builtin_expect(!!(v89), 0)) {
        v128 = 0.0f;
        v129 = (uint128_t)as_u32(v49);
        v130 = v88;
        for (;;) {
            v131 = as_f32(local_418) / (as_f32((uint32_t)*(uint128_t *)local_408) - v128);
            if (__builtin_expect(!!(v131 > 1.0f), 1)) {
                v129 = (uint128_t)as_u32(v127);
            } else if (f32_max_x86(0.0f, v131) > 0.0f) {
                v132 = 1.0f / f32_fma(v131 * v131, 0.5f, 1.0f + v131);
                v129 = insert128(v129, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v132 < 0.0f) & as_u32(f32_min_x86(1.0f, v132))), as_f32((uint32_t)v129) - v127, v127)), 0, 32);
            }
            v133 = v128 + as_f32(local_418);
            v128 = v133;
            v134 = v130 - 1;
            if (v130 == 1) break;
            v130 = v134;
        }
    } else {
        v133 = 0.0f;
        v129 = (uint128_t)as_u32(v49);
    }
    v135 = as_f32(local_414);
    v136 = v135 - v133;
    if (!(v136 > 0.0f)) {
        v137 = *(uint128_t *)&local_3bc[68];
    } else {
        v137 = *(uint128_t *)&local_3bc[68];
        v138 = v136 / (as_f32((uint32_t)*(uint128_t *)local_408) - v135);
        if (v138 > 1.0f) {
            v129 = (uint128_t)as_u32(v127);
        } else if (f32_max_x86(0.0f, v138) > 0.0f) {
            v139 = 1.0f / f32_fma(v138 * v138, 0.5f, 1.0f + v138);
            v129 = insert128(v129, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v139 < 0.0f) & as_u32(f32_min_x86(1.0f, v139))), as_f32((uint32_t)v129) - v127, v127)), 0, 32);
        }
    }
    v140 = v_select32x4(insert128(v129, (uint32_t)-(int32_t)(as_f32((uint32_t)v129) < as_f32((uint32_t)v38)), 0, 32), v38, insert128(v137, as_u32(f32_min_x86(as_f32((uint32_t)v137), as_f32((uint32_t)v129))), 0, 32));
    v141 = sub_1412444e0(this, a3->f0x9c_32, v34->f0x34_32, *(uint128_t *)&local_3bc[20]);
    v142 = as_f32((uint32_t)v140) - v49;
    v143 = v141 ^ u128(0x8000000080000000, 0x8000000080000000);
    v144 = as_f32((uint32_t)v_select32x4(insert128(v140, (uint32_t)-(int32_t)(v142 < as_f32((uint32_t)v143)), 0, 32), v143, insert128(v141, as_u32(f32_min_x86(as_f32((uint32_t)v141), v142)), 0, 32)));
    v145 = v49 + v144;
    if (as_f32((uint32_t)v51) - a4->f0xf0_f32 > as_f32((uint32_t)v51) * v34->f0x120_f32 || v144 > as_f32((uint32_t)v141) * 0.9f) {
        a4->f0x368_8 = a4->f0x368_8 | 8;
    }
    v146 = v_fmul32x4(v91, v_shuffle32x4((uint128_t)as_u32(v145), (uint128_t)as_u32(v145), 0, 0, 0, 0));
    if (*(uint8_t *)local_3d8 != 0) {
        v147 = v_fadd32x4(v103, *(uint128_u *)&local_3bc[36]);
        if (v88 == 0) {
            v148 = 0.0f;
        } else {
            v149 = as_f32(local_418);
            v150 = v88;
            v151 = 0.0f;
            do {
                v148 = v149 + v151;
                v152 = v149 / (as_f32((uint32_t)*(uint128_t *)local_408) - v151);
                v153 = (uint32_t)~(int32_t)-(int32_t)(v152 < 0.0f) & as_u32(f32_min_x86(1.0f, v152));
                v146 = v_fmuladd32x4(v_fsub32x4(v147, v146), v_shuffle32x4(v153, v153, 0, 0, 0, 0), v146);
                v150 = v150 - 1;
                v151 = v148;
            } while (v150 != 0);
        }
        v154 = as_f32(local_414) - v148;
        if (!(v154 > 0.0f)) {
            v34 = (struct s_141241ed0_34 *)local_410;
        } else {
            v155 = v154 / (as_f32((uint32_t)*(uint128_t *)local_408) - as_f32(local_414));
            v156 = (uint32_t)~(int32_t)-(int32_t)(v155 < 0.0f) & as_u32(f32_min_x86(1.0f, v155));
            v146 = v_fmuladd32x4(v_fsub32x4(v147, v146), v_shuffle32x4(v156, v156, 0, 0, 0, 0), v146);
            v34 = (struct s_141241ed0_34 *)local_410;
        }
    }
    a4->f0xb0_f32 = v145;
    a4->f0xec_f32 = v145;
    a4->f0xf0_32 = v51;
    if ((uint8_t)sub_1403cc990(this->f0x1c_32, this->f0x20_32, a3->f0x9c_32) != 0) {
        if (a4->f0x195_8 != 0) {
            v146 = v31;
        } else {
            v157 = v1->f0x149c_32;
            if (__builtin_expect(!!(v157 == 0), 0)) {
                v146 = v31;
            } else if (v157 == 5 && (v158 = v1->f0x1490_f32, 1e-6f >= f32_max_x86(as_f32(as_u32(v158) ^ 0x80000000), v158))) {
                v146 = v31;
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v146, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v146, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
        v159 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = rsqrtps(v161);
        v146 = v_fcmp_olt32x4(0, v161) & v_fmul32x4(v146, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162));
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v146;
        v163 = *(uint128_t *)(((char *)((void *)a3)) + 80);
        v164 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        v165 = *(uint128_t *)(((char *)((void *)a3)) + 96);
        v166 = v_shuffle32x4(v164, v165, 0, 4, 1, 5);
        v167 = v_shuffle32x4(v163, 0, 0, 4, 1, 5);
        v168 = (uint32_t)v146;
        local_188 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v164, v165, 2, 6, 3, 7), v_shuffle32x4(v163, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v166, v167, 2, 6, 3, 7), v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v166, v167, 0, 4, 1, 5), v_shuffle32x4(v168, v168, 0, 0, 0, 0))));
        sub_1453453c0(a4, &local_188);
    }
    if (*(uint8_t *)local_3d8 == 0) {
        v103 = v146;
    }
    v169 = local_3e8;
    *(uint128_t *)v102 = v103;
    v170 = local_3ec;
    *(uint128_t *)(((char *)((void *)a4)) + 256) = v169;
    v171 = v34->f0x40_32;
    v173 = v34->f0x48_32;
    v172 = v34->f0x44_32;
    local_3e8 = v34->f0x2c_32;
    sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_2b8)), v1, a4, v170, 0, 0);
    v174 = this->f0x1c_32 - 1;
    v175 = sub_1453453d0(sub_1453454b0(((struct s_140030e40_0 *)(local_2b8)), a3->f0x9c_32, 2, v174 < 5 ? v174 : 5), v172, v171, v173);
    *(uint128_t *)local_2d8 = *(uint128_t *)v4;
    v176 = v4->f0x10_64;
    *(uint64_u *)&local_2d8[16] = v176;
    v177 = v4->f0x18_8;
    *(uint64_u *)&local_2f8[16] = 0x3f00000000000000;
    *(uint128_t *)local_2f8 = 0;
    *(uint8_t *)&local_2f8[24] = 2;
    *(uint8_t *)&local_2d8[24] = v177;
    sub_1452446a0(local_2f8, local_278);
    if ((uint8_t)sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4) == 0) {
        v178 = *(uint128_t *)&local_3bc[132];
        v179 = as_f32((uint32_t)v175);
        v180 = *(uint128_t *)&local_3bc[52];
    } else {
        v181 = sub_1412443b0(a3);
        v178 = *(uint128_t *)&local_3bc[132];
        if ((uint8_t)v181 == 0) {
            v179 = as_f32((uint32_t)v175);
            v180 = *(uint128_t *)&local_3bc[52];
        } else {
            *(uint32_u *)&local_3bc[68] = v117;
            *(uint128_t *)&local_3bc[36] = v31;
            sub_144fb81a0(((struct s_140030e40_0 *)(local_2d8)), &local_148, 1);
            v182 = *(uint128_t *)(((char *)((void *)a3)) + 96);
            v183 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
            v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
            v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
            v186 = rsqrtps(v185);
            local_1a8 = local_148;
            local_198 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v186, v186), v185), u128(0x3f0000003f000000, 0x3f0000003f000000)), v186, v186), v182);
            sub_1412443f0(local_248, &local_198, &local_1a8);
            v187 = *(uint32_u *)&local_2f8[16];
            local_1b8 = *(uint128_t *)local_2f8;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1b8, v187, 1,   &v188);
            local_1c8 = *(uint128_t *)local_2d8;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1c8, (uint32_t)v176, 1,   &v189);
            v190 = as_f32((uint32_t)v189) - as_f32((uint32_t)v188);
            v191 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v190), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v192 = fmodf(v191 + v190, 6.2831855f);
            v193 = as_f32((uint32_t)v192) - v191;
            v194 = insert128(v192, as_u32(v193), 0, 32);
            v195 = insert128(v192, (uint32_t)-(int32_t)(v193 <= -3.1415927f), 0, 32);
            v196 = v_select32x4(v195, 0x40490fdb, v194 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            if (__builtin_expect(!!(as_f32((uint32_t)v196) > 0.1f), 0)) {
                *(uint32_u *)local_408 = v175;
                v197 = v_select32x4(v195, 0x40490fdb, v194);
                *(uint128_t *)local_3d8 = insert128(v196, as_u32(as_f32((uint32_t)v196) * (0.5f * as_f32((uint32_t)v_select32x4(insert128(v197, (uint32_t)-(int32_t)(as_f32((uint32_t)v197) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v197)) & 0x3f800000)))), 0, 32);
                sub_1452448d0(((struct s_140030e40_0 *)(local_2f8)), local_2b8);
                sub_1452448d0(((struct s_140030e40_0 *)(local_2d8)), local_288);
                v198 = *(float_u *)&local_288[8];
                v199 = *(float_u *)&local_2b8[8] - v198;
                v200 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v199), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v201 = fmodf(v200 + v199, 6.2831855f);
                v202 = as_f32((uint32_t)v201) - v200;
                v203 = v_select32x4(insert128(v201, (uint32_t)-(int32_t)(v202 <= -3.1415927f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), insert128(v201, as_u32(v202 * 0.5f), 0, 32));
                local_1e8 = 0x3f80000000000000;
                sub_1452445a0(local_278, &local_1e8);
                v204 = as_f32((uint32_t)v203) + v198;
                v205 = *(uint128_t *)&local_3bc[84];
                v206 = *(uint128_t *)&local_3bc[116];
                v207 = (uint128_t)as_u32(v204 * 0.63661975f);
                v208 = v_shuffle32x4(v207, v207, 0, 0, 0, 0);
                v209 = v_ftosi_rtz32x4(v_fadd32x4(v208, v205 | (v208 & u128(0x8000000080000000, 0x8000000080000000))));
                v210 = v_sitof32x4(v209);
                v211 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v210, v_fmuladd32x4(v210, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v204), (uint128_t)as_u32(v204), 0, 0, 0, 0)));
                v212 = v_fmul32x4(v211, v211);
                v213 = v_fmuladd32x4(v_fmul32x4(v212, v211), v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v211);
                v214 = *(uint128_t *)&local_3bc[100];
                v215 = v_fmuladd32x4(v212, v_fmuladd32x4(v212, v_fmuladd32x4(v212, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v216 = v209 & v214;
                v217 = v_select32x4(v_eq32x4(v216, 0), v213, v215);
                v218 = v_select32x4(v_sub32x4(0, v216), v213, v215);
                v219 = v_eq32x4(v206 & v209, 0);
                v220 = v_select32x4(v219, v217, v217 ^ u128(0x8000000080000000, 0x8000000080000000));
                v221 = v_eq32x4(v219, v219);
                v222 = v_select32x4(v_eq32x4(v206 & v_sub32x4(v209, v221), 0), v218, v218 ^ u128(0x8000000080000000, 0x8000000080000000));
                v223 = as_f32((uint32_t)*(uint128_t *)local_3d8);
                v224 = (uint128_t)as_u32(v223 * 0.63661975f);
                v225 = v_shuffle32x4(v224, v224, 0, 0, 0, 0);
                v226 = v_ftosi_rtz32x4(v_fadd32x4(v225, v205 | (v225 & u128(0x8000000080000000, 0x8000000080000000))));
                v227 = v_sitof32x4(v226);
                v228 = v_fmuladd32x4(v227, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v227, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v223), (uint128_t)as_u32(v223), 0, 0, 0, 0)));
                v229 = v_fmul32x4(v228, v228);
                v230 = v_fmuladd32x4(v_fmul32x4(v229, v228), v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v228);
                v231 = v226 & v214;
                v232 = *(uint128_t *)local_278;
                v233 = v_fmuladd32x4(v229, v_fmuladd32x4(v229, v_fmuladd32x4(v229, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v234 = v_select32x4(v_eq32x4(v231, 0), v230, v233);
                v235 = v_select32x4(v_sub32x4(0, v231), v230, v233);
                v236 = v_select32x4(v_eq32x4(v206 & v226, 0), v234, v234 ^ u128(0x8000000080000000, 0x8000000080000000));
                v237 = *(uint128_t *)&local_278[16];
                v238 = v_fmul32x4(v_select32x4(v_eq32x4(v206 & v_sub32x4(v226, v221), 0), v235, v235 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_278[32]);
                v239 = a4->f0x180_f32;
                if (v239 > *(float_u *)&local_3bc[4] && v34->f0x11c_f32 > v239 && *(float_u *)&local_3bc[68] > a4->f0xb0_f32) {
                    a4->f0x368_8 = a4->f0x368_8 | 2;
                }
                v179 = *(float_u *)local_408 * 0.5f;
                v180 = v_fmuladd32x4(v_fmuladd32x4(v237, v220, v_fmul32x4(v222, v232)), v236, v238);
                v178 = v_fmuladd32x4(v_fneg32x4(v232), v220, v_fmul32x4(v222, v237));
            } else if (*(uint8_t *)local_3d8 != 0) {
                v240 = *(uint128_t *)&local_3bc[36];
                *(uint32_u *)local_408 = v175;
                v241 = v_shuffle32x4(v_fmul32x4(v146, v146), 0, 0, 1, 2, 7);
                v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                v243 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
                v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                v245 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v242, v242, 0, 2, 4, 6), v_shuffle32x4(v242, v242, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7)));
                v246 = rsqrtps(v245);
                v247 = v_shuffle32x4(v_fmul32x4(v146, v240), 0, 0, 1, 2, 7);
                v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                v249 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v246, v246), v245), u128(0x3f0000003f000000, 0x3f0000003f000000)), v246, v246), v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v250 = v249 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v251 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v250);
                v252 = rsqrtps(v251);
                v253 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v251) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v252, v252), v251), u128(0x3f0000003f000000, 0x3f0000003f000000)), v252, v252), v251);
                v254 = v_fmul32x4(v249, v249);
                v255 = v_fmuladd32x4(v_fmul32x4(v254, v254), v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v250, v_fmuladd32x4(v250, v_fmuladd32x4(v250, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v256 = v_select32x4(v249, v_fmuladd32x4(v_fneg32x4(v255), v253, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v253, v255));
                if (!(as_f32((uint32_t)v256) > 0.1f)) {
                    v180 = *(uint128_t *)&local_3bc[52];
                    v178 = *(uint128_t *)&local_3bc[132];
                    v34 = (struct s_141241ed0_34 *)local_410;
                } else {
                    v257 = *(uint128_u *)&local_3bc[36];
                    v258 = (uint64_t)v146;
                    v259 = as_f32((uint32_t)v256) * 1.5f;
                    v260 = v_fmul32x4(v_shuffle64x2(v258, v258, 0, 0), v_shuffle32x4(v257, v257, 1, 1, 2, 0));
                    v261 = as_f32((uint32_t)v260) - as_f32((uint32_t)v_shuffle32x4(v260, v260, 3, 3, 7, 7));
                    v262 = v_select32x4(insert128(v256, (uint32_t)-(int32_t)(v259 < 0.1f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f19999a, as_u32(f32_min_x86(0.6f, v259) + 0.1f), 0, 32));
                    *(uint128_t *)local_3d8 = insert128(v262, as_u32(as_f32((uint32_t)v262) * as_f32((uint32_t)v_select32x4(insert128(v260, (uint32_t)-(int32_t)(v261 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v260, (uint32_t)-(int32_t)(v261 == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000))))), 0, 32);
                    sub_1452448d0(((struct s_140030e40_0 *)(local_2f8)), local_2b8);
                    local_1d8 = 0x3f80000000000000;
                    sub_1452445a0(local_278, &local_1d8);
                    v263 = *(uint32_u *)&local_2b8[8];
                    v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
                    v265 = *(uint128_t *)&local_3bc[84];
                    v266 = *(uint128_t *)&local_3bc[100];
                    v267 = (uint128_t)as_u32(as_f32((uint32_t)v264) * 0.63661975f);
                    v268 = v_shuffle32x4(v267, v267, 0, 0, 0, 0);
                    v269 = v_ftosi_rtz32x4(v_fadd32x4(v268, v265 | (v268 & u128(0x8000000080000000, 0x8000000080000000))));
                    v270 = v_sitof32x4(v269);
                    v271 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v270, v_fmuladd32x4(v270, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v264));
                    v272 = v_fmul32x4(v271, v271);
                    v273 = v_fmuladd32x4(v_fmul32x4(v272, v271), v_fmuladd32x4(v272, v_fmuladd32x4(v272, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v271);
                    v274 = v_fmuladd32x4(v272, v_fmuladd32x4(v272, v_fmuladd32x4(v272, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v275 = *(uint128_t *)&local_3bc[116];
                    v276 = v266 & v269;
                    v277 = v_select32x4(v_eq32x4(v276, 0), v273, v274);
                    v278 = v_select32x4(v_sub32x4(0, v276), v273, v274);
                    v279 = v_eq32x4(v269 & v275, 0);
                    v280 = v_select32x4(v279, v277, v277 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v281 = *(uint128_t *)&local_278[16];
                    v282 = v_select32x4(v_eq32x4(v_sub32x4(v269, v_eq32x4(v279, v279)) & v275, 0), v278, v278 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v283 = *(uint128_t *)local_278;
                    v284 = as_f32((uint32_t)*(uint128_t *)local_3d8);
                    v285 = (uint128_t)as_u32(v284 * 0.63661975f);
                    v286 = v_shuffle32x4(v285, v285, 0, 0, 0, 0);
                    v287 = v_ftosi_rtz32x4(v_fadd32x4(v286, v265 | (v286 & u128(0x8000000080000000, 0x8000000080000000))));
                    v288 = v_sitof32x4(v287);
                    v289 = v_fmuladd32x4(v288, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v288, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v284), (uint128_t)as_u32(v284), 0, 0, 0, 0)));
                    v290 = v_fmul32x4(v289, v289);
                    v291 = v_fmuladd32x4(v_fmul32x4(v290, v289), v_fmuladd32x4(v290, v_fmuladd32x4(v290, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v289);
                    v292 = v_fmuladd32x4(v290, v_fmuladd32x4(v290, v_fmuladd32x4(v290, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v293 = v266 & v287;
                    v294 = v_select32x4(v_eq32x4(v293, 0), v291, v292);
                    v295 = v_select32x4(v_sub32x4(0, v293), v291, v292);
                    v180 = v_fmuladd32x4(v_fmuladd32x4(v281, v280, v_fmul32x4(v282, v283)), v_select32x4(v_eq32x4(v287 & v275, 0), v294, v294 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v287, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v275, 0), v295, v295 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_278[32]));
                    v178 = v_fmuladd32x4(v_fneg32x4(v283), v280, v_fmul32x4(v281, v282));
                    v34 = (struct s_141241ed0_34 *)local_410;
                }
                v179 = *(float_u *)local_408;
            } else {
                v179 = as_f32((uint32_t)v175);
                v180 = *(uint128_t *)&local_3bc[52];
            }
        }
    }
    v296 = *(uint128_t *)&local_248[32];
    v297 = local_3e8;
    if (__builtin_expect(!!(v89), 1)) {
        v298 = 0.0f;
        v299 = v296;
        v300 = v88;
        for (;;) {
            v301 = as_f32(local_418) / (v179 - v298);
            if (v301 > 1.0f) {
                v299 = v180;
            } else if (f32_max_x86(0.0f, v301) > 0.0f) {
                v302 = 1.0f / f32_fma(v301 * v301, 0.5f, 1.0f + v301);
                v303 = (uint32_t)~(int32_t)-(int32_t)(v302 < 0.0f) & as_u32(f32_min_x86(1.0f, v302));
                v299 = v_fmuladd32x4(v_fsub32x4(v299, v180), v_shuffle32x4(v303, v303, 0, 0, 0, 0), v180);
            }
            v304 = v298 + as_f32(local_418);
            v298 = v304;
            v305 = v300 - 1;
            if (v300 == 1) break;
            v300 = v305;
        }
    } else {
        v304 = 0.0f;
        v299 = v296;
    }
    v306 = as_f32(local_414);
    v307 = insert128(v297, as_u32(as_f32((uint32_t)v297) * -2.0f), 0, 32);
    v308 = insert128(v297, as_u32(as_f32((uint32_t)v297) + as_f32((uint32_t)v297)), 0, 32);
    v309 = v297 ^ u128(0x8000000080000000, 0x8000000080000000);
    v310 = v306 - v304;
    v311 = v179 - v306;
    if (v310 > 0.0f) {
        v312 = v310 / v311;
        if (v312 > 1.0f) {
            v299 = v180;
        } else if (f32_max_x86(0.0f, v312) > 0.0f) {
            v313 = 1.0f / f32_fma(v312 * v312, 0.5f, 1.0f + v312);
            v314 = (uint32_t)~(int32_t)-(int32_t)(v313 < 0.0f) & as_u32(f32_min_x86(1.0f, v313));
            v299 = v_fmuladd32x4(v_fsub32x4(v299, v180), v_shuffle32x4(v314, v314, 0, 0, 0, 0), v180);
        }
    }
    v315 = *(uint128_t *)&local_248[16];
    if (v89) {
        v316 = 0.0f;
        v317 = v315;
        v318 = v88;
        for (;;) {
            v319 = as_f32(local_418) / (v179 - v316);
            if (v319 > 1.0f) {
                v317 = v178;
            } else if (f32_max_x86(0.0f, v319) > 0.0f) {
                v320 = 1.0f / f32_fma(v319 * v319, 0.5f, v319 + 1.0f);
                v321 = (uint32_t)~(int32_t)-(int32_t)(v320 < 0.0f) & as_u32(f32_min_x86(1.0f, v320));
                v317 = v_fmuladd32x4(v_fsub32x4(v317, v178), v_shuffle32x4(v321, v321, 0, 0, 0, 0), v178);
            }
            v322 = v316 + as_f32(local_418);
            v316 = v322;
            v323 = v318 - 1;
            if (v318 == 1) {
                v324 = local_3e8;
                break;
            }
            v318 = v323;
        }
    } else {
        v324 = v297;
        v322 = 0.0f;
        v317 = v315;
    }
    v325 = v_shuffle32x4(v_shuffle32x4(v309, v307, 0, 4, -1, -1), v309, 0, 1, 4, 4);
    v326 = as_f32(local_414);
    *(float_u *)local_408 = v179;
    v327 = v_shuffle32x4(v_shuffle32x4(v297, v308, 0, 4, 2, 3), v324, 0, 1, 4, 4);
    v328 = v326 - v322;
    if (__builtin_expect(!!(v328 > 0.0f), 0)) {
        v329 = v328 / v311;
        if (v329 > 1.0f) {
            v317 = v178;
        } else if (f32_max_x86(0.0f, v329) > 0.0f) {
            v330 = 1.0f / f32_fma(v329 * v329, 0.5f, 1.0f + v329);
            v331 = (uint32_t)~(int32_t)-(int32_t)(v330 < 0.0f) & as_u32(f32_min_x86(1.0f, v330));
            v317 = v_fmuladd32x4(v_fsub32x4(v317, v178), v_shuffle32x4(v331, v331, 0, 0, 0, 0), v178);
        }
    }
    local_208 = v317;
    local_1f8 = v299;
    sub_1412443f0(local_2b8, &local_1f8, &local_208);
    v332 = *(uint128_t *)local_248;
    v333 = v_shuffle32x4(v315, v315, 2, 0, 5, 7);
    v334 = v_shuffle32x4(v315, v315, 1, 2, 4, 7);
    v335 = v_shuffle32x4(v296, v296, 2, 0, 5, 7);
    v336 = v_shuffle32x4(v296, v296, 1, 2, 4, 7);
    v337 = *(uint128_t *)&local_2b8[32];
    v338 = v_shuffle32x4(v332, v332, 1, 2, 4, 7);
    v339 = v_shuffle32x4(v332, v332, 2, 0, 5, 7);
    v340 = v_fmuladd32x4(v_fneg32x4(v334), v339, v_fmul32x4(v338, v333));
    v341 = v_fmuladd32x4(v_fneg32x4(v336), v333, v_fmul32x4(v334, v335));
    v342 = *(uint128_t *)&local_2b8[16];
    v343 = v_fmuladd32x4(v_fneg32x4(v338), v335, v_fmul32x4(v336, v339));
    v344 = v_shuffle32x4(v_fmul32x4(v296, v340), 0, 0, 1, 2, 7);
    v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
    v346 = v_shuffle32x4(v343, 0, 0, 4, 1, 5);
    v347 = v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7));
    v348 = rcpps(v347);
    v349 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v348, v347, u128(0xbf800000bf800000, 0xbf800000bf800000))), v348, v348);
    v350 = v_shuffle32x4(v341, v340, 0, 4, 1, 5);
    v351 = *(uint128_t *)local_2b8;
    v352 = v_fmul32x4(v_shuffle32x4(v350, v346, 0, 4, 1, 5), v349);
    v353 = v_fmul32x4(v_shuffle32x4(v350, v346, 2, 6, 3, 7), v349);
    v354 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v341, v340, 2, 6, 3, 7), v_shuffle32x4(v343, 0, 2, 6, 3, 7), 0, 4, 1, 5), v349);
    v355 = (uint32_t)v352;
    v356 = v_fmuladd32x4(v337, v_shuffle32x4(v352, v352, 2, 2, 6, 6), v_fmuladd32x4(v342, v_shuffle32x4(v352, v352, 1, 1, 5, 5), v_fmul32x4(v351, v_shuffle32x4(v355, v355, 0, 0, 0, 0))));
    v357 = (uint32_t)v353;
    v358 = v_fmuladd32x4(v337, v_shuffle32x4(v353, v353, 2, 2, 6, 6), v_fmuladd32x4(v342, v_shuffle32x4(v353, v353, 1, 1, 5, 5), v_fmul32x4(v351, v_shuffle32x4(v357, v357, 0, 0, 0, 0))));
    v359 = (uint32_t)v354;
    v360 = v_fmuladd32x4(v337, v_shuffle32x4(v354, v354, 2, 2, 6, 6), v_fmuladd32x4(v342, v_shuffle32x4(v354, v354, 1, 1, 5, 5), v_fmul32x4(v351, v_shuffle32x4(v359, v359, 0, 0, 0, 0))));
    v361 = v_shuffle32x4(v360, v_shuffle32x4(v356, v358, 0, 5, 2, 3), 4, 5, 2, 3);
    v362 = v_shuffle32x4(v_shuffle32x4(v356, v358, 4, 5, 2, 3), v360, 0, 5, 2, 3);
    v363 = v_shuffle32x4(v362, v362, 1, 2, 4, 4);
    v364 = v_fadd32x4(v_shuffle32x4(v361, v361, 2, 0, 5, 6), v_shuffle32x4(v361, v361, 1, 2, 4, 5));
    v365 = v_fadd32x4(v364, v_shuffle32x4(v361, v361, 0, 1, 6, 4));
    v366 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v361, v364), v365, 0, 1, 2, 7));
    v367 = rsqrtps(v366);
    v368 = v_shuffle32x4(v358, v358, 1, 1, 5, 5);
    v369 = v_shuffle32x4(v360, v360, 2, 2, 6, 6);
    v370 = v_shuffle32x4(v_shuffle32x4(v358, v360, 4, 5, 2, 3), v356, 2, 0, 5, 4);
    v371 = (uint32_t)v356;
    v372 = v_shuffle32x4(v371, v371, 0, 0, 0, 0);
    v373 = v_fadd32x4(v370, v363);
    v374 = v_fsub32x4(v370, v363);
    v375 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v366, v_fmul32x4(v367, v367)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v367, v367), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v376 = v_shuffle32x4(v373, v374, 4, 1, 2, 3);
    v377 = v_shuffle32x4(v373, v374, 0, 5, 2, 3);
    v378 = (uint32_t)v375;
    v379 = (uint32_t)v_fcmp_olt32x4(0, v365);
    v380 = v_select32x4(v_shuffle32x4(v379, v379, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v375, v375, 3, 3, 7, 7), v_shuffle32x4(v374, v366, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v372, v369) & v_fcmp_olt32x4(v368, v369), v_fmul32x4(v_shuffle32x4(v375, v375, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v373, v374, 1, 0, 6, 6), v366, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v372, v368), v_fmul32x4(v_shuffle32x4(v375, v375, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v377, v377, 1, 2), v366, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v378, v378, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v376, v376, 0, 2, 5, 4), v366, 4, 1, 2, 3)))));
    v381 = v_shuffle32x4(v_fmul32x4(v380, v380), 0, 0, 1, 2, 7);
    v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
    v383 = v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7));
    v384 = rsqrtps(v383);
    v385 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v380, v380, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v386 = v385 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v387 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v386);
    v388 = rsqrtps(v387);
    v389 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v387) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v388, v388), v387), u128(0x3f0000003f000000, 0x3f0000003f000000)), v388, v388), v387);
    v390 = v_fmul32x4(v385, v385);
    v391 = v_fmuladd32x4(v_fmul32x4(v390, v390), v_fmuladd32x4(v386, v_fmuladd32x4(v386, v_fmuladd32x4(v386, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v386, v_fmuladd32x4(v386, v_fmuladd32x4(v386, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v392 = *(uint32_u *)&local_3bc[20];
    v393 = v_shuffle32x4(v392, v392, 0, 0, 0, 0);
    v394 = as_f32((uint32_t)v_select32x4(v385, v_fmuladd32x4(v_fneg32x4(v391), v389, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v391, v389)));
    v395 = (uint128_t)as_u32(v394 + v394);
    v396 = rcpps(v393);
    v397 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v395, v395, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v396, v393, u128(0xbf800000bf800000, 0xbf800000bf800000))), v396, v396)), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v383) & v_fmul32x4(v380, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v384, v384), v383), u128(0x3f0000003f000000, 0x3f0000003f000000)), v384, v384))), v325), v327);
    v398 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v119, v325), v327);
    if (v89) {
        v399 = local_3ec;
        v400 = *(float_u *)local_408;
        v401 = 0.0f;
        for (;;) {
            v402 = as_f32(local_418) / (v400 - v401);
            if (v402 > 1.0f) {
                v398 = v397;
            } else if (f32_max_x86(0.0f, v402) > 0.0f) {
                v403 = 1.0f / f32_fma(v402 * v402, 0.5f, v402 + 1.0f);
                v404 = (uint32_t)~(int32_t)-(int32_t)(v403 < 0.0f) & as_u32(f32_min_x86(1.0f, v403));
                v398 = v_fmuladd32x4(v_fsub32x4(v398, v397), v_shuffle32x4(v404, v404, 0, 0, 0, 0), v397);
            }
            v405 = v401 + as_f32(local_418);
            v401 = v405;
            v400 = *(float_u *)local_408;
            v406 = v88 - 1;
            if (v88 == 1) break;
            v88 = v406;
        }
    } else {
        v405 = 0.0f;
        v400 = *(float_u *)local_408;
        v399 = local_3ec;
    }
    v407 = as_f32(local_414) - v405;
    if (v407 > 0.0f) {
        v408 = v407 / v311;
        if (v408 > 1.0f) {
            v398 = v397;
        } else if (f32_max_x86(0.0f, v408) > 0.0f) {
            v409 = 1.0f / f32_fma(v408 * v408, 0.5f, 1.0f + v408);
            v410 = (uint32_t)~(int32_t)-(int32_t)(v409 < 0.0f) & as_u32(f32_min_x86(1.0f, v409));
            v398 = v_fmuladd32x4(v_fsub32x4(v398, v397), v_shuffle32x4(v410, v410, 0, 0, 0, 0), v397);
        }
    }
    v411 = *(uint32_u *)&local_3bc[4];
    v412 = as_f32((uint32_t)*(uint128_t *)&local_3bc[20]);
    *(uint128_t *)v119 = v398;
    a4->f0x180_32 = v411;
    a4->f0x24_f32 = as_f32((uint32_t)v_shuffle64x2(v398, v398, 1, 2)) * v412;
    v413 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v414 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v415 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v416 = v_shuffle32x4(v414, v415, 0, 4, 1, 5);
    v417 = v_shuffle32x4(v413, 0, 0, 4, 1, 5);
    v418 = (uint32_t)v398;
    v419 = (uint128_t)as_u32(v400 * v412);
    v420 = ((char *)((void *)a4)) + 160;
    v421 = *(uint128_t *)v420;
    *(uint128_t *)local_288 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v414, v415, 2, 6, 3, 7), v_shuffle32x4(v413, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v398, v398, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v416, v417, 2, 6, 3, 7), v_shuffle32x4(v398, v398, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v416, v417, 0, 4, 1, 5), v_shuffle32x4(v418, v418, 0, 0, 0, 0)))), v421), v_shuffle32x4(v419, v419, 0, 0, 0, 0), v421);
    *(uint128_t *)local_318 = *(uint128_t *)v420;
    sub_1453457a0(((struct s_14001b8c0_0 *)(&local_158)), local_288, ((struct s_140105560_49 *)(local_318)), ((struct s_1406e8cd0_34 *)(v34)), v399, ((uint64_t)(a4)));
    *(uint128_t *)v420 = local_158;
    a4->f0x144_16 = 257;
    v422 = v1->f0x14_32;
    v423 = (struct s_140066dc0_0 *)sub_144eada70(v422, v1->f0x40_8, 4);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v423 != 0 || this->f0x20_32 != 1), 0)) {
        v424 = ((char *)((void *)v1)) + 5296;
        v423 = (struct s_140066dc0_0 *)sub_144e2caf0(((struct s_140030d60_0 *)(v424)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v423 == 0), 0)) {
            v425 = 0;
            this->f0x6e_8 = v425;
            return (uint64_t)v423;
        }
        v426 = v1->f0x170_32 & 0x800;
        if (v426 != 0) {
            v425 = 0;
            v423 = (struct s_140066dc0_0 *)(uint64_t)v426;
            this->f0x6e_8 = v425;
            return (uint64_t)v423;
        }
        *(uint32_u *)local_318 = 0;
        if ((uint8_t)sub_140af11b0(((struct s_140030170_0 *)(this->f0x30_64)), local_318) != 0) {
            v427 = (uint128_t)as_u32(f32_max_x86(*(float_u *)local_318, 0.5f));
        } else {
            v427 = 0x3f000000;
        }
        v428 = sub_140705220(v424);
        local_3c0 = 0;
        if ((uint8_t)sub_1451281d0(((struct s_140030170_0 *)(this->f0x30_64)), &local_3c0) == 0) {
            v429 = 0x3f000000;
        } else {
            v429 = (uint128_t)as_u32(f32_max_x86(as_f32(local_3c0), 0.5f));
        }
        v430 = ((char *)((void *)v1)) + 5520;
        v423 = (struct s_140066dc0_0 *)sub_140066dc0(((struct s_140066dc0_0 *)(v430)));
        v431 = *(uint128_t *)v430;
        local_218 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_218, &local_168);
        v432 = v_fsub32x4(v431, local_168);
        v433 = v_shuffle32x4(v_fmul32x4(v432, v432), 0, 0, 1, 2, 7);
        v434 = v_fadd32x4(v_shuffle32x4(v433, v433, 0, 2, 4, 6), v_shuffle32x4(v433, v433, 1, 3, 5, 7));
        v435 = v_fadd32x4(v_shuffle32x4(v434, v434, 0, 2, 4, 6), v_shuffle32x4(v434, v434, 1, 3, 5, 7));
        v436 = (uint32_t)v_fcmp_olt32x4(v428, v427) | (uint32_t)v_fcmp_olt32x4(v435, insert128(v429, as_u32(as_f32((uint32_t)v429) * as_f32((uint32_t)v429)), 0, 32));
        v437 = as_f32((uint32_t)v429) + 3.0f;
        if (v437 * v437 > as_f32((uint32_t)v435)) {
            a4->f0x188_32 = 4;
        }
        v425 = (uint8_t)v436 & 1;
    } else {
        v425 = 1;
    }
    this->f0x6e_8 = v425;
    return (uint64_t)v423;
}

int8_t sub_1412443b0(struct s_1412443b0_0 *a1)
{
    struct s_1412443b0_32 *v1;
    struct s_1412443b0_33 *v2;

    if ((uint8_t)sub_140905090(a1) != 0) {
        v1 = (struct s_1412443b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1412443b0_33 *)v1->f0x2128_64;
            if (v2 != NULL) {
                return v2->f0x29_8;
            }
        }
    }
    return 0;
}

void sub_1412443f0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v7 = v_fmuladd32x4(v_fneg32x4(v6), v5, v_fmul32x4(v4, v3));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.001f > as_f32((uint32_t)v10)), 0)) {
        v7 = v_fmuladd32x4(v5, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v3, 0x3f800000));
        v11 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    }
    v13 = rsqrtps(v10);
    v14 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7);
    *(uint128_t *)a1 = v14;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7)), v4, v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v6));
    *(uint128_t *)(((char *)(a1)) + 32) = v2;
    return;
}

uint128_t sub_1412444e0(struct class_1463d66f0 *a1, uint32_t a2, float a3, uint128_t a4)
{
    struct s_144eada80_0 *v1;
    float v2, v4, v6, v11, v12, v14, v15;
    uint128_t v3, v5, v8, v9, v10;
    void *v7;
    uint64_t v13;
    uint128_t local_68;

    v1 = (struct s_144eada80_0 *)sub_144d9f7c0(a2);
    v2 = as_f32((uint32_t)a4) * a3;
    v3 = insert128(a4, as_u32(v2), 0, 32);
    if (a1->f0x6d_8 == 1) {
        v4 = a1->f0x64_f32;
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(a4, as_u32(f32_min_x86(v2, v4)), 0, 32);
    } else {
        v5 = v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eada80(v1, 4) != 0), 0)) {
        v6 = a1->f0x60_f32 - v2;
        if (!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6))) {
            sub_145404590(a2, &local_68);
            v7 = ((char *)((void *)a1)) + 80;
            v8 = v_fsub32x4(local_68, *(uint128_u *)v7);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            a1->f0x60_f32 = f32_max_x86(f32_min_x86(f32_max_x86(a1->f0x60_f32, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) * 1.8f), v2), as_f32((uint32_t)a4) * 3.0f);
            *(uint128_t *)v7 = local_68;
            a1->f0x6c_8 = 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x6c_8 != 1), 1)) {
        return v5;
    }
    v13 = sub_144eada80(v1, 4);
    v14 = a1->f0x60_f32;
    if ((uint8_t)v13 == 0) {
        v15 = v14 * 1.4f;
        a1->f0x60_f32 = v15;
        v5 = (uint128_t)as_u32(v15);
    } else {
        v5 = (uint128_t)as_u32(v14);
    }
    if (as_f32((uint32_t)v5) >= v2) {
        a1->f0x6c_8 = 0;
        v5 = v3;
    }
    return v5;
}

void sub_141244680(struct class_1463d66f0 *a1, struct s_141244680_1 *a2, struct s_141244680_2 *a3, struct s_141244680_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    struct s_140140130_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v11;
    uint8_t v10;
    float v12;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[12];

    sub_145345e70(((struct class_1463d67a0 *)(a1)), ((struct s_140030e90_1 *)(local_a8)), a4, ((struct s_1400f5540_0 *)(a5)), a6, 0, 0);
    sub_1452448d0(((struct s_140030e40_0 *)(local_a8)), a2);
    a2->f0x0_64 = 0;
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)a4)) + 5296))) != 0) {
        if ((a4->f0x170_32 & 0x800) == 0) {
            return;
        }
    }
    v1 = sub_144e6ea40(a3->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v1)));
    local_ac = 0;
    sub_140140130(v2, 0x192b7b84, &local_ac);
    local_b0 = 0;
    sub_14027f120(v2, 0xa04d0594, &local_b0);
    if (!(5.0f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - local_ac) * 0.001f)) {
        if (!(2.5f > as_f32(local_b0))) {
            return;
        }
    }
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144edcb10(a4))), local_a8);
    v3 = *(uint32_u *)&local_a8[8];
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0x3e99999abe99999a);
    v5 = v_select32x4(v_fcmp_ole32x4(0, v4), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v6 = v_fadd32x4(v5, v4);
    v7 = fmodf(v6, 6.2831855f);
    v8 = v_fsub32x4(v_shuffle32x4(v7, as_u128(fmodf(v_shuffle32x4(v6, v6, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v5);
    v9 = v_fcmp_ole32x4(v8, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v10 = movemask64x2(v_shuffle32x4(v9, v9, 0, 0, 5, 5));
    if (__builtin_expect(!!((v10 & 2) != 0), 1)) {
        v11 = 0x40490fdb;
    } else {
        v11 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    }
    if (__builtin_expect(!!((v10 & 1) != 0), 0)) {
        v8 = 0x40490fdb;
    }
    v12 = a2->f0x8_f32;
    a2->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v8)), v8, insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), v12)), 0, 32));
    return;
}

void sub_1412448a0(struct class_1463d66f0 *a1, struct s_1412448a0_1 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_1412448a0_32 *v2;
    uint64_t v3;
    struct s_140140130_0 *v4;
    void *v6, *v8;
    uint128_t v7, v9, v10, v11, v12;
    float v13, v14, v15, v16;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1412448a0_32 *)sub_144d9f7c0(v1);
    if (a1->f0x6c_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_144eada80(v2, 4) == 0), 1)) {
            v3 = ((uint64_t (*)(FD_ANYARGS))sub_144e6ea40)(v1, 4);
            if (v3 != 0) {
                v4 = (struct s_140140130_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v3, 4);
                local_5c = 0;
                if ((uint8_t)sub_140140130(v4, 0x192b7b84, &local_5c) != 0) {
                    v5 = local_5c;
                    if (v5 != 0 && *(uint32_u *)&g_14abbef40 - v5 >= 8501) {
                        a1->f0x6c_8 = 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145126de0(((struct s_140030170_0 *)(a1->f0x30_64))) != 0) {
        a1->f0x6d_8 = 0;
        return;
    }
    v6 = ((char *)((void *)v2)) + 5296;
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v6))) == 0) {
        a1->f0x6d_8 = 0;
        return;
    }
    if ((v2->f0x170_32 & 0x800) != 0) {
        a1->f0x6d_8 = 0;
        return;
    }
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v6))) == 0) {
        return;
    }
    if ((v2->f0x170_32 & 0x800) != 0 || a1->f0x6c_8 != 0) {
        return;
    }
    if ((uint8_t)sub_144eada80(v2, 4) != 0) {
        return;
    }
    if (a1->f0x6d_8 == 1) {
        return;
    }
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v8 = ((char *)((void *)v2)) + 5520;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    ((struct s_140066dc0_0 * (*)(FD_ANYARGS))sub_140066dc0)(v8, 4);
    v10 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v7), *(uint128_u *)v8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    if (!(42.25f > v13)) {
        return;
    }
    if ((uint8_t)sub_1431e5a80(((struct s_140030170_0 *)(a1->f0x30_64)), &local_60) == 0) {
        return;
    }
    v14 = as_f32(a5);
    v15 = f32_min_x86(as_f32(local_60), a4);
    a1->f0x68_f32 = v15;
    v16 = as_f32(as_u32(f32_sqrt(v13) + -0.3f) & 0x7fffffff);
    a1->f0x64_f32 = as_f32(as_u32(f32_fma(v15, v15, -(v14 * v14)) / (v16 + v16)) & 0x7fffffff) * a3;
    a1->f0x6d_8 = 1;
    return;
}
