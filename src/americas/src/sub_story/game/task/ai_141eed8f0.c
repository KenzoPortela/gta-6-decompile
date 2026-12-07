#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141eed8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406437b0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/camera/camera_14093da20.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfacb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beff70.h"

uint64_t sub_141eed8f0(struct s_141eed8f0_0 *a1)
{
    struct s_141eed8f0_33 *v1;
    uint64_t v2, v3, v4, v8, v55, v57, v72, v76, v77, v82, v85, v88, v89, v90, v91, v96, v99, v102, v103,
        v106, v108, v114, v142, v146, v150, v153, v157, v158, v161, v164, v165, v169, v171, v176, v178,
        v181, v182, v186, v188, v193, v195, v202, v230, v235, v256, v285, v288, v291, v330, v334, v348,
        v352, v356, v407, v419, v429, v431, v438, v444, v466, v472, v475, v478, v481, v484, v487, v490,
        v493, v496, v499, v500;
    uint128_t v5, v6, v7, v9, v11, v12, v13, v14, v231, v232;
    float v10;
    int32_t v15, v17, v79, v81, v93, v95, v279, v280, v298, v299;
    uint32_t v16, v18, v73, v112, v115, v123, v154, v236, v237, v338, v341, v342, v344, v363, v384, v408,
        v458;
    struct class_1461e0498 *v19;
    struct s_141eed8f0_34 *v20;
    struct s_141647630_2 *v21;
    uint8_t v22, v26, v30, v34, v38, v42, v46, v50, v54, v62, v66, v71, v87, v101, v113, v116, v121, v128,
        v132, v136, v140, v151, v163, v173, v180, v190, v197, v205, v211, v219, v225, v229, v245, v249,
        v253, v258, v262, v266, v268, v273, v277, v278, v297, v305, v309, v313, v317, v321, v325, v329,
        v340, v365, v369, v373, v377, v381, v388, v393, v397, v402, v406, v413, v418, v424, v428, v437,
        v443, v449, v456, v464, v469;
    struct class_1461e0498 *v23;
    struct s_141eed8f0_35 *v24;
    struct s_141647630_2 *v25;
    struct class_1461e0498 *v27;
    struct s_141eed8f0_36 *v28;
    struct s_141647630_2 *v29;
    struct class_1461e0498 *v31;
    struct s_141eed8f0_37 *v32;
    struct s_141647630_2 *v33;
    struct class_1461e0498 *v35;
    struct s_141eed8f0_38 *v36;
    struct s_141647630_2 *v37;
    struct class_1461e0498 *v39;
    struct s_141eed8f0_39 *v40;
    struct s_141647630_2 *v41;
    struct class_1461e0498 *v43;
    struct s_141eed8f0_40 *v44;
    struct s_141647630_2 *v45;
    struct class_1461e0498 *v47;
    struct s_141eed8f0_41 *v48;
    struct s_141647630_2 *v49;
    struct class_1461e0498 *v51;
    struct s_141eed8f0_42 *v52;
    struct s_141647630_2 *v53;
    uint16_t v56, v58, v80, v94, v107, v122, v124, v141, v155, v156, v167, v168, v174, v175, v184, v185,
        v191, v192, v198, v199, v203, v206, v207, v214, v215, v220, v221, v241, v281, v300, v301, v343,
        v383, v409, v414, v459;
    struct class_1461e0498 *v59;
    struct s_141eed8f0_43 *v60;
    struct s_141647630_2 *v61;
    struct class_1461e0498 *v63;
    struct s_141eed8f0_44 *v64;
    struct s_141647630_2 *v65;
    int64_t v67, v360;
    struct class_1461e0498 *v68;
    struct s_141eed8f0_45 *v69;
    struct s_141647630_2 *v70;
    struct s_1406eb740_0 *v74;
    struct s_1406eb740_2 *v75;
    struct s_1407b4e10_0 *v78;
    struct class_1461e0498 *v83;
    struct s_141eed8f0_46 *v84;
    struct s_141647630_2 *v86;
    struct s_1407b4e10_0 *v92;
    struct class_1461e0498 *v97;
    struct s_141eed8f0_47 *v98;
    struct s_141647630_2 *v100;
    struct s_140f7d260_2 *v104;
    struct s_1407b4e10_0 *v105;
    struct class_1461e0498 *v109;
    struct s_141eed8f0_48 *v110;
    struct s_141647630_2 *v111;
    bool v117, v152, v269;
    struct class_1461e0498 *v118;
    struct s_141eed8f0_50 *v119;
    struct s_141647630_2 *v120;
    struct class_1461e0498 *v125;
    struct s_141eed8f0_51 *v126;
    struct s_141647630_2 *v127;
    struct class_1461e0498 *v129;
    struct s_141eed8f0_52 *v130;
    struct s_141647630_2 *v131;
    struct class_1461e0498 *v133;
    struct s_141eed8f0_53 *v134;
    struct s_141647630_2 *v135;
    struct class_1461e0498 *v137;
    struct s_141eed8f0_54 *v138;
    struct s_141647630_2 *v139;
    struct s_1406eb740_0 *v143;
    struct s_1406eb740_2 *v144;
    struct s_1406eb740_2 *v145;
    struct s_1406eb740_0 *v147;
    struct s_1406eb740_2 *v148;
    struct s_1406eb740_2 *v149;
    struct class_1461e0498 *v159;
    struct s_141eed8f0_55 *v160;
    struct s_141647630_2 *v162;
    struct s_140f7d260_2 *v166;
    struct s_141eed8f0_56 *v170;
    struct s_141647630_2 *v172;
    struct s_141eed8f0_57 *v177;
    struct s_141647630_2 *v179;
    struct s_140f7d260_2 *v183;
    struct s_141eed8f0_58 *v187;
    struct s_141647630_2 *v189;
    struct s_141eed8f0_59 *v194;
    struct s_141647630_2 *v196;
    struct class_1461e0498 *v200;
    struct s_141eed8f0_60 *v201;
    struct s_141647630_2 *v204;
    struct class_1461e0498 *v208;
    struct s_141eed8f0_61 *v209;
    struct s_141647630_2 *v210;
    struct s_141eed8f0_62 *v212;
    struct s_140f7d260_2 *v213;
    struct class_1461e0498 *v216;
    struct s_141eed8f0_63 *v217;
    struct s_141647630_2 *v218;
    struct class_1461e0498 *v222;
    struct s_141eed8f0_64 *v223;
    struct s_141647630_2 *v224;
    struct class_1461e0498 *v226;
    struct s_141eed8f0_65 *v227;
    struct s_141647630_2 *v228;
    struct s_1406eb740_0 *v233;
    struct s_1406eb740_2 *v234;
    struct s_1406eb740_0 *v238;
    struct s_1406eb740_2 *v239;
    struct s_1406eb740_2 *v240;
    struct s_140cc26b0_3 *v242;
    struct s_141eed8f0_66 *v243;
    struct s_141647630_2 *v244;
    struct class_1461e0498 *v246;
    struct s_141eed8f0_67 *v247;
    struct s_141647630_2 *v248;
    struct s_140cc26b0_3 *v250;
    struct s_141eed8f0_68 *v251;
    struct s_141647630_2 *v252;
    struct class_1461e0498 *v254;
    struct s_141eed8f0_69 *v255;
    struct s_141647630_2 *v257;
    struct class_1461e0498 *v259;
    struct s_141eed8f0_70 *v260;
    struct s_141647630_2 *v261;
    struct class_1461e0498 *v263;
    struct s_141eed8f0_71 *v264;
    struct s_141647630_2 *v265;
    struct s_141eed8f0_72 *v267;
    struct s_140cc26b0_3 *v270;
    struct s_141eed8f0_73 *v271;
    struct s_141647630_2 *v272;
    struct class_1461e0498 *v274;
    struct s_141eed8f0_74 *v275;
    struct s_141647630_2 *v276;
    struct class_1461e0498 *v282;
    struct s_141647630_2 *v283;
    struct s_141647200_0 *v284;
    struct s_140f7d260_2 *v286;
    struct s_141ce8b90_0 *v287;
    struct s_141647630_2 *v289;
    struct s_141647200_0 *v290;
    struct s_140f7d260_2 *v292;
    struct s_141ce8b90_0 *v293;
    struct class_1461e0498 *v294;
    struct s_141eed8f0_75 *v295;
    struct s_141647630_2 *v296;
    struct class_1461e0498 *v302;
    struct s_141eed8f0_76 *v303;
    struct s_141647630_2 *v304;
    struct class_1461e0498 *v306;
    struct s_141eed8f0_77 *v307;
    struct s_141647630_2 *v308;
    struct class_1461e0498 *v310;
    struct s_141eed8f0_78 *v311;
    struct s_141647630_2 *v312;
    struct class_1461e0498 *v314;
    struct s_141eed8f0_79 *v315;
    struct s_141647630_2 *v316;
    struct class_1461e0498 *v318;
    struct s_141eed8f0_80 *v319;
    struct s_141647630_2 *v320;
    struct class_1461e0498 *v322;
    struct s_141eed8f0_81 *v323;
    struct s_141647630_2 *v324;
    struct class_1461e0498 *v326;
    struct s_141eed8f0_82 *v327;
    struct s_141647630_2 *v328;
    struct s_1406eb740_0 *v331;
    struct s_1406eb740_2 *v332;
    struct s_1406eb740_2 *v333;
    struct s_1406eb740_0 *v335;
    struct s_1406eb740_2 *v336;
    struct s_141eed8f0_83 *v337;
    struct s_141eed8f0_84 *v339;
    struct s_1406eb740_0 *v345;
    struct s_1406eb740_2 *v346;
    struct s_1406eb740_2 *v347;
    struct s_1406eb740_0 *v349;
    struct s_1406eb740_2 *v350;
    struct s_1406eb740_2 *v351;
    struct s_1406eb740_0 *v353;
    struct s_1406eb740_2 *v354;
    struct s_1406eb740_2 *v355;
    struct s_1406eb740_0 *v357;
    struct s_1406eb740_2 *v358;
    struct s_1406eb740_2 *v359;
    struct class_1461e0498 *v361;
    struct s_141eed8f0_85 *v362;
    struct s_141647630_2 *v364;
    struct class_1461e0498 *v366;
    struct s_141eed8f0_86 *v367;
    struct s_141647630_2 *v368;
    struct class_1461e0498 *v370;
    struct s_141eed8f0_87 *v371;
    struct s_141647630_2 *v372;
    struct class_1461e0498 *v374;
    struct s_141eed8f0_88 *v375;
    struct s_141647630_2 *v376;
    struct class_1461e0498 *v378;
    struct s_141eed8f0_89 *v379;
    struct s_141647630_2 *v380;
    struct s_141eed8f0_90 *v382;
    struct class_1461e0498 *v385;
    struct s_141eed8f0_91 *v386;
    struct s_141647630_2 *v387;
    struct s_140f7d260_2 *v389;
    struct class_1461e0498 *v390;
    struct s_141eed8f0_92 *v391;
    struct s_141647630_2 *v392;
    struct class_1461e0498 *v394;
    struct s_141eed8f0_93 *v395;
    struct s_141647630_2 *v396;
    struct s_140f7d260_2 *v398;
    struct class_1461e0498 *v399;
    struct s_141eed8f0_94 *v400;
    struct s_141647630_2 *v401;
    struct class_1461e0498 *v403;
    struct s_141eed8f0_95 *v404;
    struct s_141647630_2 *v405;
    struct class_1461e0498 *v410;
    struct s_141eed8f0_97 *v411;
    struct s_141647630_2 *v412;
    struct class_1461e0498 *v415;
    struct s_141eed8f0_98 *v416;
    struct s_141647630_2 *v417;
    struct s_140f7d260_2 *v420;
    struct class_1461e0498 *v421;
    struct s_141eed8f0_99 *v422;
    struct s_141647630_2 *v423;
    struct class_1461e0498 *v425;
    struct s_141eed8f0_100 *v426;
    struct s_141647630_2 *v427;
    struct s_140f7d260_2 *v430;
    struct s_140f7d260_2 *v432;
    struct s_141ce8b90_0 *v433;
    struct class_1461e0498 *v434;
    struct s_141eed8f0_101 *v435;
    struct s_141647630_2 *v436;
    struct s_140f7d260_2 *v439;
    struct class_1461e0498 *v440;
    struct s_141eed8f0_102 *v441;
    struct s_141647630_2 *v442;
    struct s_140f7d260_2 *v445;
    struct class_1461e0498 *v446;
    struct s_141eed8f0_103 *v447;
    struct s_141647630_2 *v448;
    struct class_1461e0498 *v450;
    struct s_141647200_0 *v451;
    struct s_141647630_2 *v452;
    struct class_1461e0498 *v453;
    struct s_141eed8f0_104 *v454;
    struct s_141647630_2 *v455;
    void *v457;
    struct class_1461e0498 *v460;
    struct class_1461e0498 *v461;
    struct s_141eed8f0_105 *v462;
    struct s_141647630_2 *v463;
    struct class_1461e0498 *v465;
    struct s_141eed8f0_106 *v467;
    struct s_141647630_2 *v468;
    struct s_141647630_2 *v470;
    struct s_141647200_0 *v471;
    struct s_140f7d260_2 *v473;
    struct s_141ce8b90_0 *v474;
    struct s_141647630_2 *v476;
    struct s_141647200_0 *v477;
    struct s_140f7d260_2 *v479;
    struct s_141ce8b90_0 *v480;
    struct s_141647630_2 *v482;
    struct s_141647200_0 *v483;
    struct s_140f7d260_2 *v485;
    struct s_141ce8b90_0 *v486;
    struct s_141647630_2 *v488;
    struct s_141647200_0 *v489;
    struct s_140f7d260_2 *v491;
    struct s_141ce8b90_0 *v492;
    struct s_141647630_2 *v494;
    struct s_141647200_0 *v495;
    struct s_140f7d260_2 *v497;
    struct s_141ce8b90_0 *v498;
    uint8_t local_138[28];
    uint8_t local_118[16];
    uint64_t local_100;
    uint8_t local_ee[14];
    uint8_t local_e0[80];
    uint64_t local_90;

    *(uint8_t *)&g_14849b484 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        *(uint64_u *)&local_e0[56] = v2;
        v1->f0x1438_64 = v2;
    } else {
        *(uint64_u *)&local_e0[56] = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    *(uint64_u *)&local_e0[40] = sub_1450cd6a0(a1->f0x190_32);
    v3 = sub_1407b4dc0(a1);
    v4 = sub_1407b4d80(a1);
    if (a1->f0x198_8 != 1) {
        v5 = insert128((uint128_t)(uint32_t)v4, (uint32_t)v3, 32, 32);
        v6 = v_add32x4(v5, v_add32x4(v5, v5));
        v7 = v_ashr32x4(v_add32x4(v6, v_lshr32x4(v_ashr32x4(v6, 31), 29)), 3);
    } else {
        v8 = sub_1407b4dc0(a1);
        v9 = insert128((uint128_t)(uint32_t)sub_1407b4d80(a1), (uint32_t)v8, 32, 32);
        v7 = v_ashr32x4(v_add32x4(v9, v_lshr32x4(v9, 31)), 1);
    }
    v10 = *(float_u *)&g_146add744;
    *(uint32_u *)local_e0 = 0x43000000;
    *(uint128_t *)local_118 = 0;
    v11 = v_add32x4(v7, u128(0x300000003, 0x300000003));
    v12 = v_add32x4(v11, v_lshr32x4(v_ashr32x4(v11, 31), 30));
    v13 = v12 & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
    v14 = v_ashr32x4(v_sub32x4(v13 | v_lshr32x4(v12, 31), u128(0xffffffffffffffff, 0xffffffffffffffff)), 1);
    v15 = (uint32_t)(v14 >> 32) + 2;
    v16 = mulhi_s32((uint32_t)v15, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v15 * 1431655766) >> 63);
    v17 = (uint32_t)v14 + 2;
    v18 = mulhi_s32((uint32_t)v17, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v17 * 1431655766) >> 63);
    sub_14501f4a0(local_ee, 26, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 68, 3);
    v19 = *(ptr_u *)&g_14849b4a0;
    local_100 = 0;
    v20 = (struct s_141eed8f0_34 *)sub_141647940(0, &local_100, v19, local_ee, local_118, 0, 136, 0);
    if (v20 != NULL) {
        v21 = *(ptr_u *)&g_14849b490;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v22 = v20->f0x13_8;
        if ((v22 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v22 & 0x3f)) & 1) || v22 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b490 = sub_141647200(v20, local_138, v21);
    }
    *(ptr_u *)&g_14849b4a0 = v20;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 68, 3);
    v23 = *(ptr_u *)&g_14849b4c0;
    local_100 = 0;
    v24 = (struct s_141eed8f0_35 *)sub_141647940(0, &local_100, v23, local_ee, local_118, 0, 136, 0);
    if (v24 != NULL) {
        v25 = *(ptr_u *)&g_14849b4b0;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v26 = v24->f0x13_8;
        if ((v26 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v26 & 0x3f)) & 1) || v26 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b4b0 = sub_141647200(v24, local_138, v25);
    }
    *(ptr_u *)&g_14849b4c0 = v24;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 26, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 68, 3);
    v27 = *(ptr_u *)&g_14849b4a8;
    local_100 = 0;
    v28 = (struct s_141eed8f0_36 *)sub_141647940(0, &local_100, v27, local_ee, local_118, 0, 136, 0);
    if (v28 != NULL) {
        v29 = *(ptr_u *)&g_14849b498;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v30 = v28->f0x13_8;
        if ((v30 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v30 & 0x3f)) & 1) || v30 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b498 = sub_141647200(v28, local_138, v29);
    }
    *(ptr_u *)&g_14849b4a8 = v28;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 68, 3);
    v31 = *(ptr_u *)&g_14849b4c8;
    local_100 = 0;
    v32 = (struct s_141eed8f0_37 *)sub_141647940(0, &local_100, v31, local_ee, local_118, 0, 136, 0);
    if (v32 != NULL) {
        v33 = *(ptr_u *)&g_14849b4b8;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v34 = v32->f0x13_8;
        if ((v34 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v34 & 0x3f)) & 1) || v34 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b4b8 = sub_141647200(v32, local_138, v33);
    }
    *(ptr_u *)&g_14849b4c8 = v32;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 26, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 68, 3);
    v35 = *(ptr_u *)&g_14849b4d8;
    local_100 = 0;
    v36 = (struct s_141eed8f0_38 *)sub_141647940(0x6d006c, &local_100, v35, local_ee, local_118, 0, 136, 0);
    if (v36 != NULL) {
        v37 = *(ptr_u *)&g_14849b4d0;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v38 = v36->f0x13_8;
        if ((v38 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v38 & 0x3f)) & 1) || v38 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b4d0 = sub_141647200(v36, local_138, v37);
    }
    *(ptr_u *)&g_14849b4d8 = v36;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 68, 3);
    v39 = *(ptr_u *)&g_14849b4e8;
    local_100 = 0;
    v40 = (struct s_141eed8f0_39 *)sub_141647940(0x6d006c, &local_100, v39, local_ee, local_118, 0, 136, 0);
    if (v40 != NULL) {
        v41 = *(ptr_u *)&g_14849b4e0;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v42 = v40->f0x13_8;
        if ((v42 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v42 & 0x3f)) & 1) || v42 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b4e0 = sub_141647200(v40, local_138, v41);
    }
    *(ptr_u *)&g_14849b4e8 = v40;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 26, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 68, 3);
    v43 = *(ptr_u *)&g_14849b4f8;
    local_100 = 0;
    v44 = (struct s_141eed8f0_40 *)sub_141647940(0x6d0047, &local_100, v43, local_ee, local_118, 0, 136, 0);
    if (v44 != NULL) {
        v45 = *(ptr_u *)&g_14849b4f0;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v46 = v44->f0x13_8;
        if ((v46 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v46 & 0x3f)) & 1) || v46 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b4f0 = sub_141647200(v44, local_138, v45);
    }
    *(ptr_u *)&g_14849b4f8 = v44;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 1, 1);
    v47 = *(ptr_u *)&g_14849b508;
    local_100 = 0;
    v48 = (struct s_141eed8f0_41 *)sub_141647940(0x6d0047, &local_100, v47, local_ee, local_118, 0, 136, 0);
    if (v48 != NULL) {
        v49 = *(ptr_u *)&g_14849b500;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v50 = v48->f0x13_8;
        if ((v50 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v50 & 0x3f)) & 1) || v50 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b500 = sub_141647200(v48, local_138, v49);
    }
    *(ptr_u *)&g_14849b508 = v48;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)v16, (uint16_t)v18, 1, 0, 255, 1, 1);
    v51 = *(ptr_u *)&g_14849b518;
    local_100 = 0;
    v52 = (struct s_141eed8f0_42 *)sub_141647940(0x6d0047, &local_100, v51, local_ee, local_118, 0, 136, 0);
    if (v52 != NULL) {
        v53 = *(ptr_u *)&g_14849b510;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v54 = v52->f0x13_8;
        if ((v54 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v54 & 0x3f)) & 1) || v54 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b510 = sub_141647200(v52, local_138, v53);
    }
    *(uint64_u *)&local_e0[24] = v16;
    *(ptr_u *)&g_14849b518 = v52;
    v55 = sub_1407b4dc0(a1);
    *(ptr_u *)&local_e0[8] = a1;
    v56 = (int32_t)((int32_t)v55 > -1 ? (uint32_t)v55 : (uint32_t)(v55 + 31)) >> 5;
    v57 = sub_1407b4d80(a1);
    *(uint128_t *)local_118 = 0;
    v58 = (int32_t)((int32_t)v57 > -1 ? (uint32_t)v57 : (uint32_t)(v57 + 31)) >> 5;
    sub_14501f4a0(local_ee, 61, v56, v58, 1, 0, 255, 64, 3);
    v59 = *(ptr_u *)&g_14849b528;
    local_100 = 0;
    v60 = (struct s_141eed8f0_43 *)sub_141647940(0x6d006c, &local_100, v59, local_ee, local_118, 0, 136, 0);
    if (v60 != NULL) {
        v61 = *(ptr_u *)&g_14849b520;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v62 = v60->f0x13_8;
        if ((v62 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v62 & 0x3f)) & 1) || v62 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b520 = sub_141647200(v60, local_138, v61);
    }
    *(ptr_u *)&g_14849b528 = v60;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 54, v56, v58, 1, 0, 255, 64, 3);
    v63 = *(ptr_u *)&g_14849b538;
    local_100 = 0;
    v64 = (struct s_141eed8f0_44 *)sub_141647940(0x6d006c, &local_100, v63, local_ee, local_118, 0, 136, 0);
    if (v64 != NULL) {
        v65 = *(ptr_u *)&g_14849b530;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v66 = v64->f0x13_8;
        if ((v66 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v66 & 0x3f)) & 1) || v66 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b530 = sub_141647200(v64, local_138, v65);
    }
    *(ptr_u *)&g_14849b538 = v64;
    *(uint64_u *)&local_e0[48] = (uint32_t)(v14 >> 32);
    v67 = f32_to_i64_trunc(v10);
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 54, v56, v58, 1, 0, 255, 1, 1);
    v68 = *(ptr_u *)&g_14849b548;
    local_100 = 0;
    v69 = (struct s_141eed8f0_45 *)sub_141647940(0x8b006c, &local_100, v68, local_ee, local_118, 0, 136, 0);
    if (v69 != NULL) {
        v70 = *(ptr_u *)&g_14849b540;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v71 = v69->f0x13_8;
        if ((v71 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v71 & 0x3f)) & 1) || v71 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b540 = sub_141647200(v69, local_138, v70);
    }
    *(uint64_u *)&local_e0[72] = v67;
    v72 = *(uint64_u *)&g_14849b550;
    *(uint64_u *)&local_e0[32] = v18;
    *(uint64_u *)&local_e0[64] = (uint32_t)v14;
    *(ptr_u *)&g_14849b548 = v69;
    v73 = (uint32_t)sub_144d9f3c0(10) >> 3;
    *(uint32_u *)&local_e0[20] = v73;
    v74 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, (uint16_t)v73, 1, 0, 136, 0, 255, 10, v72);
    v75 = *(ptr_u *)&g_14849b558;
    *(ptr_u *)&g_14849b550 = v74;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    *(uint64_u *)&g_14849b558 = sub_1406eb740(v74, local_138, v75);
    v76 = 0;
    v77 = 0;
    do {
        v78 = *(ptr_u *)&local_e0[8];
        *(uint128_t *)local_118 = 0;
        v79 = (uint32_t)4 << ((uint8_t)v76 & 0x1f);
        v80 = (int32_t)((uint32_t)v79 + sub_1407b4d80(v78) - 1) / v79;
        v81 = (int32_t)((uint32_t)v79 + ((int32_t (*)(FD_ANYARGS))sub_1407b4dc0)(v78, __noarg)   - 1) / v79;
        sub_14501f4a0(local_ee, 42, (uint16_t)v81, v80, 1, 0, 255, 1, 1);
        v82 = v77 + (uint64_t)g_14849b590;
        v83 = *(ptr_u *)v82;
        local_100 = 0;
        v84 = (struct s_141eed8f0_46 *)sub_141647940(0x890089, &local_100, v83, local_ee, local_118, 0, 136, local_e0);
        if (v84 == NULL) {
            *(uint64_u *)v82 = 0;
        } else {
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)&local_138[20] = 0;
            v85 = v77 + (uint64_t)g_14849b560;
            v86 = *(ptr_u *)v85;
            v87 = v84->f0x13_8;
            if ((v87 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v87 & 0x3f)) & 1) || v87 == 118) {
                *(uint8_t *)&local_138[24] = 1;
            }
            v88 = sub_141647200(v84, local_138, v86);
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint32_u *)&local_138[23] = 0;
            *(uint32_u *)&local_138[20] = 0;
            *(ptr_u *)v82 = v84;
            *(uint8_t *)&local_138[27] = 1;
            *(uint64_u *)v85 = v88;
            v89 = v77 + (uint64_t)g_14849b5c0;
            *(uint64_u *)v89 = sub_140f7d260(v84->f0x8_64, local_138, *(uint64_u *)v89);
        }
        v76 = v76 + 1;
        v77 = v77 + 8;
    } while (v76 != 5);
    v90 = 0;
    v91 = 0;
    do {
        v92 = *(ptr_u *)&local_e0[8];
        *(uint128_t *)local_118 = 0;
        v93 = (uint32_t)4 << ((uint8_t)v90 & 0x1f);
        v94 = (int32_t)((uint32_t)v93 + sub_1407b4d80(v92) - 1) / v93;
        v95 = (int32_t)((uint32_t)v93 + ((int32_t (*)(FD_ANYARGS))sub_1407b4dc0)(v92, __noarg)   - 1) / v93;
        sub_14501f4a0(local_ee, 42, (uint16_t)v95, v94, 1, 0, 255, 1, 1);
        v96 = v91 + (uint64_t)g_14849b610;
        v97 = *(ptr_u *)v96;
        local_100 = 0;
        v98 = (struct s_141eed8f0_47 *)sub_141647940(0x890089, &local_100, v97, local_ee, local_118, 0, 136, local_e0);
        if (v98 == NULL) {
            *(uint64_u *)v96 = 0;
        } else {
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)&local_138[20] = 0;
            v99 = v91 + (uint64_t)g_14849b5f0;
            v100 = *(ptr_u *)v99;
            v101 = v98->f0x13_8;
            if ((v101 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v101 & 0x3f)) & 1) || v101 == 118) {
                *(uint8_t *)&local_138[24] = 1;
            }
            v102 = sub_141647200(v98, local_138, v100);
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(ptr_u *)v96 = v98;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)v99 = v102;
            v103 = v91 + (uint64_t)g_14849b630;
            v104 = *(ptr_u *)v103;
            *(uint32_u *)&local_138[23] = 0;
            *(uint32_u *)&local_138[20] = 0;
            *(uint8_t *)&local_138[27] = 1;
            *(uint64_u *)v103 = sub_140f7d260(v98->f0x8_64, local_138, v104);
        }
        v90 = v90 + 1;
        v91 = v91 + 8;
    } while (v90 != 4);
    v105 = *(ptr_u *)&local_e0[8];
    *(uint128_t *)local_118 = 0;
    v106 = sub_1407b4d80(v105);
    v107 = (int32_t)(v106 + (((uint32_t)v106 + 1) >> 31) + 1) >> 1;
    v108 = sub_1407b4dc0(v105);
    sub_14501f4a0(local_ee, 42, (uint16_t)((int32_t)(v108 + (((uint32_t)v108 + 1) >> 31) + 1) >> 1), v107, 1, 0, 255, 1, 1);
    v109 = *(ptr_u *)&g_14849b658;
    local_100 = 0;
    v110 = (struct s_141eed8f0_48 *)sub_141647940(0x890089, &local_100, v109, local_ee, local_118, 0, 136, local_e0);
    if (v110 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v111 = *(ptr_u *)&g_14849b650;
        v112 = *(uint64_u *)&local_e0[32];
        v113 = v110->f0x13_8;
        if ((v113 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v113 & 0x3f)) & 1) || v113 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        v114 = sub_141647200(v110, local_138, v111);
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint64_u *)&local_138[16] = 4095;
        *(uint32_u *)&local_138[23] = 0;
        *(uint64_u *)&g_14849b650 = v114;
        *(ptr_u *)&g_14849b658 = v110;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849b660 = sub_140f7d260(v110->f0x8_64, local_138, *(uint64_u *)&g_14849b660);
    } else {
        v112 = *(uint64_u *)&local_e0[32];
        *(uint64_u *)&g_14849b658 = 0;
    }
    v115 = *(uint64_u *)&local_e0[24];
    v116 = *(uint8_t *)(*(uint64_u *)&local_e0[40] + 36);
    *(uint128_t *)local_118 = 0;
    v117 = v116 == 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)(v117 ? 1 : v115), (uint16_t)(v117 ? 1 : v112), 1, 0, 255, 68, 3);
    v118 = *(ptr_u *)&g_14849b670;
    local_100 = 0;
    v119 = (struct s_141eed8f0_50 *)sub_141647940(0x6d0047, &local_100, v118, local_ee, local_118, 0, 136, 0);
    if (v119 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v120 = *(ptr_u *)&g_14849b668;
        v121 = v119->f0x13_8;
        if ((v121 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v121 & 0x3f)) & 1) || v121 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b668 = sub_141647200(v119, local_138, v120);
    }
    *(ptr_u *)&g_14849b670 = v119;
    v122 = ((uint32_t)sub_1407b4dc0(v105) + 31) >> 5;
    v123 = (uint32_t)sub_1407b4d80(v105);
    *(uint128_t *)local_118 = 0;
    v124 = (v123 + 31) >> 5;
    sub_14501f4a0(local_ee, 42, v122, v124, 1, 0, 255, 192, 3);
    v125 = *(ptr_u *)&g_14849ad00;
    local_100 = 0;
    v126 = (struct s_141eed8f0_51 *)sub_141647940(0x880047, &local_100, v125, local_ee, local_118, 0, 136, 0);
    if (v126 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v127 = *(ptr_u *)&g_14849ad08;
        v128 = v126->f0x13_8;
        if ((v128 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v128 & 0x3f)) & 1) || v128 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849ad08 = sub_141647200(v126, local_138, v127);
    }
    *(ptr_u *)&g_14849ad00 = v126;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, v122, v124, 1, 0, 255, 1, 1);
    v129 = *(ptr_u *)&g_14849b680;
    local_100 = 0;
    v130 = (struct s_141eed8f0_52 *)sub_141647940(0x6d0047, &local_100, v129, local_ee, local_118, 0, 136, 0);
    if (v130 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v131 = *(ptr_u *)&g_14849b678;
        v132 = v130->f0x13_8;
        if ((v132 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v132 & 0x3f)) & 1) || v132 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b678 = sub_141647200(v130, local_138, v131);
    }
    *(ptr_u *)&g_14849b680 = v130;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, v122, v124, 1, 0, 255, 1, 1);
    v133 = *(ptr_u *)&g_14849b690;
    local_100 = 0;
    v134 = (struct s_141eed8f0_53 *)sub_141647940(0x6d0047, &local_100, v133, local_ee, local_118, 0, 136, 0);
    if (v134 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v135 = *(ptr_u *)&g_14849b688;
        v136 = v134->f0x13_8;
        if ((v136 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v136 & 0x3f)) & 1) || v136 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b688 = sub_141647200(v134, local_138, v135);
    }
    *(ptr_u *)&g_14849b690 = v134;
    *(uint8_t *)&g_14849ad10 = 1;
    *(uint32_u *)&g_14849ad14 = 0x43800000;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, 32, 32, 1, 0, 255, 64, 3);
    v137 = *(ptr_u *)&g_14849ad18;
    local_100 = 0;
    v138 = (struct s_141eed8f0_54 *)sub_141647940(0, &local_100, v137, local_ee, local_118, 0, 136, 0);
    if (v138 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v139 = *(ptr_u *)&g_14849ad20;
        v140 = v138->f0x13_8;
        if ((v140 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v140 & 0x3f)) & 1) || v140 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849ad20 = sub_141647200(v138, local_138, v139);
    }
    v141 = *(uint32_u *)&local_e0[20];
    v142 = *(uint64_u *)&g_14849b698;
    *(ptr_u *)&g_14849ad18 = v138;
    v143 = (struct s_1406eb740_0 *)sub_1406ebaa0(320, v141, 1, 0, 136, 0, 255, 10, v142);
    v144 = *(ptr_u *)&g_14849b6a0;
    *(ptr_u *)&g_14849b698 = v143;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    v145 = (struct s_1406eb740_2 *)sub_1406eb740(v143, local_138, v144);
    v146 = *(uint64_u *)&g_14849b6a8;
    *(ptr_u *)&g_14849b6a0 = v145;
    v147 = (struct s_1406eb740_0 *)sub_1406ebaa0(320, v141, 1, 0, 136, 0, 255, 10, v146);
    v148 = *(ptr_u *)&g_14849b6b0;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(ptr_u *)&g_14849b6a8 = v147;
    *(uint32_u *)&local_138[8] = 0;
    v149 = (struct s_1406eb740_2 *)sub_1406eb740(v147, local_138, v148);
    v150 = *(uint64_u *)&g_14849b6b8;
    *(ptr_u *)&g_14849b6b0 = v149;
    *(uint64_u *)&g_14849b6b8 = sub_140ad0ad0(128, 32, 1, 0, 264, 0, 45, 0, v150);
    v151 = (uint8_t)sub_140205cc0();
    *(uint8_t *)&local_e0[7] = v151;
    v152 = v151 != 0;
    *(uint32_u *)&local_e0[8] = v13;
    *(uint32_u *)&local_e0[24] = (uint32_t)(v13 >> 32);
    *(uint32_u *)&local_e0[32] = v152 ? (uint32_t)v13 : 1;
    *(uint32_u *)&local_e0[20] = v152 ? (uint32_t)(v13 >> 32) : 1;
    v153 = 0;
    v154 = 0x4849b601;
    for (;;) {
        v155 = *(uint32_u *)&local_e0[24];
        v156 = *(uint32_u *)&local_e0[8];
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(local_ee, 42, v155, v156, 1, 0, 255, 1, 1);
        v157 = v153 << 3;
        v158 = v157 + (uint64_t)g_14849b6d0;
        v159 = *(ptr_u *)v158;
        local_100 = 0;
        v160 = (struct s_141eed8f0_55 *)sub_141647940(0, &local_100, v159, local_ee, local_118, 0, 136, local_e0);
        if (v160 == NULL) {
            *(uint64_u *)v158 = 0;
        } else {
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)&local_138[20] = 0;
            v161 = v157 + (uint64_t)g_14849b6c0;
            v162 = *(ptr_u *)v161;
            v163 = v160->f0x13_8;
            if ((v163 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v163 & 0x3f)) & 1) || v163 == 118) {
                *(uint8_t *)&local_138[24] = 1;
            }
            v164 = sub_141647200(v160, local_138, v162);
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)v161 = v164;
            *(ptr_u *)v158 = v160;
            v165 = v157 + (uint64_t)g_14849b6e0;
            v166 = *(ptr_u *)v165;
            *(uint32_u *)&local_138[23] = 0;
            *(uint32_u *)&local_138[20] = 0;
            *(uint8_t *)&local_138[27] = 1;
            *(uint64_u *)v165 = sub_140f7d260(v160->f0x8_64, local_138, v166);
            v154 = v154;
        }
        v167 = *(uint32_u *)&local_e0[24];
        v168 = *(uint32_u *)&local_e0[8];
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(local_ee, 24, v167, v168, 1, 0, 255, 1, 1);
        local_100 = 0;
        v169 = v157 + (uint64_t)g_14849b700;
        v170 = (struct s_141eed8f0_56 *)sub_141647940(0, &local_100, *(uint64_u *)v169, local_ee, local_118, 0, 136, 0);
        if (v170 != NULL) {
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)&local_138[20] = 0;
            v171 = v157 + (uint64_t)g_14849b6f0;
            v172 = *(ptr_u *)v171;
            v173 = v170->f0x13_8;
            if ((v173 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v173 & 0x3f)) & 1) || v173 == 118) {
                *(uint8_t *)&local_138[24] = 1;
            }
            *(uint64_u *)v171 = sub_141647200(v170, local_138, v172);
        }
        v174 = *(uint32_u *)&local_e0[20];
        v175 = *(uint32_u *)&local_e0[32];
        *(uint128_t *)local_118 = 0;
        *(ptr_u *)v169 = v170;
        sub_14501f4a0(local_ee, 42, v174, v175, 1, 0, 255, 1, 1);
        local_100 = 0;
        v176 = v157 + (uint64_t)g_14849b720;
        v177 = (struct s_141eed8f0_57 *)sub_141647940(0, &local_100, *(uint64_u *)v176, local_ee, local_118, 0, 136, local_e0);
        if (v177 == NULL) {
            *(uint64_u *)v176 = 0;
        } else {
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)&local_138[20] = 0;
            v178 = v157 + (uint64_t)g_14849b710;
            v179 = *(ptr_u *)v178;
            v180 = v177->f0x13_8;
            if ((v180 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v180 & 0x3f)) & 1) || v180 == 118) {
                *(uint8_t *)&local_138[24] = 1;
            }
            v181 = sub_141647200(v177, local_138, v179);
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)v178 = v181;
            *(ptr_u *)v176 = v177;
            v182 = v157 + (uint64_t)g_14849b730;
            v183 = *(ptr_u *)v182;
            *(uint32_u *)&local_138[23] = 0;
            *(uint32_u *)&local_138[20] = 0;
            *(uint8_t *)&local_138[27] = 1;
            *(uint64_u *)v182 = sub_140f7d260(v177->f0x8_64, local_138, v183);
            v154 = v154;
        }
        v184 = *(uint32_u *)&local_e0[20];
        v185 = *(uint32_u *)&local_e0[32];
        *(uint128_t *)local_118 = 0;
        sub_14501f4a0(local_ee, 24, v184, v185, 1, 0, 255, 1, 1);
        local_100 = 0;
        v186 = v157 + (uint64_t)g_14849b750;
        v187 = (struct s_141eed8f0_58 *)sub_141647940(0, &local_100, *(uint64_u *)v186, local_ee, local_118, 0, 136, 0);
        if (v187 != NULL) {
            *(uint64_u *)local_138 = 2;
            *(uint64_u *)&local_138[8] = 15;
            *(uint32_u *)&local_138[16] = 4095;
            *(uint64_u *)&local_138[20] = 0;
            v188 = v157 + (uint64_t)g_14849b740;
            v189 = *(ptr_u *)v188;
            v190 = v187->f0x13_8;
            if ((v190 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v190 & 0x3f)) & 1) || v190 == 118) {
                *(uint8_t *)&local_138[24] = 1;
            }
            *(uint64_u *)v188 = sub_141647200(v187, local_138, v189);
        }
        v191 = *(uint32_u *)&local_e0[24];
        v192 = *(uint32_u *)&local_e0[8];
        *(uint128_t *)local_118 = 0;
        *(ptr_u *)v186 = v187;
        sub_14501f4a0(local_ee, 41, v191, v192, 1, 0, 255, 1, 1);
        local_100 = 0;
        v193 = v157 + (uint64_t)g_14849b770;
        v194 = (struct s_141eed8f0_59 *)sub_141647940(0, &local_100, *(uint64_u *)v193, local_ee, local_118, 0, 136, 0);
        if (v194 == NULL) goto continue_141eef67c;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v195 = v157 + (uint64_t)g_14849b760;
        v196 = *(ptr_u *)v195;
        v197 = v194->f0x13_8;
        if ((v197 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v197 & 0x3f)) & 1) || v197 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)v195 = sub_141647200(v194, local_138, v196);
    continue_141eef67c:
        *(ptr_u *)v193 = v194;
        if (((uint8_t)v154 & 1) != 0) {
            v153 = 1;
            v154 = 0;
        } else {
            break;
        }
    }
    if (*(uint8_t *)&local_e0[7] == 0) {
        v14 = u128(0x100000001, 0x100000001);
    }
    v198 = *(uint32_u *)&local_e0[24];
    v199 = *(uint32_u *)&local_e0[8];
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, v198, v199, 1, 0, 255, 1, 1);
    v200 = *(ptr_u *)&g_14849b788;
    local_100 = 0;
    v201 = (struct s_141eed8f0_60 *)sub_141647940(0, &local_100, v200, local_ee, local_118, 0, 136, local_e0);
    v202 = *(uint64_u *)&local_e0[64];
    v203 = *(uint64_u *)&local_e0[48];
    if (v201 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v204 = *(ptr_u *)&g_14849b780;
        v205 = v201->f0x13_8;
        if ((v205 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v205 & 0x3f)) & 1) || v205 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b780 = sub_141647200(v201, local_138, v204);
    }
    v206 = *(uint32_u *)&local_e0[24];
    v207 = *(uint32_u *)&local_e0[8];
    *(ptr_u *)&g_14849b788 = v201;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, v206, v207, 1, 0, 255, 1, 1);
    v208 = *(ptr_u *)&g_14849b798;
    local_100 = 0;
    v209 = (struct s_141eed8f0_61 *)sub_141647940(0, &local_100, v208, local_ee, local_118, 0, 136, 0);
    if (v209 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v210 = *(ptr_u *)&g_14849b790;
        v211 = v209->f0x13_8;
        if ((v211 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v211 & 0x3f)) & 1) || v211 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b790 = sub_141647200(v209, local_138, v210);
    }
    v212 = *(ptr_u *)&g_14849b788;
    *(ptr_u *)&g_14849b798 = v209;
    if (v212 != NULL) {
        v213 = *(ptr_u *)&g_14849b7a0;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint64_u *)&local_138[16] = 4095;
        *(uint32_u *)&local_138[23] = 0;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849b7a0 = sub_140f7d260(v212->f0x8_64, local_138, v213);
    }
    v214 = *(uint32_u *)&local_e0[20];
    v215 = *(uint32_u *)&local_e0[32];
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 41, v214, v215, 1, 0, 255, 1, 1);
    v216 = *(ptr_u *)&g_14849b7b0;
    local_100 = 0;
    v217 = (struct s_141eed8f0_63 *)sub_141647940(0x79006b, &local_100, v216, local_ee, local_118, 0, 136, 0);
    if (v217 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v218 = *(ptr_u *)&g_14849b7a8;
        v219 = v217->f0x13_8;
        if ((v219 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v219 & 0x3f)) & 1) || v219 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b7a8 = sub_141647200(v217, local_138, v218);
    }
    v220 = *(uint32_u *)&local_e0[24];
    v221 = *(uint32_u *)&local_e0[8];
    *(ptr_u *)&g_14849b7b0 = v217;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 54, v220, v221, 1, 0, 255, 1, 1);
    v222 = *(ptr_u *)&g_14849b7c0;
    local_100 = 0;
    v223 = (struct s_141eed8f0_64 *)sub_141647940(0x6d006c, &local_100, v222, local_ee, local_118, 0, 136, 0);
    if (v223 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v224 = *(ptr_u *)&g_14849b7b8;
        v225 = v223->f0x13_8;
        if ((v225 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v225 & 0x3f)) & 1) || v225 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b7b8 = sub_141647200(v223, local_138, v224);
    }
    *(ptr_u *)&g_14849b7c0 = v223;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 54, v203, (uint16_t)v202, 1, 0, 255, 1, 1);
    v226 = *(ptr_u *)&g_14849b7d0;
    local_100 = 0;
    v227 = (struct s_141eed8f0_65 *)sub_141647940(0x6d006c, &local_100, v226, local_ee, local_118, 0, 136, 0);
    if (v227 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v228 = *(ptr_u *)&g_14849b7c8;
        v229 = v227->f0x13_8;
        if ((v229 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v229 & 0x3f)) & 1) || v229 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b7c8 = sub_141647200(v227, local_138, v228);
    }
    v230 = *(uint64_u *)&g_14849b7d8;
    *(ptr_u *)&g_14849b7d0 = v227;
    v231 = v_add32x4(v13, u128(0x700000007, 0x700000007));
    v232 = v_ashr32x4(v_add32x4(v231, v_lshr32x4(v_ashr32x4(v231, 31), 29)), 3);
    v233 = (struct s_1406eb740_0 *)sub_1406ebaa0(16, 4, 1, 0, 144, 0, 39, 0, v230);
    v234 = *(ptr_u *)&g_14849b7e0;
    *(ptr_u *)&g_14849b7d8 = v233;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    *(uint64_u *)&g_14849b7e0 = sub_1406eb740(v233, local_138, v234);
    v235 = *(uint64_u *)&g_14849b7e8;
    v236 = ((uint32_t)(v232 >> 32) * (uint32_t)v232) << 1;
    v237 = (uint32_t)sub_144d9f3c0(42) >> 3;
    *(uint32_u *)&local_e0[8] = v237;
    v238 = (struct s_1406eb740_0 *)sub_1406ebaa0(v236, (uint16_t)v237, 1, 0, 136, 0, 255, 42, v235);
    v239 = *(ptr_u *)&g_14849b7f0;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    *(ptr_u *)&g_14849b7e8 = v238;
    v240 = (struct s_1406eb740_2 *)sub_1406eb740(v238, local_138, v239);
    v241 = *(uint64_u *)&local_e0[48];
    *(ptr_u *)&g_14849b7f0 = v240;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 10, v241, (uint16_t)v202, 1, 0, 255, 1, 1);
    v242 = *(ptr_u *)&g_14849b800;
    local_100 = 0;
    v243 = (struct s_141eed8f0_66 *)sub_140cc2520(0x6e006b, &local_100, v242, local_ee, local_118, 1, 0, 168, 0, 0);
    if (v243 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v244 = *(ptr_u *)&g_14849b7f8;
        v245 = v243->f0x13_8;
        if ((v245 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v245 & 0x3f)) & 1) || v245 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b7f8 = sub_141647200(v243, local_138, v244);
    }
    *(ptr_u *)&g_14849b800 = v243;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, v241, (uint16_t)v202, 1, 0, 255, 1, 1);
    v246 = *(ptr_u *)&g_14849b810;
    local_100 = 0;
    v247 = (struct s_141eed8f0_67 *)sub_141647940(0x6e006b, &local_100, v246, local_ee, local_118, 0, 136, 0);
    if (v247 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v248 = *(ptr_u *)&g_14849b808;
        v249 = v247->f0x13_8;
        if ((v249 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v249 & 0x3f)) & 1) || v249 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b808 = sub_141647200(v247, local_138, v248);
    }
    *(ptr_u *)&g_14849b810 = v247;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 10, (uint16_t)(uint32_t)(v14 >> 32), (uint16_t)(uint32_t)v14, 1, 0, 255, 1, 1);
    v250 = *(ptr_u *)&g_14849b820;
    local_100 = 0;
    v251 = (struct s_141eed8f0_68 *)sub_140cc2520(0x6d006b, &local_100, v250, local_ee, local_118, 1, 0, 168, 0, 0);
    if (v251 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v252 = *(ptr_u *)&g_14849b818;
        v253 = v251->f0x13_8;
        if ((v253 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v253 & 0x3f)) & 1) || v253 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b818 = sub_141647200(v251, local_138, v252);
    }
    *(ptr_u *)&g_14849b820 = v251;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, (uint16_t)(uint32_t)(v14 >> 32), (uint16_t)(uint32_t)v14, 1, 0, 255, 1, 1);
    v254 = *(ptr_u *)&g_14849b830;
    local_100 = 0;
    v255 = (struct s_141eed8f0_69 *)sub_141647940(0x6d006b, &local_100, v254, local_ee, local_118, 0, 136, 0);
    v256 = *(uint64_u *)&local_e0[48];
    if (v255 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v257 = *(ptr_u *)&g_14849b828;
        v258 = v255->f0x13_8;
        if ((v258 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v258 & 0x3f)) & 1) || v258 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b828 = sub_141647200(v255, local_138, v257);
    }
    *(ptr_u *)&g_14849b830 = v255;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 41, (uint16_t)(uint32_t)(v14 >> 32), (uint16_t)(uint32_t)v14, 1, 0, 255, 1, 1);
    v259 = *(ptr_u *)&g_14849b840;
    local_100 = 0;
    v260 = (struct s_141eed8f0_70 *)sub_141647940(0x6d006b, &local_100, v259, local_ee, local_118, 0, 136, 0);
    if (v260 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v261 = *(ptr_u *)&g_14849b838;
        v262 = v260->f0x13_8;
        if ((v262 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v262 & 0x3f)) & 1) || v262 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b838 = sub_141647200(v260, local_138, v261);
    }
    *(ptr_u *)&g_14849b840 = v260;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 10, (uint16_t)v256, (uint16_t)v202, 1, 0, 255, 1, 1);
    v263 = *(ptr_u *)&g_14849b850;
    local_100 = 0;
    v264 = (struct s_141eed8f0_71 *)sub_141647940(0x6d006b, &local_100, v263, local_ee, local_118, 0, 136, 0);
    if (v264 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v265 = *(ptr_u *)&g_14849b848;
        v266 = v264->f0x13_8;
        if ((v266 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v266 & 0x3f)) & 1) || v266 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b848 = sub_141647200(v264, local_138, v265);
    }
    v267 = *(ptr_u *)&local_e0[40];
    *(ptr_u *)&g_14849b850 = v264;
    v268 = v267->f0x24_8;
    *(uint128_t *)local_118 = 0;
    v269 = v268 != 0;
    sub_14501f4a0(local_ee, 10, (uint16_t)(v269 ? (uint32_t)v256 : 1), (uint16_t)(v269 ? (uint32_t)v202 : 1), 1, 0, 255, 1, 1);
    v270 = *(ptr_u *)&g_14849b860;
    local_100 = 0;
    v271 = (struct s_141eed8f0_73 *)sub_140cc2520(0x6d006b, &local_100, v270, local_ee, local_118, 1, 0, 168, 0, 0);
    if (v271 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v272 = *(ptr_u *)&g_14849b858;
        v273 = v271->f0x13_8;
        if ((v273 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v273 & 0x3f)) & 1) || v273 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b858 = sub_141647200(v271, local_138, v272);
    }
    *(ptr_u *)&g_14849b860 = v271;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 54, (uint16_t)v256, (uint16_t)v202, 1, 0, 255, 1, 1);
    v274 = *(ptr_u *)&g_14849b870;
    local_100 = 0;
    v275 = (struct s_141eed8f0_74 *)sub_141647940(0x6d006b, &local_100, v274, local_ee, local_118, 0, 136, 0);
    if (v275 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v276 = *(ptr_u *)&g_14849b868;
        v277 = v275->f0x13_8;
        if ((v277 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v277 & 0x3f)) & 1) || v277 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b868 = sub_141647200(v275, local_138, v276);
    }
    v278 = *(uint8_t *)&g_148554a74;
    *(ptr_u *)&g_14849b870 = v275;
    if (v278 == 0) {
        v279 = (uint32_t)32 << (*(uint8_t *)&g_148551640 & 0x1f);
        v280 = v279 < 64 ? v279 : 64;
        v281 = v280 < 33 ? 32 : v280;
        sub_14501f4a0(local_118, 17, v281, v281, 1, 0, 255, 6, 2);
        *(uint8_t *)&local_118[13] = *(uint8_t *)&local_118[13] | 0x10;
        v282 = *(ptr_u *)&g_14849b880;
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&g_14849b880 = sub_145beff70(0, 0xd84a1b48d350d976, v282, local_118, local_138, 0);
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&g_14849b888 = sub_145beff70(0, 0xb1676ca9c32f7de8, *(uint64_u *)&g_14849b888, local_118, local_138, 0);
        v283 = *(ptr_u *)&g_14849b890;
        *(uint64_u *)local_138 = 2;
        *(uint32_u *)&local_138[8] = 15;
        v284 = *(ptr_u *)&g_14849b880;
        *(uint64_u *)&local_138[20] = 0x60000000000;
        *(uint64_u *)&local_138[12] = 0x600000000;
        v285 = sub_141647200(v284, local_138, v283);
        v286 = *(ptr_u *)&g_14849b8a0;
        v287 = *(ptr_u *)&g_14849b880;
        *(uint64_u *)&g_14849b890 = v285;
        v288 = sub_141ce8b90(v287, local_138, v286);
        v289 = *(ptr_u *)&g_14849b898;
        v290 = *(ptr_u *)&g_14849b888;
        *(uint64_u *)&g_14849b8a0 = v288;
        v291 = sub_141647200(v290, local_138, v289);
        v292 = *(ptr_u *)&g_14849b8a8;
        v293 = *(ptr_u *)&g_14849b888;
        *(uint64_u *)&g_14849b898 = v291;
        *(uint64_u *)&g_14849b8a8 = sub_141ce8b90(v293, local_138, v292);
    }
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 16, (uint16_t)v256, (uint16_t)v202, 1, 0, 255, 1, 1);
    v294 = *(ptr_u *)&g_14849b8b8;
    local_100 = 0;
    v295 = (struct s_141eed8f0_75 *)sub_141647940(0x6d006b, &local_100, v294, local_ee, local_118, 0, 136, 0);
    if (v295 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v296 = *(ptr_u *)&g_14849b8b0;
        v297 = v295->f0x13_8;
        if ((v297 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v297 & 0x3f)) & 1) || v297 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b8b0 = sub_141647200(v295, local_138, v296);
    }
    v298 = v256 + 7;
    v299 = v202 + 7;
    *(ptr_u *)&g_14849b8b8 = v295;
    *(uint128_t *)local_118 = 0;
    v300 = (int32_t)(v298 > -1 ? (uint32_t)v298 : (uint32_t)v256 + 14) >> 3;
    v301 = (int32_t)(v299 > -1 ? (uint32_t)v299 : (uint32_t)v202 + 14) >> 3;
    sub_14501f4a0(local_ee, 41, v300, v301, 1, 0, 255, 1, 1);
    v302 = *(ptr_u *)&g_14849b8c8;
    local_100 = 0;
    v303 = (struct s_141eed8f0_76 *)sub_141647940(0x6d006b, &local_100, v302, local_ee, local_118, 0, 136, 0);
    if (v303 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v304 = *(ptr_u *)&g_14849b8c0;
        v305 = v303->f0x13_8;
        if ((v305 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v305 & 0x3f)) & 1) || v305 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b8c0 = sub_141647200(v303, local_138, v304);
    }
    *(ptr_u *)&g_14849b8c8 = v303;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 56, v300, v301, 1, 0, 255, 512, 3);
    v306 = *(ptr_u *)&g_14849b8d8;
    local_100 = 0;
    v307 = (struct s_141eed8f0_77 *)sub_141647940(0x6d006b, &local_100, v306, local_ee, local_118, 0, 136, 0);
    if (v307 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v308 = *(ptr_u *)&g_14849b8d0;
        v309 = v307->f0x13_8;
        if ((v309 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v309 & 0x3f)) & 1) || v309 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b8d0 = sub_141647200(v307, local_138, v308);
    }
    *(ptr_u *)&g_14849b8d8 = v307;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 54, v300, v301, 1, 0, 255, 512, 3);
    v310 = *(ptr_u *)&g_14849b8e8;
    local_100 = 0;
    v311 = (struct s_141eed8f0_78 *)sub_141647940(0x6d006b, &local_100, v310, local_ee, local_118, 0, 136, 0);
    if (v311 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v312 = *(ptr_u *)&g_14849b8e0;
        v313 = v311->f0x13_8;
        if ((v313 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v313 & 0x3f)) & 1) || v313 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b8e0 = sub_141647200(v311, local_138, v312);
    }
    *(ptr_u *)&g_14849b8e8 = v311;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, v300, v301, 1, 0, 255, 1, 1);
    v314 = *(ptr_u *)&g_14849b8f8;
    local_100 = 0;
    v315 = (struct s_141eed8f0_79 *)sub_141647940(0x6d006b, &local_100, v314, local_ee, local_118, 0, 136, 0);
    if (v315 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v316 = *(ptr_u *)&g_14849b8f0;
        v317 = v315->f0x13_8;
        if ((v317 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v317 & 0x3f)) & 1) || v317 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b8f0 = sub_141647200(v315, local_138, v316);
    }
    *(ptr_u *)&g_14849b8f8 = v315;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, v300, v301, 1, 0, 255, 1, 1);
    v318 = *(ptr_u *)&g_14849b908;
    local_100 = 0;
    v319 = (struct s_141eed8f0_80 *)sub_141647940(0x6d006b, &local_100, v318, local_ee, local_118, 0, 136, 0);
    if (v319 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v320 = *(ptr_u *)&g_14849b900;
        v321 = v319->f0x13_8;
        if ((v321 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v321 & 0x3f)) & 1) || v321 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b900 = sub_141647200(v319, local_138, v320);
    }
    *(ptr_u *)&g_14849b908 = v319;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, v300, v301, 1, 0, 255, 1, 1);
    v322 = *(ptr_u *)&g_14849b918;
    local_100 = 0;
    v323 = (struct s_141eed8f0_81 *)sub_141647940(0x6d006b, &local_100, v322, local_ee, local_118, 0, 136, 0);
    if (v323 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v324 = *(ptr_u *)&g_14849b910;
        v325 = v323->f0x13_8;
        if ((v325 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v325 & 0x3f)) & 1) || v325 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b910 = sub_141647200(v323, local_138, v324);
    }
    *(ptr_u *)&g_14849b918 = v323;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, v300, v301, 1, 0, 255, 1, 1);
    v326 = *(ptr_u *)&g_14849b928;
    local_100 = 0;
    v327 = (struct s_141eed8f0_82 *)sub_141647940(0x6d006b, &local_100, v326, local_ee, local_118, 0, 136, 0);
    if (v327 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v328 = *(ptr_u *)&g_14849b920;
        v329 = v327->f0x13_8;
        if ((v329 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v329 & 0x3f)) & 1) || v329 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b920 = sub_141647200(v327, local_138, v328);
    }
    v330 = *(uint64_u *)&g_14849b930;
    *(ptr_u *)&g_14849b928 = v327;
    v331 = (struct s_1406eb740_0 *)sub_1406ebaa0(256, 4, 1, 0, 144, 0, 39, 0, v330);
    v332 = *(ptr_u *)&g_14849b938;
    *(ptr_u *)&g_14849b930 = v331;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    v333 = (struct s_1406eb740_2 *)sub_1406eb740(v331, local_138, v332);
    v334 = *(uint64_u *)&g_14849b940;
    *(ptr_u *)&g_14849b938 = v333;
    v335 = (struct s_1406eb740_0 *)sub_1406ebaa0(256, 4, 1, 0, 144, 0, 39, 0, v334);
    v336 = *(ptr_u *)&g_14849b948;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(ptr_u *)&g_14849b940 = v335;
    *(uint32_u *)&local_138[8] = 0;
    *(uint64_u *)&g_14849b948 = sub_1406eb740(v335, local_138, v336);
    v337 = *(ptr_u *)&g_14849b8b8;
    if (v337 == NULL) {
        v338 = 1;
    } else {
        v339 = (struct s_141eed8f0_84 *)v337->f0x8_64;
        v340 = (v337->f0x12_8 >> 1) & 0xf;
        v341 = lshr32((uint32_t)v339->f0x38_16, v340);
        v342 = lshr32((uint32_t)v339->f0x3a_16, v340);
        v338 = ((v342 + 3 + (v342 == 0)) >> 2) * ((v341 + 7 + (v341 == 0)) >> 3);
    }
    v343 = *(uint32_u *)&local_e0[8];
    v344 = v338 << 5;
    v345 = (struct s_1406eb740_0 *)sub_1406ebaa0(v344, v343, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14849b950);
    v346 = *(ptr_u *)&g_14849b958;
    *(ptr_u *)&g_14849b950 = v345;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    v347 = (struct s_1406eb740_2 *)sub_1406eb740(v345, local_138, v346);
    v348 = *(uint64_u *)&g_14849b960;
    *(ptr_u *)&g_14849b958 = v347;
    v349 = (struct s_1406eb740_0 *)sub_1406ebaa0(v344, v343, 1, 0, 136, 0, 255, 42, v348);
    v350 = *(ptr_u *)&g_14849b968;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    *(ptr_u *)&g_14849b960 = v349;
    v351 = (struct s_1406eb740_2 *)sub_1406eb740(v349, local_138, v350);
    v352 = *(uint64_u *)&g_14849b970;
    *(ptr_u *)&g_14849b968 = v351;
    v353 = (struct s_1406eb740_0 *)sub_1406ebaa0(v344, v343, 1, 0, 136, 0, 255, 42, v352);
    v354 = *(ptr_u *)&g_14849b978;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(uint32_u *)&local_138[8] = 0;
    *(ptr_u *)&g_14849b970 = v353;
    v355 = (struct s_1406eb740_2 *)sub_1406eb740(v353, local_138, v354);
    v356 = *(uint64_u *)&g_14849b980;
    *(ptr_u *)&g_14849b978 = v355;
    v357 = (struct s_1406eb740_0 *)sub_1406ebaa0(v344, v343, 1, 0, 136, 0, 255, 42, v356);
    v358 = *(ptr_u *)&g_14849b988;
    *(uint64_u *)local_138 = 0xffffffff00000000;
    *(ptr_u *)&g_14849b980 = v357;
    *(uint32_u *)&local_138[8] = 0;
    v359 = (struct s_1406eb740_2 *)sub_1406eb740(v357, local_138, v358);
    v360 = f32_to_i64_trunc(*(float_u *)&g_146add748);
    *(ptr_u *)&g_14849b988 = v359;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 26, v360, (uint16_t)v360, 1, 0, 255, 1, 1);
    v361 = *(ptr_u *)&g_14849b998;
    local_100 = 0;
    v362 = (struct s_141eed8f0_85 *)sub_141647940(0x70001a, &local_100, v361, local_ee, local_118, 0, 136, 0);
    v363 = *(uint64_u *)&local_e0[72];
    if (v362 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v364 = *(ptr_u *)&g_14849b990;
        v365 = v362->f0x13_8;
        if ((v365 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v365 & 0x3f)) & 1) || v365 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b990 = sub_141647200(v362, local_138, v364);
    }
    *(ptr_u *)&g_14849b998 = v362;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 28, (uint16_t)v363, (uint16_t)v363, 1, 0, 255, 1, 1);
    v366 = *(ptr_u *)&g_14849ac80;
    local_100 = 0;
    v367 = (struct s_141eed8f0_86 *)sub_141647940(0x1b001a, &local_100, v366, local_ee, local_118, 0, 136, 0);
    if (v367 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v368 = *(ptr_u *)&g_14849aca0;
        v369 = v367->f0x13_8;
        if ((v369 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v369 & 0x3f)) & 1) || v369 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849aca0 = sub_141647200(v367, local_138, v368);
    }
    *(ptr_u *)&g_14849ac80 = v367;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 61, (uint16_t)v363, (uint16_t)v363, 1, 0, 255, 1, 1);
    v370 = *(ptr_u *)&g_14849ac90;
    local_100 = 0;
    v371 = (struct s_141eed8f0_87 *)sub_141647940(0x1b001a, &local_100, v370, local_ee, local_118, 0, 136, 0);
    if (v371 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v372 = *(ptr_u *)&g_14849acb0;
        v373 = v371->f0x13_8;
        if ((v373 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v373 & 0x3f)) & 1) || v373 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849acb0 = sub_141647200(v371, local_138, v372);
    }
    *(ptr_u *)&g_14849ac90 = v371;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 61, (uint16_t)v363, (uint16_t)v363, 1, 0, 255, 1, 1);
    v374 = *(ptr_u *)&g_14849acb8;
    local_100 = 0;
    v375 = (struct s_141eed8f0_88 *)sub_141647940(0x70001a, &local_100, v374, local_ee, local_118, 0, 136, 0);
    if (v375 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v376 = *(ptr_u *)&g_14849acc0;
        v377 = v375->f0x13_8;
        if ((v377 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v377 & 0x3f)) & 1) || v377 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849acc0 = sub_141647200(v375, local_138, v376);
    }
    *(ptr_u *)&g_14849acb8 = v375;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 28, 256, 256, 1, 0, 255, 16, 3);
    v378 = *(ptr_u *)&g_14849b9a8;
    local_100 = 0;
    v379 = (struct s_141eed8f0_89 *)sub_141647940(0x70001a, &local_100, v378, local_ee, local_118, 0, 136, 0);
    if (v379 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v380 = *(ptr_u *)&g_14849b9a0;
        v381 = v379->f0x13_8;
        if ((v381 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v381 & 0x3f)) & 1) || v381 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b9a0 = sub_141647200(v379, local_138, v380);
    }
    v382 = *(ptr_u *)&local_e0[40];
    *(ptr_u *)&g_14849b9a8 = v379;
    v383 = v363 >> 1;
    v384 = v382->f0x4_32;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 8, 3);
    v385 = *(ptr_u *)&g_14849b9c0;
    local_100 = 0;
    v386 = (struct s_141eed8f0_91 *)sub_141647940(0, &local_100, v385, local_ee, local_118, 0, 136, local_e0);
    if (v386 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v387 = *(ptr_u *)&g_14849b9b0;
        v388 = v386->f0x13_8;
        if ((v388 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v388 & 0x3f)) & 1) || v388 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b9b0 = sub_141647200(v386, local_138, v387);
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(ptr_u *)&g_14849b9c0 = v386;
        v389 = *(ptr_u *)&g_14849b9d0;
        *(uint32_u *)&local_138[23] = 0;
        *(uint32_u *)&local_138[20] = 0;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849b9d0 = sub_140f7d260(v386->f0x8_64, local_138, v389);
    } else {
        *(uint64_u *)&g_14849b9c0 = 0;
    }
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 35, v383, v383, 1, 0, 255, 1, 1);
    v390 = *(ptr_u *)&g_14849acd0;
    local_100 = 0;
    v391 = (struct s_141eed8f0_92 *)sub_141647940(0, &local_100, v390, local_ee, local_118, 0, 136, 0);
    if (v391 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v392 = *(ptr_u *)&g_14849ace0;
        v393 = v391->f0x13_8;
        if ((v393 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v393 & 0x3f)) & 1) || v393 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849ace0 = sub_141647200(v391, local_138, v392);
    }
    *(ptr_u *)&g_14849acd0 = v391;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 8, 3);
    v394 = *(ptr_u *)&g_14849b9c8;
    local_100 = 0;
    v395 = (struct s_141eed8f0_93 *)sub_141647940(0, &local_100, v394, local_ee, local_118, 0, 136, local_e0);
    if (v395 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v396 = *(ptr_u *)&g_14849b9b8;
        v397 = v395->f0x13_8;
        if ((v397 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v397 & 0x3f)) & 1) || v397 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b9b8 = sub_141647200(v395, local_138, v396);
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(ptr_u *)&g_14849b9c8 = v395;
        v398 = *(ptr_u *)&g_14849b9d8;
        *(uint32_u *)&local_138[23] = 0;
        *(uint32_u *)&local_138[20] = 0;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849b9d8 = sub_140f7d260(v395->f0x8_64, local_138, v398);
    } else {
        *(uint64_u *)&g_14849b9c8 = 0;
    }
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 35, v383, v383, 1, 0, 255, 1, 1);
    v399 = *(ptr_u *)&g_14849acd8;
    local_100 = 0;
    v400 = (struct s_141eed8f0_94 *)sub_141647940(0, &local_100, v399, local_ee, local_118, 0, 136, 0);
    if (v400 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v401 = *(ptr_u *)&g_14849ace8;
        v402 = v400->f0x13_8;
        if ((v402 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v402 & 0x3f)) & 1) || v402 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849ace8 = sub_141647200(v400, local_138, v401);
    }
    *(ptr_u *)&g_14849acd8 = v400;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 8, 3);
    v403 = *(ptr_u *)&g_14849b9e8;
    local_100 = 0;
    v404 = (struct s_141eed8f0_95 *)sub_141647940(0x70001a, &local_100, v403, local_ee, local_118, 0, 136, local_e0);
    if (v404 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v405 = *(ptr_u *)&g_14849b9e0;
        v406 = v404->f0x13_8;
        if ((v406 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v406 & 0x3f)) & 1) || v406 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        v407 = sub_141647200(v404, local_138, v405);
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint64_u *)&local_138[16] = 4095;
        *(uint32_u *)&local_138[23] = 0;
        *(uint64_u *)&g_14849b9e0 = v407;
        *(ptr_u *)&g_14849b9e8 = v404;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849b9f0 = sub_140f7d260(v404->f0x8_64, local_138, *(uint64_u *)&g_14849b9f0);
    } else {
        *(uint64_u *)&g_14849b9e8 = 0;
    }
    v408 = *(uint32_u *)(*(uint64_u *)&local_e0[40] + 8);
    *(uint128_t *)local_118 = 0;
    v409 = v408 << 4;
    sub_14501f4a0(local_ee, 26, v409, v409, 1, 0, 255, 1, 1);
    v410 = *(ptr_u *)&g_14849ba00;
    local_100 = 0;
    v411 = (struct s_141eed8f0_97 *)sub_141647940(0, &local_100, v410, local_ee, local_118, 0, 136, 0);
    if (v411 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v412 = *(ptr_u *)&g_14849b9f8;
        v413 = v411->f0x13_8;
        if ((v413 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v413 & 0x3f)) & 1) || v413 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849b9f8 = sub_141647200(v411, local_138, v412);
    }
    *(ptr_u *)&g_14849ba00 = v411;
    *(uint128_t *)local_118 = 0;
    v414 = v384 >> 1;
    sub_14501f4a0(local_ee, 42, v414, v414, 1, 0, 255, 6, 1);
    v415 = *(ptr_u *)&g_14849ba10;
    local_100 = 0;
    v416 = (struct s_141eed8f0_98 *)sub_141647940(0x470047, &local_100, v415, local_ee, local_118, 0, 136, local_e0);
    if (v416 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v417 = *(ptr_u *)&g_14849ba08;
        v418 = v416->f0x13_8;
        if ((v418 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v418 & 0x3f)) & 1) || v418 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        v419 = sub_141647200(v416, local_138, v417);
        v420 = *(ptr_u *)&g_14849ba18;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint64_u *)&local_138[16] = 4095;
        *(uint32_u *)&local_138[23] = 0;
        *(uint64_u *)&g_14849ba08 = v419;
        *(ptr_u *)&g_14849ba10 = v416;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849ba18 = sub_141ce8b90(v416, local_138, v420);
    } else {
        *(uint64_u *)&g_14849ba10 = 0;
    }
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, v414, v414, 1, 0, 255, 6, 1);
    v421 = *(ptr_u *)&g_14849ba28;
    local_100 = 0;
    v422 = (struct s_141eed8f0_99 *)sub_141647940(0x470047, &local_100, v421, local_ee, local_118, 0, 136, 0);
    if (v422 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v423 = *(ptr_u *)&g_14849ba20;
        v424 = v422->f0x13_8;
        if ((v424 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v424 & 0x3f)) & 1) || v424 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849ba20 = sub_141647200(v422, local_138, v423);
    }
    *(ptr_u *)&g_14849ba28 = v422;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 6, 1);
    v425 = *(ptr_u *)&g_14849ba38;
    local_100 = 0;
    v426 = (struct s_141eed8f0_100 *)sub_141647940(0, &local_100, v425, local_ee, local_118, 0, 136, local_e0);
    if (v426 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v427 = *(ptr_u *)&g_14849ba30;
        v428 = v426->f0x13_8;
        if ((v428 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v428 & 0x3f)) & 1) || v428 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        v429 = sub_141647200(v426, local_138, v427);
        v430 = *(ptr_u *)&g_14849ba40;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint64_u *)&g_14849ba30 = v429;
        *(ptr_u *)&g_14849ba38 = v426;
        *(uint64_u *)&local_138[16] = 4095;
        *(uint32_u *)&local_138[23] = 0;
        *(uint8_t *)&local_138[27] = 1;
        v431 = sub_141ce8b90(v426, local_138, v430);
        v432 = *(ptr_u *)&g_14849ba48;
        v433 = *(ptr_u *)&g_14849ba38;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint64_u *)&local_138[16] = 4095;
        *(uint32_u *)&local_138[23] = 0;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849ba40 = v431;
        *(uint8_t *)&local_138[25] = 8;
        *(uint64_u *)&g_14849ba48 = sub_141ce8b90(v433, local_138, v432);
    } else {
        *(uint64_u *)&g_14849ba38 = 0;
    }
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 6, 1);
    v434 = *(ptr_u *)&g_14849ba58;
    local_100 = 0;
    v435 = (struct s_141eed8f0_101 *)sub_141647940(0, &local_100, v434, local_ee, local_118, 0, 136, 0);
    if (v435 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v436 = *(ptr_u *)&g_14849ba50;
        v437 = v435->f0x13_8;
        if ((v437 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v437 & 0x3f)) & 1) || v437 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        v438 = sub_141647200(v435, local_138, v436);
        v439 = *(ptr_u *)&g_14849ba60;
        *(uint64_u *)&g_14849ba50 = v438;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(ptr_u *)&g_14849ba58 = v435;
        *(uint64_u *)&local_138[20] = 0x80000000000;
        *(uint64_u *)&g_14849ba60 = sub_141ce8b90(v435, local_138, v439);
    } else {
        *(uint64_u *)&g_14849ba58 = 0;
    }
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 42, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 6, 1);
    v440 = *(ptr_u *)&g_14849ba70;
    local_100 = 0;
    v441 = (struct s_141eed8f0_102 *)sub_141647940(0x470047, &local_100, v440, local_ee, local_118, 0, 136, local_e0);
    if (v441 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v442 = *(ptr_u *)&g_14849ba68;
        v443 = v441->f0x13_8;
        if ((v443 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v443 & 0x3f)) & 1) || v443 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        v444 = sub_141647200(v441, local_138, v442);
        v445 = *(ptr_u *)&g_14849ba78;
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint64_u *)&local_138[16] = 4095;
        *(uint32_u *)&local_138[23] = 0;
        *(uint64_u *)&g_14849ba68 = v444;
        *(ptr_u *)&g_14849ba70 = v441;
        *(uint8_t *)&local_138[27] = 1;
        *(uint64_u *)&g_14849ba78 = sub_141ce8b90(v441, local_138, v445);
    } else {
        *(uint64_u *)&g_14849ba70 = 0;
    }
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 24, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 6, 1);
    v446 = *(ptr_u *)&g_14849ba88;
    local_100 = 0;
    v447 = (struct s_141eed8f0_103 *)sub_141647940(0x470047, &local_100, v446, local_ee, local_118, 0, 136, 0);
    if (v447 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v448 = *(ptr_u *)&g_14849ba80;
        v449 = v447->f0x13_8;
        if ((v449 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v449 & 0x3f)) & 1) || v449 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849ba80 = sub_141647200(v447, local_138, v448);
    }
    *(ptr_u *)&g_14849ba88 = v447;
    sub_14501f4a0(local_118, 26, (uint16_t)v384, (uint16_t)v384, 1, 0, 255, 6, 2);
    *(uint8_t *)&local_118[13] = *(uint8_t *)&local_118[13] | 0x10;
    v450 = *(ptr_u *)&g_14849ba90;
    *(uint128_t *)local_138 = 0;
    v451 = (struct s_141647200_0 *)sub_145beff70(0, 0, v450, local_118, local_138, 0);
    v452 = *(ptr_u *)&g_14849ba98;
    *(uint64_u *)local_138 = 2;
    *(uint32_u *)&local_138[8] = 15;
    *(ptr_u *)&g_14849ba90 = v451;
    *(uint64_u *)&local_138[20] = 0x60000000000;
    *(uint64_u *)&local_138[12] = 0x600000000;
    *(uint64_u *)&g_14849ba98 = sub_141647200(v451, local_138, v452);
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(local_ee, 26, 32, 4, 1, 0, 255, 1, 1);
    v453 = *(ptr_u *)&g_14849baa8;
    local_100 = 0;
    v454 = (struct s_141eed8f0_104 *)sub_141647940(0, &local_100, v453, local_ee, local_118, 0, 136, 0);
    if (v454 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v455 = *(ptr_u *)&g_14849baa0;
        v456 = v454->f0x13_8;
        if ((v456 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v456 & 0x3f)) & 1) || v456 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849baa0 = sub_141647200(v454, local_138, v455);
    }
    v457 = *(ptr_u *)&local_e0[40];
    *(ptr_u *)&g_14849baa8 = v454;
    v458 = *(uint32_u *)v457;
    v459 = v458 >> 1;
    sub_14501f4a0(local_ee, 10, v459, v459, 5, 0, 255, 1, 1);
    *(uint8_t *)&local_ee[13] = *(uint8_t *)&local_ee[13] | 0x10;
    v460 = *(ptr_u *)&g_14849bab0;
    *(uint128_t *)local_138 = 0;
    *(uint64_u *)&g_14849bab0 = sub_145beff70(0, 0, v460, local_ee, local_138, 0);
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_100, 10, (uint16_t)v458, (uint16_t)v458, 1, 0, 255, 1, 1);
    v461 = *(ptr_u *)&g_14849bac0;
    local_90 = 0;
    v462 = (struct s_141eed8f0_105 *)sub_141647940(0, &local_90, v461, &local_100, local_118, 0, 136, 0);
    if (v462 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v463 = *(ptr_u *)&g_14849bab8;
        v464 = v462->f0x13_8;
        if ((v464 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v464 & 0x3f)) & 1) || v464 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849bab8 = sub_141647200(v462, local_138, v463);
    }
    *(ptr_u *)&g_14849bac0 = v462;
    *(uint128_t *)local_118 = 0;
    sub_14501f4a0(&local_100, 10, v459, v459, 1, 0, 255, 1, 1);
    v465 = *(ptr_u *)&g_14849bad0;
    v466 = *(uint8_t *)&g_14848dff0 != 0 ? (uint64_t)0x250015 : 0x1b0015;
    local_90 = 0;
    v467 = (struct s_141eed8f0_106 *)sub_141647940(v466, &local_90, v465, &local_100, local_118, 0, 136, 0);
    if (v467 != NULL) {
        *(uint64_u *)local_138 = 2;
        *(uint64_u *)&local_138[8] = 15;
        *(uint32_u *)&local_138[16] = 4095;
        *(uint64_u *)&local_138[20] = 0;
        v468 = *(ptr_u *)&g_14849bac8;
        v469 = v467->f0x13_8;
        if ((v469 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v469 & 0x3f)) & 1) || v469 == 118) {
            *(uint8_t *)&local_138[24] = 1;
        }
        *(uint64_u *)&g_14849bac8 = sub_141647200(v467, local_138, v468);
    }
    v470 = *(ptr_u *)&g_14849bae0;
    v471 = *(ptr_u *)&g_14849bab0;
    *(ptr_u *)&g_14849bad0 = v467;
    *(uint64_u *)local_138 = 2;
    *(uint32_u *)&local_138[16] = 4095;
    *(uint64_u *)&local_138[20] = 0;
    *(uint64_u *)&local_138[8] = 1;
    v472 = sub_141647200(v471, local_138, v470);
    v473 = *(ptr_u *)&g_14849bb30;
    v474 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bae0 = v472;
    v475 = sub_141ce8b90(v474, local_138, v473);
    v476 = *(ptr_u *)&g_14849baf0;
    v477 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bb30 = v475;
    *(uint64_u *)local_138 = 0x100000002;
    *(uint32_u *)&local_138[16] = 4095;
    *(uint64_u *)&local_138[20] = 0;
    *(uint64_u *)&local_138[8] = 1;
    v478 = sub_141647200(v477, local_138, v476);
    v479 = *(ptr_u *)&g_14849bb40;
    v480 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849baf0 = v478;
    v481 = sub_141ce8b90(v480, local_138, v479);
    v482 = *(ptr_u *)&g_14849bb00;
    v483 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bb40 = v481;
    *(uint64_u *)local_138 = 0x200000002;
    *(uint32_u *)&local_138[16] = 4095;
    *(uint64_u *)&local_138[20] = 0;
    *(uint64_u *)&local_138[8] = 1;
    v484 = sub_141647200(v483, local_138, v482);
    v485 = *(ptr_u *)&g_14849bb50;
    v486 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bb00 = v484;
    v487 = sub_141ce8b90(v486, local_138, v485);
    v488 = *(ptr_u *)&g_14849bb10;
    v489 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bb50 = v487;
    *(uint64_u *)local_138 = 0x300000002;
    *(uint32_u *)&local_138[16] = 4095;
    *(uint64_u *)&local_138[20] = 0;
    *(uint64_u *)&local_138[8] = 1;
    v490 = sub_141647200(v489, local_138, v488);
    v491 = *(ptr_u *)&g_14849bb60;
    v492 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bb10 = v490;
    v493 = sub_141ce8b90(v492, local_138, v491);
    v494 = *(ptr_u *)&g_14849bb20;
    v495 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bb60 = v493;
    *(uint64_u *)local_138 = 0x400000002;
    *(uint32_u *)&local_138[16] = 4095;
    *(uint64_u *)&local_138[20] = 0;
    *(uint64_u *)&local_138[8] = 1;
    v496 = sub_141647200(v495, local_138, v494);
    v497 = *(ptr_u *)&g_14849bb70;
    v498 = *(ptr_u *)&g_14849bab0;
    *(uint64_u *)&g_14849bb20 = v496;
    v499 = sub_141ce8b90(v498, local_138, v497);
    v500 = *(uint64_u *)&local_e0[56];
    *(uint64_u *)&g_14849bb70 = v499;
    if (v500 != -1) {
        *(uint8_t *)&g_14849bb78 = 1;
    }
    return v499;
}
