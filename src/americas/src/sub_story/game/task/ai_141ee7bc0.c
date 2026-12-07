#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/physics/physics_145451e10.h"

void sub_141ee7bc0(struct s_141ee7bc0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v8, v15, v16, v17, v18, v19, v32, v33, v50, v55, v59, v71, v75, v80,
        v85, v90, v93, v94, v95, v96, v99, v102, v105, v107, v108, v110, v113, v116, v118, v120, v122,
        v126, v128, v130, v132, v133, v134, v137, v138, v139, v140, v142, v145, v146, v147, v148, v149,
        v151, v154, v155, v156, v157, v159, v163, v164, v165, v166, v169, v172, v173, v174, v176, v179,
        v180, v181, v184, v186, v188, v192, v194, v195, v196, v199, v208, v209, v214, v219, v224, v233,
        v250, v255, v259, v261, v265, v269, v270, v275, v278, v284, v293, v297, v301, v305, v311, v317,
        v318, v322, v323, v327, v331, v332, v337, v338, v341, v342, v345, v350, v351, v352, v358, v359,
        v364, v365, v385, v386, v389, v390;
    uint32_t v5, v7, v9, v14, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51,
        v70, v86, v91, v92, v125, v135, v182, v229, v234, v245, v251, v281, v282, v285, v286, v287, v288,
        v289, v306, v310, v312, v313, v346, v355, v388, v391, v392, v393, v394, v395;
    struct class_1461e0498 *v10;
    struct s_141ee7bc0_33 *v11;
    struct s_141647630_2 *v12;
    uint8_t v13, v27, v31, v64, v69, v101, v124, v144, v153, v161, v162, v171, v178, v201, v206, v218,
        v223, v228, v244, v277, v348, v357, v363, v369, v371, v375, v379, v383;
    int32_t v20, v21, v56, v89;
    uint16_t v22, v23, v60, v76, v81, v119, v193, v204, v210, v239, v240, v246, v260, v283, v333;
    struct class_1461e0498 *v24;
    struct s_141ee7bc0_34 *v25;
    struct s_141647630_2 *v26;
    struct class_1461e0498 *v28;
    struct s_141ee7bc0_35 *v29;
    struct s_141647630_2 *v30;
    struct s_141ee7bc0_36 *v35;
    struct s_1407b4e10_0 *v36;
    struct s_1406eb740_0 *v52;
    struct s_1406eb740_2 *v53;
    struct s_1406eb740_2 *v54;
    struct s_1406eb740_0 *v57;
    struct s_1406eb740_2 *v58;
    struct class_1461e0498 *v61;
    struct s_141ee7bc0_37 *v62;
    struct s_141647630_2 *v63;
    struct s_140f7d260_2 *v65;
    struct class_1461e0498 *v66;
    struct s_141ee7bc0_38 *v67;
    struct s_141647630_2 *v68;
    struct s_1406eb740_0 *v72;
    struct s_1406eb740_2 *v73;
    struct s_1406eb740_2 *v74;
    struct s_1406eb740_0 *v77;
    struct s_1406eb740_2 *v78;
    struct s_1406eb740_2 *v79;
    struct s_1406eb740_0 *v82;
    struct s_1406eb740_2 *v83;
    struct s_1406eb740_2 *v84;
    struct s_1406eb740_0 *v87;
    struct s_1406eb740_2 *v88;
    struct class_1461e0498 *v97;
    struct s_141ee7bc0_39 *v98;
    struct s_141647630_2 *v100;
    struct s_140f7d260_2 *v103;
    struct s_141ce8b90_0 *v104;
    struct s_141647200_0 *v106;
    struct s_141647200_0 *v109;
    struct s_141647630_2 *v111;
    struct s_141647200_0 *v112;
    struct s_141647630_2 *v114;
    struct s_141647200_0 *v115;
    struct s_141647630_2 *v117;
    struct s_141ee7bc0_40 *v121;
    struct s_141647630_2 *v123;
    struct s_1406eb740_0 *v127;
    struct s_1406eb740_2 *v129;
    struct s_1406eb740_0 *v131;
    struct s_1406eb740_0 *v136;
    struct s_141ee7bc0_41 *v141;
    struct s_141647630_2 *v143;
    struct s_141ee7bc0_42 *v150;
    struct s_141647630_2 *v152;
    struct s_141ee7bc0_43 *v158;
    struct s_141647630_2 *v160;
    struct class_1461e0498 *v167;
    struct s_141ee7bc0_44 *v168;
    struct s_141647630_2 *v170;
    struct s_141ee7bc0_45 *v175;
    struct s_141647630_2 *v177;
    struct s_1406eb740_0 *v183;
    struct s_1406eb740_2 *v185;
    struct s_1406eb740_0 *v187;
    struct s_1406eb740_2 *v189;
    struct s_141ee7bc0_46 *v190;
    struct s_1407b4e10_0 *v191;
    struct class_1461e0498 *v197;
    struct s_141ee7bc0_47 *v198;
    struct s_141647630_2 *v200;
    struct class_1461e0498 *v202;
    struct s_141ee7bc0_48 *v203;
    struct s_141647630_2 *v205;
    struct s_140f7d260_2 *v207;
    struct s_1406eb740_0 *v211;
    struct s_1406eb740_2 *v212;
    struct s_1406eb740_2 *v213;
    struct class_1461e0498 *v215;
    struct s_141ee7bc0_49 *v216;
    struct s_141647630_2 *v217;
    struct class_1461e0498 *v220;
    struct s_141ee7bc0_50 *v221;
    struct s_141647630_2 *v222;
    struct class_1461e0498 *v225;
    struct s_141ee7bc0_51 *v226;
    struct s_141647630_2 *v227;
    struct s_1406eb740_0 *v230;
    struct s_1406eb740_2 *v231;
    struct s_1406eb740_2 *v232;
    struct s_1406eb740_0 *v235;
    struct s_1406eb740_2 *v236;
    struct s_1406eb740_2 *v237;
    struct s_141ee7bc0_52 *v238;
    struct class_1461e0498 *v241;
    struct s_141ee7bc0_53 *v242;
    struct s_141647630_2 *v243;
    struct s_1406eb740_0 *v247;
    struct s_1406eb740_2 *v248;
    struct s_1406eb740_2 *v249;
    struct s_1406eb740_0 *v252;
    struct s_1406eb740_2 *v253;
    struct s_1406eb740_2 *v254;
    struct s_1406eb740_0 *v256;
    struct s_1406eb740_2 *v257;
    struct s_1406eb740_2 *v258;
    struct s_1406eb740_0 *v262;
    struct s_1406eb740_2 *v263;
    struct s_1406eb740_2 *v264;
    struct s_1406eb740_0 *v266;
    struct s_1406eb740_2 *v267;
    struct s_1406eb740_2 *v268;
    struct s_1406eb740_0 *v271;
    struct s_1406eb740_2 *v272;
    struct class_1461e0498 *v273;
    struct s_141ee7bc0_54 *v274;
    struct s_141647630_2 *v276;
    struct s_1406eb740_0 *v279;
    struct s_1406eb740_2 *v280;
    struct s_1406eb740_0 *v290;
    struct s_1406eb740_2 *v291;
    struct s_1406eb740_2 *v292;
    struct s_1406eb740_0 *v294;
    struct s_1406eb740_2 *v295;
    struct s_1406eb740_2 *v296;
    struct s_1406eb740_0 *v298;
    struct s_1406eb740_2 *v299;
    struct s_1406eb740_2 *v300;
    struct s_1406eb740_0 *v302;
    struct s_1406eb740_2 *v303;
    struct s_1406eb740_2 *v304;
    struct s_1406eb740_0 *v307;
    struct s_1406eb740_2 *v308;
    struct s_1406eb740_2 *v309;
    struct s_1406eb740_0 *v314;
    struct s_1406eb740_2 *v315;
    struct s_1406eb740_2 *v316;
    struct s_1406eb740_0 *v319;
    struct s_1406eb740_2 *v320;
    struct s_1406eb740_2 *v321;
    struct s_1406eb740_0 *v324;
    struct s_1406eb740_2 *v325;
    struct s_1406eb740_2 *v326;
    struct s_1406eb740_0 *v328;
    struct s_1406eb740_2 *v329;
    struct s_1406eb740_2 *v330;
    struct s_1406eb740_0 *v334;
    struct s_1406eb740_2 *v335;
    struct s_1406eb740_2 *v336;
    struct s_1406eb740_0 *v339;
    struct s_1406eb740_2 *v340;
    struct class_1461e0498 *v343;
    struct s_141ee7bc0_55 *v344;
    struct s_141647630_2 *v347;
    struct s_140f7d260_2 *v349;
    struct class_1461e0498 *v353;
    struct s_141ee7bc0_56 *v354;
    struct s_141647630_2 *v356;
    struct class_1461e0498 *v360;
    struct s_141ee7bc0_57 *v361;
    struct s_141647630_2 *v362;
    struct class_1461e0498 *v366;
    struct s_141ee7bc0_58 *v367;
    struct s_141647630_2 *v368;
    struct s_141ee7bc0_59 *v370;
    struct class_1461e0498 *v372;
    struct s_141ee7bc0_60 *v373;
    struct s_141647630_2 *v374;
    struct class_1461e0498 *v376;
    struct s_141ee7bc0_61 *v377;
    struct s_141647630_2 *v378;
    struct class_1461e0498 *v380;
    struct s_141ee7bc0_62 *v381;
    struct s_141647630_2 *v382;
    struct s_141ee7bc0_63 *v384;
    struct s_141ee7bc0_64 *v387;
    uint8_t local_198[48];
    uint128_t local_168;
    uint64_t local_150;
    uint64_t local_140;
    uint8_t local_134[28];
    uint8_t local_118[176];

    if (*(uint8_t *)&g_14876a0d8 != 1) {
        return;
    }
    *(uint32_u *)&local_198[40] = a1->f0x58_32;
    v1 = sub_1407b4d80(a1);
    v2 = sub_1407b4dc0(a1);
    v3 = sub_1407b4d80(a1);
    *(uint64_u *)&local_118[72] = v3;
    *(uint64_u *)&local_134[4] = (uint32_t)v3 + 1;
    v4 = sub_1407b4dc0(a1);
    *(uint64_u *)&local_118[64] = v4;
    v5 = v4 + 1;
    v6 = sub_1407b4d80(a1);
    *(uint64_u *)&local_118[32] = v6;
    v7 = v6 + 1;
    *(ptr_u *)&local_118[136] = a1;
    v8 = sub_1407b4dc0(a1);
    *(uint64_u *)&local_118[48] = v8;
    v9 = v8 + 1;
    *(uint64_u *)&local_134[12] = (uint32_t)v2;
    *(uint64_u *)&local_134[20] = (uint32_t)v1;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 24, (uint16_t)v2, (uint16_t)v1, 1, 0, 255, 1, 1);
    v10 = *(ptr_u *)&g_14876a2d0;
    local_150 = 0;
    v11 = (struct s_141ee7bc0_33 *)sub_141647940(0x510046, &local_150, v10, &local_168, local_118, 0, 136, 0);
    if (v11 != NULL) {
        v12 = *(ptr_u *)&g_14876a2d8;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v13 = v11->f0x13_8;
        if ((v13 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v13 & 0x3f)) & 1) || v13 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a2d8 = sub_141647200(v11, local_198, v12);
    }
    v14 = *(uint64_u *)&local_134[4];
    v15 = *(uint64_u *)&local_134[20];
    v16 = *(uint64_u *)&local_134[12];
    v17 = v5 >> 31;
    v18 = v7 >> 31;
    v19 = v9 >> 31;
    *(ptr_u *)&g_14876a2d0 = v11;
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_134[4] = v14 >> 31;
    v20 = v15 + 7;
    v21 = v16 + 7;
    v22 = (int32_t)(v20 > -1 ? (uint32_t)v20 : (uint32_t)(v15 + 14)) >> 3;
    v23 = (int32_t)(v21 > -1 ? (uint32_t)v21 : (uint32_t)(v16 + 14)) >> 3;
    sub_14501f4a0(&local_168, 34, v23, v22, 1, 0, 255, 1, 1);
    v24 = *(ptr_u *)&g_14876a2e0;
    local_150 = 0;
    v25 = (struct s_141ee7bc0_34 *)sub_141647940(0x510046, &local_150, v24, &local_168, local_118, 0, 136, 0);
    if (v25 != NULL) {
        v26 = *(ptr_u *)&g_14876a2e8;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v27 = v25->f0x13_8;
        if ((v27 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v27 & 0x3f)) & 1) || v27 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a2e8 = sub_141647200(v25, local_198, v26);
    }
    *(ptr_u *)&g_14876a2e0 = v25;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 34, v23, v22, 1, 0, 255, 1, 1);
    v28 = *(ptr_u *)&g_14876a2f0;
    local_150 = 0;
    v29 = (struct s_141ee7bc0_35 *)sub_141647940(0x4b004a, &local_150, v28, &local_168, local_118, 0, 136, 0);
    if (v29 != NULL) {
        v30 = *(ptr_u *)&g_14876a2f8;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v31 = v29->f0x13_8;
        if ((v31 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v31 & 0x3f)) & 1) || v31 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a2f8 = sub_141647200(v29, local_198, v30);
    }
    v32 = *(uint64_u *)&local_118[72];
    v33 = *(uint64_u *)&local_134[4];
    *(ptr_u *)&g_14876a2f0 = v29;
    *(uint32_u *)local_134 = 0x43000000;
    v34 = *(uint32_u *)&local_198[40];
    *(uint64_u *)&local_118[112] = (uint32_t)(v32 + v33 + 1);
    *(uint32_u *)&local_118[44] = *(uint64_u *)&local_118[64] + v17 + 1;
    *(uint32_u *)&local_118[88] = *(uint64_u *)&local_118[32] + v18 + 1;
    *(uint32_u *)&local_118[84] = *(uint64_u *)&local_118[48] + v19 + 1;
    v35 = (struct s_141ee7bc0_36 *)sub_145451e10(v34);
    v36 = *(ptr_u *)&local_118[136];
    v37 = v35->f0x0_32;
    v38 = v35->f0x4_32;
    v39 = (uint32_t)(v37 + sub_1407b4dc0(v36) - 1) / v37;
    v40 = (uint32_t)(v37 + ((int32_t (*)(FD_ANYARGS))sub_1407b4d80)(v36, __noarg)   - 1) / v37;
    *(uint64_u *)&local_118[104] = v39;
    v41 = *(uint32_u *)&g_146b4dc88;
    *(uint64_u *)&local_118[56] = v40;
    *(uint64_u *)&local_118[160] = v37;
    v42 = v39 * v38 * v40;
    v43 = v41 >= v37 ? v37 : v41;
    v44 = (uint32_t)(v43 + ((int32_t (*)(FD_ANYARGS))sub_1407b4dc0)(v36, __noarg)   - 1) / v43;
    v45 = v43 + ((int32_t (*)(FD_ANYARGS))sub_1407b4d80)(v36, __noarg)   - 1;
    *(uint64_u *)&local_118[152] = v43;
    v46 = v45 / v43;
    *(uint64_u *)&local_118[144] = v46;
    *(ptr_u *)&local_118[48] = v35;
    *(uint32_u *)&local_118[92] = v38;
    *(uint32_u *)&local_118[124] = v44;
    v47 = v42 << 7;
    v48 = v42 * 384;
    v49 = v44 * v38 * v46;
    v50 = *(uint64_u *)&g_14876a390;
    *(uint8_t *)&local_198[47] = v35->f0x10_8;
    v51 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144d9f3c0)(42, __noarg)   >> 3;
    v52 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v48, (uint16_t)v51, 42, 136, 255, v50);
    v53 = *(ptr_u *)&g_14876a398;
    *(ptr_u *)&g_14876a390 = v52;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    v54 = (struct s_1406eb740_2 *)sub_1406eb740(v52, local_198, v53);
    v55 = *(uint64_u *)&g_14876a3a0;
    *(uint32_u *)&local_118[32] = v51;
    v56 = *(uint32_u *)&local_118[44];
    *(ptr_u *)&g_14876a398 = v54;
    *(uint64_u *)&local_118[128] = v47;
    v57 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v47, (uint16_t)v51, 42, 136, 255, v55);
    v58 = *(ptr_u *)&g_14876a3a8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a3a0 = v57;
    *(uint32_u *)&local_198[8] = 0;
    *(uint64_u *)&g_14876a3a8 = sub_1406eb740(v57, local_198, v58);
    *(uint64_u *)&local_118[96] = v42;
    *(uint64_u *)&local_134[4] = v49;
    if (v49 > v42) {
        v59 = *(uint64_u *)&local_118[96];
        *(uint128_t *)local_118 = 0;
        v60 = ((uint32_t)(v59 + 255) >> 5) & 0xfffffff8;
        sub_14501f4a0(&local_168, 42, 2048, v60, 1, 0, 255, 1, 1);
        v61 = *(ptr_u *)&g_14876a4c0;
        local_150 = 0;
        v62 = (struct s_141ee7bc0_37 *)sub_141647940(0x490046, &local_150, v61, &local_168, local_118, 0, 136, local_134);
        if (v62 != NULL) {
            v63 = *(ptr_u *)&g_14876a4c8;
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v64 = v62->f0x13_8;
            if ((v64 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v64 & 0x3f)) & 1) || v64 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)&g_14876a4c8 = sub_141647200(v62, local_198, v63);
        }
        *(ptr_u *)&g_14876a4c0 = v62;
        v65 = *(ptr_u *)&g_14876a4d0;
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint64_u *)&local_198[16] = 4095;
        *(uint32_u *)&local_198[23] = 0;
        *(uint8_t *)&local_198[27] = 1;
        *(uint64_u *)&g_14876a4d0 = sub_140f7d260(v62->f0x8_64, local_198, v65);
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(&local_168, 54, 2048, v60, 1, 0, 255, 1, 1);
        v66 = *(ptr_u *)&g_14876a4d8;
        local_150 = 0;
        v67 = (struct s_141ee7bc0_38 *)sub_141647940(0x490046, &local_150, v66, &local_168, local_118, 0, 136, 0);
        if (v67 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v68 = *(ptr_u *)&g_14876a4e0;
            v69 = v67->f0x13_8;
            if ((v69 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v69 & 0x3f)) & 1) || v69 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)&g_14876a4e0 = sub_141647200(v67, local_198, v68);
        }
        v70 = *(uint64_u *)&local_118[96];
        v71 = *(uint64_u *)&g_14876a4b0;
        *(ptr_u *)&g_14876a4d8 = v67;
        v72 = (struct s_1406eb740_0 *)sub_1406ebaa0(v70, 12, 1, 0, 136, 0, 45, 0, v71);
        v73 = *(ptr_u *)&g_14876a4b8;
        *(ptr_u *)&g_14876a4b0 = v72;
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(uint32_u *)&local_198[8] = 0;
        v74 = (struct s_1406eb740_2 *)sub_1406eb740(v72, local_198, v73);
        v75 = *(uint64_u *)&g_14876a560;
        *(ptr_u *)&g_14876a4b8 = v74;
        v76 = (uint32_t)sub_144d9f3c0(50) >> 3;
        v77 = (struct s_1406eb740_0 *)sub_1406ebaa0(v70, v76, 1, 0, 136, 0, 255, 50, v75);
        v78 = *(ptr_u *)&g_14876a568;
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(uint32_u *)&local_198[8] = 0;
        *(ptr_u *)&g_14876a560 = v77;
        v79 = (struct s_1406eb740_2 *)sub_1406eb740(v77, local_198, v78);
        v80 = *(uint64_u *)&g_14876a5f0;
        v81 = *(uint32_u *)&local_118[32];
        *(ptr_u *)&g_14876a568 = v79;
        v82 = (struct s_1406eb740_0 *)sub_1406ebaa0(v70, v81, 1, 0, 136, 0, 255, 42, v80);
        v83 = *(ptr_u *)&g_14876a5f8;
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(uint32_u *)&local_198[8] = 0;
        *(ptr_u *)&g_14876a5f0 = v82;
        v84 = (struct s_1406eb740_2 *)sub_1406eb740(v82, local_198, v83);
        v85 = *(uint64_u *)&g_14876a590;
        *(ptr_u *)&g_14876a5f8 = v84;
        v86 = (uint32_t)sub_144d9f3c0(57) >> 3;
        v87 = (struct s_1406eb740_0 *)sub_141d47da0(0x4a0046, v70, (uint16_t)v86, 57, 136, 255, v85);
        v88 = *(ptr_u *)&g_14876a598;
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(ptr_u *)&g_14876a590 = v87;
        *(uint32_u *)&local_198[8] = 0;
        *(uint64_u *)&g_14876a598 = sub_1406eb740(v87, local_198, v88);
    }
    v89 = *(uint64_u *)&local_118[112];
    *(uint32_u *)&local_118[88] = *(int32_u *)&local_118[88] >> 1;
    *(uint32_u *)&local_118[84] = *(int32_u *)&local_118[84] >> 1;
    *(uint32_u *)&local_118[44] = v56 >> 1;
    *(uint64_u *)&local_118[112] = (uint32_t)(v89 >> 1);
    v90 = *(uint64_u *)&local_134[4];
    v91 = ((uint32_t)(v90 + 255) >> 5) & 0xfffffff8;
    *(uint32_u *)&local_198[40] = v91;
    v92 = (v90 & 0xffffffffffffff00) | 1;
    v93 = v91;
    v94 = 0;
    do {
        *(uint32_u *)&local_118[72] = v92;
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(&local_168, 42, 2048, v93, 4, 0, 255, 1, 1);
        v95 = v94 << 3;
        v96 = v95 + (uint64_t)g_14876a3b0;
        v97 = *(ptr_u *)v96;
        local_150 = 0;
        v98 = (struct s_141ee7bc0_39 *)sub_141647940(0, &local_150, v97, &local_168, local_118, 0, 136, local_134);
        if (v98 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v99 = v95 + (uint64_t)g_14876a3e0;
            v100 = *(ptr_u *)v99;
            v101 = v98->f0x13_8;
            if ((v101 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v101 & 0x3f)) & 1) || v101 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)v99 = sub_141647200(v98, local_198, v100);
        }
        *(ptr_u *)v96 = v98;
        v102 = v95 + (uint64_t)g_14876a3d0;
        v103 = *(ptr_u *)v102;
        *(uint64_u *)local_118 = 2;
        *(uint32_u *)&local_118[16] = 4095;
        *(uint64_u *)&local_118[20] = 0x100000000000000;
        *(uint64_u *)&local_118[8] = 1;
        *(uint64_u *)v102 = sub_141ce8b90(v98, local_118, v103);
        v104 = *(ptr_u *)v96;
        *(uint32_u *)&local_118[8] = 4;
        v105 = v95 + (uint64_t)g_14876a3c0;
        *(uint64_u *)v105 = sub_141ce8b90(v104, local_118, *(uint64_u *)v105);
        v106 = *(ptr_u *)v96;
        *(uint64_u *)local_198 = 2;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        *(uint64_u *)&local_198[8] = 1;
        v107 = v94 << 5;
        v108 = v107 + (uint64_t)g_14876a3f0;
        *(uint64_u *)v108 = sub_141647200(v106, local_198, *(uint64_u *)v108);
        v109 = *(ptr_u *)v96;
        v110 = v107 + (uint64_t)g_14876a3f8;
        v111 = *(ptr_u *)v110;
        *(uint64_u *)local_198 = 0x100000002;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        *(uint64_u *)&local_198[8] = 1;
        *(uint64_u *)v110 = sub_141647200(v109, local_198, v111);
        v112 = *(ptr_u *)v96;
        v113 = v107 + (uint64_t)g_14876a400;
        v114 = *(ptr_u *)v113;
        *(uint64_u *)local_198 = 0x200000002;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        *(uint64_u *)&local_198[8] = 1;
        *(uint64_u *)v113 = sub_141647200(v112, local_198, v114);
        v115 = *(ptr_u *)v96;
        v116 = v107 + (uint64_t)g_14876a408;
        v117 = *(ptr_u *)v116;
        *(uint64_u *)local_198 = 0x300000002;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        *(uint64_u *)&local_198[8] = 1;
        v118 = sub_141647200(v115, local_198, v117);
        v119 = *(uint32_u *)&local_198[40];
        *(uint64_u *)v116 = v118;
        local_168 = 0;
        sub_14501f4a0(&local_150, 54, 2048, v119, 1, 0, 255, 1, 1);
        local_140 = 0;
        v120 = v95 + (uint64_t)g_14876a450;
        v121 = (struct s_141ee7bc0_40 *)sub_141647940(0, &local_140, *(uint64_u *)v120, &local_150, &local_168, 0, 136, 0);
        if (v121 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v122 = v95 + (uint64_t)g_14876a460;
            v123 = *(ptr_u *)v122;
            v124 = v121->f0x13_8;
            if ((v124 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v124 & 0x3f)) & 1) || v124 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)v122 = sub_141647200(v121, local_198, v123);
        }
        *(ptr_u *)v120 = v121;
        v125 = *(uint64_u *)&local_134[4];
        v126 = v95 + (uint64_t)g_14876a470;
        v127 = (struct s_1406eb740_0 *)sub_1406ebaa0(v125, 56, 1, 0, 136, 0, 45, 0, *(uint64_u *)v126);
        *(ptr_u *)v126 = v127;
        v128 = v95 + (uint64_t)g_14876a480;
        v129 = *(ptr_u *)v128;
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(uint32_u *)&local_198[8] = 0;
        *(uint64_u *)v128 = sub_1406eb740(v127, local_198, v129);
        v130 = v95 + (uint64_t)g_14876a490;
        v131 = (struct s_1406eb740_0 *)sub_1406ebaa0(v125, 12, 1, 0, 136, 0, 45, 0, *(uint64_u *)v130);
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(ptr_u *)v130 = v131;
        *(uint32_u *)&local_198[8] = 0;
        v132 = v95 + (uint64_t)g_14876a4a0;
        *(uint64_u *)v132 = sub_1406eb740(v131, local_198, *(uint64_u *)v132);
        v133 = v95 + (uint64_t)g_14876a540;
        v134 = *(uint64_u *)v133;
        v135 = (uint32_t)sub_144d9f3c0(62) >> 3;
        v136 = (struct s_1406eb740_0 *)sub_141d47da0(0, *(uint64_u *)&local_118[96], (uint16_t)v135, 62, 136, 255, v134);
        *(ptr_u *)v133 = v136;
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(uint32_u *)&local_198[8] = 0;
        v137 = v95 + (uint64_t)g_14876a550;
        *(uint64_u *)v137 = sub_1406eb740(v136, local_198, *(uint64_u *)v137);
        v138 = *(uint64_u *)&local_134[12];
        v139 = *(uint64_u *)&local_134[20];
        local_168 = 0;
        sub_14501f4a0(&local_150, 42, v138, v139, 1, 0, 255, 1, 1);
        local_140 = 0;
        v140 = v95 + (uint64_t)g_14876a1f0;
        v141 = (struct s_141ee7bc0_41 *)sub_141647940(0, &local_140, *(uint64_u *)v140, &local_150, &local_168, 0, 136, local_134);
        if (v141 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v142 = v95 + (uint64_t)g_14876a200;
            v143 = *(ptr_u *)v142;
            v144 = v141->f0x13_8;
            if ((v144 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v144 & 0x3f)) & 1) || v144 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)v142 = sub_141647200(v141, local_198, v143);
        }
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint32_u *)&local_198[23] = 0;
        *(uint32_u *)&local_198[20] = 0;
        *(ptr_u *)v140 = v141;
        *(uint8_t *)&local_198[27] = 1;
        v145 = v95 + (uint64_t)g_14876a210;
        v146 = sub_140f7d260(v141->f0x8_64, local_198, *(uint64_u *)v145);
        v147 = *(uint64_u *)&local_134[12];
        v148 = *(uint64_u *)&local_134[20];
        *(uint64_u *)v145 = v146;
        local_168 = 0;
        sub_14501f4a0(&local_150, 42, v147, v148, 1, 0, 255, 1, 1);
        local_140 = 0;
        v149 = v95 + (uint64_t)g_14876a240;
        v150 = (struct s_141ee7bc0_42 *)sub_141647940(0, &local_140, *(uint64_u *)v149, &local_150, &local_168, 0, 136, local_134);
        if (v150 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v151 = v95 + (uint64_t)g_14876a250;
            v152 = *(ptr_u *)v151;
            v153 = v150->f0x13_8;
            if ((v153 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v153 & 0x3f)) & 1) || v153 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)v151 = sub_141647200(v150, local_198, v152);
        }
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint32_u *)&local_198[23] = 0;
        *(uint32_u *)&local_198[20] = 0;
        *(ptr_u *)v149 = v150;
        *(uint8_t *)&local_198[27] = 1;
        v154 = v95 + (uint64_t)g_14876a260;
        *(uint64_u *)v154 = sub_140f7d260(v150->f0x8_64, local_198, *(uint64_u *)v154);
        v155 = *(uint64_u *)&local_134[12];
        v156 = *(uint64_u *)&local_134[20];
        local_168 = 0;
        sub_14501f4a0(&local_150, 54, v155, v156, 1, 0, 255, 1, 1);
        local_140 = 0;
        v157 = v95 + (uint64_t)g_14876a270;
        v158 = (struct s_141ee7bc0_43 *)sub_141647940(0, &local_140, *(uint64_u *)v157, &local_150, &local_168, 0, 136, 0);
        if (v158 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v159 = v95 + (uint64_t)g_14876a280;
            v160 = *(ptr_u *)v159;
            v161 = v158->f0x13_8;
            if ((v161 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v161 & 0x3f)) & 1) || v161 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)v159 = sub_141647200(v158, local_198, v160);
        }
        v162 = *(uint8_t *)&local_198[47];
        *(ptr_u *)v157 = v158;
        if (v162 != 0) {
            v163 = *(uint64_u *)&local_134[12];
            v164 = *(uint64_u *)&local_134[20];
            local_168 = 0;
            sub_14501f4a0(&local_150, 49, v163, v164, 1, 0, 255, 1, 1);
            v165 = *(uint64_u *)&local_118[64];
            local_140 = 0;
            v166 = v95 + (uint64_t)g_14876a290;
            v167 = *(ptr_u *)v166;
            *(uint64_u *)&local_118[64] = v165 & 0xffffffff00000000;
            v168 = (struct s_141ee7bc0_44 *)sub_141647940(0, &local_140, v167, &local_150, &local_168, 0, 136, 0);
            if (v168 != NULL) {
                *(uint64_u *)local_198 = 2;
                *(uint64_u *)&local_198[8] = 15;
                *(uint32_u *)&local_198[16] = 4095;
                *(uint64_u *)&local_198[20] = 0;
                v169 = v95 + (uint64_t)g_14876a2a0;
                v170 = *(ptr_u *)v169;
                v171 = v168->f0x13_8;
                if ((v171 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v171 & 0x3f)) & 1) || v171 == 118) {
                    *(uint8_t *)&local_198[24] = 1;
                }
                *(uint64_u *)v169 = sub_141647200(v168, local_198, v170);
            }
            *(ptr_u *)v166 = v168;
        }
        v172 = *(uint64_u *)&local_134[12];
        v173 = *(uint64_u *)&local_134[20];
        local_168 = 0;
        sub_14501f4a0(&local_150, 62, v172, v173, 1, 0, 255, 1, 1);
        local_140 = 0;
        v174 = v95 + (uint64_t)g_14876a2b0;
        v175 = (struct s_141ee7bc0_45 *)sub_141647940(0, &local_140, *(uint64_u *)v174, &local_150, &local_168, 0, 136, 0);
        if (v175 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v176 = v95 + (uint64_t)g_14876a2c0;
            v177 = *(ptr_u *)v176;
            v178 = v175->f0x13_8;
            if ((v178 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v178 & 0x3f)) & 1) || v178 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)v176 = sub_141647200(v175, local_198, v177);
        }
        *(ptr_u *)v174 = v175;
        v179 = v95 + (uint64_t)g_14876a520;
        v180 = *(uint64_u *)v179;
        v181 = sub_144d9f3c0(50);
        v182 = *(uint64_u *)&local_134[4];
        v183 = (struct s_1406eb740_0 *)sub_1406ebaa0(v182, (uint16_t)((uint32_t)v181 >> 3), 1, 0, 136, 0, 255, 50, v180);
        *(ptr_u *)v179 = v183;
        v184 = v95 + (uint64_t)g_14876a530;
        v185 = *(ptr_u *)v184;
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(uint32_u *)&local_198[8] = 0;
        *(uint64_u *)v184 = sub_1406eb740(v183, local_198, v185);
        v186 = v95 + (uint64_t)g_14876a5c0;
        v187 = (struct s_1406eb740_0 *)sub_1406ebaa0(v182, (uint16_t)*(uint32_u *)&local_118[32], 1, 0, 136, 0, 255, 42, *(uint64_u *)v186);
        *(uint64_u *)local_198 = 0xffffffff00000000;
        *(ptr_u *)v186 = v187;
        *(uint32_u *)&local_198[8] = 0;
        v188 = v95 + (uint64_t)g_14876a5d0;
        v189 = (struct s_1406eb740_2 *)sub_1406eb740(v187, local_198, *(uint64_u *)v188);
        v190 = *(ptr_u *)&local_118[48];
        *(ptr_u *)v188 = v189;
        if (v190->f0x11_8 != 1) {
            v93 = *(uint32_u *)&local_198[40];
        } else {
            v191 = *(ptr_u *)&local_118[136];
            local_168 = 0;
            v192 = sub_1407b4d80(v191);
            v193 = (int32_t)(v192 + (((uint32_t)v192 + 1) >> 31) + 1) >> 1;
            v194 = sub_1407b4dc0(v191);
            sub_14501f4a0(&local_150, 57, (uint16_t)((int32_t)(v194 + (((uint32_t)v194 + 1) >> 31) + 1) >> 1), v193, 1, 0, 255, 1, 1);
            v195 = *(uint64_u *)&local_118[168];
            local_140 = 0;
            v196 = v95 + (uint64_t)g_14876a310;
            v197 = *(ptr_u *)v196;
            *(uint64_u *)&local_118[168] = v195 & 0xffffffff00000000;
            v198 = (struct s_141ee7bc0_47 *)sub_141647940(0, &local_140, v197, &local_150, &local_168, 0, 136, 0);
            v93 = *(uint32_u *)&local_198[40];
            if (v198 != NULL) {
                *(uint64_u *)local_198 = 2;
                *(uint64_u *)&local_198[8] = 15;
                *(uint32_u *)&local_198[16] = 4095;
                *(uint64_u *)&local_198[20] = 0;
                v199 = v95 + (uint64_t)g_14876a320;
                v200 = *(ptr_u *)v199;
                v201 = v198->f0x13_8;
                if ((v201 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v201 & 0x3f)) & 1) || v201 == 118) {
                    *(uint8_t *)&local_198[24] = 1;
                }
                *(uint64_u *)v199 = sub_141647200(v198, local_198, v200);
            }
            *(ptr_u *)v196 = v198;
        }
        v92 = 0;
        v94 = 1;
    } while ((*(uint8_t *)&local_118[72] & 1) != 0);
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 42, 2048, v93, 1, 0, 255, 1, 1);
    v202 = *(ptr_u *)&g_14876a430;
    local_150 = 0;
    v203 = (struct s_141ee7bc0_48 *)sub_141647940(0x4a0049, &local_150, v202, &local_168, local_118, 0, 136, local_134);
    v204 = *(uint64_u *)&local_118[104];
    if (v203 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v205 = *(ptr_u *)&g_14876a440;
        v206 = v203->f0x13_8;
        if ((v206 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v206 & 0x3f)) & 1) || v206 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a440 = sub_141647200(v203, local_198, v205);
    }
    *(ptr_u *)&g_14876a430 = v203;
    v207 = *(ptr_u *)&g_14876a438;
    *(uint64_u *)local_198 = 2;
    *(uint64_u *)&local_198[8] = 15;
    *(uint64_u *)&local_198[16] = 4095;
    *(uint32_u *)&local_198[23] = 0;
    *(uint8_t *)&local_198[27] = 1;
    v208 = sub_140f7d260(v203->f0x8_64, local_198, v207);
    v209 = *(uint64_u *)&g_14876a5e0;
    v210 = *(uint32_u *)&local_118[32];
    *(uint64_u *)&g_14876a438 = v208;
    v211 = (struct s_1406eb740_0 *)sub_1406ebaa0(*(uint64_u *)&local_134[4], v210, 1, 0, 136, 0, 255, 42, v209);
    v212 = *(ptr_u *)&g_14876a5e8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a5e0 = v211;
    *(uint32_u *)&local_198[8] = 0;
    v213 = (struct s_1406eb740_2 *)sub_1406eb740(v211, local_198, v212);
    v214 = *(uint64_u *)&local_118[56];
    *(ptr_u *)&g_14876a5e8 = v213;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 42, v204, v214, 1, 0, 255, 1, 1);
    v215 = *(ptr_u *)&g_14876a600;
    local_150 = 0;
    v216 = (struct s_141ee7bc0_49 *)sub_141647940(0, &local_150, v215, &local_168, local_118, 0, 136, 0);
    if (v216 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v217 = *(ptr_u *)&g_14876a608;
        v218 = v216->f0x13_8;
        if ((v218 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v218 & 0x3f)) & 1) || v218 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a608 = sub_141647200(v216, local_198, v217);
    }
    *(ptr_u *)&g_14876a600 = v216;
    v219 = *(uint64_u *)&local_118[56];
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 41, v204, v219, 1, 0, 255, 1, 1);
    v220 = *(ptr_u *)&g_14876a610;
    local_150 = 0;
    v221 = (struct s_141ee7bc0_50 *)sub_141647940(0, &local_150, v220, &local_168, local_118, 0, 136, 0);
    if (v221 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v222 = *(ptr_u *)&g_14876a618;
        v223 = v221->f0x13_8;
        if ((v223 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v223 & 0x3f)) & 1) || v223 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a618 = sub_141647200(v221, local_198, v222);
    }
    *(ptr_u *)&g_14876a610 = v221;
    v224 = *(uint64_u *)&local_118[56];
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 41, v204, v224, 1, 0, 255, 1, 1);
    v225 = *(ptr_u *)&g_14876a620;
    local_150 = 0;
    v226 = (struct s_141ee7bc0_51 *)sub_141647940(0, &local_150, v225, &local_168, local_118, 0, 136, 0);
    if (v226 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v227 = *(ptr_u *)&g_14876a628;
        v228 = v226->f0x13_8;
        if ((v228 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v228 & 0x3f)) & 1) || v228 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a628 = sub_141647200(v226, local_198, v227);
    }
    *(ptr_u *)&g_14876a620 = v226;
    v229 = *(uint64_u *)&local_134[4];
    v230 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v229, (uint16_t)*(uint32_u *)&local_118[32], 42, 136, 255, *(uint64_u *)&g_14876a570);
    v231 = *(ptr_u *)&g_14876a578;
    *(ptr_u *)&g_14876a570 = v230;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    v232 = (struct s_1406eb740_2 *)sub_1406eb740(v230, local_198, v231);
    v233 = *(uint64_u *)&g_14876a580;
    *(ptr_u *)&g_14876a578 = v232;
    v234 = (uint32_t)sub_144d9f3c0(57) >> 3;
    *(uint32_u *)&local_134[4] = v234;
    v235 = (struct s_1406eb740_0 *)sub_141d47da0(0x4a0049, v229, (uint16_t)v234, 57, 136, 255, v233);
    v236 = *(ptr_u *)&g_14876a588;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a580 = v235;
    *(uint32_u *)&local_198[8] = 0;
    v237 = (struct s_1406eb740_2 *)sub_1406eb740(v235, local_198, v236);
    v238 = *(ptr_u *)&local_118[48];
    *(ptr_u *)&g_14876a588 = v237;
    if (v238->f0x11_8 == 1) {
        v239 = *(uint32_u *)&local_118[84];
        v240 = *(uint32_u *)&local_118[88];
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(&local_168, 57, v239, v240, 1, 0, 255, 1, 1);
        v241 = *(ptr_u *)&g_14876a300;
        local_150 = 0;
        v242 = (struct s_141ee7bc0_53 *)sub_141647940(0x4a004a, &local_150, v241, &local_168, local_118, 0, 136, 0);
        if (v242 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v243 = *(ptr_u *)&g_14876a308;
            v244 = v242->f0x13_8;
            if ((v244 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v244 & 0x3f)) & 1) || v244 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)&g_14876a308 = sub_141647200(v242, local_198, v243);
        }
        *(ptr_u *)&g_14876a300 = v242;
    }
    v245 = *(uint64_u *)&local_118[128];
    v246 = *(uint32_u *)&local_118[32];
    v247 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v245, v246, 42, 136, 255, *(uint64_u *)&g_14876a5a0);
    v248 = *(ptr_u *)&g_14876a5a8;
    *(ptr_u *)&g_14876a5a0 = v247;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    v249 = (struct s_1406eb740_2 *)sub_1406eb740(v247, local_198, v248);
    v250 = *(uint64_u *)&g_14876a5b0;
    *(ptr_u *)&g_14876a5a8 = v249;
    v251 = (uint32_t)sub_144d9f3c0(54) >> 3;
    v252 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v245, (uint16_t)v251, 54, 136, 255, v250);
    v253 = *(ptr_u *)&g_14876a5b8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a5b0 = v252;
    v254 = (struct s_1406eb740_2 *)sub_1406eb740(v252, local_198, v253);
    v255 = *(uint64_u *)&g_14876a4e8;
    *(ptr_u *)&g_14876a5b8 = v254;
    v256 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v245, v246, 42, 136, 255, v255);
    v257 = *(ptr_u *)&g_14876a4f0;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a4e8 = v256;
    v258 = (struct s_1406eb740_2 *)sub_1406eb740(v256, local_198, v257);
    v259 = *(uint64_u *)&g_14876a508;
    v260 = *(uint32_u *)&local_134[4];
    v261 = *(uint64_u *)&local_118[96];
    *(ptr_u *)&g_14876a4f0 = v258;
    v262 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v261, v260, 57, 136, 255, v259);
    v263 = *(ptr_u *)&g_14876a510;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a508 = v262;
    v264 = (struct s_1406eb740_2 *)sub_1406eb740(v262, local_198, v263);
    v265 = *(uint64_u *)&g_14876a710;
    *(ptr_u *)&g_14876a510 = v264;
    v266 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 152, 0, 39, 0, v265);
    v267 = *(ptr_u *)&g_14876a718;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a710 = v266;
    v268 = (struct s_1406eb740_2 *)sub_1406eb740(v266, local_198, v267);
    v269 = *(uint64_u *)&local_134[12];
    v270 = *(uint64_u *)&local_134[20];
    *(ptr_u *)&g_14876a718 = v268;
    v271 = (struct s_1406eb740_0 *)sub_141d47da0(0x4a0046, ((uint32_t)(v270 + 15) >> 4) * (((uint32_t)(v269 + 15) >> 3) & 0xfffffffe), v246, 42, 136, 255, *(uint64_u *)&g_14876a720);
    v272 = *(ptr_u *)&g_14876a728;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a720 = v271;
    *(uint32_u *)&local_198[8] = 0;
    *(uint64_u *)&g_14876a728 = sub_1406eb740(v271, local_198, v272);
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 28, (uint16_t)v269, (uint16_t)v270, 1, 0, 255, 1, 1);
    v273 = *(ptr_u *)&g_14876a730;
    local_150 = 0;
    v274 = (struct s_141ee7bc0_54 *)sub_141647940(0x4a0046, &local_150, v273, &local_168, local_118, 0, 136, 0);
    v275 = *(uint64_u *)&local_118[104];
    if (v274 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v276 = *(ptr_u *)&g_14876a738;
        v277 = v274->f0x13_8;
        if ((v277 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v277 & 0x3f)) & 1) || v277 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a738 = sub_141647200(v274, local_198, v276);
    }
    v278 = *(uint64_u *)&g_14876a660;
    *(ptr_u *)&g_14876a730 = v274;
    v279 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, 0, 144, 0, 39, 0, v278);
    v280 = *(ptr_u *)&g_14876a668;
    *(ptr_u *)&g_14876a660 = v279;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(uint64_u *)&g_14876a668 = sub_1406eb740(v279, local_198, v280);
    v281 = *(uint64_u *)&local_118[56];
    v282 = *(uint32_u *)&local_118[92];
    v283 = *(uint32_u *)&local_118[32];
    v284 = *(uint64_u *)&g_14876a670;
    v285 = (uint32_t)(v275 + 15) >> 4;
    *(uint32_u *)&local_118[72] = v285;
    v286 = (v281 + 15) >> 4;
    *(uint32_u *)&local_118[64] = v286;
    v287 = v286 * v285;
    v288 = v287 << 3;
    v289 = (v282 * v285 * v286) << 15;
    *(uint32_u *)&local_198[40] = v288;
    v290 = (struct s_1406eb740_0 *)sub_1406ebaa0(v288, v283, 1, 0, 136, 0, 255, 42, v284);
    v291 = *(ptr_u *)&g_14876a678;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a670 = v290;
    v292 = (struct s_1406eb740_2 *)sub_1406eb740(v290, local_198, v291);
    v293 = *(uint64_u *)&g_14876a4f8;
    *(ptr_u *)&g_14876a678 = v292;
    v294 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v287, v283, 42, 136, 255, v293);
    v295 = *(ptr_u *)&g_14876a500;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a4f8 = v294;
    v296 = (struct s_1406eb740_2 *)sub_1406eb740(v294, local_198, v295);
    v297 = *(uint64_u *)&g_14876a680;
    *(ptr_u *)&g_14876a500 = v296;
    v298 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)((v289 >> 5) + ((uint64_t)v287 << 3)), v283, 1, 0, 136, 0, 255, 42, v297);
    v299 = *(ptr_u *)&g_14876a688;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a680 = v298;
    *(uint32_u *)&local_198[8] = 0;
    v300 = (struct s_1406eb740_2 *)sub_1406eb740(v298, local_198, v299);
    v301 = *(uint64_u *)&g_14876a690;
    *(ptr_u *)&g_14876a688 = v300;
    v302 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v289, v283, 42, 136, 255, v301);
    v303 = *(ptr_u *)&g_14876a698;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a690 = v302;
    *(uint32_u *)&local_198[8] = 0;
    v304 = (struct s_1406eb740_2 *)sub_1406eb740(v302, local_198, v303);
    v305 = *(uint64_u *)&g_14876a6a0;
    v306 = *(uint32_u *)&local_198[40];
    *(ptr_u *)&g_14876a698 = v304;
    v307 = (struct s_1406eb740_0 *)sub_1406ebaa0(v306, v283, 1, 0, 136, 0, 255, 42, v305);
    v308 = *(ptr_u *)&g_14876a6a8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a6a0 = v307;
    v309 = (struct s_1406eb740_2 *)sub_1406eb740(v307, local_198, v308);
    v310 = *(uint32_u *)&g_148420a54;
    v311 = *(uint64_u *)&g_14876a6d0;
    *(ptr_u *)&g_14876a6a8 = v309;
    v312 = v310 > 5 ? v310 : 5;
    v313 = v312 + 1;
    v314 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)(((uint64_t)v312 << 3) + 8), 4, 1, 0, 144, 0, 39, 0, v311);
    v315 = *(ptr_u *)&g_14876a6d8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a6d0 = v314;
    v316 = (struct s_1406eb740_2 *)sub_1406eb740(v314, local_198, v315);
    v317 = *(uint64_u *)&g_14876a6b0;
    *(ptr_u *)&g_14876a6d8 = v316;
    v318 = sub_14202e6a0();
    v319 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v318, v283, 1, 0, 136, 0, 255, 42, v317);
    v320 = *(ptr_u *)&g_14876a6b8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a6b0 = v319;
    v321 = (struct s_1406eb740_2 *)sub_1406eb740(v319, local_198, v320);
    v322 = *(uint64_u *)&g_14876a6c0;
    *(ptr_u *)&g_14876a6b8 = v321;
    v323 = sub_14202e6a0();
    v324 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v323, v283, 1, 0, 136, 0, 255, 42, v322);
    v325 = *(ptr_u *)&g_14876a6c8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a6c0 = v324;
    v326 = (struct s_1406eb740_2 *)sub_1406eb740(v324, local_198, v325);
    v327 = *(uint64_u *)&g_14876a6e0;
    *(ptr_u *)&g_14876a6c8 = v326;
    v328 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v283, 1, 0, 136, 0, 255, 42, v327);
    v329 = *(ptr_u *)&g_14876a6e8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(uint32_u *)&local_198[8] = 0;
    *(ptr_u *)&g_14876a6e0 = v328;
    v330 = (struct s_1406eb740_2 *)sub_1406eb740(v328, local_198, v329);
    v331 = *(uint64_u *)&g_14876a6f0;
    *(ptr_u *)&g_14876a6e8 = v330;
    v332 = sub_14202e6a0();
    v333 = *(uint32_u *)&local_134[4];
    v334 = (struct s_1406eb740_0 *)sub_141d47da0(0x490049, v313 * (uint32_t)v332, v333, 57, 136, 255, v331);
    v335 = *(ptr_u *)&g_14876a6f8;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a6f0 = v334;
    *(uint32_u *)&local_198[8] = 0;
    v336 = (struct s_1406eb740_2 *)sub_1406eb740(v334, local_198, v335);
    v337 = *(uint64_u *)&g_14876a700;
    v338 = *(uint64_u *)&local_118[128];
    *(ptr_u *)&g_14876a6f8 = v336;
    v339 = (struct s_1406eb740_0 *)sub_141d47da0(0x490046, v338, v333, 57, 136, 255, v337);
    v340 = *(ptr_u *)&g_14876a708;
    *(uint64_u *)local_198 = 0xffffffff00000000;
    *(ptr_u *)&g_14876a700 = v339;
    *(uint32_u *)&local_198[8] = 0;
    *(uint64_u *)&g_14876a708 = sub_1406eb740(v339, local_198, v340);
    v341 = *(uint64_u *)&local_134[12];
    v342 = *(uint64_u *)&local_134[20];
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 42, v341, v342, 1, 0, 255, 1, 1);
    v343 = *(ptr_u *)&g_14876a1c8;
    local_150 = 0;
    v344 = (struct s_141ee7bc0_55 *)sub_141647940(0x4a004a, &local_150, v343, &local_168, local_118, 0, 136, local_134);
    v345 = *(uint64_u *)&local_118[112];
    v346 = *(uint32_u *)&local_118[44];
    if (v344 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v347 = *(ptr_u *)&g_14876a1d0;
        v348 = v344->f0x13_8;
        if ((v348 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v348 & 0x3f)) & 1) || v348 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a1d0 = sub_141647200(v344, local_198, v347);
    }
    *(ptr_u *)&g_14876a1c8 = v344;
    v349 = *(ptr_u *)&g_14876a1d8;
    *(uint64_u *)local_198 = 2;
    *(uint64_u *)&local_198[8] = 15;
    *(uint64_u *)&local_198[16] = 4095;
    *(uint32_u *)&local_198[23] = 0;
    *(uint8_t *)&local_198[27] = 1;
    v350 = sub_140f7d260(v344->f0x8_64, local_198, v349);
    v351 = *(uint64_u *)&local_134[12];
    v352 = *(uint64_u *)&local_134[20];
    *(uint64_u *)&g_14876a1d8 = v350;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 26, v351, v352, 1, 0, 255, 1, 1);
    v353 = *(ptr_u *)&g_14876a230;
    local_150 = 0;
    v354 = (struct s_141ee7bc0_56 *)sub_141647940(0x4a004a, &local_150, v353, &local_168, local_118, 0, 136, 0);
    v355 = *(uint64_u *)&local_118[104];
    if (v354 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v356 = *(ptr_u *)&g_14876a238;
        v357 = v354->f0x13_8;
        if ((v357 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v357 & 0x3f)) & 1) || v357 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a238 = sub_141647200(v354, local_198, v356);
    }
    *(ptr_u *)&g_14876a230 = v354;
    v358 = *(uint64_u *)&local_134[12];
    v359 = *(uint64_u *)&local_134[20];
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 26, v358, v359, 1, 0, 255, 1, 1);
    v360 = *(ptr_u *)&g_14876a220;
    local_150 = 0;
    v361 = (struct s_141ee7bc0_57 *)sub_141647940(0x4a004a, &local_150, v360, &local_168, local_118, 0, 136, 0);
    if (v361 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v362 = *(ptr_u *)&g_14876a228;
        v363 = v361->f0x13_8;
        if ((v363 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v363 & 0x3f)) & 1) || v363 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a228 = sub_141647200(v361, local_198, v362);
    }
    *(ptr_u *)&g_14876a220 = v361;
    v364 = *(uint64_u *)&local_134[12];
    v365 = *(uint64_u *)&local_134[20];
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_168, 62, v364, v365, 1, 0, 255, 1, 1);
    v366 = *(ptr_u *)&g_14876a1e0;
    local_150 = 0;
    v367 = (struct s_141ee7bc0_58 *)sub_141647940(0x4a004a, &local_150, v366, &local_168, local_118, 0, 136, 0);
    if (v367 != NULL) {
        *(uint64_u *)local_198 = 2;
        *(uint64_u *)&local_198[8] = 15;
        *(uint32_u *)&local_198[16] = 4095;
        *(uint64_u *)&local_198[20] = 0;
        v368 = *(ptr_u *)&g_14876a1e8;
        v369 = v367->f0x13_8;
        if ((v369 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v369 & 0x3f)) & 1) || v369 == 118) {
            *(uint8_t *)&local_198[24] = 1;
        }
        *(uint64_u *)&g_14876a1e8 = sub_141647200(v367, local_198, v368);
    }
    v370 = *(ptr_u *)&local_118[48];
    *(ptr_u *)&g_14876a1e0 = v367;
    v371 = v370->f0x12_8;
    if (v371 != 0) {
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(&local_168, 54, (uint16_t)v346, (uint16_t)v345, 1, 0, 255, 1, 1);
        v372 = *(ptr_u *)&g_14876a630;
        local_150 = 0;
        v373 = (struct s_141ee7bc0_60 *)sub_141647940(0x4b0046, &local_150, v372, &local_168, local_118, 0, 136, 0);
        if (v373 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v374 = *(ptr_u *)&g_14876a638;
            v375 = v373->f0x13_8;
            if ((v375 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v375 & 0x3f)) & 1) || v375 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)&g_14876a638 = sub_141647200(v373, local_198, v374);
        }
        *(ptr_u *)&g_14876a630 = v373;
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(&local_168, 21, (uint16_t)v346, (uint16_t)v345, 1, 0, 255, 1, 1);
        v376 = *(ptr_u *)&g_14876a640;
        local_150 = 0;
        v377 = (struct s_141ee7bc0_61 *)sub_141647940(0x4b0046, &local_150, v376, &local_168, local_118, 0, 136, 0);
        if (v377 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v378 = *(ptr_u *)&g_14876a648;
            v379 = v377->f0x13_8;
            if ((v379 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v379 & 0x3f)) & 1) || v379 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)&g_14876a648 = sub_141647200(v377, local_198, v378);
        }
        *(ptr_u *)&g_14876a640 = v377;
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(&local_168, 26, (uint16_t)v346, (uint16_t)v345, 1, 0, 255, 1, 1);
        v380 = *(ptr_u *)&g_14876a650;
        local_150 = 0;
        v381 = (struct s_141ee7bc0_62 *)sub_141647940(0x4b0046, &local_150, v380, &local_168, local_118, 0, 136, 0);
        if (v381 != NULL) {
            *(uint64_u *)local_198 = 2;
            *(uint64_u *)&local_198[8] = 15;
            *(uint32_u *)&local_198[16] = 4095;
            *(uint64_u *)&local_198[20] = 0;
            v382 = *(ptr_u *)&g_14876a658;
            v383 = v381->f0x13_8;
            if ((v383 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v383 & 0x3f)) & 1) || v383 == 118) {
                *(uint8_t *)&local_198[24] = 1;
            }
            *(uint64_u *)&g_14876a658 = sub_141647200(v381, local_198, v382);
        }
        *(ptr_u *)&g_14876a650 = v381;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v384 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v384->f0x1440_8 = 1;
        v385 = sub_1400063f0();
        v384->f0x1438_64 = v385;
    } else {
        v385 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v385 != -1) {
        v386 = *(uint64_u *)&local_134[20];
        v387 = *(ptr_u *)&local_118[48];
        v388 = *(uint32_u *)&local_118[72];
        *(uint64_u *)&g_14876a160 = v346 | (v345 << 32);
        v389 = *(uint64_u *)&local_118[56];
        *(uint64_u *)&g_14876a168 = *(uint32_u *)&local_134[12] | (v386 << 32);
        v390 = *(uint64_u *)&local_118[144];
        *(uint64_u *)&g_14876a150 = v355 | (v389 << 32);
        v391 = *(uint32_u *)&local_118[92];
        *(uint64_u *)&g_14876a158 = *(uint32_u *)&local_118[124] | (v390 << 32);
        v392 = *(uint64_u *)&local_118[160];
        *(uint32_u *)&g_146b4dce0 = v391;
        v393 = *(uint32_u *)&local_118[64];
        *(uint32_u *)&g_146b4dcfc = v387->f0xc_32;
        v394 = v387->f0x8_32;
        *(uint32_u *)&g_146b4dc84 = v392;
        v395 = *(uint64_u *)&local_118[152];
        *(uint32_u *)&g_14876a170 = v388;
        *(uint8_t *)&g_14876a12c = 1;
        *(uint32_u *)&g_14876a174 = v393;
        *(uint8_t *)&g_14876a178 = v371;
        *(uint32_u *)&g_146b4dc88 = v395;
        *(uint32_u *)&g_146b4dce8 = v394;
    }
    return;
}
