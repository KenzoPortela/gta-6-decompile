#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400ea170.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_140237250.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/physics/physics_1403236e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_14044e500.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/task/ai_1405e17f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#include "americas/src/sub_story/game/physics/physics_1407ba9e0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140962120.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/control/control_140a11b80.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/scene/scene_140a5b440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/physics/physics_141289200.h"
#include "americas/src/sub_story/game/task/ai_141442c10.h"
#include "americas/src/sub_story/game/script/script_141793880.h"
#include "americas/src/sub_story/game/network/network_142704360.h"
#include "americas/src/sub_story/game/physics/physics_142bc2aa0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_144446180.h"
#include "americas/src/sub_story/game/physics/physics_144446250.h"
#include "americas/src/sub_story/game/physics/physics_1444465e0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145080170.h"
#include "americas/src/sub_story/game/physics/physics_145080420.h"
#include "americas/src/sub_story/game/network/network_145083020.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/physics/physics_14517c090.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/peds/peds_1453a5190.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"
#include "americas/src/sub_story/game/peds/peds_14546cdb0.h"
#include "americas/src/sub_story/game/physics/physics_14559b350.h"
#include "americas/src/sub_story/game/peds/peds_1455ce8c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

int8_t sub_1438efe10(struct s_1438efe10_0 *a1, struct s_1438efe10_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t r12;
    struct s_1438efe10_33 *v1;
    uint8_t v2, v9, v206, v212, v267, v317, v323, v378, v427, v537;
    uint128_t v3, v6, v8, v39, v40, v41, v42, v43, v47, v48, v49, v50, v54, v55, v57, v58, v59, v63, v64,
        v68, v70, v72, v73, v74, v75, v76, v82, v83, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97,
        v98, v99, v101, v102, v116, v118, v119, v120, v121, v124, v125, v126, v128, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v406, v407, v408, v418, v419, v421, v423, v434,
        v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v448, v449, v454, v456,
        v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v471, v472, v473,
        v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v486, v487, v488, v489, v494,
        v495, v496, v497, v498, v499, v501, v502, v503, v507, v509, v510, v511, v512, v513, v514, v515,
        v516, v522, v527;
    void *v4, *v18, *v22, *v24, *v27, *v31, *v36, *v37, *v51, *v56, *v91, *v201, *v203, *v210, *v216,
        *v238, *v264, *v265, *v269, *v312, *v314, *v321, *v327, *v349, *v375, *v376, *v380, *v450, *v453,
        *v455, *v490, *v493, *v520, *v525;
    v256_t v5, v7, v28, v29, v44, v53, v127, v129, v405, v500;
    uint32_t v10, v17, v21, v65, v69, v71, v186, v187, v190, v192, v194, v213, v220, v221, v223, v225,
        v227, v245, v246, v247, v248, v250, v251, v257, v266, v270, v274, v275, v276, v277, v279, v280,
        v286, v297, v298, v301, v303, v305, v324, v331, v332, v334, v336, v338, v356, v357, v358, v359,
        v361, v362, v368, v377, v381, v385, v386, v387, v388, v390, v391, v397, v413, v420, v452, v504,
        v518, v536, v538, v540;
    struct s_1438efe10_34 *v11;
    float v12, v13, v19, v77, v78, v79, v151, v470;
    struct s_1438efe10_35 *v14;
    struct s_1438efe10_36 *v15;
    struct class_1462b03e0 *v16;
    int32_t v20, v46;
    uint16_t v23, v33, v45, v80, v103, v106, v109, v209, v211, v239, v268, v320, v322, v350, v379, v410,
        v411, v412, v430, v447, v485, v524, v543;
    struct s_142bc2b30_1 *v25;
    uint64_t v26, v30, v32, v34, v35, v38, v52, v60, v61, v62, v81, v85, v100, v105, v108, v111, v113,
        v114, v115, v117, v123, v175, v176, v180, v181, v182, v183, v184, v185, v189, v204, v217, v218,
        v219, v237, v241, v243, v244, v253, v256, v259, v271, v272, v273, v282, v285, v288, v293, v294,
        v295, v296, v300, v315, v328, v329, v330, v348, v352, v354, v355, v364, v367, v370, v382, v383,
        v384, v393, v396, v399, v414, v415, v417, v422, v424, v425, v426, v428, v429, v432, v433, v451,
        v491, v492, v519, v521, v526, v528, v529, v530, v531, v532, v533, v534, v535, v539, v542, v544,
        v545, v546;
    struct s_1438efe10_38 *v66;
    struct s_1438efe10_39 *v67;
    struct s_1438efe10_40 *v84, *v86;
    struct s_1444465e0_0 *v104;
    struct s_1444465e0_0 *v107;
    struct s_1444465e0_0 *v110;
    struct s_1438efe10_41 *v112;
    struct s_1438efe10_42 *v122;
    struct s_145080170_2 *v174;
    struct s_1453b1570_1 *v177;
    struct s_1453b1570_0 *v178;
    struct s_1438efe10_44 *v179;
    bool v188, v191, v196, v200, v222, v224, v229, v233, v249, v255, v258, v260, v263, v278, v284, v287,
        v289, v292, v299, v302, v307, v311, v333, v335, v340, v344, v360, v366, v369, v371, v374, v389,
        v395, v398, v400, v403, v508, v517;
    int64_t v193, v195, v197, v198, v199, v226, v228, v230, v231, v232, v252, v254, v261, v262, v281,
        v283, v290, v291, v304, v306, v308, v309, v310, v337, v339, v341, v342, v343, v363, v365, v372,
        v373, v392, v394, v401, v402;
    struct s_1438efe10_49 *v202, *v235, *v313, *v346;
    struct s_1438efe10_50 *v205;
    struct s_1438efe10_52 *v207;
    struct s_1438efe10_53 *v208;
    struct s_1438efe10_56 *v214, *v325;
    struct s_1438efe10_51 *v215, *v242, *v326, *v353;
    struct s_1438efe10_54 *v234;
    struct s_1438efe10_57 *v236;
    struct s_1438efe10_60 *v240;
    struct s_1438efe10_68 *v316;
    struct s_1438efe10_69 *v318;
    struct s_1438efe10_70 *v319;
    struct s_1438efe10_71 *v345;
    struct s_1438efe10_73 *v347;
    struct s_1438efe10_76 *v351;
    struct s_1438efe10_80 *v404;
    struct s_145080170_2 *v409;
    struct s_1438efe10_82 *v416;
    struct s_144446250_0 *v431;
    struct s_1438efe10_83 *v505;
    struct s_1438efe10_84 *v506;
    struct s_1438efe10_85 *v523;
    struct s_1438efe10_86 *v541;
    uint128_t local_70b8;
    uint8_t local_7090[16];
    uint8_t local_7078[16];
    uint8_t local_7068[208];
    uint8_t local_6f98[8192];
    uint8_t local_4f98[48];
    uint8_t local_f98[40];
    uint8_t local_f68[128];
    uint8_t local_ee8[136];
    uint8_t local_e60[56];
    uint8_t local_e28[108];
    uint8_t local_d58[224];
    uint8_t local_c68[150];
    uint8_t local_b78[150];
    uint8_t local_a88[64];
    uint8_t local_a48[16];
    uint8_t local_a38[528];
    uint8_t local_778[44];
    uint8_t local_748[64];
    uint8_t local_708[343];
    uint8_t local_5a8[40];
    uint8_t local_580[56];
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b8[160];
    uint8_t local_318[136];
    uint8_t local_290[16];
    uint8_t local_278[128];
    uint8_t local_1f8[9];
    uint8_t local_1e8[16];
    uint8_t local_1d8[120];
    uint64_t local_160;
    uint8_t local_158[112];

    __chkstk();
    *(uint64_u *)&local_1d8[48] = a4;
    *(uint64_u *)&local_1d8[56] = a3;
    ((struct class_146622850 *)((struct class_146622850 *)local_e28))->ctor_2();
    v1 = (struct s_1438efe10_33 *)a1->f0x8_64;
    if (v1->f0x10_32 == 2) {
        ((struct class_146622850 *)((struct class_146622850 *)local_e28))->vf3(v1);
        v1 = (struct s_1438efe10_33 *)a1->f0x8_64;
    }
    sub_14542c750(((struct s_140007c20_0 *)(local_e28)), ((struct s_14002eb40_35 *)(v1->f0x20_64)));
    *(uint64_u *)&local_e28[100] = a2->f0x60_64;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_708))->ctor();
    *(ptr_u *)local_708 = (void *)&g_14651ccc0;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_708)), ((struct class_146622850 *)(local_e28)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_140db8cc0(((struct s_14002cd70_0 *)(local_708)), a2);
    v2 = (*(uint8_t *)&local_708[25] & 0x7f) | (a2->f0x68_8 << 7);
    *(uint8_t *)&local_708[25] = v2;
    ((void (*)(FD_ANYARGS))__chkstk)(v2);
    v3 = *(uint128_t *)&g_149fee650;
    *(uint32_u *)&local_e60[24] = *(uint32_u *)&g_149fee660;
    *(uint128_u *)&local_e60[8] = v3;
    *(ptr_u *)&local_e60[48] = local_7078;
    *(uint64_u *)&local_e60[40] = 1;
    *(uint64_u *)local_e60 = 0x200000002;
    *(uint64_u *)&local_e60[28] = 0x3a83126f3f000000;
    v4 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_158[72] = a1;
    VTCALL(v4, 123)(a1, local_e60);
    ((struct class_146622660 *)((struct class_146622660 *)local_a48))->ctor(((struct s_14002cd70_0 *)(local_708)), ((struct s_140003730_35 *)(local_e60)));
    v5 = *(v256_u *)&local_708[96];
    v6 = *(uint128_t *)&local_708[128];
    v7 = *(v256_u *)&local_708[80];
    *(ptr_u *)local_a48 = (void *)&g_14651cb70;
    *(uint128_t *)&local_a38[192] = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)&local_a38[208] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(v256_u *)&local_a38[480] = v5;
    *(v256_u *)&local_a38[464] = v7;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a38[512] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
    sub_1453b4650(((struct s_14002cd70_0 *)(*(uint64_u *)&local_a48[8])));
    *(uint32_u *)&local_778[32] = 0;
    sub_14444bd00(((struct s_14002cd70_0 *)(local_708)));
    sub_144446ba0(((struct s_14002cd70_0 *)(local_708)));
    *(ptr_u *)&local_708[32] = local_a48;
    *(uint8_t *)&local_708[342] = 1;
    *(ptr_u *)&local_a48[8] = local_708;
    v9 = *(uint8_t *)&local_708[340] & 0xfd;
    *(uint8_t *)&local_708[340] = v9;
    *(uint128_t *)&local_a38[400] = *(uint128_t *)(((char *)((void *)a2)) + 144);
    v10 = a2->f0xbc_32;
    *(uint32_u *)&local_778[40] = v10;
    if (v10 == 1) {
        *(uint128_t *)&local_a38[384] = *(uint128_t *)(((char *)((void *)a2)) + 160);
    }
    v11 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)&local_158[72]));
    v12 = as_f32(a7);
    v13 = as_f32(a6);
    v14 = (struct s_1438efe10_35 *)a8;
    *(uint32_u *)local_778 = a2->f0xb0_32;
    *(uint32_u *)&local_778[36] = a2->f0xb4_32;
    *(uint16_u *)local_a38 = a2->f0xb8_16;
    v15 = (struct s_1438efe10_36 *)v11->f0x48_64;
    if (__builtin_expect(!!(((v15 == NULL) | ((v11->f0x154_8 & 1) == 0)) == 0), 0)) {
        *(ptr_u *)&local_708[72] = v15;
        *(uint8_t *)&local_708[340] = v9 | 1;
        if (v15->f0x30_8 == 4) {
            if ((uint8_t)sub_145d9fb60(v15) != 0) {
                v16 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146246490 *)((struct class_146246490 *)local_4f98))->ctor(0);
                v14 = (struct s_1438efe10_35 *)a8;
                v16->vt->vf1(v16, local_4f98, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_4f98))->dtor();
            }
        }
    }
    *(ptr_u *)&local_158[56] = a2;
    local_160 = (uint64_t)&g_14651d100;
    *(uint64_u *)local_158 = 0;
    *(uint32_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[16] = 0;
    *(uint32_u *)&local_158[24] = 0;
    v17 = v14->f0xa_16;
    v18 = (void *)v14->f0x0_64;
    v19 = 1.0f / v12;
    v20 = f32_to_i32_trunc(f32_round_ceil(v13 * v19));
    v21 = v20 + 1;
    *(uint64_u *)&local_1d8[64] = (uint32_t)v20;
    if (__builtin_expect(!!(v21 <= v17), 0)) {
        v22 = v18;
    } else {
        v23 = v14->f0x8_16;
        v22 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v21 * 112);
        if (v23 != 0) {
            v24 = v22;
            v25 = ((struct s_140058f30_0 *)(((char *)(v18)) + 96));
            v26 = (uint64_t)v23 * 112;
            for (;;) {
                if (v24 != NULL) {
                    v27 = ((char *)(v24)) + 96;
                    v28 = *(v256_u *)(((char *)((void *)v25)) - 96);
                    v29 = *(v256_u *)(((char *)((void *)v25)) - 64);
                    *(v256_u *)(((char *)(v24)) + 64) = *(v256_u *)(((char *)((void *)v25)) - 32);
                    *(v256_u *)(((char *)(v24)) + 32) = v29;
                    *(v256_u *)v24 = v28;
                    *(uint128_u *)v27 = 0;
                    sub_142bc2b30(((struct s_140253d00_0 *)(v27)), v25);
                }
                r12 = v26 - 112;
                if (v26 != 112) {
                    v24 = ((char *)(v24)) + 112;
                    v25 = ((struct s_140058f30_0 *)(((char *)((void *)v25)) + 112));
                    v26 = r12;
                } else {
                    break;
                }
            }
        }
        if (v21 != v23) {
            v30 = (uint64_t)v23 * 112;
            v31 = ((char *)(v22)) + v30;
            v32 = (int64_t)*(int32_u *)&local_1d8[64] * 112 - v30 + 112;
            do {
                if (v31 != NULL) {
                    *(uint64_u *)v31 = 0x3f800000;
                    *(uint64_u *)(((char *)(v31)) + 8) = 0;
                    *(uint64_u *)(((char *)(v31)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v31)) + 24) = 0;
                    *(uint64_u *)(((char *)(v31)) + 32) = 0;
                    *(uint64_u *)(((char *)(v31)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v31)) + 48) = 0;
                    *(uint128_u *)(((char *)(v31)) + 96) = 0;
                }
                v31 = ((char *)(v31)) + 112;
                v32 = v32 - 112;
            } while (v32 != 0);
        }
        v33 = *(uint16_u *)(a8 + 10);
        if (v33 != 0) {
            v34 = (uint64_t)v33 * 112;
            v35 = 0;
            do {
                v36 = ((char *)(v18)) + v35;
                *(uint32_u *)(((char *)(v36)) + 100) = 0;
                v37 = ((char *)(v36)) + 104;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(((char *)(v36)) + 96) = 0;
                *(uint64_u *)v37 = 0;
                v35 = v35 + 112;
            } while (v34 != v35);
        }
        a2 = ((struct s_1438efe10_1 *)(*(ptr_u *)&local_158[56]));
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v14 = (struct s_1438efe10_35 *)a8;
        v14->f0xa_16 = v21;
        v14->f0x0_64 = (uint64_t)v22;
    }
    v39 = *(uint128_t *)&local_708[80];
    v40 = *(uint128_t *)&local_708[128];
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v40);
    v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v44 = *(v256_u *)&local_a38[192];
    v45 = v14->f0x8_16;
    v46 = *(uint32_u *)&local_1d8[64];
    v47 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43);
    *(uint128_t *)&local_3b8[112] = v47;
    v48 = v_shuffle32x4(0, *(uint128_u *)&local_708[96], 4, 5, 6, 3);
    v49 = v_fround_rtz32x4(v_fmul32x4(v42, v47));
    v50 = v_shuffle32x4(0, *(uint128_u *)&local_708[112], 4, 5, 6, 3);
    v14->f0x8_16 = v45 + 1;
    v51 = ((char *)(v22)) + (uint64_t)v45 * 112;
    *(uint128_t *)v51 = v39;
    *(uint128_t *)(((char *)(v51)) + 16) = v48;
    v52 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
    *(uint128_t *)(((char *)(v51)) + 32) = v50;
    *(uint128_t *)(((char *)(v51)) + 48) = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), ((uint128_t)v52 << 64) | v52, 0, 1, 2, 4);
    *(v256_u *)(((char *)(v51)) + 64) = v44;
    *(uint32_u *)(((char *)(v51)) + 100) = 0;
    v53 = *(v256_u *)&local_708[80];
    *(v256_u *)&local_580[24] = *(v256_u *)&local_708[96];
    *(v256_u *)&local_580[8] = v53;
    if (v46 < 1) {
        *(uint64_u *)&local_1d8[72] = 0;
    } else {
        v54 = *(uint128_t *)&local_708[144];
        v55 = *(uint128_t *)&local_708[128];
        v56 = (void *)*(uint64_t __seg_gs *)0x58;
        v57 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
        v58 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        *(uint128_t *)&local_278[80] = v57;
        *(uint128_t *)&local_278[96] = v54;
        *(uint128_t *)&local_278[112] = *(uint128_t *)&local_708[160];
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_278[64] = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v55);
        v60 = *(uint64_u *)v56;
        *(uint128_t *)&local_3b8[144] = v_fmin_x86_32x4(v_fmul32x4(v57, u128(0x4434000044340000, 0x4434000044340000)), v58);
        *(uint128_t *)&local_3b8[128] = v58;
        *(uint64_u *)&local_1d8[72] = 0;
        *(uint32_u *)&local_158[44] = 0;
        *(uint64_u *)&local_1d8[104] = v60 + 4840;
        *(uint64_u *)&local_158[48] = v60 + 4976;
        v61 = v60 + 5176;
        v62 = v60 + 4842;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v63);
        *(uint64_u *)&local_158[104] = v61;
        *(uint64_u *)&local_158[32] = v62;
        *(uint128_t *)&local_3b8[64] = v63;
        v64 = (uint128_t)as_u32(v12);
        v65 = 0;
        do {
            v66 = ((struct s_140014c50_0 *)(*(ptr_u *)&local_1d8[56]));
            if ((v66->f0x10_64 | v66->f0x0_64) != 0) {
                v67 = ((struct s_140014c60_34 *)(*(ptr_u *)&local_1d8[56]));
                ((fn_t)v67->f0x18_64)(v67, local_708, local_158, v64, *(uint32_u *)&local_158[44]);
            }
            sub_14546cdb0(((struct s_14546cdb0_0 *)(local_a48)), *(uint16_u *)&local_158[8]);
            v68 = *(uint128_t *)&local_a38[384];
            v69 = *(uint32_u *)&local_778[40];
            if (v69 != 1) {
                v70 = (uint32_t)v68;
                v68 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), *(uint128_u *)&local_a38[160], v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), *(uint128_u *)&local_a38[144], v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)&local_a38[128])));
            }
            if (__builtin_expect(!!(v69 == 0 || a2->f0x6b_8 == 0 || !(*(float_u *)&local_778[36] > 0.0f)), 1)) {
                v71 = 0;
            } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v68)) & 7) != 0) {
                local_538 = 0;
                local_548 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
                sub_1409b7460(local_d58, 0, 0, 0, ((uint64_t)(&local_538)), ((uint64_t)(&local_548)));
                local_528 = v68;
                local_518 = 0;
                sub_1409b7460(local_d58, 1, local_a48, 0, ((uint64_t)(&local_518)), ((uint64_t)(&local_528)));
                local_508 = 0;
                sub_1409b7450(local_d58, &local_508);
                *(uint64_u *)local_1f8 = 0x3f8000003f800000;
                *(uint8_t *)&local_1f8[8] = 0;
                sub_1409b74a0(((struct s_1409b43d0_0 *)(local_d58)), ((struct s_14001b020_1 *)(local_1f8)), local_778, 0);
                v72 = *(uint128_t *)&local_a38[176];
                v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v74 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v73, v73, 1, 3)), 0x4200000042000000, v_fneg32x4(v72)), *(uint128_u *)&local_a38[400]);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
                v78 = as_f32(rsqrtss(as_u32(v77)));
                v79 = 0.1f * *(float_u *)&local_d58[144] * *(float_u *)&local_778[36] * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v77) & as_u32(f32_fma(f32_fma(v78 * v78 * v77, -0.5f, 0.5f), v78, v78) * v77)) / (6.2831855f * *(float_u *)&local_a38[412]);
                *(uint32_u *)&local_d58[216] = as_u32(v79) ^ 0x80000000;
                *(float_u *)&local_d58[220] = v79;
                sub_1400bb5d0(((struct s_1400bb5d0_0 *)(local_d58)));
                v71 = ((uint64_t)local_d58 & 0xffffffffffffff00) | 1;
            } else {
                v71 = 0;
            }
            local_4f8 = *(uint128_t *)&local_278[80];
            sub_144448740(((struct class_14651cb70 *)(local_a48)), &local_4f8);
            *(uint32_u *)&local_1d8[116] = v65;
            if (v65 <= 1 && a2->f0x6b_8 != 0) {
                *(uint32_u *)&local_778[36] = a2->f0xb4_32;
                *(uint32_u *)&local_778[40] = a2->f0xbc_32;
            }
            v80 = *(uint16_u *)&local_158[8];
            if (v80 == 0) {
                v81 = __clobbered_r8;
            } else {
                v82 = *(uint128_t *)&local_3b8[128];
                v83 = *(uint128_t *)&local_3b8[144];
                *(uint32_u *)&local_158[80] = v71;
                v84 = ((struct s_1438efe10_40 *)(*(ptr_u *)local_158));
                v85 = ((uint32_t)((uint64_t)v80 * 5) << 6) + (uint64_t)v84;
                v86 = v84;
                do {
                    v87 = v86->f0xc_32;
                    v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                    v89 = (uint128_t)as_u32(0.002f + as_f32((uint32_t)v88));
                    v90 = (uint128_t)as_u32(as_f32((uint32_t)v88) + -0.003f);
                    v91 = ((char *)((void *)v86)) + 288;
                    *(uint128_t *)v91 = v_shuffle32x4(v_fmuladd32x4(v82, v_fmuladd32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmin_x86_32x4(v_fmax_x86_32x4(v88, u128(0xbb03126fbb03126f, 0xbb03126fbb03126f)), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), v_fmin_x86_32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), 0)), v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), 0), u128(0x3b83126f3b83126f, 0x3b83126f3b83126f)), v83)), *(uint128_u *)v91, 4, 5, 6, 3);
                    v86 = ((struct s_1438efe10_40 *)(((char *)((void *)v86)) + 320));
                } while ((uint64_t)v86 != v85);
                v92 = *(uint32_u *)&local_a38[28];
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                sub_1451987d0(local_a48, local_4f98);
                v94 = *(uint128_t *)&local_a38[352];
                v95 = *(uint128_t *)&local_a38[368];
                *(uint128_t *)local_7068 = v_shuffle32x4(0, v93, 4, 1, 2, 3);
                *(uint128_t *)&local_7068[16] = v_shuffle32x4(v93, 0, 4, 1, 6, 7);
                *(uint128_t *)&local_7068[32] = v_shuffle32x4(v93, 0, 4, 5, 2, 7);
                v96 = *(uint128_t *)&local_a38[208];
                *(uint128_t *)local_b78 = *(uint128_t *)&local_a38[192];
                v97 = *(uint128_t *)&local_a38[176];
                *(uint128_t *)local_c68 = v96;
                v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v99 = v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v97);
                v100 = (uint64_t)((uint32_t)v80 << 6) * 5;
                do {
                    local_4e8 = *(uint128_t *)(((char *)((void *)v84)) + 64);
                    local_4d8 = *(uint128_t *)v84;
                    ((struct class_146622660 *)(local_a48))->sub_14559b350(v84->f0xe0_32, &local_4d8, &local_4e8);
                    v101 = *(uint128_t *)local_c68;
                    v102 = *(uint128_t *)local_b78;
                    local_4c8 = v95;
                    local_4b8 = v94;
                    local_4a8 = v101;
                    local_498 = v102;
                    local_3f8 = v99;
                    sub_144446250(((struct s_144446250_0 *)(v84)), local_7068, ((struct s_140103c40_33 *)(local_4f98)), &local_498, ((uint64_t)(&local_4a8)), ((uint64_t)(&local_4b8)), ((uint64_t)(&local_4c8)), ((uint64_t)(&local_3f8)), 1);
                    v84 = ((struct s_1438efe10_40 *)(((char *)((void *)v84)) + 320));
                    v100 = v100 - 320;
                } while (v100 != 0);
                v103 = *(uint16_u *)&local_158[8];
                if (__builtin_expect(!!(v103 == 0), 0)) {
                    v81 = (uint64_t)local_4f98;
                    r12 = (uint64_t)&local_4b8;
                } else {
                    v104 = ((struct s_1444465e0_0 *)(*(ptr_u *)local_158));
                    v105 = (uint64_t)((uint32_t)v103 << 6) * 5;
                    do {
                        *(uint128_t *)local_1d8 = v93;
                        local_3e8 = v99;
                        sub_1444465e0(v104, local_b78, local_c68, &local_3e8, ((uint64_t)(local_1d8)), ((uint64_t)(local_4f98)));
                        v104 = ((struct s_1444465e0_0 *)(((char *)((void *)v104)) + 320));
                        v105 = v105 - 320;
                    } while (v105 != 0);
                    v106 = *(uint16_u *)&local_158[8];
                    if (v106 == 0) {
                        v81 = (uint64_t)local_c68;
                        r12 = (uint64_t)local_c68;
                    } else {
                        v107 = ((struct s_1444465e0_0 *)(*(ptr_u *)local_158));
                        v108 = (uint64_t)((uint32_t)v106 << 6) * 5;
                        do {
                            *(uint128_t *)local_1d8 = v93;
                            local_3d8 = v99;
                            sub_1444465e0(v107, local_b78, local_c68, &local_3d8, ((uint64_t)(local_1d8)), ((uint64_t)(local_4f98)));
                            v107 = ((struct s_1444465e0_0 *)(((char *)((void *)v107)) + 320));
                            v108 = v108 - 320;
                        } while (v108 != 0);
                        v109 = *(uint16_u *)&local_158[8];
                        if (v109 == 0) {
                            v81 = (uint64_t)local_c68;
                            r12 = (uint64_t)local_c68;
                        } else {
                            v110 = ((struct s_1444465e0_0 *)(*(ptr_u *)local_158));
                            v111 = (uint64_t)((uint32_t)v109 << 6) * 5;
                            do {
                                *(uint128_t *)local_1d8 = v93;
                                local_3c8 = v99;
                                sub_1444465e0(v110, local_b78, local_c68, &local_3c8, ((uint64_t)(local_1d8)), ((uint64_t)(local_4f98)));
                                v110 = ((struct s_1444465e0_0 *)(((char *)((void *)v110)) + 320));
                                v111 = v111 - 320;
                            } while (v111 != 0);
                            if (*(uint16_u *)&local_158[8] == 0) {
                                v81 = (uint64_t)local_c68;
                                r12 = (uint64_t)local_c68;
                            } else {
                                v112 = (struct s_1438efe10_41 *)a8;
                                v113 = (uint64_t)v112->f0x8_16 * 112 + v112->f0x0_64;
                                v114 = 0;
                                v115 = 0;
                                do {
                                    v114 = v114 + 1;
                                    v116 = *(uint32_u *)(*(uint64_u *)local_158 + (v115 << 2) + 80);
                                    v117 = *(uint64_u *)(v113 - 8) + v115 + 32;
                                    *(uint128_t *)v117 = v_shuffle32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)v117, 4, 5, 6, 3);
                                    v81 = *(uint16_u *)&local_158[8];
                                    v115 = v115 + 80;
                                } while (v114 < v81);
                                r12 = (uint64_t)local_c68;
                            }
                        }
                    }
                }
                v118 = *(uint128_t *)local_c68;
                v71 = *(uint32_u *)&local_158[80];
                a2 = ((struct s_1438efe10_1 *)(*(ptr_u *)&local_158[56]));
                *(uint128_t *)&local_a38[192] = *(uint128_t *)local_b78;
                *(uint128_t *)&local_a38[208] = v118;
            }
            if ((uint8_t)v71 != 0) {
                sub_145033080(((struct s_145033080_0 *)(local_d58)), 1);
                v81 = __clobbered_r8;
            }
            v119 = *(uint128_t *)&local_278[96];
            v120 = *(uint128_t *)&local_278[112];
            v121 = *(uint128_t *)&local_278[80];
            *(uint128_t *)&local_3b8[80] = v_fsub32x4(v119, v120);
            *(uint128_t *)&local_3b8[96] = v_fadd32x4(v119, v120);
            local_488 = v121;
            sub_140237250(((struct class_14667ad00 *)(local_a48)), &local_488, (v81 & 0xffffffffffff0000) | 256);
            v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
            *(uint64_u *)&local_158[64] = 0;
            *(uint32_u *)&local_158[100] = 0;
            *(uint64_u *)&local_1d8[40] = 0;
            *(uint16_u *)&local_158[8] = 0;
            *(uint16_u *)&local_158[24] = 0;
            v123 = 0;
            for (;;) {
                *(uint64_u *)&local_1e8[8] = v123;
                sub_144446ba0(((struct s_14002cd70_0 *)(local_708)));
                v124 = *(uint128_t *)&local_708[128];
                v125 = *(uint128_t *)&local_708[144];
                v126 = *(uint128_t *)&local_708[160];
                v127 = *(v256_u *)&local_708[80];
                *(v256_u *)&local_748[16] = *(v256_u *)&local_708[96];
                *(v256_u *)local_748 = v127;
                v128 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v129 = *(v256_u *)&local_580[8];
                *(uint128_t *)&local_748[48] = v_fmuladd32x4(v_shuffle64x2(v128, v128, 1, 3), 0x4200000042000000, v124);
                *(v256_u *)&local_278[16] = *(v256_u *)&local_580[24];
                v130 = *(uint128_t *)&local_278[64];
                *(v256_u *)local_278 = v129;
                *(uint128_t *)&local_278[48] = v130;
                if (a2->f0x6a_8 == 1) {
                    v131 = *(uint128_t *)&local_748[16];
                    v132 = *(uint128_t *)local_748;
                    v133 = *(uint128_t *)&local_748[32];
                    v134 = v_shuffle32x4(v132, v133, 0, 4, 1, 5);
                    v135 = v_shuffle32x4(v131, 0, 0, 4, 1, 5);
                    v136 = *(uint32_u *)&local_278[16];
                    v137 = *(uint32_u *)&local_278[20];
                    v138 = *(uint32_u *)&local_278[24];
                    v139 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v132, v133, 2, 6, 3, 7), v_shuffle32x4(v131, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v134, v135, 2, 6, 3, 7), v_shuffle32x4(v137, v137, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v134, v135, 0, 4, 1, 5), v_shuffle32x4(v136, v136, 0, 0, 0, 0))));
                    v140 = v_shuffle32x4(v139, v139, 1, 1, 5, 5);
                    v141 = v_shuffle32x4(v139, v139, 2, 2, 6, 6);
                    v142 = rcpps(v140);
                    v143 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v140, v142, u128(0xbf800000bf800000, 0xbf800000bf800000))), v142, v142), v141);
                    v144 = rcpps(v143);
                    v145 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v143 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v146 = v_select32x4(v145, v_fmuladd32x4(v_fmuladd32x4(v143, v144, u128(0xbf800000bf800000, 0xbf800000bf800000)), v144, v_fneg32x4(v144)), v143);
                    v147 = v_fmul32x4(v146, v146);
                    v148 = v_fmul32x4(v147, v147);
                    v149 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v150 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v148, v148), v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v147, v146), v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v145 & ((v143 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v146)));
                    v151 = as_f32((uint32_t)v_select32x4(v_fcmp_oeq32x4(v140, v149), v_select32x4(v_fcmp_olt32x4(0, v141), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v140, v149), v_fadd32x4(v150, v_select32x4(v_fcmp_olt32x4(v141, 0), 0xc0490fdb, 0x40490fdb)), v150)));
                    v152 = (uint128_t)as_u32(v151 * -0.63661975f);
                    v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                    v154 = v_ftosi_rtz32x4(v_fadd32x4(v153, (v153 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v155 = v_sitof32x4(v154);
                    v156 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v155, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v155), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v151), (uint128_t)as_u32(v151), 0, 0, 0, 0))));
                    v157 = v_fmul32x4(v156, v156);
                    v158 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v159 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
                    v160 = v154 & u128(0x100000001, 0x100000001);
                    v161 = v_select32x4(v_eq32x4(v160, 0), v159, v158);
                    v162 = v_select32x4(v_sub32x4(0, v160), v159, v158);
                    v163 = v_select32x4(v_eq32x4(v154 & u128(0x200000002, 0x200000002), 0), v161, v161 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v164 = *(uint128_t *)&local_278[16];
                    v165 = v_select32x4(v_eq32x4(v_sub32x4(v154, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v166 = *(uint128_t *)&local_278[32];
                    *(uint128_t *)&local_278[16] = v_fmuladd32x4(v166, v163, v_fmul32x4(v165, v164));
                    *(uint128_t *)&local_278[32] = v_fmuladd32x4(v_fneg32x4(v164), v163, v_fmul32x4(v165, v166));
                }
                v167 = v_fadd32x4(v126, v125);
                v168 = v_fsub32x4(v125, v126);
                v169 = *(uint128_t *)&local_3b8[80];
                v170 = *(uint128_t *)&local_3b8[96];
                *(uint64_u *)&local_b78[136] = 0;
                *(uint8_t *)&local_b78[149] = 0;
                *(uint32_u *)&local_b78[128] = 0;
                v171 = v_fmax_x86_32x4(v_fmax_x86_32x4(v170, v168), v167);
                v172 = v_fmin_x86_32x4(v_fmin_x86_32x4(v169, v168), v167);
                *(v256_u *)&local_b78[96] = v256(0, 0, 0, 0);
                v173 = *(uint128_t *)&a2->f0x70_64;
                v174 = ((struct class_14667ad00 *)(*(ptr_u *)(*(uint64_u *)&local_708[8] + 32)));
                *(uint128_u *)local_7090 = 0;
                local_70b8 = v173;
                sub_145080170(((struct s_145080170_0 *)(local_b78)), ((struct s_14002cd70_0 *)(local_708)), v174, 0, __unset(stack_28), __unset(stack_30), ((uint64_t)(local_748)), ((uint64_t)(local_278)), ((uint64_t)(local_f68)), *(uint64_u *)local_7090, *(uint64_u *)&local_7090[8], 0);
                v175 = a2->f0x70_64;
                *(uint32_u *)&local_7068[128] = 6;
                *(uint128_t *)local_7068 = v_fmul32x4(v_fadd32x4(v171, v172), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)&local_7068[16] = v_fmul32x4(v_fsub32x4(v171, v172), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)&local_7068[144] = *(uint128_u *)(((char *)((void *)a2)) + 120);
                *(uint64_u *)&local_7068[160] = v175;
                *(uint8_t *)&local_7068[168] = 14;
                *(uint32_u *)&local_7068[172] = 0;
                *(uint16_u *)&local_7068[176] = 1;
                *(ptr_u *)&local_7068[200] = local_6f98;
                v176 = *(uint64_u *)&g_14abbf348;
                *(uint64_u *)&local_7068[192] = 1024;
                sub_1453b1680(((struct s_1453b1680_0 *)(local_290)), ((struct class_1466228f0 *)(v176)), ((uint64_t)(local_7068)));
                v177 = ((struct s_140740520_0 *)(*(ptr_u *)&local_290[8]));
                v178 = ((struct s_1400ce820_33 *)(*(ptr_u *)(*(uint64_u *)local_290 + 0x141a8)));
                *(ptr_u *)&local_1d8[16] = v177;
                v179 = (struct s_1438efe10_44 *)sub_1453b1570(v178, v177);
                v180 = *(uint64_u *)&local_158[64];
                while (v179 != NULL) {
                    if ((void *)local_708 == v179) goto continue_b307;
                    v181 = v179->f0x38_64;
                    *(uint64_u *)&local_158[64] = v180;
                    *(ptr_u *)&local_158[80] = v179;
                    if (v181 == 0) {
                        if ((void *)v179 == v122) {
                            v180 = *(uint64_u *)&local_158[64];
                            goto continue_b307;
                        }
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        if (__builtin_expect(!!(*(uint16_u *)*(uint64_u *)&local_1d8[104] != 0), 0)) {
                            v182 = 0xffffffff;
                        } else {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (__builtin_expect(!!(*(uint16_u *)*(uint64_u *)&local_158[48] == 0), 1)) {
                                v183 = *(uint64_u *)&g_14a95ded0;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v184 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_158[104] = v184;
                                } else {
                                    v184 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                }
                                if (v184 != v183) {
                                    v185 = *(uint64_u *)&g_14a95ded0;
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v184 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_158[104] = v184;
                                    }
                                    if (v184 != v185) {
                                        v186 = *(uint32_u *)&g_14a95deb8;
                                        for (;;) {
                                        continue_b93:
                                            if ((v186 & 0x1ff0000) == 0) {
                                                v187 = atomic_cas32((uint64_t)&g_14a95deb8, v186, v186 + 1);
                                                v188 = v186 == v187;
                                                if (v186 == v187) break;
                                                v186 = v188 ? (uint64_t)v186 : (uint64_t)v187;
                                            } else {
                                                v189 = v186;
                                                v190 = atomic_cas32((uint64_t)&g_14a95deb8, v186, v186 + 256);
                                                v191 = v186 == v190;
                                                if (v186 != v190) {
                                                    v186 = v191 ? v189 : (uint64_t)v190;
                                                    continue;
                                                }
                                                v192 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                                v193 = *(uint64_u *)&g_14a95dec0;
                                                v194 = v192;
                                                while (v194 != 0) {
                                                    if (__builtin_expect(!!(v193 < 4294967296), 0)) {
                                                        pause();
                                                        v193 = *(uint64_u *)&g_14a95dec0;
                                                    } else {
                                                        v195 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v193, (uint64_t)(v193 + -4294967296));
                                                        v196 = v193 == v195;
                                                        v197 = v196 ? v193 : v195;
                                                        if (v193 == v197) {
                                                            v186 = v189;
                                                            goto continue_b93;
                                                        }
                                                        v193 = v197;
                                                    }
                                                    v194 = v194 - 1;
                                                }
                                                v198 = *(uint64_u *)&g_14a95dec0;
                                                do {
                                                    *(uint64_u *)local_4f98 = v198;
                                                    for (; v198 <= 4294967295; v198 = *(uint64_u *)local_4f98) {
                                                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(&g_14a95dec0, 1, local_4f98, 0)   != 0) {
                                                            v186 = v189;
                                                            goto continue_b93;
                                                        }
                                                    }
                                                    v199 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v198, (uint64_t)(v198 + -4294967296));
                                                    v200 = v198 == v199;
                                                    v198 = v200 ? v198 : v199;
                                                } while (*(uint64_u *)local_4f98 != (uint64_t)v198);
                                                v186 = v189;
                                            }
                                        }
                                    }
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v201 = *(ptr_u *)&local_158[48];
                            v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                            *(uint16_u *)v201 = *(uint16_u *)v201 + 1;
                            v202 = (struct s_1438efe10_49 *)v179->f0x38_64;
                            if (__builtin_expect(!!(v202 == NULL), 0)) {
                                v182 = 0xffffffff;
                                v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                                r12 = 0;
                                goto L_b146;
                            }
                            v203 = (void *)*(uint64_t __seg_gs *)0x58;
                            v204 = v202->f0xa8_64;
                            v205 = ((struct s_1438efe10_50 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v206 = v205->f0x8_8;
                            v182 = 0;
                            v207 = (struct s_1438efe10_52 *)(*(uint64_u *)v203 + 4848);
                            for (;;) {
                                if (v206 == 0) {
                                    sub_1455db994();
                                    v208 = ((struct s_140a5b440_48 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v206 = v208->f0x8_8;
                                }
                                v209 = *(uint16_u *)*(uint64_u *)&local_158[32];
                                if (v182 >= v209) {
                                    if (v206 == 0) {
                                        sub_1455db994();
                                        v210 = *(ptr_u *)&local_158[32];
                                        v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                                        v211 = *(uint16_u *)v210;
                                        v212 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                        *(uint16_u *)v210 = (uint32_t)v211 + 1;
                                        if (v212 == 0) {
                                            sub_1455db994();
                                        }
                                        v213 = v211;
                                    } else {
                                        v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                                        *(uint16_u *)*(uint64_u *)&local_158[32] = v209 + 1;
                                        v213 = v209;
                                    }
                                    v214 = (struct s_1438efe10_56 *)v202->f0xa8_64;
                                    v215 = ((struct s_1438efe10_51 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v216 = ((char *)((void *)v215)) + ((uint32_t)(uint16_t)v213 << 4);
                                    *(ptr_u *)(((char *)(v216)) + 4848) = v214;
                                    *(uint16_u *)(((char *)(v216)) + 4856) = 1;
                                    v217 = v214->f0x20_64;
                                    if (__builtin_expect(!!(v215->f0x1440_8 != 1), 0)) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v218 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_158[104] = v218;
                                    } else {
                                        v218 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                    }
                                    if (v218 == v217) {
                                        r12 = v213;
                                    } else {
                                        v219 = v214->f0x20_64;
                                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v218 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_158[104] = v218;
                                        }
                                        if (v218 == v219) {
                                            r12 = v213;
                                        } else {
                                            v220 = v214->f0x8_32;
                                            for (;;) {
                                            continue_b123:
                                                r12 = v220;
                                                if ((v220 & 0x1ff0000) == 0) {
                                                    v221 = atomic_cas32((uint64_t)&v214->f0x8_32, v220, v220 + 1);
                                                    v222 = v220 == v221;
                                                    if (v220 == v221) break;
                                                    v220 = v222 ? r12 : (uint64_t)v221;
                                                } else {
                                                    v223 = atomic_cas32((uint64_t)&v214->f0x8_32, v220, v220 + 256);
                                                    v224 = v220 == v223;
                                                    if (__builtin_expect(!!(v220 != v223), 0)) {
                                                        v220 = v224 ? r12 : (uint64_t)v223;
                                                        continue;
                                                    }
                                                    v225 = ((uint32_t)v214->f0x10_64 >> 7) & 0xffffff;
                                                    v226 = v214->f0x10_64;
                                                    v227 = v225;
                                                    while (v227 != 0) {
                                                        if (v226 < 4294967296) {
                                                            pause();
                                                            v226 = v214->f0x10_64;
                                                        } else {
                                                            v228 = atomic_cas64((uint64_t)&v214->f0x10_64, (uint64_t)v226, (uint64_t)(v226 + -4294967296));
                                                            v229 = v226 == v228;
                                                            v230 = v229 ? v226 : v228;
                                                            if (v226 == v230) {
                                                                v220 = r12;
                                                                goto continue_b123;
                                                            }
                                                            v226 = v230;
                                                        }
                                                        v227 = v227 - 1;
                                                    }
                                                    v231 = v214->f0x10_64;
                                                    do {
                                                        *(uint64_u *)local_4f98 = v231;
                                                        for (; v231 <= 4294967295; v231 = *(uint64_u *)local_4f98) {
                                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(((char *)((void *)v214)) + 16, 1, local_4f98, 0)   != 0) {
                                                                v220 = r12;
                                                                goto continue_b123;
                                                            }
                                                        }
                                                        v232 = atomic_cas64((uint64_t)&v214->f0x10_64, (uint64_t)v231, (uint64_t)(v231 + -4294967296));
                                                        v233 = v231 == v232;
                                                        v231 = v233 ? v231 : v232;
                                                    } while (*(uint64_u *)local_4f98 != (uint64_t)v231);
                                                    v220 = r12;
                                                }
                                            }
                                        }
                                    }
                                    v182 = (uint16_t)v213;
                                    a2 = ((struct s_1438efe10_1 *)(*(ptr_u *)&local_158[56]));
                                    break;
                                }
                                if (v206 == 0) {
                                    sub_1455db994();
                                    v234 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v206 = v234->f0x8_8;
                                }
                                if (v207->f0x0_64 == v204) {
                                    v207->f0x8_16 = v207->f0x8_16 + 1;
                                    r12 = v209;
                                    v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                                    break;
                                }
                                v182 = v182 + 1;
                                v207 = ((struct s_1438efe10_52 *)(((char *)((void *)v207)) + 16));
                            }
                            v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                        }
                        v235 = (struct s_1438efe10_49 *)v179->f0x38_64;
                        if (v235 == NULL) {
                            r12 = 0;
                        } else {
                            v236 = ((struct s_1438efe10_57 *)(*(ptr_u *)&local_708[56]));
                            if (v236 == NULL) {
                                r12 = 0;
                            } else {
                                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v235->f0xa8_64 == v236->f0xa8_64);
                            }
                        }
                    L_b146:
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint16_u *)*(uint64_u *)&local_1d8[104] == 0) {
                            if ((int32_t)v182 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v237 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v182 << 4);
                                v238 = (void *)(v237 + 4856);
                                v239 = *(uint16_u *)v238;
                                *(uint16_u *)v238 = v239 - 1;
                                if (v239 == 1) {
                                    v240 = ((struct s_1438efe10_60 *)(*(ptr_u *)(v237 + 4848)));
                                    v241 = v240->f0x20_64;
                                    v242 = ((struct s_1438efe10_51 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    *(uint32_u *)&local_1d8[80] = r12;
                                    if (__builtin_expect(!!(v242->f0x1440_8 != 1), 1)) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v243 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_158[104] = v243;
                                    } else {
                                        v243 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                    }
                                    if (v243 == v241) {
                                        v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                    } else {
                                        v244 = v240->f0x20_64;
                                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v243 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_158[104] = v243;
                                        }
                                        v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                        if (v243 != v244) {
                                            v245 = atomic_add32((uint64_t)&v240->f0x8_32, 0xffffffff);
                                            v246 = v245 - 1;
                                            if ((uint8_t)v246 == 0) {
                                                if ((v246 & 0xff0000) == 0) {
                                                    if ((v246 & 0xff00) != 0) {
                                                        v247 = v240->f0x8_32;
                                                        for (;;) {
                                                            v248 = atomic_cas32((uint64_t)&v240->f0x8_32, v247, v247 & 0xffff00ff);
                                                            v249 = v247 == v248;
                                                            v250 = v249 ? (uint64_t)v247 : (uint64_t)v248;
                                                            if (v247 != v248) {
                                                                v247 = v250;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v251 = (v250 >> 8) & 0xff;
                                                        if (v251 != 0) {
                                                            v252 = v240->f0x10_64;
                                                            v253 = (uint64_t)v251 << 32;
                                                            *(uint64_u *)local_4f98 = v252;
                                                            for (;;) {
                                                                if (v252 < 0) {
                                                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400062d0)(((char *)((void *)v240)) + 16, v251, local_4f98, 0)   != 0) break;
                                                                    v252 = *(uint64_u *)local_4f98;
                                                                } else {
                                                                    v254 = atomic_cas64((uint64_t)&v240->f0x10_64, (uint64_t)v252, v252 + v253);
                                                                    v255 = v252 == v254;
                                                                    v252 = v255 ? v252 : v254;
                                                                    if (*(uint64_u *)local_4f98 == (uint64_t)v252) break;
                                                                    *(uint64_u *)local_4f98 = v252;
                                                                }
                                                            }
                                                            v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                                        }
                                                    }
                                                } else {
                                                    v256 = v246;
                                                    for (;;) {
                                                        if (((uint32_t)v256 & 0xff0000) == 0) break;
                                                        v257 = atomic_cas32((uint64_t)&v240->f0x8_32, (uint32_t)v256, (uint32_t)(v256 - 0x10000));
                                                        v258 = (uint32_t)v256 == v257;
                                                        v259 = v258 ? (uint64_t)(uint32_t)v256 : (uint64_t)v257;
                                                        v260 = (uint32_t)v256 != v257;
                                                        if (v260) {
                                                            v256 = v259;
                                                        } else {
                                                            v261 = v240->f0x18_64;
                                                            for (;;) {
                                                                *(uint64_u *)local_4f98 = v261;
                                                                for (;;) {
                                                                    if (v261 > -1) {
                                                                        v262 = atomic_cas64((uint64_t)&v240->f0x18_64, (uint64_t)v261, (uint64_t)(v261 + 4294967296));
                                                                        v263 = v261 == v262;
                                                                        v261 = v263 ? v261 : v262;
                                                                        if (*(uint64_u *)local_4f98 == (uint64_t)v261) goto break_b340;
                                                                        break;
                                                                    }
                                                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400062d0)(((char *)((void *)v240)) + 24, 1, local_4f98, 0)   != 0) goto break_b340;
                                                                    v261 = *(uint64_u *)local_4f98;
                                                                }
                                                            }
                                                        }
                                                    break_b340:
                                                        if (!v260) break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v264 = *(ptr_u *)&local_158[32];
                                    r12 = *(uint32_u *)&local_1d8[80];
                                    *(uint16_u *)v264 = *(uint16_u *)v264 - 1;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v265 = *(ptr_u *)&local_158[48];
                                v266 = (uint32_t)*(uint16_u *)v265 - 1;
                                v267 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint16_u *)v265 = v266;
                                if (v267 != 0) {
                                    v268 = v266;
                                } else {
                                    sub_1455db994();
                                    v268 = *(uint16_u *)*(uint64_u *)&local_158[48];
                                }
                            } else {
                                v269 = *(ptr_u *)&local_158[48];
                                v270 = (uint32_t)*(uint16_u *)v269 - 1;
                                *(uint16_u *)v269 = v270;
                                v268 = v270;
                            }
                            if (v268 == 0) {
                                v271 = *(uint64_u *)&g_14a95ded0;
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v272 = sub_1400063f0();
                                    *(uint64_u *)*(uint64_u *)&local_158[104] = v272;
                                } else {
                                    v272 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                }
                                if (v272 == v271) {
                                    v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                } else {
                                    v273 = *(uint64_u *)&g_14a95ded0;
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v272 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_158[104] = v272;
                                    }
                                    v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                    if (v272 != v273) {
                                        v274 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                                        v275 = v274 - 1;
                                        if ((uint8_t)v275 == 0) {
                                            if ((v275 & 0xff0000) == 0) {
                                                if ((v275 & 0xff00) != 0) {
                                                    v276 = *(uint32_u *)&g_14a95deb8;
                                                    for (;;) {
                                                        v277 = atomic_cas32((uint64_t)&g_14a95deb8, v276, v276 & 0xffff00ff);
                                                        v278 = v276 == v277;
                                                        v279 = v278 ? (uint64_t)v276 : (uint64_t)v277;
                                                        if (v276 != v277) {
                                                            v276 = v279;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v280 = (v279 >> 8) & 0xff;
                                                    if (v280 != 0) {
                                                        v281 = *(uint64_u *)&g_14a95dec0;
                                                        v282 = (uint64_t)v280 << 32;
                                                        *(uint64_u *)local_4f98 = v281;
                                                        for (;;) {
                                                            if (v281 < 0) {
                                                                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v280, local_4f98) != 0) break;
                                                                v281 = *(uint64_u *)local_4f98;
                                                            } else {
                                                                v283 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v281, v281 + v282);
                                                                v284 = v281 == v283;
                                                                v281 = v284 ? v281 : v283;
                                                                if (*(uint64_u *)local_4f98 == (uint64_t)v281) break;
                                                                *(uint64_u *)local_4f98 = v281;
                                                            }
                                                        }
                                                        v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                                    }
                                                }
                                            } else {
                                                v285 = v275;
                                                for (;;) {
                                                    if (((uint32_t)v285 & 0xff0000) == 0) break;
                                                    v286 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v285, (uint32_t)(v285 - 0x10000));
                                                    v287 = (uint32_t)v285 == v286;
                                                    v288 = v287 ? (uint64_t)(uint32_t)v285 : (uint64_t)v286;
                                                    v289 = (uint32_t)v285 != v286;
                                                    if (v289) {
                                                        v285 = v288;
                                                    } else {
                                                        v290 = *(uint64_u *)&g_14a95dec8;
                                                        for (;;) {
                                                            *(uint64_u *)local_4f98 = v290;
                                                            for (;;) {
                                                                if (v290 > -1) {
                                                                    v291 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v290, (uint64_t)(v290 + 4294967296));
                                                                    v292 = v290 == v291;
                                                                    v290 = v292 ? v290 : v291;
                                                                    if (*(uint64_u *)local_4f98 == (uint64_t)v290) goto break_b204;
                                                                    break;
                                                                }
                                                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400062d0)(&g_14a95dec8, 1, local_4f98, 0)   != 0) goto break_b204;
                                                                v290 = *(uint64_u *)local_4f98;
                                                            }
                                                        }
                                                    }
                                                break_b204:
                                                    if (!v289) break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if ((((void *)v179 == v122) | (uint8_t)r12) != 0) {
                            v180 = *(uint64_u *)&local_158[64];
                            goto continue_b307;
                        }
                        if (__builtin_expect(!!(v179->f0x38_64 != 0), 1)) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_1d8[104] != 0) {
                                v293 = 0xffffffff;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_158[48] == 0) {
                                    v294 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v295 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_158[104] = v295;
                                    } else {
                                        v295 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                    }
                                    if (v295 != v294) {
                                        v296 = *(uint64_u *)&g_14a95ded0;
                                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v295 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_158[104] = v295;
                                        }
                                        if (v295 != v296) {
                                            v297 = *(uint32_u *)&g_14a95deb8;
                                            for (;;) {
                                            continue_b212:
                                                if ((v297 & 0x1ff0000) == 0) {
                                                    v298 = atomic_cas32((uint64_t)&g_14a95deb8, v297, v297 + 1);
                                                    v299 = v297 == v298;
                                                    if (v297 == v298) break;
                                                    v297 = v299 ? (uint64_t)v297 : (uint64_t)v298;
                                                } else {
                                                    v300 = v297;
                                                    v301 = atomic_cas32((uint64_t)&g_14a95deb8, v297, v297 + 256);
                                                    v302 = v297 == v301;
                                                    if (v297 != v301) {
                                                        v297 = v302 ? v300 : (uint64_t)v301;
                                                        continue;
                                                    }
                                                    v303 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                                                    v304 = *(uint64_u *)&g_14a95dec0;
                                                    v305 = v303;
                                                    while (v305 != 0) {
                                                        if (__builtin_expect(!!(v304 < 4294967296), 0)) {
                                                            pause();
                                                            v304 = *(uint64_u *)&g_14a95dec0;
                                                        } else {
                                                            v306 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v304, (uint64_t)(v304 + -4294967296));
                                                            v307 = v304 == v306;
                                                            v308 = v307 ? v304 : v306;
                                                            if (v304 == v308) {
                                                                v297 = v300;
                                                                goto continue_b212;
                                                            }
                                                            v304 = v308;
                                                        }
                                                        v305 = v305 - 1;
                                                    }
                                                    v309 = *(uint64_u *)&g_14a95dec0;
                                                    do {
                                                        *(uint64_u *)local_4f98 = v309;
                                                        for (; v309 <= 4294967295; v309 = *(uint64_u *)local_4f98) {
                                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(&g_14a95dec0, 1, local_4f98, 0)   != 0) {
                                                                v297 = v300;
                                                                goto continue_b212;
                                                            }
                                                        }
                                                        v310 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v309, (uint64_t)(v309 + -4294967296));
                                                        v311 = v309 == v310;
                                                        v309 = v311 ? v309 : v310;
                                                    } while (*(uint64_u *)local_4f98 != (uint64_t)v309);
                                                    v297 = v300;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v312 = *(ptr_u *)&local_158[48];
                                v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                *(uint16_u *)v312 = *(uint16_u *)v312 + 1;
                                v313 = (struct s_1438efe10_49 *)v179->f0x38_64;
                                if (v313 == NULL) {
                                    v293 = 0xffffffff;
                                    r12 = 0;
                                    goto L_b265;
                                }
                                v314 = (void *)*(uint64_t __seg_gs *)0x58;
                                v315 = v313->f0xa8_64;
                                v316 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v314)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v317 = v316->f0x8_8;
                                v293 = 0;
                                v318 = (struct s_1438efe10_69 *)(*(uint64_u *)v314 + 4848);
                                for (;;) {
                                    if (v317 == 0) {
                                        sub_1455db994();
                                        v319 = ((struct s_140a5b440_48 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v317 = v319->f0x8_8;
                                    }
                                    v320 = *(uint16_u *)*(uint64_u *)&local_158[32];
                                    if (__builtin_expect(!!(v293 >= v320), 1)) {
                                        if (v317 == 0) {
                                            sub_1455db994();
                                            v321 = *(ptr_u *)&local_158[32];
                                            v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                                            v322 = *(uint16_u *)v321;
                                            v323 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                            *(uint16_u *)v321 = (uint32_t)v322 + 1;
                                            if (v323 == 0) {
                                                sub_1455db994();
                                            }
                                            v324 = v322;
                                        } else {
                                            v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                                            *(uint16_u *)*(uint64_u *)&local_158[32] = v320 + 1;
                                            v324 = v320;
                                        }
                                        v325 = (struct s_1438efe10_56 *)v313->f0xa8_64;
                                        v326 = ((struct s_1438efe10_51 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v327 = ((char *)((void *)v326)) + ((uint32_t)(uint16_t)v324 << 4);
                                        *(ptr_u *)(((char *)(v327)) + 4848) = v325;
                                        *(uint16_u *)(((char *)(v327)) + 4856) = 1;
                                        v328 = v325->f0x20_64;
                                        if (__builtin_expect(!!(v326->f0x1440_8 != 1), 0)) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v329 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_158[104] = v329;
                                        } else {
                                            v329 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                        }
                                        if (v329 == v328) {
                                            r12 = v324;
                                        } else {
                                            v330 = v325->f0x20_64;
                                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                                v329 = sub_1400063f0();
                                                *(uint64_u *)*(uint64_u *)&local_158[104] = v329;
                                            }
                                            if (v329 == v330) {
                                                r12 = v324;
                                            } else {
                                                v331 = v325->f0x8_32;
                                                for (;;) {
                                                continue_b242:
                                                    r12 = v331;
                                                    if (__builtin_expect(!!((v331 & 0x1ff0000) == 0), 1)) {
                                                        v332 = atomic_cas32((uint64_t)&v325->f0x8_32, v331, v331 + 1);
                                                        v333 = v331 == v332;
                                                        if (v331 == v332) break;
                                                        v331 = v333 ? r12 : (uint64_t)v332;
                                                    } else {
                                                        v334 = atomic_cas32((uint64_t)&v325->f0x8_32, v331, v331 + 256);
                                                        v335 = v331 == v334;
                                                        if (v331 != v334) {
                                                            v331 = v335 ? r12 : (uint64_t)v334;
                                                            continue;
                                                        }
                                                        v336 = ((uint32_t)v325->f0x10_64 >> 7) & 0xffffff;
                                                        v337 = v325->f0x10_64;
                                                        v338 = v336;
                                                        while (v338 != 0) {
                                                            if (__builtin_expect(!!(v337 < 4294967296), 0)) {
                                                                pause();
                                                                v337 = v325->f0x10_64;
                                                            } else {
                                                                v339 = atomic_cas64((uint64_t)&v325->f0x10_64, (uint64_t)v337, (uint64_t)(v337 + -4294967296));
                                                                v340 = v337 == v339;
                                                                v341 = v340 ? v337 : v339;
                                                                if (v337 == v341) {
                                                                    v331 = r12;
                                                                    goto continue_b242;
                                                                }
                                                                v337 = v341;
                                                            }
                                                            v338 = v338 - 1;
                                                        }
                                                        v342 = v325->f0x10_64;
                                                        do {
                                                            *(uint64_u *)local_4f98 = v342;
                                                            for (; v342 <= 4294967295; v342 = *(uint64_u *)local_4f98) {
                                                                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140006180)(((char *)((void *)v325)) + 16, 1, local_4f98, 0)   != 0) {
                                                                    v331 = r12;
                                                                    goto continue_b242;
                                                                }
                                                            }
                                                            v343 = atomic_cas64((uint64_t)&v325->f0x10_64, (uint64_t)v342, (uint64_t)(v342 + -4294967296));
                                                            v344 = v342 == v343;
                                                            v342 = v344 ? v342 : v343;
                                                        } while (*(uint64_u *)local_4f98 != (uint64_t)v342);
                                                        v331 = r12;
                                                    }
                                                }
                                            }
                                        }
                                        v293 = (uint16_t)v324;
                                        a2 = ((struct s_1438efe10_1 *)(*(ptr_u *)&local_158[56]));
                                        break;
                                    }
                                    if (v317 == 0) {
                                        sub_1455db994();
                                        v345 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v317 = v345->f0x8_8;
                                    }
                                    if (v318->f0x0_64 == v315) {
                                        v318->f0x8_16 = v318->f0x8_16 + 1;
                                        v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                                        r12 = v320;
                                        break;
                                    }
                                    v293 = v293 + 1;
                                    v318 = ((struct s_140a5b440_48 *)(((char *)((void *)v318)) + 16));
                                }
                                v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                            }
                            v346 = (struct s_1438efe10_49 *)v179->f0x38_64;
                            if (v346 == NULL) {
                                r12 = 0;
                            } else {
                                v347 = (struct s_1438efe10_73 *)v122->f0x38_64;
                                if (v347 == NULL) {
                                    r12 = 0;
                                } else {
                                    r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v346->f0xa8_64 == v347->f0xa8_64);
                                }
                            }
                        L_b265:
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_1d8[104] == 0) {
                                if ((int32_t)v293 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v348 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v293 << 4);
                                    v349 = (void *)(v348 + 4856);
                                    v350 = *(uint16_u *)v349;
                                    *(uint16_u *)v349 = v350 - 1;
                                    if (v350 == 1) {
                                        v351 = ((struct s_1438efe10_60 *)(*(ptr_u *)(v348 + 4848)));
                                        v352 = v351->f0x20_64;
                                        v353 = ((struct s_1438efe10_51 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        *(uint32_u *)&local_1d8[80] = r12;
                                        if (v353->f0x1440_8 != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v354 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_158[104] = v354;
                                        } else {
                                            v354 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                        }
                                        if (v354 == v352) {
                                            v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                        } else {
                                            v355 = v351->f0x20_64;
                                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                                v354 = sub_1400063f0();
                                                *(uint64_u *)*(uint64_u *)&local_158[104] = v354;
                                            }
                                            v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                            if (v354 != v355) {
                                                v356 = atomic_add32((uint64_t)&v351->f0x8_32, 0xffffffff);
                                                v357 = v356 - 1;
                                                if ((uint8_t)v357 == 0) {
                                                    if ((v357 & 0xff0000) == 0) {
                                                        if ((v357 & 0xff00) != 0) {
                                                            v358 = v351->f0x8_32;
                                                            for (;;) {
                                                                v359 = atomic_cas32((uint64_t)&v351->f0x8_32, v358, v358 & 0xffff00ff);
                                                                v360 = v358 == v359;
                                                                v361 = v360 ? (uint64_t)v358 : (uint64_t)v359;
                                                                if (v358 != v359) {
                                                                    v358 = v361;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            v362 = (v361 >> 8) & 0xff;
                                                            if (v362 != 0) {
                                                                v363 = v351->f0x10_64;
                                                                v364 = (uint64_t)v362 << 32;
                                                                *(uint64_u *)local_4f98 = v363;
                                                                for (;;) {
                                                                    if (v363 < 0) {
                                                                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400062d0)(((char *)((void *)v351)) + 16, v362, local_4f98, 0)   != 0) break;
                                                                        v363 = *(uint64_u *)local_4f98;
                                                                    } else {
                                                                        v365 = atomic_cas64((uint64_t)&v351->f0x10_64, (uint64_t)v363, v363 + v364);
                                                                        v366 = v363 == v365;
                                                                        v363 = v366 ? v363 : v365;
                                                                        if (*(uint64_u *)local_4f98 == (uint64_t)v363) break;
                                                                        *(uint64_u *)local_4f98 = v363;
                                                                    }
                                                                }
                                                                v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                                            }
                                                        }
                                                    } else {
                                                        v367 = v357;
                                                        for (;;) {
                                                            if (((uint32_t)v367 & 0xff0000) == 0) break;
                                                            v368 = atomic_cas32((uint64_t)&v351->f0x8_32, (uint32_t)v367, (uint32_t)(v367 - 0x10000));
                                                            v369 = (uint32_t)v367 == v368;
                                                            v370 = v369 ? (uint64_t)(uint32_t)v367 : (uint64_t)v368;
                                                            v371 = (uint32_t)v367 != v368;
                                                            if (v371) {
                                                                v367 = v370;
                                                            } else {
                                                                v372 = v351->f0x18_64;
                                                                for (;;) {
                                                                    *(uint64_u *)local_4f98 = v372;
                                                                    for (;;) {
                                                                        if (v372 > -1) {
                                                                            v373 = atomic_cas64((uint64_t)&v351->f0x18_64, (uint64_t)v372, (uint64_t)(v372 + 4294967296));
                                                                            v374 = v372 == v373;
                                                                            v372 = v374 ? v372 : v373;
                                                                            if (*(uint64_u *)local_4f98 == (uint64_t)v372) goto break_b374;
                                                                            break;
                                                                        }
                                                                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400062d0)(((char *)((void *)v351)) + 24, 1, local_4f98, 0)   != 0) goto break_b374;
                                                                        v372 = *(uint64_u *)local_4f98;
                                                                    }
                                                                }
                                                            }
                                                        break_b374:
                                                            if (!v371) break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v375 = *(ptr_u *)&local_158[32];
                                        r12 = *(uint32_u *)&local_1d8[80];
                                        *(uint16_u *)v375 = *(uint16_u *)v375 - 1;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v376 = *(ptr_u *)&local_158[48];
                                    v377 = (uint32_t)*(uint16_u *)v376 - 1;
                                    v378 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v376 = v377;
                                    if (v378 != 0) {
                                        v379 = v377;
                                    } else {
                                        sub_1455db994();
                                        v379 = *(uint16_u *)*(uint64_u *)&local_158[48];
                                    }
                                } else {
                                    v380 = *(ptr_u *)&local_158[48];
                                    v381 = (uint32_t)*(uint16_u *)v380 - 1;
                                    *(uint16_u *)v380 = v381;
                                    v379 = v381;
                                }
                                if (v379 == 0) {
                                    v382 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v383 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_158[104] = v383;
                                    } else {
                                        v383 = *(uint64_u *)*(uint64_u *)&local_158[104];
                                    }
                                    if (v383 == v382) {
                                        v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                    } else {
                                        v384 = *(uint64_u *)&g_14a95ded0;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v383 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_158[104] = v383;
                                        }
                                        v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                        if (v383 != v384) {
                                            v385 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                                            v386 = v385 - 1;
                                            if ((uint8_t)v386 == 0) {
                                                if ((v386 & 0xff0000) == 0) {
                                                    if ((v386 & 0xff00) != 0) {
                                                        v387 = *(uint32_u *)&g_14a95deb8;
                                                        for (;;) {
                                                            v388 = atomic_cas32((uint64_t)&g_14a95deb8, v387, v387 & 0xffff00ff);
                                                            v389 = v387 == v388;
                                                            v390 = v389 ? (uint64_t)v387 : (uint64_t)v388;
                                                            if (v387 != v388) {
                                                                v387 = v390;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v391 = (v390 >> 8) & 0xff;
                                                        if (v391 != 0) {
                                                            v392 = *(uint64_u *)&g_14a95dec0;
                                                            v393 = (uint64_t)v391 << 32;
                                                            *(uint64_u *)local_4f98 = v392;
                                                            for (;;) {
                                                                if (v392 < 0) {
                                                                    if ((uint8_t)sub_1400062d0(&g_14a95dec0, v391, local_4f98) != 0) break;
                                                                    v392 = *(uint64_u *)local_4f98;
                                                                } else {
                                                                    v394 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v392, v392 + v393);
                                                                    v395 = v392 == v394;
                                                                    v392 = v395 ? v392 : v394;
                                                                    if (*(uint64_u *)local_4f98 == (uint64_t)v392) break;
                                                                    *(uint64_u *)local_4f98 = v392;
                                                                }
                                                            }
                                                            v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                                                        }
                                                    }
                                                } else {
                                                    v396 = v386;
                                                    for (;;) {
                                                        if (((uint32_t)v396 & 0xff0000) == 0) break;
                                                        v397 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v396, (uint32_t)(v396 - 0x10000));
                                                        v398 = (uint32_t)v396 == v397;
                                                        v399 = v398 ? (uint64_t)(uint32_t)v396 : (uint64_t)v397;
                                                        v400 = (uint32_t)v396 != v397;
                                                        if (v400) {
                                                            v396 = v399;
                                                        } else {
                                                            v401 = *(uint64_u *)&g_14a95dec8;
                                                            for (;;) {
                                                                *(uint64_u *)local_4f98 = v401;
                                                                for (;;) {
                                                                    if (v401 > -1) {
                                                                        v402 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v401, (uint64_t)(v401 + 4294967296));
                                                                        v403 = v401 == v402;
                                                                        v401 = v403 ? v401 : v402;
                                                                        if (*(uint64_u *)local_4f98 == (uint64_t)v401) goto break_b326;
                                                                        break;
                                                                    }
                                                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400062d0)(&g_14a95dec8, 1, local_4f98, 0)   != 0) goto break_b326;
                                                                    v401 = *(uint64_u *)local_4f98;
                                                                }
                                                            }
                                                        }
                                                    break_b326:
                                                        if (!v400) break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if ((uint8_t)r12 != 0) {
                                v180 = *(uint64_u *)&local_158[64];
                                goto continue_b307;
                            }
                        }
                    }
                    v404 = (struct s_1438efe10_80 *)a5;
                    if ((v404->f0x10_64 | v404->f0x0_64) != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v404->f0x18_64))(v404, local_708, v179)   == 0) {
                            v180 = *(uint64_u *)&local_158[64];
                            goto continue_b307;
                        }
                    }
                    v405 = *(v256_u *)(((char *)((void *)v179)) + 80);
                    *(v256_u *)&local_a88[16] = *(v256_u *)(((char *)((void *)v179)) + 96);
                    *(v256_u *)local_a88 = v405;
                    v406 = *(uint128_t *)(((char *)((void *)v179)) + 128);
                    *(uint64_u *)&local_c68[136] = 0;
                    *(uint8_t *)&local_c68[149] = 0;
                    *(uint32_u *)&local_c68[128] = 0;
                    v407 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v406, v406, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(v256_u *)&local_c68[96] = v256(0, 0, 0, 0);
                    *(uint128_t *)&local_a88[48] = v_fmuladd32x4(v_shuffle64x2(v407, v407, 1, 3), 0x4200000042000000, v406);
                    v408 = *(uint128_u *)(((char *)((void *)v179)) + 248);
                    v409 = ((struct class_14667ad00 *)(*(ptr_u *)(v179->f0x8_64 + 32)));
                    *(uint128_u *)local_7090 = 0;
                    local_70b8 = v408;
                    sub_145080170(((struct s_145080170_0 *)(local_c68)), v179, v409, 1, __unset(stack_28), __unset(stack_30), ((uint64_t)(local_a88)), ((uint64_t)(local_a88)), ((uint64_t)(local_ee8)), *(uint64_u *)local_7090, *(uint64_u *)&local_7090[8], 0);
                    v410 = *(uint16_u *)&local_158[8];
                    *(uint16_u *)&local_5a8[16] = 0;
                    *(uint64_u *)&local_f98[32] = 0;
                    *(uint8_t *)&local_f98[24] = 0;
                    *(uint128_u *)&local_5a8[24] = 0;
                    *(ptr_u *)local_5a8 = local_b78;
                    *(v256_u *)&local_318[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_318 = v256(0, 0, 0, 0);
                    *(ptr_u *)&local_5a8[8] = local_c68;
                    *(ptr_u *)&local_f98[8] = local_4f98;
                    *(ptr_u *)&local_f98[16] = local_f98;
                    *(ptr_u *)&local_318[48] = local_4f98;
                    *(ptr_u *)&local_318[56] = local_5a8;
                    *(uint32_u *)&local_318[72] = 1;
                    *(uint64_u *)&local_318[80] = 0x3c23d70a3c23d70a;
                    *(uint64_u *)&local_318[88] = 0x3c23d70a3c23d70a;
                    *(uint32_u *)&local_318[96] = 0xffffffff;
                    *(uint16_u *)&local_318[100] = 0;
                    *(uint32_u *)&local_318[102] = 0x1010101;
                    *(uint16_u *)&local_318[106] = 0;
                    *(uint8_t *)&local_318[108] = 1;
                    *(ptr_u *)local_f98 = local_4f98;
                    *(ptr_u *)&local_318[64] = &local_160;
                    sub_145080420(((struct s_145080420_0 *)(local_318)), 0, 0);
                    v411 = *(uint16_u *)&local_158[8];
                    if (v411 <= v410) {
                        v412 = v411;
                    } else {
                        *(uint8_t *)&local_318[103] = 0;
                        sub_145080420(((struct s_145080420_0 *)(local_318)), 0, 0);
                        v412 = *(uint16_u *)&local_158[8];
                    }
                    v180 = *(uint64_u *)&local_158[64];
                    if (v410 >= v412) {
                        v413 = *(uint32_u *)&local_158[100];
                        r12 = v180;
                    } else {
                        v413 = *(uint32_u *)&local_158[100];
                        *(uint32_u *)&local_1d8[80] = (uint32_t)(uint16_t)*(uint128_t *)&local_3b8[64] | 0x10000;
                        v414 = (uint64_t)((uint32_t)v410 << 6) * 5;
                        v415 = v410;
                        do {
                            v416 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_158[80]));
                            v417 = *(uint64_u *)local_158 + v414;
                            v418 = *(uint128_t *)(v417 + 16);
                            v419 = *(uint128_t *)(v417 + 64);
                            v420 = v416->f0x10_32;
                            local_468 = v418;
                            sub_144e43930(v416, ((struct s_14016a100_0 *)(local_1e8)));
                            sub_14026e850(&local_478, v416, *(uint64_u *)local_1e8, ((uint64_t)(&local_468)), *(uint32_u *)&local_1d8[80]);
                            local_448 = *(uint128_t *)v417;
                            sub_144e43930(((struct s_14002cd70_0 *)(local_708)), ((struct s_14016a100_0 *)(local_580)));
                            ((struct class_146622660 *)((struct class_146622660 *)local_a48))->vf24(&local_458, __noarg, &local_448);
                            v421 = *(uint128_u *)(v417 + 192);
                            v422 = v413;
                            v423 = v_fsub32x4(local_458, local_478);
                            if (v413 == *(uint32_u *)&local_1d8[40]) {
                                v424 = (v413 < 2 ? 1 : v413 >> 1) + v413;
                                *(uint64_u *)&local_1d8[40] = v424;
                                v425 = sub_144d9c140(16, (v424 << 4) + (v424 << 6));
                                if (v413 != 0) {
                                    memcpy(((void *)(v425)), ((void *)(v180)), (v422 << 4) + (v422 << 6));
                                }
                                if (v180 == 0) {
                                    v180 = v425;
                                } else {
                                    sub_144d9c130(v180);
                                    v180 = v425;
                                }
                            }
                            v413 = v413 + 1;
                            v415 = v415 + 1;
                            v426 = v180 + v422 * 80;
                            *(uint32_u *)v426 = v420;
                            *(uint64_u *)(v426 + 4) = *(uint64_u *)&local_318[124];
                            *(uint32_u *)(v426 + 12) = *(uint32_u *)&local_318[132];
                            *(uint128_t *)(v426 + 16) = v419;
                            *(uint128_t *)(v426 + 32) = v_shuffle32x4(v418, 0, 0, 1, 2, 7);
                            *(uint128_t *)(v426 + 48) = v421;
                            *(uint128_t *)(v426 + 64) = v423;
                            v414 = v414 + 320;
                        } while (v415 < *(uint16_u *)&local_158[8]);
                        r12 = v180;
                    }
                    v427 = *(uint8_t *)&local_f98[24];
                    *(uint32_u *)&local_158[100] = v413;
                    if (v427 == 1) {
                        v428 = *(uint64_u *)&local_f98[8];
                        if (v428 != 0) {
                            sub_144d9c130(v428);
                        }
                    }
                    v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                    a2 = ((struct s_1438efe10_1 *)(*(ptr_u *)&local_158[56]));
                continue_b307:
                    v179 = (struct s_1438efe10_44 *)sub_140740520(((struct s_140740520_0 *)(*(uint64_u *)&local_1d8[16])));
                }
                *(uint64_u *)&local_158[64] = v180;
                sub_140740bc0(((struct s_140740bc0_0 *)(local_290)));
                *(uint32_u *)&local_7068[196] = 0;
                v429 = *(uint64_u *)&local_7068[200];
                if ((uint64_t)local_6f98 != v429 && v429 != 0) {
                    sub_144d9c130(v429);
                }
                v430 = *(uint16_u *)&local_158[8];
                if (v430 != 0) {
                    v431 = ((struct s_144446250_0 *)(*(ptr_u *)local_158));
                    v432 = (uint64_t)((uint32_t)v430 << 6) * 5;
                    v433 = 0;
                    do {
                        if (!(*(float_u *)(((char *)((void *)v431)) + v433 + 12) > 0.0f)) goto continue_1438f2fd8;
                        v434 = *(uint128_u *)&local_a38[28];
                        if (a2->f0x69_8 != 1) {
                            *(v256_u *)&local_4f98[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_4f98 = v256(0, 0, 0, 0);
                        } else {
                            sub_1451987d0(local_a48, local_4f98);
                        }
                        v435 = v_shuffle32x4(0, v434, 4, 1, 2, 3);
                        v436 = (uint32_t)v434;
                        v437 = v_shuffle32x4(v436, v436, 0, 0, 0, 0);
                        v438 = *(uint128_t *)&local_a38[208];
                        v439 = v_shuffle32x4(v435, v434, -1, 4, -1, -1);
                        v440 = v_shuffle32x4(v435, v434, -1, -1, 4, -1);
                        *(uint128_t *)local_7068 = v435;
                        v441 = *(uint128_t *)&local_a38[192];
                        *(uint128_t *)&local_158[80] = v435;
                        *(uint128_t *)&local_7068[16] = v439;
                        *(uint128_t *)&local_1d8[16] = v440;
                        *(uint128_t *)&local_7068[32] = v440;
                        v442 = *(uint128_t *)&local_a38[176];
                        *(uint128_t *)&local_1d8[80] = v439;
                        v443 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v442, v442, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v444 = v_fmuladd32x4(v_shuffle64x2(v443, v443, 1, 3), 0x4200000042000000, v442);
                        do {
                            local_438 = 0;
                            local_428 = 0;
                            local_418 = v438;
                            local_408 = v441;
                            *(uint128_t *)local_3b8 = v444;
                            sub_144446250(v431, local_7068, ((struct s_140103c40_33 *)(local_4f98)), &local_408, ((uint64_t)(&local_418)), ((uint64_t)(&local_428)), ((uint64_t)(&local_438)), ((uint64_t)(local_3b8)), 0);
                            v431 = ((struct s_144446250_0 *)(((char *)((void *)v431)) + 320));
                            v432 = v432 - 320;
                        } while (v432 != 0);
                        v445 = *(uint128_t *)&local_a38[224];
                        v446 = *(uint128_t *)&local_a38[240];
                        v447 = *(uint16_u *)&local_158[8];
                        if (v447 == 0) {
                            a2 = ((struct s_1438efe10_1 *)(*(ptr_u *)&local_158[56]));
                            v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                        } else {
                            v448 = *(uint128_t *)&local_4f98[16];
                            v449 = *(uint128_t *)&local_4f98[32];
                            v450 = *(ptr_u *)local_158;
                            v122 = ((struct s_1438efe10_42 *)(*(ptr_u *)&local_158[72]));
                            a2 = ((struct s_1438efe10_1 *)(*(ptr_u *)&local_158[56]));
                            v451 = ((uint32_t)((uint64_t)v447 * 5) << 6) + (uint64_t)v450;
                            *(uint128_t *)&local_3b8[16] = *(uint128_t *)local_4f98;
                            *(uint128_t *)&local_3b8[32] = v448;
                            *(uint128_t *)&local_3b8[48] = v449;
                            v452 = 0;
                            do {
                                v453 = v450;
                                do {
                                    v454 = *(uint128_t *)(((char *)(v453)) + 64);
                                    v455 = ((char *)(v453)) + 280;
                                    v456 = *(uint32_u *)v455;
                                    v457 = v_shuffle32x4(v456, v456, 0, 0, 0, 0);
                                    v458 = v_fsub32x4(*(uint128_t *)v453, v444);
                                    v459 = v_shuffle32x4(v458, v458, 2, 0, 5, 7);
                                    v460 = v_shuffle32x4(v458, v458, 1, 2, 4, 7);
                                    v461 = *(uint32_u *)(((char *)(v453)) + 12);
                                    v462 = v_shuffle32x4(v461, v461, 0, 0, 0, 0);
                                    v463 = *(uint32_u *)(((char *)(v453)) + 304);
                                    v464 = v_shuffle32x4(v_fmul32x4(v454, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v460), v_shuffle32x4(v446, v446, 2, 0, 5, 7), v_fmul32x4(v459, v_shuffle32x4(v446, v446, 1, 2, 4, 7))), v445)), 0, 0, 1, 2, 7);
                                    v465 = v_fadd32x4(v_shuffle32x4(v464, v464, 0, 2, 4, 6), v_shuffle32x4(v464, v464, 1, 3, 5, 7));
                                    v466 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v462, v_fadd32x4(v_shuffle32x4(v465, v465, 0, 2, 4, 6), v_shuffle32x4(v465, v465, 1, 3, 5, 7))), v_shuffle32x4(v463, v463, 0, 0, 0, 0), v457), 0);
                                    v467 = v_fmul32x4(v_fsub32x4(v466, v457), v454);
                                    if (a2->f0x69_8 != 1) {
                                        v468 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v467, v467, 1, 2, 4, 7)), v459, v_fmul32x4(v460, v_shuffle32x4(v467, v467, 2, 0, 5, 7)));
                                        v469 = (uint32_t)v468;
                                        v470 = as_f32((uint32_t)v466);
                                        v446 = v_fmuladd32x4(v_shuffle32x4(v468, v468, 2, 2, 6, 6), *(uint128_u *)&local_3b8[48], v_fmuladd32x4(v_shuffle32x4(v468, v468, 1, 1, 5, 5), *(uint128_u *)&local_3b8[32], v_fmuladd32x4(v_shuffle32x4(v469, v469, 0, 0, 0, 0), *(uint128_u *)&local_3b8[16], v446)));
                                        v445 = v_fmuladd32x4(v467, v437, v445);
                                    } else {
                                        v471 = v_fmuladd32x4(v_fneg32x4(v459), v_shuffle32x4(v467, v467, 1, 2, 4, 7), v_fmul32x4(v460, v_shuffle32x4(v467, v467, 2, 0, 5, 7)));
                                        v472 = (uint32_t)v471;
                                        v473 = v_fmuladd32x4(v_shuffle32x4(v471, v471, 2, 2, 6, 6), *(uint128_u *)&local_1d8[16], v_fmuladd32x4(v_shuffle32x4(v471, v471, 1, 1, 5, 5), *(uint128_u *)&local_1d8[80], v_fmul32x4(v_shuffle32x4(v472, v472, 0, 0, 0, 0), *(uint128_u *)&local_158[80])));
                                        v474 = v_shuffle32x4(v_fmul32x4(v473, v473), 0, 0, 1, 2, 7);
                                        v475 = v_fadd32x4(v_shuffle32x4(v474, v474, 0, 2, 4, 6), v_shuffle32x4(v474, v474, 1, 3, 5, 7));
                                        v476 = v_fadd32x4(v_shuffle32x4(v475, v475, 0, 2, 4, 6), v_shuffle32x4(v475, v475, 1, 3, 5, 7));
                                        v477 = rsqrtps(v476);
                                        v478 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v476) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v477, v477), v476), u128(0x3f0000003f000000, 0x3f0000003f000000)), v477, v477), v476);
                                        v479 = rcpps(v478);
                                        v480 = v_select32x4(v_fcmp_olt32x4(v478, u128(0x80000000800000, 0x80000000800000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v479, v478, u128(0xbf800000bf800000, 0xbf800000bf800000))), v479, v479), v_fmin_x86_32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v478)));
                                        v446 = v_fmuladd32x4(v480, v473, v446);
                                        v481 = v_fmuladd32x4(v480, v_fmul32x4(v467, v437), v445);
                                        v482 = v_shuffle32x4(v_fmul32x4(v454, v_fmuladd32x4(v460 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v446, v446, 2, 0, 5, 7), v_fmuladd32x4(v459, v_shuffle32x4(v446, v446, 1, 2, 4, 7), v481))), 0, 0, 1, 2, 7);
                                        v483 = v_fadd32x4(v_shuffle32x4(v482, v482, 0, 2, 4, 6), v_shuffle32x4(v482, v482, 1, 3, 5, 7));
                                        v470 = as_f32((uint32_t)v480) * as_f32((uint32_t)v466);
                                        v445 = v_fmuladd32x4(v454, v_fmax_x86_32x4(v_fsub32x4(v462, v_fadd32x4(v_shuffle32x4(v483, v483, 0, 2, 4, 6), v_shuffle32x4(v483, v483, 1, 3, 5, 7))), 0), v481);
                                    }
                                    *(float_u *)v455 = v470;
                                    v453 = ((char *)(v453)) + 320;
                                } while ((uint64_t)v453 != v451);
                                v452 = v452 + 1;
                            } while (v452 != 3);
                        }
                        *(uint128_t *)&local_a38[224] = v445;
                        *(uint128_t *)&local_a38[240] = v446;
                        sub_141442c10(((struct class_14667ad00 *)(local_a48)));
                        sub_144446ba0(((struct s_14002cd70_0 *)(local_708)));
                        v484 = *(uint128_t *)&local_708[128];
                        v485 = *(uint16_u *)&local_158[8];
                        v486 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v484, v484, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        if (v485 == 0) goto continue_b439;
                        v487 = *(uint128_t *)&local_708[80];
                        v488 = *(uint128_t *)&local_708[96];
                        v489 = *(uint128_t *)&local_708[112];
                        v490 = *(ptr_u *)local_158;
                        v491 = (uint64_t)((uint32_t)v485 << 6) * 5;
                        v492 = 0;
                        for (;;) {
                            v493 = ((char *)(v490)) + v492;
                            v494 = *(uint32_u *)(((char *)(v493)) + 32);
                            v495 = *(uint32_u *)(((char *)(v493)) + 36);
                            v496 = *(uint32_u *)(((char *)(v493)) + 40);
                            v497 = v_fmuladd32x4(v489, v_shuffle32x4(v496, v496, 0, 0, 0, 0), v_fmuladd32x4(v488, v_shuffle32x4(v495, v495, 0, 0, 0, 0), v_fmuladd32x4(v487, v_shuffle32x4(v494, v494, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v486, v486, 1, 3), 0x4200000042000000, v484))));
                            v498 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v493)) + 16), v497), *(uint128_u *)(((char *)(v493)) + 64)), 0, 0, 1, 2, 7);
                            v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
                            *(uint128_t *)v493 = v_shuffle32x4(v497, v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7)), 0, 1, 2, 7);
                            v492 = v492 + 320;
                            if (v491 == v492) goto continue_b439;
                        }
                    continue_1438f2fd8:
                        v433 = v433 + 320;
                    } while (v432 != v433);
                }
                v500 = *(v256_u *)&local_708[80];
                *(v256_u *)&local_580[24] = *(v256_u *)&local_708[96];
                v501 = *(uint128_t *)&local_708[144];
                *(v256_u *)&local_580[8] = v500;
                v502 = *(uint128_t *)&local_708[128];
                *(uint128_t *)&local_278[96] = v501;
                *(uint128_t *)&local_278[112] = *(uint128_t *)&local_708[160];
                v503 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v502, v502, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_278[64] = v_fmuladd32x4(v_shuffle64x2(v503, v503, 1, 3), 0x4200000042000000, v502);
                break;
            continue_b439:
                v64 = a7;
                v504 = *(uint64_u *)&local_1e8[8];
                if (v504 == 2) {
                    r12 = (uint64_t)local_7068;
                    break;
                }
                v123 = v504 + 1;
                r12 = (uint64_t)local_7068;
            }
            sub_1453b4300(((struct s_14074c180_0 *)(local_a48)));
            v505 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_1d8[48]));
            if ((v505->f0x10_64 | v505->f0x0_64) != 0) {
                v506 = ((struct s_1400c2400_33 *)(*(ptr_u *)&local_1d8[48]));
                ((fn_t)v506->f0x18_64)(v506, local_708, local_158, v64, *(uint32_u *)&local_158[44]);
            }
            sub_1453a5190(((struct s_14006eb50_1 *)(local_a38)), ((struct class_14667ad00 *)(local_a48)), 0, v64);
            ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(*(uint64_u *)&local_708[32],   &v507);
            v508 = f32_unordered(as_f32((uint32_t)v507), 1.0f);
            v509 = *(uint128_t *)&local_708[128];
            v510 = *(uint128_t *)&local_708[80];
            v511 = *(uint128_t *)&local_a38[192];
            v512 = *(uint128_t *)&local_a38[208];
            v513 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v509, v509, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v514 = v_fmuladd32x4(v_shuffle64x2(v513, v513, 1, 3), 0x4200000042000000, v509);
            v515 = v_shuffle32x4(0, *(uint128_u *)&local_708[96], 4, 5, 6, 3);
            v516 = v_shuffle32x4(0, *(uint128_u *)&local_708[112], 4, 5, 6, 3);
            v517 = f32_lessgreater(as_f32((uint32_t)v507), 1.0f);
            if (v517) {
                v518 = *(uint32_u *)&local_158[100];
            } else {
                v518 = *(uint32_u *)&local_158[100];
                if (!v508) {
                    v511 = 0;
                }
            }
            if (!v517 && !v508) {
                v512 = 0;
            }
            v519 = v518;
            if (v518 == 0) {
                v520 = NULL;
            } else {
                v521 = (v519 << 4) + (v519 << 6);
                v520 = (void *)sub_144d9c140(16, v521);
                if (v520 == NULL) {
                    __trap("bp");
                }
                memcpy(v520, ((void *)(*(uint64_u *)&local_158[64])), v521);
                v518 = *(uint32_u *)&local_158[100];
            }
            v522 = v_fmul32x4(v514, *(uint128_u *)&local_3b8[112]);
            v523 = (struct s_1438efe10_85 *)a8;
            v524 = v523->f0x8_16;
            v525 = (void *)v523->f0x0_64;
            v526 = (uint64_t)v524 * 112;
            v523->f0x8_16 = v524 + 1;
            v527 = v_fround_rtz32x4(v522);
            v528 = (uint64_t)v525 + v526;
            *(uint128_t *)v528 = v510;
            *(uint128_t *)(v528 + 16) = v515;
            *(uint128_t *)(v528 + 32) = v516;
            v529 = v_truncsats32to16x4(v_ftosi_rtz32x4(v527));
            *(uint128_t *)(v528 + 48) = v_shuffle32x4(v_shuffle32x4(v514, v_fmuladd32x4(v527, u128(0xc2000000c2000000, 0xc2000000c2000000), v514), 4, 5, 2, 3), ((uint128_t)v529 << 64) | v529, 0, 1, 2, 4);
            *(uint128_t *)(v528 + 64) = v511;
            *(uint128_t *)(v528 + 80) = v512;
            v530 = v528 + 100;
            *(uint32_u *)v530 = 0;
            if (v518 != 0) {
                v531 = (v519 << 4) + (v519 << 6);
                v532 = v528 + 96;
                if (*(uint32_u *)v532 < v518) {
                    v533 = v528 + 104;
                    v534 = *(uint64_u *)v533;
                    if (v534 != 0) {
                        sub_144d9c130(v534);
                    }
                    *(uint64_u *)v533 = 0;
                    *(uint32_u *)v532 = 0;
                    v535 = sub_144d9c140(16, v531);
                    *(uint64_u *)v533 = v535;
                    if (v535 == 0) {
                        __trap("bp");
                    }
                    v536 = *(uint32_u *)&local_158[100];
                    *(uint32_u *)v532 = v536;
                    v518 = v536;
                }
                v526 = ((uint64_t)(memcpy(((void *)(*(uint64_u *)(v528 + 104))), v520, v531)));
                *(uint32_u *)v530 = v518;
                v519 = v518;
            }
            v537 = 1;
            if (v517 || v508) {
                v538 = *(uint32_u *)&local_1d8[116];
                v539 = *(uint64_u *)&local_158[64];
                if ((*(uint8_t *)&local_708[340] & 2) == 0) {
                    *(float_u *)&local_158[44] = as_f32((uint32_t)v64) + *(float_u *)&local_158[44];
                    v537 = 0;
                }
            } else {
                v538 = *(uint32_u *)&local_1d8[116];
                v539 = *(uint64_u *)&local_158[64];
                *(uint64_u *)&local_1d8[72] = (v526 & 0xffffffffffffff00) | 1;
            }
            if (v520 != NULL) {
                sub_144d9c130(((uint64_t)(v520)));
                v539 = *(uint64_u *)&local_158[64];
            }
            if (v539 != 0) {
                sub_144d9c130(v539);
            }
            v540 = v538 + 1;
            v65 = v540;
        } while ((v537 | (v65 == *(uint32_u *)&local_1d8[64])) != 1);
    }
    v541 = (struct s_1438efe10_86 *)a9;
    *(uint128_t *)v541 = *(uint128_t *)&local_a38[400];
    *(uint128_t *)(((char *)((void *)v541)) + 16) = *(uint128_t *)&local_a38[384];
    v541->f0x20_32 = *(uint32_u *)local_778;
    v541->f0x24_32 = *(uint32_u *)&local_778[36];
    v541->f0x28_16 = *(uint16_u *)local_a38;
    v541->f0x2c_32 = *(uint32_u *)&local_778[40];
    sub_1451f3770(((struct s_14002cd70_0 *)(local_708)), 0, 0);
    *(uint64_u *)&local_708[32] = 0;
    *(uint8_t *)&local_708[342] = 2;
    local_160 = (uint64_t)&g_14651d100;
    if (*(uint16_u *)&local_158[26] != 0) {
        v542 = *(uint64_u *)&local_158[16];
        if (v542 != 0) {
            sub_144d9c130(v542);
        }
    }
    v543 = *(uint16_u *)&local_158[10];
    if (v543 != 0) {
        v544 = *(uint64_u *)local_158;
        v545 = (uint64_t)((uint32_t)v543 << 6) * 5;
        v546 = 0;
        do {
            sub_1451f5440(((struct s_1404610f0_1 *)(v544 + v546)));
            v546 = v546 + 320;
        } while (v545 != v546);
        if (v544 != 0) {
            sub_144d9c130(v544);
        }
    }
    ((struct class_146622660 *)((struct class_146622660 *)local_a48))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_708))->dtor();
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)local_e28))->dtor();
    return (uint8_t)*(uint64_u *)&local_1d8[72] & 1;
}

int8_t sub_1438f3aa0(uint64_t a1, struct s_1438f3aa0_1 *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)(a2->f0x0_64 + 72);
    return (v_eq64x2(v_shuffle32x4(v1, v1, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

int32_t class_14651d100::vf1(struct s_1438f3ad0_1 *a2, struct s_1438f3ad0_2 *a3, struct s_1438f3ad0_3 *a4)
{
    struct s_1438f3ad0_32 *v1, *v2;
    void *v3, *v41, *v44, *v48, *v56;
    int16_t v4, v5, v34, v45, v54;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30;
    struct s_1438f3ad0_33 *v7, *v8;
    struct s_1438f3ad0_34 *v9;
    struct s_14517c950_0 *v10;
    struct s_1438f3ad0_35 *v17;
    struct s_14517c950_0 *v20;
    uint8_t v31;
    uint64_t v32, v33, v36, v39, v40, v42, v43, v47, v55;
    struct s_1451f5450_0 *v35, *v37, *v46;
    int32_t v38, v53;
    v256_t v49, v50, v52;
    struct s_1438f3ad0_37 *v51;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint8_t local_298[320];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[64];

    v1 = (struct s_1438f3ad0_32 *)a3->f0x0_64;
    v2 = (struct s_1438f3ad0_32 *)a3->f0x10_64;
    v3 = (void *)a2->f0x38_64;
    v4 = a4->f0x52_16;
    v5 = a4->f0x50_16;
    v6 = *(uint128_u *)(((char *)((void *)a4)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = (struct s_1438f3ad0_33 *)v1->f0x40_64;
    v8 = (struct s_1438f3ad0_33 *)v2->f0x40_64;
    local_2a4 = v4;
    local_128 = v6;
    local_138 = *(uint128_t *)a4;
    local_148 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    local_158 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    sub_1444461c0(((struct s_14517cb20_0 *)(local_298)), &local_158, &local_148, &local_138, ((uint64_t)(&local_128)), v5, v4);
    v9 = ((struct s_1438f3ad0_34 *)(*(ptr_u *)v3));
    local_2a0 = (uint64_t)v3;
    v10 = (struct s_14517c950_0 *)v9->f0x88_64;
    if (v10 == NULL) {
        v11 = 0x3f800000;
        v12 = 0;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
    } else {
        sub_14517c950(v10, local_d8, v1->f0xc_16);
        v11 = *(uint128_t *)local_d8;
        v12 = *(uint128_t *)&local_d8[48];
        v13 = *(uint128_t *)&local_d8[16];
        v14 = *(uint128_t *)&local_d8[32];
    }
    v15 = *(uint32_u *)&local_298[32];
    v16 = *(uint32_u *)&local_298[36];
    v17 = (struct s_1438f3ad0_35 *)local_2a0;
    v18 = *(uint32_u *)&local_298[40];
    v19 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12))), *(uint128_u *)local_298, 0, 1, 2, 7);
    *(uint128_t *)local_298 = v19;
    v20 = ((struct s_14029a0d0_1 *)(*(ptr_u *)(v17->f0x8_64 + 136)));
    if (v20 == NULL) {
        v21 = 0x3f800000;
        v22 = 0;
        v23 = 0x3f80000000000000;
        v24 = u128(0x3f800000, 0x0);
    } else {
        sub_14517c950(v20, local_118, v2->f0xc_16);
        v21 = *(uint128_t *)local_118;
        v22 = *(uint128_t *)&local_118[48];
        v23 = *(uint128_t *)&local_118[16];
        v24 = *(uint128_t *)&local_118[32];
    }
    v25 = *(uint32_u *)&local_298[48];
    v26 = *(uint32_u *)&local_298[52];
    v27 = *(uint32_u *)&local_298[56];
    v28 = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v22)));
    *(uint128_t *)&local_298[16] = v_shuffle32x4(v28, *(uint128_u *)&local_298[16], 0, 1, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v28, v19), *(uint128_u *)&local_298[64]), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    *(uint128_t *)local_298 = v_shuffle32x4(v19, v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), 0, 1, 2, 7);
    v31 = v8->f0x10_8;
    if (v7->f0x10_8 != 5 || v7->f0x142_8 == 0) {
        if (v31 == 5 && v8->f0x142_8 == 1) {
            *(uint32_u *)&local_298[28] = v1->f0x3c_32;
        }
    } else {
        *(uint32_u *)&local_298[28] = v2->f0x3c_32;
    }
    *(uint8_t *)&local_298[143] = (*(uint8_t *)&local_298[143] & 0xfe) | ((a4->f0x88_8 >> 1) & 1);
    v32 = VCALL(v7, 9)(v7, v5);
    v33 = VCALL(v8, 9)(v8, local_2a4);
    *(uint64_u *)&local_298[192] = v32;
    *(uint64_u *)&local_298[200] = v33;
    sub_14517cff0(((struct s_14517cff0_0 *)(local_298)), v32, v33, v7, ((uint64_t)(v8)));
    v34 = this->f0x10_16;
    if (v34 > 127) {
        return 0;
    }
    v35 = (struct s_1451f5450_0 *)this->f0x8_64;
    if (v34 != this->f0x12_16) {
        v36 = v34;
        v37 = v35;
    } else {
        v38 = (uint64_t)v34 + 16;
        v37 = (struct s_1451f5450_0 *)sub_144d9c140(16, (uint64_t)(v38 << 6) * 5);
        if (v34 != 0) {
            v39 = (uint64_t)((uint32_t)v34 << 6) * 5;
            v40 = 0;
            do {
                v41 = ((char *)((void *)v37)) + v40;
                if (v41 != NULL) {
                    memcpy(v41, ((char *)((void *)v35)) + v40, 320);
                }
                v40 = v40 + 320;
            } while (v39 != v40);
        }
        v42 = (uint64_t)((uint32_t)(uint16_t)v38 << 6) * 5;
        v43 = (uint64_t)((uint32_t)v34 << 6) * 5;
        do {
            v44 = ((char *)((void *)v37)) + v43;
            if (v44 != NULL) {
                sub_144446180(((struct s_1404610f0_1 *)(v44)));
            }
            v43 = v43 + 320;
        } while (v42 != v43);
        v45 = this->f0x12_16;
        if (v45 != 0) {
            v46 = v35;
            v47 = (uint64_t)((uint32_t)v45 << 6) * 5;
            do {
                sub_1451f5440(v46);
                v46 = ((struct s_1404610f0_1 *)(((char *)((void *)v46)) + 320));
                v47 = v47 - 320;
            } while (v47 != 0);
        }
        if (v35 != NULL) {
            sub_144d9c130(((uint64_t)(v35)));
        }
        this->f0x12_16 = v38;
        this->f0x8_64 = (uint64_t)v37;
        v36 = this->f0x10_16;
    }
    this->f0x10_16 = v36 + 1;
    v48 = ((char *)((void *)v37)) + ((uint32_t)((uint64_t)(uint16_t)v36 * 5) << 6);
    *(uint128_t *)v48 = *(uint128_t *)local_298;
    *(uint128_t *)(((char *)(v48)) + 16) = *(uint128_t *)&local_298[16];
    *(uint128_t *)(((char *)(v48)) + 32) = *(uint128_t *)&local_298[32];
    *(uint128_t *)(((char *)(v48)) + 48) = *(uint128_t *)&local_298[48];
    v49 = *(v256_u *)&local_298[64];
    v50 = *(v256_u *)&local_298[96];
    *(v256_u *)(((char *)(v48)) + 112) = *(v256_u *)&local_298[112];
    *(v256_u *)(((char *)(v48)) + 96) = v50;
    *(v256_u *)(((char *)(v48)) + 64) = v49;
    *(uint64_u *)(((char *)(v48)) + 144) = *(uint64_u *)&local_298[144];
    *(uint64_u *)(((char *)(v48)) + 152) = *(uint64_u *)&local_298[152];
    *(uint128_t *)(((char *)(v48)) + 160) = *(uint128_t *)&local_298[160];
    *(uint128_t *)(((char *)(v48)) + 176) = *(uint128_t *)&local_298[176];
    *(uint64_u *)(((char *)(v48)) + 192) = *(uint64_u *)&local_298[192];
    *(uint64_u *)(((char *)(v48)) + 200) = *(uint64_u *)&local_298[200];
    *(uint32_u *)(((char *)(v48)) + 208) = *(uint32_u *)&local_298[208];
    *(uint32_u *)(((char *)(v48)) + 212) = *(uint32_u *)&local_298[212];
    *(uint32_u *)(((char *)(v48)) + 216) = *(uint32_u *)&local_298[216];
    *(uint32_u *)(((char *)(v48)) + 220) = *(uint32_u *)&local_298[220];
    *(uint128_t *)(((char *)(v48)) + 224) = *(uint128_t *)&local_298[224];
    *(uint16_u *)(((char *)(v48)) + 240) = *(uint16_u *)&local_298[240];
    *(uint16_u *)(((char *)(v48)) + 242) = *(uint16_u *)&local_298[242];
    *(uint16_u *)(((char *)(v48)) + 244) = *(uint16_u *)&local_298[244];
    *(uint16_u *)(((char *)(v48)) + 246) = *(uint16_u *)&local_298[246];
    *(uint16_u *)(((char *)(v48)) + 248) = *(uint16_u *)&local_298[248];
    *(uint16_u *)(((char *)(v48)) + 250) = *(uint16_u *)&local_298[250];
    *(uint8_t *)(((char *)(v48)) + 252) = *(uint8_t *)&local_298[252];
    *(uint8_t *)(((char *)(v48)) + 253) = *(uint8_t *)&local_298[253];
    *(uint8_t *)(((char *)(v48)) + 254) = *(uint8_t *)&local_298[254];
    *(uint8_t *)(((char *)(v48)) + 255) = *(uint8_t *)&local_298[255];
    v51 = (struct s_1438f3ad0_37 *)local_2a0;
    v52 = *(v256_u *)&local_298[256];
    *(v256_u *)(((char *)(v48)) + 288) = *(v256_u *)&local_298[288];
    *(v256_u *)(((char *)(v48)) + 256) = v52;
    v53 = *(uint32_u *)(*(uint64_u *)(v51->f0x8_64 + 136) + 16);
    v54 = this->f0x20_16;
    if (v54 != this->f0x22_16) {
        v55 = v54;
    } else {
        sub_1411da310(((struct s_1411d9b40_35 *)(((char *)((void *)this)) + 24)), (uint64_t)v54 + 16, v54);
        v55 = this->f0x20_16;
    }
    v56 = (void *)this->f0x18_64;
    this->f0x20_16 = v55 + 1;
    *(uint32_u *)(((char *)(v56)) + ((uint64_t)(uint16_t)v55 << 2)) = v53;
    return 0;
}

struct class_14651d100 *class_14651d100::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    this->vt = ((struct class_14651d100_vtbl *)((void *)&g_14651d100));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12_16;
    if (v2 != 0) {
        v3 = this->f0x8_64;
        v4 = (uint64_t)((uint32_t)v2 << 6) * 5;
        v5 = 0;
        do {
            sub_1451f5440(((struct s_1404610f0_1 *)(v3 + v5)));
            v5 = v5 + 320;
        } while (v4 != v5);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_14651d100::vf3()
{
    this->f0x10_16 = 0;
    this->f0x20_16 = 0;
    return 0;
}

uint64_t class_14651ccc0::vf6()
{
    if ((this->f0x154_8 & 1) == 0) {
        return 0;
    }
    return this->f0x48_64;
}

int32_t sub_1438f41a0(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint32_t v1, v2;
    void *v3, *v4, *v5;
    float v6, v14;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v17;
    uint8_t local_4b8[96];
    uint8_t local_458[32];
    uint128_t local_438;
    uint8_t local_428[32];
    uint8_t local_408[32];
    uint8_t local_3e8[32];
    uint8_t local_3c8[48];
    uint8_t local_398[192];
    uint8_t local_2d8[80];
    uint64_t local_208;

    ((struct class_146209118 *)((struct class_146209118 *)local_4b8))->ctor_14();
    *(ptr_u *)local_4b8 = (void *)&g_14667af70;
    *(uint32_u *)&local_4b8[16] = 511;
    *(uint64_u *)&local_4b8[20] = 0;
    *(v256_u *)&local_4b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)local_458 = 0x3f8000003f800000;
    *(uint64_u *)&local_458[8] = 0x3f8000003f800000;
    *(uint64_u *)&local_4b8[32] = 0;
    *(uint64_u *)&local_4b8[40] = 0x3d23d70a00000000;
    *(ptr_u *)local_4b8 = (void *)&g_14667c1b0;
    *(uint32_u *)&local_4b8[60] = 1;
    *(uint8_t *)&local_4b8[16] = 9;
    v1 = a9;
    v2 = a8;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = (void *)a5;
    *(uint64_u *)&local_4b8[48] = 0xbf800000bf800000;
    *(uint32_u *)&local_4b8[56] = 0xbf800000;
    *(uint64_u *)&local_4b8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_4b8[40] = 0x3d23d70a3f800000;
    *(uint32_u *)&local_4b8[20] = rcpss(rsqrtss(0x40000000));
    sub_1450e6ed0(1.0f, 2.0f, local_458);
    *(uint32_u *)&local_458[12] = 0x40c90fdb;
    VCALL(local_4b8, 12)(local_4b8, 0, 0xffffffff, u128(0xffffffffffffffff, 0xffffffffffffffff));
    v6 = as_f32((uint32_t)a2) * 0.5f;
    v7 = v_shuffle32x4(0, *(uint128_u *)&local_4b8[64], 0, 1, 2, 7);
    v8 = (uint32_t)a1;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint128_t *)&local_4b8[64] = v7;
    *(uint128_t *)&local_458[16] = 0;
    v10 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v11 = *(uint32_u *)&local_4b8[44];
    v12 = v_fmin_x86_32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fmin_x86_32x4(v9, v10)));
    if (v_fcmp_ole32x4(0, v12) == 0) {
        *(uint32_u *)&local_4b8[44] = 0x3d23d70a;
        v13 = *(uint128_t *)&local_4b8[32];
    } else {
        v13 = v_shuffle32x4(v12, *(uint128_u *)&local_4b8[32], 4, 5, 6, 3);
    }
    v14 = as_f32((uint32_t)a1) * as_f32((uint32_t)a1);
    v15 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v16 = v_fsub32x4(v7, v15);
    *(uint64_u *)&local_4b8[48] = v16;
    *(uint32_u *)&local_4b8[56] = (uint32_t)(v16 >> 64);
    *(uint128_t *)&local_4b8[32] = v_shuffle32x4(v_fadd32x4(v7, v15), v13, 0, 1, 2, 7);
    *(uint32_u *)&local_4b8[20] = rcpss(rsqrtss(as_u32(f32_fma(v6, v6, v14))));
    sub_1450e6ed0(a1, a2, local_458);
    *(float_u *)&local_458[12] = v14 * 3.1415927f * as_f32((uint32_t)a2);
    ((struct class_146622850 *)((struct class_146622850 *)local_2d8))->ctor_2();
    sub_14542c750(((struct s_140007c20_0 *)(local_2d8)), ((struct s_14002eb40_35 *)(local_4b8)));
    ((struct class_1466227b0 *)((struct class_1466227b0 *)local_2d8))->vf13(a3);
    local_438 = v_fmul32x4(*(uint128_t *)&local_2d8[64], u128(0x3fc3d70a3fc3d70a, 0x3fbc28f63fc3d70a));
    ((struct class_1466227b0 *)((struct class_1466227b0 *)local_2d8))->vf14(&local_438, 0xffff);
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)&local_208))->ctor();
    local_208 = (uint64_t)&g_14651ccc0;
    sub_1451f3770(((struct s_14002cd70_0 *)(&local_208)), ((struct class_146622850 *)(local_2d8)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    *(v256_u *)local_3e8 = *(v256_u *)v3;
    *(v256_u *)local_408 = *(v256_u *)v4;
    *(v256_u *)local_428 = *(v256_u *)v5;
    memcpy(local_398, a4, 192);
    v17 = sub_1438efe10(((struct s_14002cd70_0 *)(&local_208)), ((struct s_1438efe10_1 *)(local_398)), ((uint64_t)(local_428)), ((uint64_t)(local_408)), ((uint64_t)(local_3e8)), v2, v1, a10, ((uint64_t)(local_3c8)));
    sub_1451f3770(((struct s_14002cd70_0 *)(&local_208)), 0, 0);
    sub_14017dc60(((struct s_14002eb40_35 *)(local_4b8)), 0);
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)&local_208))->dtor();
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)local_2d8))->dtor();
    *(ptr_u *)local_4b8 = (void *)&g_14667af70;
    ((struct class_146209118 *)((struct class_146209118 *)local_4b8))->dtor_4();
    return v17;
}

void sub_1438f45a0(struct s_1438f45a0_0 *a1, struct s_1438f45a0_1 *a2, struct s_1438f45a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v23, *v26, *v34, *v35, *v41, *v43, *v45, *v47, *v49, *v83, *v87, *v89;
    float v3, v13, v31, v72, v73, v78, v84, v88;
    struct s_1438f45a0_32 *v4;
    struct s_1438f45a0_33 *v5;
    struct s_1438f45a0_34 *v6;
    struct s_1438f45a0_35 *v7, *v29, *v30;
    uint128_t v8, v12, v14, v15, v16, v18, v19, v20, v21, v22, v25, v67, v68, v70, v71, v74, v75, v76,
        v80, v90, v91, v92, v94, v96, v97, v98, v99, v100, v102, v103;
    int16_t v9, v33, v40, v42, v81;
    struct s_1438f45a0_36 *v10;
    struct s_1438f45a0_37 *v11;
    uint64_t v17, v27, v36, v37, v44, v46, v48, v50, v53, v54, v57, v58, v77, v86, v101;
    int32_t v24, v32, v38, v39, v85;
    v256_t v28, v51, v52, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66;
    struct s_1438f45a0_38 *v69, *v82;
    int64_t v79, v93;
    struct s_1438f45a0_39 *v95;
    uint64_t local_120;
    uint8_t local_118[64];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = as_f32(a7);
    *(v256_u *)(((char *)((void *)a1)) + 560) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 592) = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 624) = *(v256_u *)v2;
    v4 = (struct s_1438f45a0_32 *)sub_144e63d10(a2->f0x9c_32);
    v5 = (struct s_1438f45a0_33 *)v4->f0x860_64;
    v6 = (struct s_1438f45a0_34 *)v4->f0x928_64;
    v7 = (struct s_1438f45a0_35 *)v5->f0x8_64;
    v8 = v6->f0x38_32;
    v9 = v6->f0x1c_16;
    local_120 = (uint64_t)v6;
    v10 = (struct s_1438f45a0_36 *)v7->f0x20_64;
    v11 = ((struct s_140068c00_35 *)(*(ptr_u *)(v10->f0x70_64 + ((uint64_t)v9 << 3))));
    *(uint128_t *)a1 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v12 = v6->f0x30_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v13 = v4->f0x93c_f32;
    v14 = (uint128_t)as_u32(v13 * 0.005555555f);
    v15 = (uint128_t)as_u32(v13 * 0.017453292f);
    v16 = v_fround_rdn32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    a1->f0x34_8 = f32_lessgreater(v13, -1.0f) | f32_unordered(v13, -1.0f);
    v17 = (uint32_t)v9 << 6;
    v18 = v_fmuladd32x4(v_fadd32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v20, u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v16) & u128(0x100000001, 0x100000001), 0), v21, v_fmul32x4(v20, v18));
    a1->f0x30_f32 = 0.3f - v6->f0x28_f32 + v6->f0x44_f32;
    a1->f0x1a0_64 = v5->f0xf8_64;
    a1->f0x1a8_64 = v5->f0x100_64 & 0xfffffffffff7ffff;
    a1->f0x3c_32 = *(uint32_u *)(v4->f0x928_64 + 44);
    v22 = *(uint128_t *)(v10->f0x78_64 + v17 + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v22;
    v23 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v23 = v_shuffle32x4(v22, (uint128_t)as_u32(v6->f0xe0_f32 + *(float_u *)(v4->f0x928_64 + 40)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 4);
    if (__builtin_expect(!!((int8_t)v4->f0x228_8 <= -1), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2, v6, u128(0x8000000080000000, 0x8000000080000000), v18)   != 0) {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), ((struct s_14002cac0_1 *)(local_118)), 0x8133de19);
            if (*(uint8_t *)local_118 != 0) {
                v24 = *(uint32_u *)&local_118[4];
                if (v24 != -1) {
                    class_1462e6510__vf27((struct class_1462e6510 *)a2, v24, local_118);
                    v25 = a1->f0x58_32;
                    *(uint128_t *)v23 = v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_118[48], 4, 5, 2, 3);
                }
            }
        }
    }
    v26 = ((char *)((void *)a1)) + 208;
    a1->f0x70_64 = (v4->f0x220_32 >> 9) & 1 ? (uint64_t)0x800441d21c4 : 0x820441d35c4;
    a1->f0x78_32 = v11->f0x2c_32;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fsub32x4(*(uint128_t *)(((char *)((void *)v11)) + 32), *(uint128_u *)(((char *)((void *)v11)) + 48));
    v27 = v10->f0x78_64 + v17;
    v28 = *(v256_u *)v27;
    *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(v27 + 32);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v28;
    v29 = (struct s_1438f45a0_35 *)v5->f0x8_64;
    ((struct class_146622850 *)((struct class_146622850 *)v26))->vf3(v29);
    v30 = (struct s_1438f45a0_35 *)v5->f0x8_64;
    ((struct class_1466227b0 *)((struct class_1466227b0 *)v26))->vf13(VCALL(v30, 6)(v30, v29));
    v31 = *(float_u *)(a3->f0x0_64 + ((uint32_t)a3->f0x8_16 << 5) - 16);
    a1->f0x1b4_f32 = v3;
    v32 = f32_to_i32_trunc(f32_round_ceil(v31 / v3)) + 1;
    a1->f0x1b0_32 = v32;
    if (v32 > a1->f0x20a_16) {
        v33 = a1->f0x208_16;
        v34 = (void *)a1->f0x200_64;
        v35 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v32 << 4);
        if (__builtin_expect(!!(v33 != 0), 0)) {
            memcpy(v35, v34, (uint32_t)v33 << 4);
        }
        if (__builtin_expect(!!(v34 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        a1->f0x20a_16 = v32;
        a1->f0x200_64 = (uint64_t)v35;
    }
    a1->f0x208_16 = v32;
    v36 = a1->f0x210_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0x210_64 = 0;
    a1->f0x218_32 = 0;
    v37 = a1->f0x220_64;
    if (v37 == 0) {
        v38 = 0;
    } else {
        sub_144d9c130(v37);
        v38 = a1->f0x21a_16;
    }
    a1->f0x220_64 = 0;
    a1->f0x228_32 = 0;
    v39 = a1->f0x1b0_32;
    if (v39 <= v38) {
        v40 = 0;
        v41 = NULL;
    } else {
        v42 = a1->f0x218_16;
        v43 = (void *)a1->f0x210_64;
        v44 = (int64_t)(int32_t)v39 << 7;
        v45 = (void *)sub_144d9c140(16, v44);
        v46 = (uint32_t)v42 << 7;
        memcpy(v45, v43, v46);
        if (v39 != v42) {
            v47 = ((char *)(v45)) + v46;
            v48 = v44 - v46;
            do {
                if (v47 != NULL) {
                    *(uint64_u *)v47 = 0x3f800000;
                    *(uint64_u *)(((char *)(v47)) + 8) = 0;
                    *(uint64_u *)(((char *)(v47)) + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)(v47)) + 24) = 0;
                    *(uint64_u *)(((char *)(v47)) + 32) = 0;
                    *(uint64_u *)(((char *)(v47)) + 40) = 0x3f800000;
                    *(uint128_t *)(((char *)(v47)) + 48) = 0;
                    *(uint32_u *)(((char *)(v47)) + 96) = 0;
                }
                v47 = ((char *)(v47)) + 128;
                v48 = v48 - 128;
            } while (v48 != 0);
        }
        if (v43 != NULL) {
            sub_144d9c130(((uint64_t)(v43)));
        }
        a1->f0x21a_16 = v39;
        a1->f0x210_64 = (uint64_t)v45;
        if (a1->f0x22a_16 > 127) goto L_1438f4cd7;
        v40 = a1->f0x228_16;
        v41 = (void *)a1->f0x220_64;
    }
    v49 = (void *)sub_144d9c140(16, 6144);
    v50 = (uint64_t)((uint32_t)v40 << 4) * 3;
    memcpy(v49, v41, v50);
    if (v40 != 128) {
        v51 = concat256_128(__clobbered_ymm8h, v21);
        v52 = v_eq32x8(v51, v51);
        v53 = 6096 - v50;
        v54 = (v53 / 48 + 8) & 0xfffffffffffffff8;
        v55 = zext256_64(mulhi_u64(v53, 0xaaaaaaaaaaaaaaab));
        v56 = or256(v_lshr64x4(v_shuffle64x4(v55, v55, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v57 = 0;
        v58 = ((uint32_t)((uint64_t)v40 * 3) << 4) + (uint64_t)v49;
        do {
            v59 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
            v60 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
            v61 = v_add64x4(v60, v256(0x90, 0x60, 0x30, 0x0));
            v62 = v_add64x4(v60, v256(0x150, 0x120, 0xf0, 0xc0));
            v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
            v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v52);
            v65 = concat256_128(v_truncsats32to16x8(v_eq64x4(v62, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v61, v256(0, 0, 0, 0))));
            v66 = xor256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), v52);
            v67 = (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v66, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v66)));
            if (((uint8_t)v67 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v61) + 32) = 0;
            }
            v68 = v_shuffle32x4(v67, v67, 0, 2, 1, 3);
            if (((uint8_t)(v68 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v61, 64) + 32) = 0;
            }
            if (((uint8_t)(v68 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v61, 128) + 32) = 0;
            }
            if (((uint8_t)(v68 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v61, 192) + 32) = 0;
            }
            if (((uint8_t)(v68 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v62) + 32) = 0;
            }
            if (((uint8_t)(v68 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v62, 64) + 32) = 0;
            }
            if (((uint8_t)(v68 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v62, 128) + 32) = 0;
            }
            if (((uint8_t)(v68 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v62, 192) + 32) = 0;
            }
            v57 = v57 + 8;
            v58 = v58 + 384;
        } while (v54 != v57);
    }
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    a1->f0x22a_16 = 128;
    a1->f0x220_64 = (uint64_t)v49;
L_1438f4cd7:
    v69 = (struct s_1438f45a0_38 *)a3->f0x0_64;
    v70 = *(uint128_t *)v69;
    v71 = *(uint128_t *)(((char *)((void *)v69)) + 32);
    v72 = v69->f0x30_f32;
    v73 = v69->f0x10_f32;
    *(uint128_t *)a1->f0x200_64 = 0;
    if (__builtin_expect(!!((int32_t)a1->f0x1b0_32 >= 2), 1)) {
        v74 = (uint128_t)as_u32(v72 - v73);
        v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
        v76 = rcpps(v75);
        v77 = 0;
        v78 = 0.0f;
        v79 = 1;
        v80 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v76, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v76, v_fneg32x4(v76)), v_fsub32x4(v70, v71)), 0, 0, 1, 6, 3);
        do {
            v81 = a3->f0x8_16;
            if ((int32_t)(v77 + 2) >= v81) goto continue_b57;
            v82 = (struct s_1438f45a0_38 *)a3->f0x0_64;
            v83 = ((char *)((void *)v82)) + ((uint64_t)(uint32_t)(v77 + 1) << 5);
            v84 = *(float_u *)(((char *)(v83)) + 16);
            if (!(v78 > v84)) goto continue_b57;
            v85 = (uint64_t)v81 - 2;
            for (;;) {
                if (__builtin_expect(!!((int32_t)(v77 + 3) >= v81), 0)) {
                    v86 = (uint32_t)v77 + 2;
                    v77 = v85;
                    break;
                }
                v86 = (uint32_t)(v77 + 2);
                v77 = (uint32_t)v77 + 1;
                v87 = ((char *)((void *)v82)) + (v86 << 5);
                v88 = *(float_u *)(((char *)(v87)) + 16);
                if (!(v78 > v88)) break;
                v83 = v87;
                v84 = v88;
            }
            v89 = ((char *)((void *)v82)) + ((uint64_t)(uint32_t)v86 << 5);
            v90 = (uint128_t)as_u32(*(float_u *)(((char *)(v89)) + 16) - v84);
            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
            v92 = rcpps(v91);
            v80 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v92, v91, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v_fsub32x4(*(uint128_t *)v83, *(uint128_u *)v89)), 0, 0, 1, 6, 3);
            v77 = (uint32_t)v77;
        continue_b57:
            v93 = v79 + 1;
            *(uint128_t *)(a1->f0x200_64 + (v79 << 4)) = v80;
            v78 = v78 + v3;
            v79 = v93;
        } while (v79 < (int32_t)a1->f0x1b0_32);
    }
    v94 = *(uint128_t *)(((char *)((void *)v5)) + 128);
    v95 = (struct s_1438f45a0_39 *)local_120;
    v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v97 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v94);
    v98 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v99 = v_fround_rtz32x4(v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v98, v98)));
    v100 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 96), 4, 5, 6, 3);
    v101 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
    v102 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 112), 4, 5, 6, 3);
    *(uint128_t *)(((char *)((void *)a1)) + 448) = *(uint128_t *)(((char *)((void *)v5)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 464) = v100;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v102;
    *(uint128_t *)(((char *)((void *)a1)) + 496) = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), ((uint128_t)v101 << 64) | v101, 0, 1, 2, 4);
    a1->f0x38_32 = v5->f0x10_32;
    v103 = (uint128_t)as_u32(v95->f0x2c_f32 - v95->f0x28_f32);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_shuffle32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x8_64 + 32) + 120) + 48), 4, 5, 2, 3);
    return;
}

uint64_t sub_1438f4f60(struct s_1438f4f60_0 *a1)
{
    float v1, v133, v318;
    uint64_t v2, v36, v42, v64, v68, v72, v102, v111, v117, v118, v124, v135, v148, v149, v175, v176,
        v187, v189, v243, v244, v276, v280, v281, v287, v288, v298, v306, v315, v328, v329, v330, v337,
        v338, v339, v340, v355, v357, v358, v359;
    v256_t v3, v5, v6, v7, v11, v12, v31, v104, v105, v106, v109, v112, v113, v114, v115, v116, v119,
        v120, v121, v123, v129, v130, v131, v278, v279, v282, v283, v284, v285, v286, v289, v290, v291,
        v292, v293, v297, v302, v303, v304;
    void *v4, *v34, *v50, *v103, *v132, *v147, *v153, *v156, *v188, *v190, *v196, *v206, *v212, *v227,
        *v242, *v245, *v277, *v305, *v346, *v347, *v349, *v350;
    uint128_t v8, v9, v10, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v32,
        v33, v35, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v65, v69, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v107, v108, v110, v125, v126, v134, v136, v137, v138,
        v139, v140, v141, v142, v143, v144, v145, v150, v151, v152, v154, v155, v157, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v191, v192, v193, v194, v195, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v207, v208, v209, v210, v211, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v228, v229, v230, v231, v232, v233, v234, v235, v236, v238, v239,
        v240, v241, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v295,
        v296, v299, v307, v308, v309, v310, v311, v312, v313, v314, v316, v317, v319, v320, v321, v322,
        v323, v324, v325, v326, v327, v331, v332, v333, v341, v342, v343, v344, v351, v352, v353, v354;
    uint8_t v15, v16, v37, v38, v41, v61, v158;
    uint32_t v18, v127, v300, v335, v345;
    int64_t v27;
    uint16_t v39, v62, v66, v70, v146, v173, v186, v237, v334, v336, v348, v356;
    bool v40;
    struct s_1438f4f60_32 *v43, *v44, *v45;
    struct s_1444465e0_0 *v63;
    struct s_1444465e0_0 *v67;
    struct s_1444465e0_0 *v71;
    struct class_14668a760 *v101;
    struct s_1438f4f60_33 *v122;
    struct s_145083020_1 *v128;
    struct s_144446250_0 *v174;
    struct class_14668a760 *v275;
    struct s_1438f4f60_34 *v294;
    struct s_145083020_1 *v301;
    uint8_t local_3030[32];
    uint8_t local_300c[4];
    uint8_t local_3005[13];
    uint8_t local_2ff8[64];
    uint128_t local_2fb8;
    uint8_t local_2fa8[64];
    uint64_t local_2f68;
    uint8_t local_2f60[168];
    uint8_t local_2eb8[12];
    uint8_t local_2ea8[224];
    uint8_t local_2dc8[128];
    uint8_t local_2d40[24];
    uint8_t local_2d28[80];
    uint128_t local_2cd8;
    uint128_t local_2cc8;
    uint128_t local_2cb8;
    uint128_t local_2ca8;
    uint8_t local_2c98[176];
    uint8_t local_2ba8[128];
    uint128_t local_2b28;
    uint128_t local_2b18;
    uint128_t local_2b08;
    uint128_t local_2af8;
    uint128_t local_2ae8;
    uint128_t local_2ad8;
    uint128_t local_2ac8;
    uint128_t local_2ab8;
    uint128_t local_2aa8;
    uint128_t local_2a98;
    uint128_t local_2a88;
    uint128_t local_2a78;
    uint128_t local_2a68;
    uint128_t local_2a58;
    uint8_t local_2a48[16];
    uint128_t local_2a38;
    uint128_t local_2a28;
    uint128_t local_2a18;
    uint128_t local_2a08;
    uint128_t local_29f8;
    uint128_t local_29e8;
    uint128_t local_29d8;
    uint128_t local_29c8;
    uint128_t local_29b8;
    uint128_t local_29a8;
    uint128_t local_2998;
    uint128_t local_2988;
    uint128_t local_2978;
    uint128_t local_2968;
    uint128_t local_2958;
    uint128_t local_2948;
    uint128_t local_2938;
    uint128_t local_2928;
    uint8_t local_2918[216];
    uint8_t local_2838[343];
    uint8_t local_26d8[48];
    uint8_t local_26a8[64];
    uint128_t local_2668;
    uint8_t local_25e8[64];
    uint8_t local_25a8[256];
    uint8_t local_24a8[112];
    uint8_t local_2438[48];
    uint8_t local_2408[756];
    uint8_t local_2108[96];
    uint8_t local_2080[93];
    uint8_t local_2020[56];
    uint8_t local_1fe8[157];
    uint8_t local_1f38[208];
    uint8_t local_1e68[120];
    uint8_t local_1de8[7424];

    __chkstk();
    ((struct class_14667b950 *)((struct class_14667b950 *)local_24a8))->ctor(a1->f0x3c_32);
    ((struct class_14667b290 *)((struct class_14667b290 *)local_2108))->ctor();
    v1 = a1->f0x78_f32;
    sub_14517f870(((struct class_14667b290 *)(local_2108)), v1, a1->f0x84_f32 - v1);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816);
    *(uint32_u *)&local_2108[92] = (uint32_t)(v2 >> 32);
    *(uint32_u *)&local_2108[76] = v2;
    ((struct class_14667b360 *)((struct class_14667b360 *)local_1fe8))->ctor();
    sub_145034ac0(((struct s_14002eb40_35 *)(local_1fe8)), 1, 0, 0);
    sub_1450349c0(((struct s_14002eb40_35 *)(local_1fe8)), 0, ((struct s_14002eb40_35 *)(local_2108)), 0, 0);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 144);
    v4 = *(ptr_u *)&local_1fe8[120];
    *(v256_u *)(((char *)(v4)) + 32) = *(v256_u *)(((char *)((void *)a1)) + 176);
    *(v256_u *)v4 = v3;
    *(uint8_t *)&local_1fe8[156] = *(uint8_t *)&local_1fe8[156] | 4;
    sub_1450354d0(((struct s_14002eb40_35 *)(local_1fe8)));
    *(uint64_u *)&local_1f38[8] = a1->f0xd8_64;
    *(uint32_u *)&local_1f38[16] = a1->f0xe0_32;
    *(v256_u *)&local_1f38[24] = *(v256_u *)(((char *)((void *)a1)) + 232);
    *(uint64_u *)&local_1f38[56] = a1->f0x108_64;
    v5 = *(v256_u *)(((char *)((void *)a1)) + 288);
    *(v256_u *)&local_1f38[64] = *(v256_u *)(((char *)((void *)a1)) + 272);
    *(v256_u *)&local_1f38[80] = v5;
    *(ptr_u *)local_1f38 = (void *)&g_146622850;
    v6 = *(v256_u *)(((char *)((void *)a1)) + 352);
    v7 = *(v256_u *)(((char *)((void *)a1)) + 384);
    *(v256_u *)&local_1f38[112] = *(v256_u *)(((char *)((void *)a1)) + 320);
    *(v256_u *)&local_1f38[144] = v6;
    *(v256_u *)&local_1f38[176] = v7;
    sub_14542c750(((struct s_140007c20_0 *)(local_1f38)), ((struct s_14002eb40_35 *)(local_1fe8)));
    v8 = a1->f0x1b4_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_2838))->ctor();
    *(ptr_u *)local_2838 = (void *)&g_14651ccc0;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_2838)), ((struct class_146622850 *)(local_1f38)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_140db8cc0(((struct s_14002cd70_0 *)(local_2838)), ((char *)((void *)a1)) + 448);
    v10 = *(uint128_t *)&g_149fee650;
    *(uint32_u *)&local_2020[24] = *(uint32_u *)&g_149fee660;
    *(ptr_u *)&local_2020[48] = local_2a48;
    *(uint128_u *)&local_2020[8] = v10;
    *(uint64_u *)&local_2020[40] = 1;
    *(uint64_u *)local_2020 = 0x200000002;
    *(uint64_u *)&local_2020[28] = 0x3a83126f3f000000;
    ((struct class_146622660 *)((struct class_146622660 *)local_2408))->ctor(((struct s_14002cd70_0 *)(local_2838)), ((struct s_140003730_35 *)(local_2020)));
    v11 = *(v256_u *)&local_2838[80];
    v12 = *(v256_u *)&local_2838[96];
    v13 = *(uint128_t *)&local_2838[128];
    *(ptr_u *)local_2408 = (void *)&g_14651cb70;
    *(uint128_t *)&local_2408[224] = 0;
    *(uint128_t *)&local_2408[208] = *(uint128_t *)a1->f0x200_64;
    *(v256_u *)&local_2408[480] = v11;
    *(v256_u *)&local_2408[496] = v12;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_2408[528] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    sub_1453b4650(((struct s_14002cd70_0 *)(*(uint64_u *)&local_2408[8])));
    *(uint32_u *)&local_2408[752] = 0;
    sub_144446ba0(((struct s_14002cd70_0 *)(local_2838)));
    *(ptr_u *)&local_2838[32] = local_2408;
    *(uint8_t *)&local_2838[342] = 1;
    *(uint8_t *)&local_2838[26] = *(uint8_t *)&local_2838[26] | 2;
    *(ptr_u *)&local_2408[8] = local_2838;
    *(uint32_u *)local_1e68 = 0;
    *(uint16_u *)&local_1e68[4] = 257;
    *(uint8_t *)&local_1e68[6] = 0;
    *(uint64_u *)&local_1e68[8] = 0xffffffff00000000;
    *(uint64_u *)&local_1e68[16] = 0xffffffff00000000;
    *(uint8_t *)&local_1e68[42] = 0;
    *(uint16_u *)&local_1e68[40] = 256;
    *(uint64_u *)&local_1e68[32] = 0x3f80000000000000;
    *(uint64_u *)&local_1e68[24] = 0x3f8000003f800000;
    *(uint8_t *)&local_1e68[44] = 0;
    *(uint64_u *)&local_1e68[48] = 0x461c4000;
    *(uint64_u *)&local_1e68[64] = 0;
    *(uint64_u *)&local_1e68[72] = 0x3f800000;
    *(uint64_u *)&local_1e68[80] = 0x3dcccccd42700000;
    *(uint128_t *)&local_1e68[96] = 0;
    *(uint64_u *)&local_1e68[112] = 0;
    ((struct class_14668a760 *)((struct class_14668a760 *)local_2918))->ctor(((struct s_140218690_34 *)(local_1e68)), local_3005);
    v15 = *(uint8_t *)&local_2918[21];
    *(uint64_u *)&local_2080[72] = 0;
    *(uint32_u *)&local_2080[80] = 0;
    v16 = (v15 >> 1) & 0x1f;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    *(uint16_u *)&local_2080[84] = v17;
    *(uint32_u *)&local_2080[86] = 0xffff0000;
    *(uint8_t *)&local_2080[90] = 1;
    *(uint8_t *)&local_2080[91] = v16;
    *(uint8_t *)&local_2080[92] = (*(uint8_t *)&local_2080[92] & 0xf8) | 1;
    *(ptr_u *)local_2080 = local_2838;
    *(uint128_u *)&local_2080[8] = 0;
    *(uint8_t *)&local_2080[24] = *(uint8_t *)&local_2080[24] & 0xfc;
    v18 = *(uint32_u *)&local_2918[16];
    *(ptr_u *)&local_2080[32] = local_2918;
    *(uint32_u *)&local_2080[40] = v18;
    sub_144433130(((struct s_140831c50_44 *)(local_2080)), ((uint64_t)(local_1de8)), 464);
    v19 = *(uint32_u *)&local_2408[40];
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint64_u *)&local_2918[208] = v_fmul32x4(v20, 0x4316000045afc800);
    v21 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    *(ptr_u *)local_2d40 = a1;
    *(ptr_u *)&local_2d40[8] = local_2838;
    *(uint128_t *)&local_2918[176] = v21;
    v22 = *(uint128_t *)&local_1fe8[32];
    *(uint8_t *)&local_2918[161] = 1;
    v23 = v_fsub32x4(v22, *(uint128_u *)&local_1fe8[48]);
    *(uint64_u *)local_2f60 = 0;
    *(uint32_u *)&local_2f60[8] = 0;
    *(uint64_u *)&local_2f60[16] = 0;
    *(uint32_u *)&local_2f60[24] = 0;
    local_2f68 = (uint64_t)&g_14651d120;
    *(uint64_u *)&local_2f60[32] = 0;
    *(uint32_u *)&local_2f60[40] = v20;
    *(ptr_u *)&local_2d40[16] = &local_2f68;
    *(uint128_t *)&local_2f60[56] = v23;
    *(uint64_u *)&local_2f60[88] = 0;
    *(uint64_u *)&local_2f60[96] = 0xc9742400;
    *(uint128_t *)&local_2f60[104] = 0;
    *(uint64_u *)&local_2f60[128] = 0xc9742400;
    *(uint64_u *)&local_2f60[120] = 0;
    *(uint128_t *)&local_2f60[136] = 0;
    *(uint64_u *)&local_2f60[152] = 0xffffffff00000000;
    *(ptr_u *)&local_2f60[160] = local_2918;
    if ((int32_t)a1->f0x1b0_32 >= 1) {
        *(ptr_u *)&local_2ea8[216] = a1;
        *(uint128_t *)&local_2ba8[96] = v9;
        *(ptr_u *)&local_2ea8[208] = ((char *)((void *)a1)) + 560;
        *(uint32_u *)&local_3005[1] = (uint32_t)(uint16_t)v17 | 0x10000;
        *(ptr_u *)&local_2ea8[200] = ((char *)((void *)a1)) + 592;
        *(uint128_t *)&local_2d28[64] = v_fmul32x4(v9, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
        v24 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v9));
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        *(uint128_t *)&local_2ba8[80] = v25;
        v26 = v_fmin_x86_32x4(v_fmul32x4(v9, u128(0x4434000044340000, 0x4434000044340000)), v25);
        *(uint128_t *)&local_2ba8[64] = v26;
        v27 = 0;
        do {
            v28 = *(uint128_t *)&local_2838[128];
            v29 = *(uint128_t *)&local_2838[144];
            v30 = *(uint128_t *)&local_2838[160];
            v31 = *(v256_u *)&local_2838[80];
            *(v256_u *)&local_25e8[16] = *(v256_u *)&local_2838[96];
            *(v256_u *)local_25e8 = v31;
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v28);
            *(uint128_t *)&local_25e8[48] = v33;
            if ((a1->f0x240_64 | a1->f0x230_64) != 0) {
                ((fn_t)a1->f0x248_64)(*(uint64_u *)&local_2ea8[208], local_2838, local_2f60, a1->f0x1b4_32);
            }
            v34 = (void *)a1->f0x200_64;
            v35 = *(uint32_u *)&local_2408[216];
            v36 = v27 << 4;
            *(uint128_t *)&local_2408[208] = v_shuffle32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)(v34)) + v36), 4, 5, 2, 3);
            if (v27 == 0) {
                v37 = *(uint8_t *)&local_2838[24];
                v38 = 64;
            } else {
                v38 = (*(uint8_t *)&local_2918[160] & *(uint8_t *)&local_2918[161] & 1) << 6;
                v37 = *(uint8_t *)&local_2838[24];
            }
            local_2928 = v9;
            *(uint8_t *)&local_2838[24] = (v37 & 0xbf) | v38;
            sub_144448740(((struct class_14651cb70 *)(local_2408)), &local_2928);
            v39 = *(uint16_u *)&local_2f60[8];
            *(uint64_u *)&local_3005[5] = v27;
            v40 = v39 == 0;
            if (__builtin_expect(!!(v40), 0)) {
                v41 = *(uint8_t *)&local_2918[161];
                *(uint32_u *)local_300c = 0;
                if (v41 != 1 || (*(uint8_t *)&local_2918[160] & 1) == 0) {
                    v42 = __clobbered_r8;
                    goto L_b39;
                }
                v43 = ((struct s_1438f4f60_32 *)(*(ptr_u *)local_2f60));
                v44 = v43;
            } else {
                v44 = ((struct s_1438f4f60_32 *)(*(ptr_u *)local_2f60));
                v43 = ((struct s_1438f4f60_32 *)(((char *)((void *)v44)) + ((uint32_t)((uint64_t)v39 * 5) << 6)));
                v45 = v44;
                do {
                    v46 = v45->f0xc_32;
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = (uint128_t)as_u32(as_f32((uint32_t)v47) + 0.002f);
                    v49 = (uint128_t)as_u32(-0.003f + as_f32((uint32_t)v47));
                    v50 = ((char *)((void *)v45)) + 288;
                    *(uint128_t *)v50 = v_shuffle32x4(v_fmuladd32x4(v25, v_fmuladd32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmin_x86_32x4(v_fmax_x86_32x4(v47, u128(0xbb03126fbb03126f, 0xbb03126fbb03126f)), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), v_fmin_x86_32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), 0)), v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), 0), u128(0x3b83126f3b83126f, 0x3b83126f3b83126f)), v26)), *(uint128_u *)v50, 4, 5, 6, 3);
                    v45 = ((struct s_1438f4f60_32 *)(((char *)((void *)v45)) + 320));
                } while (v45 != v43);
            }
            v51 = *(uint32_u *)&local_2408[44];
            v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            *(v256_u *)&local_25a8[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_25a8 = v256(0, 0, 0, 0);
            *(uint128_t *)local_2c98 = v_shuffle32x4(0, v52, 4, 1, 2, 3);
            *(uint128_t *)&local_2c98[16] = v_shuffle32x4(v52, 0, 4, 1, 6, 7);
            *(uint128_t *)&local_2c98[32] = v_shuffle32x4(v52, 0, 4, 5, 2, 7);
            v53 = *(uint128_t *)&local_2408[224];
            *(uint128_t *)local_2ea8 = *(uint128_t *)&local_2408[208];
            v54 = *(uint128_t *)&local_2408[192];
            local_2668 = v53;
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
            if (!v40) {
                v57 = *(uint128_t *)&local_2408[368];
                v58 = *(uint128_t *)&local_2408[384];
                do {
                    v59 = local_2668;
                    v60 = *(uint128_t *)local_2ea8;
                    local_2938 = v58;
                    local_2948 = v57;
                    local_2958 = v59;
                    local_2968 = v60;
                    local_2ca8 = v56;
                    sub_144446250(((struct s_144446250_0 *)(v44)), local_2c98, ((struct s_140103c40_33 *)(local_25a8)), &local_2968, ((uint64_t)(&local_2958)), ((uint64_t)(&local_2948)), ((uint64_t)(&local_2938)), ((uint64_t)(&local_2ca8)), 1);
                    v44 = ((struct s_1438f4f60_32 *)(((char *)((void *)v44)) + 320));
                } while (v44 != v43);
            }
            v61 = *(uint8_t *)&local_2918[160] & *(uint8_t *)&local_2918[161];
            *(uint32_u *)local_300c = ((uint64_t)&local_2938 & 0xffffffffffffff00) | v61;
            if (v61 == 0) {
                v42 = (uint64_t)&local_2958;
            } else {
                local_2978 = v9;
                local_2988 = v25;
                sub_1409b3860(((struct s_1409b3c80_0 *)(local_1de8)), ((struct s_140831c50_44 *)(local_2080)), &local_2988, &local_2978);
                v42 = __clobbered_r8;
            }
            v62 = *(uint16_u *)&local_2f60[8];
            a1 = ((struct s_1438f45a0_0 *)(*(ptr_u *)&local_2ea8[216]));
            if (__builtin_expect(!!(v62 != 0), 0)) {
                v63 = ((struct s_1444465e0_0 *)(*(ptr_u *)local_2f60));
                v64 = (uint64_t)((uint32_t)v62 << 6) * 5;
                do {
                    local_2fb8 = v52;
                    local_2a58 = v56;
                    sub_1444465e0(v63, local_2ea8, &local_2668, &local_2a58, ((uint64_t)(&local_2fb8)), ((uint64_t)(local_25a8)));
                    v63 = ((struct s_1444465e0_0 *)(((char *)((void *)v63)) + 320));
                    v64 = v64 - 320;
                } while (v64 != 0);
                v42 = (uint64_t)&local_2668;
            }
            if (*(uint8_t *)&local_2918[161] == 1 && (*(uint8_t *)&local_2918[160] & 1) != 0) {
                *(uint128_t *)&local_2408[208] = *(uint128_t *)local_2ea8;
                *(uint128_t *)&local_2408[224] = local_2668;
                sub_145031540(local_1de8, 0);
                v65 = *(uint128_t *)&local_2408[224];
                *(uint128_t *)local_2ea8 = *(uint128_t *)&local_2408[208];
                local_2668 = v65;
                v42 = __clobbered_r8;
            }
            v66 = *(uint16_u *)&local_2f60[8];
            if (v66 != 0) {
                v67 = ((struct s_1444465e0_0 *)(*(ptr_u *)local_2f60));
                v68 = (uint64_t)((uint32_t)v66 << 6) * 5;
                do {
                    local_2fb8 = v52;
                    local_2a68 = v56;
                    sub_1444465e0(v67, local_2ea8, &local_2668, &local_2a68, ((uint64_t)(&local_2fb8)), ((uint64_t)(local_25a8)));
                    v67 = ((struct s_1444465e0_0 *)(((char *)((void *)v67)) + 320));
                    v68 = v68 - 320;
                } while (v68 != 0);
                v42 = (uint64_t)&local_2668;
            }
            if (*(uint8_t *)&local_2918[161] == 1 && (*(uint8_t *)&local_2918[160] & 1) != 0) {
                *(uint128_t *)&local_2408[208] = *(uint128_t *)local_2ea8;
                *(uint128_t *)&local_2408[224] = local_2668;
                sub_145031540(local_1de8, 0);
                v69 = *(uint128_t *)&local_2408[224];
                *(uint128_t *)local_2ea8 = *(uint128_t *)&local_2408[208];
                local_2668 = v69;
                v42 = __clobbered_r8;
            }
            v70 = *(uint16_u *)&local_2f60[8];
            if (v70 != 0) {
                v71 = ((struct s_1444465e0_0 *)(*(ptr_u *)local_2f60));
                v72 = (uint64_t)((uint32_t)v70 << 6) * 5;
                do {
                    local_2fb8 = v52;
                    local_2a78 = v56;
                    sub_1444465e0(v71, local_2ea8, &local_2668, &local_2a78, ((uint64_t)(&local_2fb8)), ((uint64_t)(local_25a8)));
                    v71 = ((struct s_1444465e0_0 *)(((char *)((void *)v71)) + 320));
                    v72 = v72 - 320;
                } while (v72 != 0);
                v42 = (uint64_t)&local_2668;
            }
            v73 = *(uint128_t *)local_2ea8;
            v74 = local_2668;
            if (*(uint8_t *)&local_2918[161] == 1) {
                if ((*(uint8_t *)&local_2918[160] & 1) != 0) {
                    *(uint128_t *)&local_2408[208] = v73;
                    *(uint128_t *)&local_2408[224] = v74;
                    sub_145031540(local_1de8, 1);
                    v73 = *(uint128_t *)&local_2408[208];
                    v74 = *(uint128_t *)&local_2408[224];
                    v42 = __clobbered_r8;
                }
            }
            v27 = *(uint64_u *)&local_3005[5];
            *(uint128_t *)&local_2408[208] = v73;
            *(uint128_t *)&local_2408[224] = v74;
        L_b39:
            local_2998 = v9;
            sub_140237250(((struct class_14667ad00 *)(local_2408)), &local_2998, (v42 & 0xffffffffffff0000) | 256);
            sub_144446ba0(((struct s_14002cd70_0 *)(local_2838)));
            v75 = *(uint128_t *)&local_2838[128];
            v76 = *(uint128_t *)&local_2838[80];
            v77 = *(uint128_t *)&local_2838[96];
            v78 = *(uint128_t *)&local_2838[112];
            v79 = a1->f0x44_32;
            v80 = a1->f0x48_32;
            v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v82 = v_fmuladd32x4(v_shuffle64x2(v81, v81, 1, 3), 0x4200000042000000, v75);
            v83 = v_fmul32x4(v76, 0);
            v84 = v_fmuladd32x4(v78, 0, v_fmuladd32x4(v77, 0, v76));
            v85 = v_fmuladd32x4(v78, 0, v_fadd32x4(v77, v83));
            v86 = v_fadd32x4(v78, v_fmuladd32x4(v77, 0, v83));
            v87 = a1->f0x40_32;
            *(uint128_t *)local_2ba8 = v84;
            *(uint128_t *)&local_2ba8[16] = v85;
            *(uint128_t *)&local_2ba8[32] = v86;
            v88 = v_fmuladd32x4(v78, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v82)));
            *(uint128_t *)&local_2ba8[48] = v88;
            v89 = a1->f0x50_32;
            v90 = a1->f0x54_32;
            v91 = a1->f0x58_32;
            *(uint128_t *)local_2ff8 = v84;
            *(uint128_t *)&local_2ff8[16] = v85;
            *(uint128_t *)&local_2ff8[32] = v86;
            v92 = v_fmuladd32x4(v78, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v82)));
            *(uint128_t *)&local_2ff8[48] = v92;
            *(uint128_u *)&local_2fa8[32] = *(uint128_u *)&local_2ff8[32];
            *(uint128_u *)&local_2fa8[48] = *(uint128_u *)&local_2ff8[48];
            *(uint128_u *)local_2fa8 = *(uint128_u *)local_2ff8;
            *(uint128_u *)&local_2fa8[16] = *(uint128_u *)&local_2ff8[16];
            v93 = *(uint128_t *)&local_2fa8[48];
            if (v27 == 0) {
                v94 = v_fmul32x4(*(uint128_t *)&local_2d28[64], *(uint128_u *)(a1->f0x200_64 + 16));
            } else {
                v94 = v_fmul32x4(v_fsub32x4(v82, v33), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
            }
            v95 = v_fadd32x4(v94, v93);
            v96 = *(uint128_t *)&local_2838[144];
            v97 = *(uint128_t *)&local_2838[160];
            *(uint128_t *)&local_2fa8[48] = v95;
            v98 = a1->f0x3c_32;
            v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
            *(uint16_u *)&local_2f60[8] = 0;
            *(uint16_u *)&local_2f60[24] = 0;
            *(uint16_u *)&local_2f60[72] = 0;
            *(uint64_u *)&local_2f60[32] = 0;
            v100 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fsub32x4(v29, v30), v_fsub32x4(v96, v97)), v_fsub32x4(v88, v99)), v_fsub32x4(v92, v99));
            *(uint64_u *)&local_2f60[88] = 0;
            *(uint128_t *)&local_2f60[104] = 0;
            *(uint64_u *)&local_2f60[96] = 0xc9742400;
            *(uint64_u *)&local_2f60[120] = 0;
            *(uint64_u *)&local_2f60[128] = 0xc9742400;
            *(uint128_t *)&local_2f60[136] = 0;
            *(uint64_u *)&local_2f60[152] = 0xffffffff00000000;
            v101 = ((struct class_14668a760 *)(*(ptr_u *)&local_2f60[160]));
            v102 = ((uint64_t)(sub_145353ce0(v101->f0x18_64)));
            v103 = (void *)(uint64_t)v101->vt;
            ((struct class_14668a760_vtbl *)v103)->vf8(v101, v102, v103, v100);
            *(uint8_t *)&local_2c98[149] = 0;
            v105 = *(v256_u *)&local_2838[96];
            v104 = *(v256_u *)&local_2ff8[32];
            v106 = *(v256_u *)&local_2838[80];
            *(uint128_t *)&local_2c98[112] = 0;
            *(ptr_u *)&local_2c98[136] = local_2838;
            *(uint32_u *)&local_2c98[144] = 0;
            *(uint8_t *)&local_2c98[150] = 0;
            *(v256_u *)&local_2d28[16] = v105;
            *(v256_u *)local_2d28 = v106;
            v107 = *(uint128_t *)&local_2838[128];
            v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_2d28[48] = v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v107);
            v109 = *(v256_u *)local_2ff8;
            v110 = *(uint128_t *)&a1->f0x1a0_64;
            *(uint128_t *)&local_2c98[160] = v110;
            *(ptr_u *)&local_2c98[96] = &local_2668;
            *(ptr_u *)&local_2c98[112] = local_25a8;
            *(uint32_u *)&local_2c98[128] = 2;
            *(ptr_u *)&local_2c98[104] = local_2ea8;
            v111 = a1->f0x70_64;
            *(v256_u *)local_2ea8 = v109;
            *(v256_u *)&local_2ea8[32] = v104;
            *(ptr_u *)&local_2ea8[64] = local_24a8;
            *(uint32_u *)&local_2ea8[12] = 0;
            *(uint32_u *)&local_2ea8[28] = 0;
            *(uint32_u *)&local_2ea8[44] = 3;
            *(uint64_u *)&local_2ea8[72] = v110;
            local_29a8 = 0;
            *(uint64_u *)&local_2ea8[80] = v111;
            *(ptr_u *)&local_2ea8[88] = local_24a8;
            *(uint32_u *)&local_2ea8[60] = 0xbf800000;
            *(v256_u *)local_3030 = v256(0, 0, 0, 0);
            sub_145083020(((struct s_1401be7e0_36 *)(local_2dc8)), ((struct s_14002eb40_35 *)(local_24a8)), ((struct s_140118050_0 *)(local_2ff8)), local_2ba8, ((uint64_t)(&local_29a8)), 1, 0, *(uint64_u *)local_3030, *(uint64_u *)&local_3030[8], __unset(stack_50), __unset(stack_58));
            v112 = *(v256_u *)&local_2dc8[32];
            v113 = *(v256_u *)&local_2dc8[64];
            v114 = *(v256_u *)&local_2dc8[96];
            *(v256_u *)local_25a8 = *(v256_u *)local_2dc8;
            *(v256_u *)&local_25a8[32] = v112;
            v115 = *(v256_u *)local_2fa8;
            v116 = *(v256_u *)&local_2fa8[32];
            *(v256_u *)&local_25a8[64] = v113;
            *(v256_u *)&local_25a8[96] = v114;
            v117 = a1->f0x70_64;
            v118 = a1->f0x1a0_64;
            local_29b8 = 0;
            *(v256_u *)&local_2ea8[96] = v115;
            *(v256_u *)&local_2ea8[128] = v116;
            *(ptr_u *)&local_2ea8[160] = local_24a8;
            *(uint32_u *)&local_2ea8[108] = 1;
            *(uint32_u *)&local_2ea8[124] = 0;
            *(uint32_u *)&local_2ea8[140] = 3;
            *(uint64_u *)&local_2ea8[168] = v118;
            *(uint64_u *)&local_2ea8[176] = v117;
            *(ptr_u *)&local_2ea8[184] = local_24a8;
            *(uint32_u *)&local_2ea8[156] = 0xbf800000;
            *(v256_u *)local_3030 = v256(0, 0, 0, 0);
            sub_145083020(((struct s_1401be7e0_36 *)(local_2dc8)), ((struct s_14002eb40_35 *)(local_24a8)), ((struct s_140118050_0 *)(local_2fa8)), local_2ba8, ((uint64_t)(&local_29b8)), 1, 0, *(uint64_u *)local_3030, *(uint64_u *)&local_3030[8], __unset(stack_50), __unset(stack_58));
            v119 = *(v256_u *)local_2dc8;
            v120 = *(v256_u *)&local_2dc8[64];
            v121 = *(v256_u *)&local_2dc8[96];
            v122 = ((struct s_1438f4f60_33 *)(*(ptr_u *)&local_2838[8]));
            *(v256_u *)&local_25a8[160] = *(v256_u *)&local_2dc8[32];
            *(v256_u *)&local_25a8[128] = v119;
            *(v256_u *)&local_25a8[224] = v121;
            *(v256_u *)&local_25a8[192] = v120;
            v123 = *(v256_u *)&local_2d28[32];
            v124 = v122->f0x20_64;
            *(v256_u *)local_2c98 = *(v256_u *)local_2d28;
            *(v256_u *)&local_2c98[32] = v123;
            *(uint64_u *)&local_2c98[64] = v124;
            *(uint32_u *)&local_2c98[12] = 0;
            *(uint32_u *)&local_2c98[28] = 0;
            *(uint32_u *)&local_2c98[44] = ((uint64_t)(v124 == 0) << 3) + 1;
            v125 = *(uint128_t *)&a1->f0x1a0_64;
            local_29c8 = 0;
            *(uint128_u *)&local_2c98[72] = v125;
            *(uint64_u *)&local_2c98[88] = v124;
            *(uint32_u *)&local_2c98[60] = 0xbf800000;
            v126 = *(uint128_u *)&local_2c98[104];
            v127 = *(uint32_u *)&local_2c98[128];
            v128 = (struct s_145083020_1 *)v122->f0x20_64;
            *(uint128_u *)&local_3030[16] = 0;
            *(uint128_u *)local_3030 = v126;
            sub_145083020(((struct s_1401be7e0_36 *)(local_2dc8)), v128, ((struct s_140118050_0 *)(local_2d28)), local_25e8, ((uint64_t)(&local_29c8)), 1, v127, *(uint64_u *)local_3030, *(uint64_u *)&local_3030[8], __unset(stack_50), __unset(stack_58));
            v129 = *(v256_u *)&local_2dc8[32];
            v130 = *(v256_u *)&local_2dc8[64];
            v131 = *(v256_u *)&local_2dc8[96];
            v132 = *(ptr_u *)&local_2c98[96];
            *(v256_u *)v132 = *(v256_u *)local_2dc8;
            *(v256_u *)(((char *)(v132)) + 32) = v129;
            *(v256_u *)(((char *)(v132)) + 64) = v130;
            *(v256_u *)(((char *)(v132)) + 96) = v131;
            local_2a98 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v30, v29), v_fadd32x4(v97, v96)), v_fadd32x4(v99, v88)), v_fadd32x4(v99, v92)), v_fadd32x4(v99, v95));
            local_2a88 = v_fmin_x86_32x4(v100, v_fsub32x4(v95, v99));
            sub_1438f7540(((struct s_1438f7540_0 *)(local_2d40)), &local_2a88, &local_2a98, ((uint64_t)(local_2c98)));
            v133 = a1->f0x30_f32;
            if (*(uint8_t *)&local_2918[160] == 1) {
                v134 = *(uint128_t *)&local_2408[208];
                v135 = *(uint64_u *)&local_2918[32];
                local_2aa8 = *(uint128_t *)&local_2918[128];
                sub_1405e17f0(v135, &local_2aa8, local_2dc8, *(uint32_u *)&local_3005[1]);
                v136 = *(uint128_t *)local_2dc8;
                v137 = v_shuffle32x4(v136, v136, 1, 2, 4, 7);
                v138 = v_shuffle32x4(v136, v136, 2, 0, 5, 7);
                v139 = v_fmuladd32x4(v_fneg32x4(v138), v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v137, v_shuffle32x4(v134, v134, 2, 0, 5, 7)));
                v140 = v_fmuladd32x4(v_fneg32x4(v137), v_shuffle32x4(v139, v139, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 1, 2, 4, 7), v138));
                v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = rsqrtps(v143);
                v145 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v143) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v140);
                v133 = f32_max_x86(0.0f, as_f32((uint32_t)v_shuffle32x4(v145, v145, 2, 3, 4, 5)) * a1->f0x78_f32) + v133;
            }
            v146 = *(uint16_u *)&local_2f60[8];
            if (v146 != 0) {
                v147 = *(ptr_u *)local_2f60;
                v148 = (uint64_t)((uint32_t)v146 << 6) * 5;
                v149 = 0;
                do {
                    v150 = *(uint128_t *)a1;
                    v151 = *(uint128_t *)(((char *)((void *)a1)) + 16);
                    v152 = *(uint128_t *)(((char *)((void *)a1)) + 32);
                    v153 = ((char *)(v147)) + v149;
                    v154 = *(uint32_u *)(((char *)(v153)) + 72);
                    v155 = *(uint32_u *)(((char *)(v153)) + 36);
                    v156 = ((char *)(v153)) + 64;
                    v157 = *(uint128_t *)v156;
                    v158 = a1->f0x34_8;
                    local_2ab8 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                    local_2cb8 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                    local_2ac8 = v150;
                    local_2ad8 = v151;
                    local_2cc8 = v_shuffle32x4((uint128_t)as_u32(v133), (uint128_t)as_u32(v133), 0, 0, 0, 0);
                    local_2cd8 = v152;
                    if ((uint8_t)sub_143ca07c0(&local_2cb8, &local_2ab8, &local_2ac8, &local_2ad8, ((uint64_t)(&local_2cc8)), v158, ((uint64_t)(&local_2cd8))) != 0) {
                        v159 = v_shuffle32x4(v157, 0, 0, 1, 6, 3);
                        v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                        v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                        v163 = rsqrtps(v162);
                        v164 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v162), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v159), u128(0x3f80000000000000, 0x3f800000));
                        v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                        v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                        v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                        v168 = rsqrtps(v167);
                        v169 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v167), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v168, v168), v167), u128(0x3f0000003f000000, 0x3f0000003f000000)), v168, v168), v164), u128(0x3f800000, 0x0));
                        *(uint128_t *)v156 = v_shuffle32x4(v169, v157, 0, 1, 2, 7);
                        v170 = *(uint128_t *)v153;
                        v171 = v_shuffle32x4(v_fmul32x4(v169, v_fsub32x4(*(uint128_t *)(((char *)(v153)) + 16), v170)), 0, 0, 1, 2, 7);
                        v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                        *(uint128_t *)v153 = v_shuffle32x4(v170, v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7)), 0, 1, 2, 7);
                    }
                    v149 = v149 + 320;
                } while (v148 != v149);
                v173 = *(uint16_u *)&local_2f60[8];
                if (v173 != 0) {
                    v174 = ((struct s_144446250_0 *)(*(ptr_u *)local_2f60));
                    v175 = (uint64_t)((uint32_t)v173 << 6) * 5;
                    v176 = 0;
                    while (!(*(float_u *)(((char *)((void *)v174)) + v176 + 12) > 0.007f)) {
                        v176 = v176 + 320;
                        if (v175 == v176) goto L_b71;
                    }
                    v177 = *(uint32_u *)&local_2408[44];
                    v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
                    v179 = *(uint128_t *)&local_2408[208];
                    v180 = *(uint128_t *)&local_2408[224];
                    *(v256_u *)&local_2438[16] = v256(0, 0, 0, 0);
                    *(v256_u *)local_2438 = v256(0, 0, 0, 0);
                    *(uint128_t *)local_26d8 = v_shuffle32x4(0, v178, 4, 1, 2, 3);
                    *(uint128_t *)&local_26d8[16] = v_shuffle32x4(v178, 0, 4, 1, 6, 7);
                    *(uint128_t *)&local_26d8[32] = v_shuffle32x4(v178, 0, 4, 5, 2, 7);
                    v181 = *(uint128_t *)&local_2408[192];
                    v182 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v181, v181, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v183 = v_fmuladd32x4(v_shuffle64x2(v182, v182, 1, 3), 0x4200000042000000, v181);
                    do {
                        local_29d8 = 0;
                        local_29e8 = 0;
                        local_29f8 = v180;
                        local_2a08 = v179;
                        local_2ae8 = v183;
                        sub_144446250(v174, local_26d8, ((struct s_140103c40_33 *)(local_2438)), &local_2a08, ((uint64_t)(&local_29f8)), ((uint64_t)(&local_29e8)), ((uint64_t)(&local_29d8)), ((uint64_t)(&local_2ae8)), 0);
                        v174 = ((struct s_144446250_0 *)(((char *)((void *)v174)) + 320));
                        v175 = v175 - 320;
                    } while (v175 != 0);
                    v184 = *(uint128_t *)&local_2408[240];
                    v185 = *(uint128_t *)&local_2408[256];
                    v186 = *(uint16_u *)&local_2f60[8];
                    if (v186 == 0) {
                        v187 = *(uint64_u *)&local_3005[5];
                    } else {
                        v188 = *(ptr_u *)local_2f60;
                        v187 = *(uint64_u *)&local_3005[5];
                        v189 = ((uint32_t)((uint64_t)v186 * 5) << 6) + (uint64_t)v188;
                        v190 = v188;
                        do {
                            v191 = *(uint128_t *)v190;
                            v192 = *(uint128_t *)(((char *)(v190)) + 64);
                            v193 = v_fsub32x4(v191, v183);
                            v194 = v_shuffle32x4(v193, v193, 2, 0, 5, 7);
                            v195 = v_shuffle32x4(v193, v193, 1, 2, 4, 7);
                            v196 = ((char *)(v190)) + 280;
                            v197 = *(uint32_u *)v196;
                            v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
                            v199 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v195), v_shuffle32x4(v185, v185, 2, 0, 5, 7), v_fmul32x4(v194, v_shuffle32x4(v185, v185, 1, 2, 4, 7))), v184), v192), 0, 0, 1, 2, 7);
                            v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                            v201 = *(uint32_u *)(((char *)(v190)) + 304);
                            v202 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_fadd32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), v_shuffle32x4(v191, v191, 3, 3, 7, 7)), v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7))), v_shuffle32x4(v201, v201, 0, 0, 0, 0), v198), 0);
                            *(uint32_u *)v196 = v202;
                            v190 = ((char *)(v190)) + 320;
                            v203 = v_fmul32x4(v_fsub32x4(v202, v198), v192);
                            v184 = v_fmuladd32x4(v203, v178, v184);
                            v204 = v_fmuladd32x4(v_fneg32x4(v194), v_shuffle32x4(v203, v203, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v203, v203, 2, 0, 5, 7), v195));
                            v205 = (uint128_t)as_u32(0.0f * as_f32((uint32_t)v204));
                            v185 = v_fadd32x4(v_fmuladd32x4(0, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(0, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_shuffle32x4(v205, v205, 0, 0, 0, 0))), v185);
                        } while ((uint64_t)v190 != v189);
                        v206 = v188;
                        do {
                            v207 = *(uint128_t *)v206;
                            v208 = *(uint128_t *)(((char *)(v206)) + 64);
                            v209 = v_fsub32x4(v207, v183);
                            v210 = v_shuffle32x4(v209, v209, 2, 0, 5, 7);
                            v211 = v_shuffle32x4(v209, v209, 1, 2, 4, 7);
                            v212 = ((char *)(v206)) + 280;
                            v213 = *(uint32_u *)v212;
                            v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
                            v215 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v211), v_shuffle32x4(v185, v185, 2, 0, 5, 7), v_fmul32x4(v210, v_shuffle32x4(v185, v185, 1, 2, 4, 7))), v184), v208), 0, 0, 1, 2, 7);
                            v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                            v217 = *(uint32_u *)(((char *)(v206)) + 304);
                            v218 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_fadd32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), v_shuffle32x4(v207, v207, 3, 3, 7, 7)), v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7))), v_shuffle32x4(v217, v217, 0, 0, 0, 0), v214), 0);
                            *(uint32_u *)v212 = v218;
                            v206 = ((char *)(v206)) + 320;
                            v219 = v_fmul32x4(v_fsub32x4(v218, v214), v208);
                            v184 = v_fmuladd32x4(v219, v178, v184);
                            v220 = v_fmuladd32x4(v_fneg32x4(v210), v_shuffle32x4(v219, v219, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v219, v219, 2, 0, 5, 7), v211));
                            v221 = (uint128_t)as_u32(0.0f * as_f32((uint32_t)v220));
                            v185 = v_fadd32x4(v_fmuladd32x4(0, v_shuffle32x4(v220, v220, 2, 2, 6, 6), v_fmuladd32x4(0, v_shuffle32x4(v220, v220, 1, 1, 5, 5), v_shuffle32x4(v221, v221, 0, 0, 0, 0))), v185);
                        } while ((uint64_t)v206 != v189);
                        do {
                            v222 = *(uint128_t *)v188;
                            v223 = *(uint128_t *)(((char *)(v188)) + 64);
                            v224 = v_fsub32x4(v222, v183);
                            v225 = v_shuffle32x4(v224, v224, 2, 0, 5, 7);
                            v226 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
                            v227 = ((char *)(v188)) + 280;
                            v228 = *(uint32_u *)v227;
                            v229 = v_shuffle32x4(v228, v228, 0, 0, 0, 0);
                            v230 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v226), v_shuffle32x4(v185, v185, 2, 0, 5, 7), v_fmul32x4(v225, v_shuffle32x4(v185, v185, 1, 2, 4, 7))), v184), v223), 0, 0, 1, 2, 7);
                            v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 0, 2, 4, 6), v_shuffle32x4(v230, v230, 1, 3, 5, 7));
                            v232 = *(uint32_u *)(((char *)(v188)) + 304);
                            v233 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_fadd32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), v_shuffle32x4(v222, v222, 3, 3, 7, 7)), v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7))), v_shuffle32x4(v232, v232, 0, 0, 0, 0), v229), 0);
                            *(uint32_u *)v227 = v233;
                            v188 = ((char *)(v188)) + 320;
                            v234 = v_fmul32x4(v_fsub32x4(v233, v229), v223);
                            v184 = v_fmuladd32x4(v234, v178, v184);
                            v235 = v_fmuladd32x4(v_fneg32x4(v225), v_shuffle32x4(v234, v234, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v234, v234, 2, 0, 5, 7), v226));
                            v236 = (uint128_t)as_u32(0.0f * as_f32((uint32_t)v235));
                            v185 = v_fadd32x4(v_fmuladd32x4(0, v_shuffle32x4(v235, v235, 2, 2, 6, 6), v_fmuladd32x4(0, v_shuffle32x4(v235, v235, 1, 1, 5, 5), v_shuffle32x4(v236, v236, 0, 0, 0, 0))), v185);
                        } while ((uint64_t)v188 != v189);
                    }
                    *(uint128_t *)&local_2408[240] = v184;
                    *(uint128_t *)&local_2408[256] = v185;
                    sub_141442c10(((struct class_14667ad00 *)(local_2408)));
                    sub_144446ba0(((struct s_14002cd70_0 *)(local_2838)));
                    sub_14517c950(((struct s_14029a0d0_1 *)(local_2838)), local_26a8, 0);
                    v237 = *(uint16_u *)&local_2f60[8];
                    if (v237 != 0) {
                        v238 = *(uint128_t *)local_26a8;
                        v239 = *(uint128_t *)&local_26a8[16];
                        v240 = *(uint128_t *)&local_26a8[32];
                        v241 = *(uint128_t *)&local_26a8[48];
                        v242 = *(ptr_u *)local_2f60;
                        v243 = (uint64_t)((uint32_t)v237 << 6) * 5;
                        v244 = 0;
                        do {
                            v245 = ((char *)(v242)) + v244;
                            v246 = *(uint32_u *)(((char *)(v245)) + 32);
                            v247 = *(uint32_u *)(((char *)(v245)) + 36);
                            v248 = *(uint32_u *)(((char *)(v245)) + 40);
                            v249 = v_fmuladd32x4(v240, v_shuffle32x4(v248, v248, 0, 0, 0, 0), v_fmuladd32x4(v239, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v238, v_shuffle32x4(v246, v246, 0, 0, 0, 0), v241)));
                            v250 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v245)) + 16), v249), *(uint128_u *)(((char *)(v245)) + 64)), 0, 0, 1, 2, 7);
                            v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                            *(uint128_t *)v245 = v_shuffle32x4(v249, v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7)), 0, 1, 2, 7);
                            v244 = v244 + 320;
                        } while (v243 != v244);
                    }
                    v252 = *(uint128_t *)&local_2838[128];
                    v253 = *(uint128_t *)&local_2838[80];
                    v254 = *(uint128_t *)&local_2838[96];
                    v255 = *(uint128_t *)&local_2838[112];
                    v256 = a1->f0x44_32;
                    v257 = a1->f0x48_32;
                    v258 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v252, v252, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v259 = v_fmuladd32x4(v_shuffle64x2(v258, v258, 1, 3), 0x4200000042000000, v252);
                    v260 = v_fmul32x4(v253, 0);
                    v261 = v_fmuladd32x4(v255, 0, v_fmuladd32x4(v254, 0, v253));
                    v262 = v_fmuladd32x4(v255, 0, v_fadd32x4(v254, v260));
                    v263 = v_fadd32x4(v255, v_fmuladd32x4(v254, 0, v260));
                    v264 = a1->f0x40_32;
                    *(uint128_t *)local_2ba8 = v261;
                    *(uint128_t *)&local_2ba8[16] = v262;
                    *(uint128_t *)&local_2ba8[32] = v263;
                    v265 = v_fmuladd32x4(v255, v_shuffle32x4(v257, v257, 0, 0, 0, 0), v_fmuladd32x4(v254, v_shuffle32x4(v256, v256, 0, 0, 0, 0), v_fmuladd32x4(v253, v_shuffle32x4(v264, v264, 0, 0, 0, 0), v259)));
                    *(uint128_t *)&local_2ba8[48] = v265;
                    v266 = a1->f0x50_32;
                    v267 = a1->f0x54_32;
                    v268 = a1->f0x58_32;
                    *(uint128_t *)local_2ff8 = v261;
                    *(uint128_t *)&local_2ff8[16] = v262;
                    *(uint128_t *)&local_2ff8[32] = v263;
                    v269 = v_fmuladd32x4(v255, v_shuffle32x4(v268, v268, 0, 0, 0, 0), v_fmuladd32x4(v254, v_shuffle32x4(v267, v267, 0, 0, 0, 0), v_fmuladd32x4(v253, v_shuffle32x4(v266, v266, 0, 0, 0, 0), v259)));
                    *(uint128_t *)&local_2ff8[48] = v269;
                    *(uint128_u *)local_2fa8 = *(uint128_u *)local_2ff8;
                    *(uint128_u *)&local_2fa8[16] = *(uint128_u *)&local_2ff8[16];
                    *(uint128_u *)&local_2fa8[32] = *(uint128_u *)&local_2ff8[32];
                    *(uint128_u *)&local_2fa8[48] = *(uint128_u *)&local_2ff8[48];
                    v270 = *(uint128_t *)&local_2fa8[48];
                    if (v187 == 0) {
                        v271 = v_fmul32x4(*(uint128_t *)&local_2d28[64], *(uint128_u *)(a1->f0x200_64 + 16));
                    } else {
                        v271 = v_fmul32x4(v_fsub32x4(v259, *(uint128_u *)&local_25e8[48]), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
                    }
                    v272 = v_fadd32x4(v271, v270);
                    *(uint128_t *)&local_2fa8[48] = v272;
                    v273 = a1->f0x3c_32;
                    v274 = v_shuffle32x4(v273, v273, 0, 0, 0, 0);
                    *(uint16_u *)&local_2f60[72] = 0;
                    *(uint64_u *)&local_2f60[32] = 0;
                    *(uint64_u *)&local_2f60[88] = 0;
                    *(uint64_u *)&local_2f60[96] = 0xc9742400;
                    *(uint128_t *)&local_2f60[104] = 0;
                    *(uint64_u *)&local_2f60[120] = 0;
                    *(uint64_u *)&local_2f60[128] = 0xc9742400;
                    *(uint128_t *)&local_2f60[136] = 0;
                    *(uint64_u *)&local_2f60[152] = 0xffffffff00000000;
                    v275 = ((struct class_14668a760 *)(*(ptr_u *)&local_2f60[160]));
                    v276 = ((uint64_t)(sub_145353ce0(v275->f0x18_64)));
                    v277 = (void *)(uint64_t)v275->vt;
                    ((struct class_14668a760_vtbl *)v277)->vf8(v275, v276, v277, v274);
                    v278 = *(v256_u *)local_2ff8;
                    v279 = *(v256_u *)&local_2ff8[32];
                    v280 = a1->f0x70_64;
                    v281 = a1->f0x1a0_64;
                    local_2a18 = 0;
                    *(v256_u *)local_2ea8 = v278;
                    *(v256_u *)&local_2ea8[32] = v279;
                    *(ptr_u *)&local_2ea8[64] = local_24a8;
                    *(uint32_u *)&local_2ea8[12] = 0;
                    *(uint32_u *)&local_2ea8[28] = 0;
                    *(uint32_u *)&local_2ea8[44] = 3;
                    *(uint64_u *)&local_2ea8[72] = v281;
                    *(uint64_u *)&local_2ea8[80] = v280;
                    *(ptr_u *)&local_2ea8[88] = local_24a8;
                    *(uint32_u *)&local_2ea8[60] = 0xbf800000;
                    *(v256_u *)local_3030 = v256(0, 0, 0, 0);
                    sub_145083020(((struct s_1401be7e0_36 *)(local_2dc8)), ((struct s_14002eb40_35 *)(local_24a8)), ((struct s_140118050_0 *)(local_2ff8)), local_2ba8, ((uint64_t)(&local_2a18)), 1, 0, *(uint64_u *)local_3030, *(uint64_u *)&local_3030[8], __unset(stack_50), __unset(stack_58));
                    v282 = *(v256_u *)&local_2dc8[32];
                    v283 = *(v256_u *)&local_2dc8[64];
                    v284 = *(v256_u *)&local_2dc8[96];
                    *(v256_u *)local_25a8 = *(v256_u *)local_2dc8;
                    *(v256_u *)&local_25a8[32] = v282;
                    v285 = *(v256_u *)local_2fa8;
                    v286 = *(v256_u *)&local_2fa8[32];
                    *(v256_u *)&local_25a8[64] = v283;
                    *(v256_u *)&local_25a8[96] = v284;
                    v287 = a1->f0x70_64;
                    v288 = a1->f0x1a0_64;
                    local_2a28 = 0;
                    *(v256_u *)&local_2ea8[96] = v285;
                    *(v256_u *)&local_2ea8[128] = v286;
                    *(ptr_u *)&local_2ea8[160] = local_24a8;
                    *(uint32_u *)&local_2ea8[108] = 1;
                    *(uint32_u *)&local_2ea8[124] = 0;
                    *(uint32_u *)&local_2ea8[140] = 3;
                    *(uint64_u *)&local_2ea8[168] = v288;
                    *(uint64_u *)&local_2ea8[176] = v287;
                    *(ptr_u *)&local_2ea8[184] = local_24a8;
                    *(uint32_u *)&local_2ea8[156] = 0xbf800000;
                    *(v256_u *)local_3030 = v256(0, 0, 0, 0);
                    sub_145083020(((struct s_1401be7e0_36 *)(local_2dc8)), ((struct s_14002eb40_35 *)(local_24a8)), ((struct s_140118050_0 *)(local_2fa8)), local_2ba8, ((uint64_t)(&local_2a28)), 1, 0, *(uint64_u *)local_3030, *(uint64_u *)&local_3030[8], __unset(stack_50), __unset(stack_58));
                    v289 = *(v256_u *)local_2dc8;
                    v290 = *(v256_u *)&local_2dc8[64];
                    v291 = *(v256_u *)&local_2dc8[96];
                    *(v256_u *)&local_25a8[160] = *(v256_u *)&local_2dc8[32];
                    *(v256_u *)&local_25a8[128] = v289;
                    v292 = *(v256_u *)&local_2838[96];
                    v293 = *(v256_u *)&local_2838[80];
                    *(v256_u *)&local_25a8[224] = v291;
                    *(v256_u *)&local_25a8[192] = v290;
                    v294 = ((struct s_1438f4f60_34 *)(*(ptr_u *)&local_2838[8]));
                    *(v256_u *)&local_2d28[16] = v292;
                    *(v256_u *)local_2d28 = v293;
                    v295 = *(uint128_t *)&local_2838[128];
                    v296 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v295, v295, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)&local_2d28[48] = v_fmuladd32x4(v_shuffle64x2(v296, v296, 1, 3), 0x4200000042000000, v295);
                    v297 = *(v256_u *)local_2d28;
                    v298 = v294->f0x20_64;
                    local_2a38 = 0;
                    *(v256_u *)local_2c98 = v297;
                    *(uint128_u *)&local_2c98[32] = *(uint128_u *)&local_2d28[32];
                    *(uint128_u *)&local_2c98[48] = *(uint128_u *)&local_2d28[48];
                    *(uint64_u *)&local_2c98[64] = v298;
                    *(uint32_u *)&local_2c98[12] = 0;
                    *(uint32_u *)&local_2c98[28] = 0;
                    *(uint32_u *)&local_2c98[44] = ((uint64_t)(v298 == 0) << 3) + 1;
                    *(uint128_u *)&local_2c98[72] = 0;
                    *(uint64_u *)&local_2c98[88] = v298;
                    *(uint32_u *)&local_2c98[60] = 0xbf800000;
                    v299 = *(uint128_u *)&local_2c98[104];
                    v300 = *(uint32_u *)&local_2c98[128];
                    v301 = (struct s_145083020_1 *)v294->f0x20_64;
                    *(uint128_u *)&local_3030[16] = 0;
                    *(uint128_u *)local_3030 = v299;
                    sub_145083020(((struct s_1401be7e0_36 *)(local_2dc8)), v301, ((struct s_140118050_0 *)(local_2d28)), local_2d28, ((uint64_t)(&local_2a38)), 1, v300, *(uint64_u *)local_3030, *(uint64_u *)&local_3030[8], __unset(stack_50), __unset(stack_58));
                    v302 = *(v256_u *)&local_2dc8[32];
                    v303 = *(v256_u *)&local_2dc8[64];
                    v304 = *(v256_u *)&local_2dc8[96];
                    v305 = *(ptr_u *)&local_2c98[96];
                    *(v256_u *)v305 = *(v256_u *)local_2dc8;
                    *(v256_u *)(((char *)(v305)) + 32) = v302;
                    *(v256_u *)(((char *)(v305)) + 64) = v303;
                    *(v256_u *)(((char *)(v305)) + 96) = v304;
                    local_2b08 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v274, v265), v_fadd32x4(v274, v269)), v_fadd32x4(v274, v272));
                    local_2af8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fsub32x4(v265, v274), v_fsub32x4(v269, v274)), v_fsub32x4(v272, v274));
                    sub_1438f7540(((struct s_1438f7540_0 *)(local_2d40)), &local_2af8, &local_2b08, ((uint64_t)(local_2c98)));
                }
            }
        L_b71:
            if (*(uint8_t *)local_300c != 0 && (*(uint8_t *)&local_2918[161] != 1 || (*(uint8_t *)&local_2918[160] & 1) == 0)) {
                *(uint64_u *)&local_2408[208] = *(uint64_u *)&local_2408[208];
                *(uint64_u *)&local_2408[216] = 0;
            }
            sub_1453b4300(((struct s_14074c180_0 *)(local_2408)));
            v306 = *(uint64_u *)&local_3005[5];
            if (__builtin_expect(!!((a1->f0x260_64 | a1->f0x250_64) != 0), 1)) {
                ((fn_t)a1->f0x268_64)(*(uint64_u *)&local_2ea8[200], local_2838, local_2f60, a1->f0x1b4_32);
            }
            v307 = *(uint128_t *)&local_2838[128];
            v308 = *(uint128_t *)&local_2838[80];
            v309 = *(uint128_t *)&local_2838[96];
            v310 = *(uint128_t *)&local_2838[112];
            v311 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v307, v307, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v312 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v311, v311, 1, 3), v307);
            v313 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v314 = v_fround_rtz32x4(v_fmul32x4(v312, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v313), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v313, v313)));
            v315 = v_truncsats32to16x4(v_ftosi_rtz32x4(v314));
            v316 = v_shuffle32x4(v309, 0, 0, 4, 1, 5);
            v317 = v_shuffle32x4(v_shuffle32x4(v312, v_fmuladd32x4(v_fneg32x4(v314), u128(0x4200000042000000, 0x4200000042000000), v312), 4, 5, 2, 3), ((uint128_t)v315 << 64) | v315, 0, 1, 2, 4);
            v318 = (float)(int32_t)v306 * a1->f0x1b4_f32;
            v319 = v_shuffle32x4(v308, v310, 0, 4, 1, 5);
            v320 = v_shuffle32x4(v319, v316, 0, 4, 1, 5);
            v321 = v_shuffle32x4(v319, v316, 2, 6, 3, 7);
            v322 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v317, v317, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v323 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v322, v322, 1, 3), v317);
            v324 = v_shuffle32x4(v_shuffle32x4(v308, v310, 2, 6, 3, 7), v_shuffle32x4(v309, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v325 = (uint32_t)v323;
            v326 = v_fmuladd32x4(v_fneg32x4(v324), v_shuffle32x4(v323, v323, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v321, v_shuffle32x4(v323, v323, 1, 1, 5, 5), v_fmul32x4(v320, v_shuffle32x4(v325, v325, 0, 0, 0, 0)))));
            if (__builtin_expect(!!(*(uint8_t *)&local_2918[161] != 1), 0)) {
                v327 = 0;
            } else if ((*(uint8_t *)&local_2918[160] & 1) == 0) {
                v327 = 0;
            } else {
                v328 = *(uint64_u *)&local_2918[32];
                local_2b18 = *(uint128_t *)&local_2918[128];
                *(float_u *)local_300c = v318;
                v329 = *(uint32_u *)&local_3005[1];
                sub_1405e17f0(v328, &local_2b18, local_2dc8, v329);
                v327 = *(uint128_t *)local_2dc8;
                v330 = *(uint64_u *)&local_2918[32];
                local_2b28 = *(uint128_t *)&local_2918[112];
                sub_1438f79f0(v330, &local_2b28, local_2eb8, v329);
                v331 = *(uint32_u *)local_2eb8;
                v332 = *(uint32_u *)&local_2eb8[4];
                v333 = *(uint32_u *)&local_2eb8[8];
                v318 = *(float_u *)local_300c;
                *(uint128_t *)&local_2ba8[112] = v_fmuladd32x4(v324, v_shuffle32x4(v333, v333, 0, 0, 0, 0), v_fmuladd32x4(v321, v_shuffle32x4(v332, v332, 0, 0, 0, 0), v_fmuladd32x4(v320, v_shuffle32x4(v331, v331, 0, 0, 0, 0), v326)));
            }
            v334 = *(uint16_u *)&local_2f60[8];
            if (v334 == 0) {
                v335 = 0xffffffff;
            } else {
                v336 = a1->f0x228_16;
                if (__builtin_expect(!!((int32_t)(a1->f0x22a_16 - (uint32_t)v336) <= v334), 0)) {
                    v335 = 0xffffffff;
                } else {
                    v337 = 16;
                    v338 = 0;
                    do {
                        v339 = a1->f0x228_16;
                        v340 = *(uint64_u *)local_2f60 + (v337 << 2);
                        v341 = *(uint32_u *)(v340 - 48);
                        v342 = *(uint32_u *)(v340 - 44);
                        v343 = *(uint32_u *)(v340 - 40);
                        v344 = *(uint128_t *)v340;
                        v345 = *(uint32_u *)(*(uint64_u *)&local_2f60[16] + (v338 << 2));
                        v346 = (void *)a1->f0x220_64;
                        v338 = v338 + 1;
                        a1->f0x228_16 = v339 + 1;
                        v347 = ((char *)(v346)) + ((uint32_t)(v339 * 3) << 4);
                        *(uint128_t *)v347 = v344;
                        *(uint128_t *)(((char *)(v347)) + 16) = v_fmuladd32x4(v324, v_shuffle32x4(v343, v343, 0, 0, 0, 0), v_fmuladd32x4(v321, v_shuffle32x4(v342, v342, 0, 0, 0, 0), v_fmuladd32x4(v320, v_shuffle32x4(v341, v341, 0, 0, 0, 0), v326)));
                        *(uint32_u *)(((char *)(v347)) + 32) = v345;
                        v337 = v337 + 80;
                    } while (v338 < *(uint16_u *)&local_2f60[8]);
                    v335 = v336;
                }
            }
            v348 = a1->f0x218_16;
            v349 = (void *)a1->f0x210_64;
            a1->f0x218_16 = (uint64_t)v348 + 1;
            v350 = ((char *)(v349)) + ((uint32_t)v348 << 7);
            *(uint128_t *)v350 = v308;
            *(uint128_t *)(((char *)(v350)) + 16) = v_shuffle32x4(v309, 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v350)) + 32) = v_shuffle32x4(v310, 0, 0, 1, 2, 7);
            v351 = *(uint128_t *)&local_2ba8[112];
            *(uint128_t *)(((char *)(v350)) + 48) = v317;
            *(uint128_t *)(((char *)(v350)) + 64) = v327;
            *(uint128_t *)(((char *)(v350)) + 80) = v351;
            *(uint32_u *)(((char *)(v350)) + 96) = 0;
            *(float_u *)(((char *)(v350)) + 112) = v318;
            *(uint32_u *)(((char *)(v350)) + 116) = v335;
            *(uint32_u *)(((char *)(v350)) + 120) = v334;
            if (v306 != 0) {
                v352 = *(uint128_t *)&local_2408[208];
                v353 = v_shuffle32x4(v_fmul32x4(v352, v352), 0, 0, 1, 2, 7);
                v354 = v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7));
                if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v354, v354, 0, 2, 4, 6), v_shuffle32x4(v354, v354, 1, 3, 5, 7)))) break;
            }
            v27 = v306 + 1;
            v9 = *(uint128_t *)&local_2ba8[96];
            v26 = *(uint128_t *)&local_2ba8[64];
            v25 = *(uint128_t *)&local_2ba8[80];
        } while (v27 < (int32_t)a1->f0x1b0_32);
    }
    sub_1451f3770(((struct s_14002cd70_0 *)(local_2838)), 0, 0);
    *(uint64_u *)&local_2838[32] = 0;
    *(uint8_t *)&local_2838[342] = 2;
    sub_1450349c0(((struct s_14002eb40_35 *)(local_1fe8)), 0, 0, 0, 0);
    sub_14017dc60(((struct s_14002eb40_35 *)(local_2108)), 0);
    sub_14017dc60(((struct s_14002eb40_35 *)(local_1fe8)), 0);
    sub_14017dc60(((struct s_14002eb40_35 *)(local_24a8)), 0);
    local_2f68 = (uint64_t)&g_14651d100;
    if (*(uint16_u *)&local_2f60[26] != 0) {
        v355 = *(uint64_u *)&local_2f60[16];
        if (v355 != 0) {
            sub_144d9c130(v355);
        }
    }
    v356 = *(uint16_u *)&local_2f60[10];
    if (v356 != 0) {
        v357 = *(uint64_u *)local_2f60;
        v358 = (uint64_t)((uint32_t)v356 << 6) * 5;
        v359 = 0;
        do {
            sub_1451f5440(((struct s_1404610f0_1 *)(v357 + v359)));
            v359 = v359 + 320;
        } while (v358 != v359);
        if (v357 != 0) {
            sub_144d9c130(v357);
        }
    }
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)local_2918))->dtor();
    ((struct class_146622660 *)((struct class_146622660 *)local_2408))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_2838))->dtor();
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)local_1f38))->dtor();
    ((struct class_14667b360 *)((struct class_14667b360 *)local_1fe8))->dtor();
    ((struct class_14667af70 *)((struct class_14667af70 *)local_2108))->dtor();
    return ((struct class_14667af70 *)((struct class_14667af70 *)local_24a8))->dtor();
}

void sub_1438f7540(struct s_1438f7540_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v12, v13, v15, v17, v22, v23, v24;
    uint64_t v3, v8, v9, v18, v20, v25, v27;
    struct s_140740520_0 *v4;
    struct s_1438f7540_33 *v5;
    struct s_1438f7540_34 *v6;
    uint32_t v7;
    struct s_1438f7540_36 *v10;
    v256_t v11;
    void *v14;
    struct s_145080170_2 *v16;
    struct s_1438f7540_38 *v19, *v21;
    struct s_1438f7d70_0 *v26;
    uint8_t local_6478[16];
    uint128_t local_6450;
    uint64_t local_6438;
    uint8_t local_6430[40];
    uint8_t local_6408[109];
    uint8_t local_6390[16];
    uint128_t local_6378;
    uint128_t local_6368;
    uint128_t local_6358;
    uint128_t local_6348;
    uint128_t local_6338;
    uint8_t local_6328[64];
    uint8_t local_62e8[150];
    uint8_t local_61f8[128];
    uint128_t local_6178;
    uint8_t local_2178[40];
    uint8_t local_2148[208];
    uint8_t local_2078[8192];

    __chkstk();
    local_6438 = a4;
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint64_u *)&g_14abbf348;
    *(uint32_u *)&local_2148[128] = 6;
    *(uint128_t *)local_2148 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)&local_2148[16] = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)&local_2148[144] = 0xffffffffffffffff;
    *(uint64_u *)&local_2148[152] = 0;
    *(uint64_u *)&local_2148[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_2148[168] = 14;
    *(uint32_u *)&local_2148[172] = 0;
    *(uint16_u *)&local_2148[176] = 1;
    *(ptr_u *)&local_2148[200] = local_2078;
    *(uint64_u *)&local_2148[192] = 1024;
    sub_1453b1680(((struct s_1453b1680_0 *)(local_6390)), ((struct class_1466228f0 *)(v3)), ((uint64_t)(local_2148)));
    v4 = ((struct s_140740520_0 *)(*(ptr_u *)&local_6390[8]));
    v5 = (struct s_1438f7540_33 *)sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_6390 + 0x141a8))), v4);
    while (v5 != NULL) {
        v6 = (struct s_1438f7540_34 *)a1->f0x0_64;
        v7 = v6->f0x38_32;
        if (v5->f0x10_32 == v7) goto continue_b12;
        v8 = v7 >> 16;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v9 + 8) == (uint16_t)(v7 >> 16)) {
            v10 = ((struct s_140055dd0_32 *)(*(ptr_u *)v9));
            if (v10 != NULL && v10->f0x48_64 == v5->f0x48_64) goto continue_b12;
        }
        if ((v6->f0x280_64 | v6->f0x270_64) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6->f0x288_64))(((char *)((void *)v6)) + 624, a1->f0x8_64, v5, v8)   == 0) goto continue_b12;
        }
        v11 = *(v256_u *)(((char *)((void *)v5)) + 80);
        *(v256_u *)&local_6328[16] = *(v256_u *)(((char *)((void *)v5)) + 96);
        *(v256_u *)local_6328 = v11;
        v12 = *(uint128_t *)(((char *)((void *)v5)) + 128);
        *(uint64_u *)&local_62e8[136] = 0;
        *(uint8_t *)&local_62e8[149] = 0;
        *(uint32_u *)&local_62e8[128] = 0;
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)&local_62e8[96] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_6328[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        v14 = ((char *)((void *)v5)) + 248;
        v15 = *(uint128_u *)v14;
        v16 = ((struct class_14667ad00 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
        local_6450 = 0;
        *(uint128_u *)local_6478 = v15;
        sub_145080170(((struct s_145080170_0 *)(local_62e8)), v5, v16, 1, *(uint64_u *)local_6478, __unset(stack_30), ((uint64_t)(local_6328)), ((uint64_t)(local_6328)), ((uint64_t)(local_61f8)), __unset(stack_50), __unset(stack_58), 0);
        v17 = *(uint128_u *)(a1->f0x0_64 + 416);
        if ((v_eq64x2(v_shuffle32x4(v17, v17, 2, 3, 0, 1) & *(uint128_u *)v14, 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b12;
        v18 = local_6438;
        *(uint16_u *)&local_6430[16] = 0;
        *(uint64_u *)&local_2178[32] = 0;
        *(uint8_t *)&local_2178[24] = 0;
        *(ptr_u *)&local_2178[8] = &local_6178;
        *(uint128_u *)&local_6430[24] = 0;
        *(ptr_u *)&local_2178[16] = local_2178;
        *(v256_u *)&local_6408[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_6408 = v256(0, 0, 0, 0);
        *(ptr_u *)local_2178 = &local_6178;
        *(ptr_u *)&local_6408[48] = &local_6178;
        *(uint64_u *)local_6430 = v18;
        *(ptr_u *)&local_6430[8] = local_62e8;
        *(ptr_u *)&local_6408[56] = local_6430;
        *(uint32_u *)&local_6408[72] = 1;
        *(uint64_u *)&local_6408[80] = 0x3c23d70a3c23d70a;
        *(uint64_u *)&local_6408[88] = 0x3c23d70a3c23d70a;
        *(uint32_u *)&local_6408[96] = 0xffffffff;
        *(uint16_u *)&local_6408[100] = 0;
        *(uint32_u *)&local_6408[102] = 0x1010101;
        *(uint16_u *)&local_6408[106] = 0;
        *(uint8_t *)&local_6408[108] = 1;
        v19 = (struct s_1438f7540_38 *)a1->f0x10_64;
        v19->f0x28_64 = (uint64_t)v5;
        *(ptr_u *)&local_6408[64] = v19;
        sub_145080420(((struct s_145080420_0 *)(local_6408)), 0, 0);
        if (*(uint8_t *)&local_2178[24] != 1) goto continue_b12;
        v20 = *(uint64_u *)&local_2178[8];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    continue_b12:
        v5 = (struct s_1438f7540_33 *)sub_140740520(v4);
    }
    sub_140740bc0(((struct s_140740bc0_0 *)(local_6390)));
    v21 = (struct s_1438f7540_38 *)a1->f0x10_64;
    if (v21->f0x50_8 == 1) {
        v22 = *(uint128_t *)(((char *)((void *)v21)) + 112);
        if (v21->f0x51_8 == 0) {
            v23 = *(uint128_t *)(((char *)((void *)v21)) + 96);
        } else {
            v23 = *(uint128_t *)(((char *)((void *)v21)) + 96);
            v24 = *(uint128_t *)(((char *)((void *)v21)) + 144);
            local_6348 = *(uint128_t *)(((char *)((void *)v21)) + 128);
            local_6358 = v22;
            local_6338 = v23;
            local_6368 = v24;
            sub_140a11b80(&local_6178, &local_6338, &local_6348, &local_6358, ((uint64_t)(&local_6368)));
            v22 = local_6178;
        }
        v25 = v21->f0xa0_64;
        v26 = (struct s_1438f7d70_0 *)v21->f0xa8_64;
        local_6178 = v22;
        local_6378 = v23;
        sub_1438f7d70(v26, &local_6378, &local_6178, v25);
    }
    *(uint32_u *)&local_2148[196] = 0;
    v27 = *(uint64_u *)&local_2148[200];
    if (__builtin_expect(!!((uint64_t)local_2078 != v27 && v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    return;
}

void sub_1438f79f0(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint64_t v2, v9, v11;
    struct s_1438f79f0_33 *v3;
    struct s_1438f79f0_35 *v4;
    uint16_t v10;
    uint8_t local_e8[64];

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_e8)), v3, a4);
            v4 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            if (v4 == NULL) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v9 = a1 >> 32;
            if ((uint16_t)(a1 >> 32) == 0xfffe) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            if (v4->f0x10_8 != 6) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v10 = (uint16_t)sub_1403dc2f0(v3, v9);
            if (v10 == 0xffff || v10 >= v4->f0x9a_16) {
                v5 = 0;
                v6 = 0x3f800000;
                v7 = 0x3f80000000000000;
                v8 = u128(0x3f800000, 0x0);
                goto L_b9;
            }
            v11 = v4->f0x78_64 + ((uint32_t)v10 << 6);
            v5 = *(uint128_t *)(v11 + 48);
            v6 = *(uint128_t *)v11;
            v7 = *(uint128_t *)(v11 + 16);
            v8 = *(uint128_t *)(v11 + 32);
            goto L_b9;
        }
    }
    *(uint64_u *)local_e8 = 0x3f800000;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint64_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = 0;
    v5 = 0;
    v6 = 0x3f800000;
    v7 = 0x3f80000000000000;
    v8 = u128(0x3f800000, 0x0);
L_b9:
    v12 = *(uint128_t *)&local_e8[16];
    v13 = *(uint128_t *)&local_e8[32];
    v14 = *(uint128_t *)local_e8;
    v15 = *(uint128_t *)&local_e8[48];
    v16 = v_fmul32x4(v5, v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v12, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v17 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
    v22 = rcpps(v21);
    v23 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
    v24 = v_fmul32x4(v23, v6);
    v25 = v_fmul32x4(v23, v7);
    v26 = v_fmul32x4(v23, v8);
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    v29 = (uint32_t)v26;
    v30 = (uint32_t)v16;
    v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v32 = v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15)));
    v33 = v_shuffle32x4(v32, v15, 0, 1, 2, 7);
    v34 = v_fround_rtz32x4(v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
    v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
    v36 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v38 = (uint32_t)v1;
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v14))), v13, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v14))), v12, 0, 1, 2, 7), v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v14))), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36))));
    return;
}

void sub_1438f7d70(struct s_1438f7d70_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v4, v5, v6, v7, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v80, v81, v82, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103;
    uint64_t v2, v3, v16, v24, v74, v84;
    struct s_1438f7d70_33 *v8;
    struct s_1438f7d70_34 *v9;
    struct s_1438f7d70_35 *v10;
    uint16_t v15, v83;
    float v57;
    struct s_1438f7d70_37 *v78;
    struct s_1438f7d70_39 *v79;
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    v2 = (uint32_t)(uint16_t)a4 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(a4 >> 16)), 0)) {
        v4 = 0;
        v5 = 0x3f800000;
        v6 = u128(0x3f800000, 0x0);
        v7 = 0x3f80000000000000;
    } else {
        v8 = ((struct s_1438f7d70_33 *)(*(ptr_u *)v3));
        if (v8 == NULL) {
            v4 = 0;
            v5 = 0x3f800000;
            v6 = u128(0x3f800000, 0x0);
            v7 = 0x3f80000000000000;
        } else {
            v9 = (struct s_1438f7d70_34 *)v8->f0x8_64;
            local_f8 = v1;
            v10 = (struct s_1438f7d70_35 *)v9->f0x20_64;
            if (v10 == NULL) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else if ((uint16_t)(a4 >> 32) == 0xfffe) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else if (v10->f0x10_8 != 6) {
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else {
                v15 = (uint16_t)sub_1403dc2f0(v8, (uint16_t)(uint32_t)(a4 >> 32));
                if (v15 == 0xffff) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else if (v15 >= v10->f0x9a_16) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else {
                    v16 = v10->f0x78_64 + ((uint32_t)v15 << 6);
                    v11 = *(uint128_t *)v16;
                    v12 = *(uint128_t *)(v16 + 16);
                    v13 = *(uint128_t *)(v16 + 32);
                    v14 = *(uint128_t *)(v16 + 48);
                }
            }
            v17 = *(uint128_t *)(((char *)((void *)v8)) + 128);
            v18 = *(uint128_t *)(((char *)((void *)v8)) + 80);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
            v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
            v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
            v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            v25 = ((uint128_t)v24 << 64) | v24;
            v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
            v27 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 96), 4, 5, 6, 3);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
            v33 = rcpps(v32);
            v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
            v35 = v_fmul32x4(v11, v34);
            v36 = v_fmul32x4(v12, v34);
            v37 = v_fmul32x4(v13, v34);
            v38 = (uint32_t)v35;
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v14;
            v42 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v8)) + 112), 4, 5, 6, 3);
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v14, v14, 2, 2, 2, 2), v_fmuladd32x4(v31, v_shuffle32x4(v14, v14, 1, 1, 1, 1), v_fmuladd32x4(v18, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
            v44 = v_shuffle32x4(v43, v25, 0, 1, 2, 4);
            v45 = v_fround_rtz32x4(v_fmul32x4(v44, v22));
            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v4 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            v5 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v18)));
            v6 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
            v7 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
        }
    }
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v47, v47, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)));
    v49 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
    v50 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
    v51 = (uint32_t)v48;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v49, v50, 0, 4, 1, 5))));
    v52 = *(uint128_t *)a3;
    v53 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v54 = v_shuffle32x4(v_fmul32x4(v53, v52), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v56, u128(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v57 = as_f32((uint32_t)v_fmul32x4(0x3c8efa35, *(uint128_u *)(((char *)((void *)a1)) + 144)));
        v58 = (uint128_t)as_u32(v57 + 1.5707964f);
        v59 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), v_shuffle32x4(v58, v58, 0, 0, 0, 0), 0, 4, 1, 5);
        v60 = v_fround_rne32x4(v_fmul32x4(v59, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v61 = v_fmuladd32x4(v60, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v59);
        v62 = v_fmul32x4(v61, v61);
        v63 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v64 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v60) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v63, v61), v_fmuladd32x4(v_fneg32x4(v61), v63, u128(0x8000000080000000, 0x8000000080000000)));
        v65 = v_shuffle32x4(v64, v64, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(v56, v65) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v66 = v_fmuladd32x4(v_fneg32x4(v53), v56, v52);
            v67 = (uint32_t)v64;
            v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = rsqrtps(v70);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70);
            v73 = rcpps(v72);
            v53 = v_select32x4(v_fcmp_ole32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v72), v_fmuladd32x4(v53, v65, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v66), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73))), v53);
        } else {
            v53 = v52;
        }
    }
    v74 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v74 + 8) != (uint16_t)(a4 >> 16)) {
        v75 = 0x3f800000;
        v76 = u128(0x3f800000, 0x0);
        v77 = 0x3f80000000000000;
    } else {
        v78 = ((struct s_1438f7d70_37 *)(*(ptr_u *)v74));
        if (v78 == NULL) {
            v75 = 0x3f800000;
            v76 = u128(0x3f800000, 0x0);
            v77 = 0x3f80000000000000;
        } else {
            v79 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v78->f0x8_64 + 32)));
            if (v79 == NULL || (uint16_t)(a4 >> 32) == 0xfffe) {
                v80 = 0x3f800000;
                v81 = u128(0x3f800000, 0x0);
                v82 = 0x3f80000000000000;
            } else if (v79->f0x10_8 != 6) {
                v80 = 0x3f800000;
                v81 = u128(0x3f800000, 0x0);
                v82 = 0x3f80000000000000;
            } else {
                v83 = (uint16_t)sub_1403dc2f0(v78, (uint16_t)(uint32_t)(a4 >> 32));
                if (v83 == 0xffff) {
                    v80 = 0x3f800000;
                    v81 = u128(0x3f800000, 0x0);
                    v82 = 0x3f80000000000000;
                } else if (v83 >= v79->f0x9a_16) {
                    v80 = 0x3f800000;
                    v81 = u128(0x3f800000, 0x0);
                    v82 = 0x3f80000000000000;
                } else {
                    v84 = v79->f0x78_64 + ((uint32_t)v83 << 6);
                    v80 = *(uint128_t *)v84;
                    v81 = *(uint128_t *)(v84 + 32);
                    v82 = *(uint128_t *)(v84 + 16);
                }
            }
            v85 = *(uint128_t *)(((char *)((void *)v78)) + 80);
            v86 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v78)) + 96), 4, 5, 6, 3);
            v87 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v78)) + 112), 4, 5, 6, 3);
            v88 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = rsqrtps(v90);
            v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
            v93 = rcpps(v92);
            v94 = v_select32x4(v_fcmp_oeq32x4(v92 ^ u128(0x8000000080000000, 0x8000000080000000), v92), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93));
            v95 = v_fmul32x4(v80, v94);
            v96 = v_fmul32x4(v94, v81);
            v97 = v_fmul32x4(v82, v94);
            v98 = (uint32_t)v95;
            v99 = (uint32_t)v96;
            v100 = (uint32_t)v97;
            v75 = v_fmuladd32x4(v87, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v85)));
            v76 = v_shuffle32x4(v_fmuladd32x4(v87, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v85))), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmuladd32x4(v87, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v85))), 0, 0, 1, 2, 7);
        }
    }
    v101 = v_shuffle32x4(v75, v76, 0, 4, 1, 5);
    v102 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
    v103 = (uint32_t)v53;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v101, v102, 2, 6, 3, 7), v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v102, 0, 4, 1, 5), v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
    a1->f0xa0_8 = 1;
    sub_141793880(((struct class_14668a800 *)(a1)), 1, a4); return;
}

int8_t class_14651d120::vf0(struct s_1438f8500_1 *a2)
{
    struct s_1438f8500_32 *v1, *v6;
    void *v2, *v17, *v18, *v20, *v22;
    uint128_t v3, v21, v23, v24, v25, v26, v27;
    struct s_144f515e0_0 *v4;
    uint64_t v5, v7, v13;
    uint32_t v8, v12, v15, v16;
    struct s_1438f8500_34 *v9;
    uint8_t v10;
    struct s_1438f8500_36 *v11;
    struct s_1438f8500_39 *v14;
    struct s_1438f8500_35 *v19;

    v1 = (struct s_1438f8500_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x156_8 != 1) {
        v2 = (void *)a2->f0x0_64;
        v3 = *(uint128_u *)(((char *)(v2)) + 72);
        return (v_eq64x2(v_shuffle32x4(v3, v3, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    }
    v4 = (struct s_144f515e0_0 *)v1->f0x48_64;
    if (((v4 == NULL) | ((v1->f0x154_8 & 1) == 0)) != 0) {
        return 0;
    }
    v5 = sub_1401c0010(v1, *(uint16_u *)(a2->f0x10_64 + 12));
    v6 = (struct s_1438f8500_32 *)this->f0x28_64;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = v6->f0x10_32;
        v7 = v8 + (v8 == 0);
    }
    v9 = (struct s_1438f8500_34 *)sub_144f515e0(v4);
    v10 = v9->f0x30_8;
    if (v10 != 3) {
        if ((((uint32_t)1 << (v10 & 0x1f)) & 0x1c) != 0 && (v9->f0xee_8 & 8) != 0) {
            v2 = (void *)a2->f0x0_64;
            v3 = *(uint128_u *)(((char *)(v2)) + 72);
            return (v_eq64x2(v_shuffle32x4(v3, v3, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
        }
    }
    if (v10 == 2) {
        v2 = (void *)a2->f0x0_64;
        v3 = *(uint128_u *)(((char *)(v2)) + 72);
        return (v_eq64x2(v_shuffle32x4(v3, v3, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    }
    if (__builtin_expect(!!(v10 == 4), 1)) {
        v11 = (struct s_1438f8500_36 *)sub_144dd11e0(v9->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL && (v11->f0x306_8 & 0x10) != 0), 0)) {
            v12 = v11->f0x27c_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                        v16 = v14->f0x30_32;
                        if ((v15 & v16) == v16) {
                            v17 = (void *)v14->f0x0_64;
                            if (v17 != NULL) {
                                v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
                                if (*(uint8_t *)(((char *)(v18)) + 48) == 2 && *(uint8_t *)(((char *)(v18)) + 250) == 4) {
                                    v2 = (void *)a2->f0x0_64;
                                    v3 = *(uint128_u *)(((char *)(v2)) + 72);
                                    return (v_eq64x2(v_shuffle32x4(v3, v3, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else if (v10 == 3) {
        v19 = (struct s_1438f8500_35 *)sub_1450f21c0(v9->f0x9c_32);
        if (v19 == NULL) {
            v2 = (void *)a2->f0x0_64;
            v3 = *(uint128_u *)(((char *)(v2)) + 72);
            return (v_eq64x2(v_shuffle32x4(v3, v3, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
        }
        v20 = (void *)v19->f0x28_64;
        if (v20 == v6) {
            return 0;
        }
        if ((uint8_t)sub_144ead4e0(v19->f0x8_64, v20) == 0) {
            v2 = (void *)a2->f0x0_64;
            v3 = *(uint128_u *)(((char *)(v2)) + 72);
            return (v_eq64x2(v_shuffle32x4(v3, v3, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
        }
    }
    v21 = VCALL(v6, 7)(v6, v7 | ((uint64_t)(uint16_t)v5 << 32) | 0xffff000000000000, 1, 0, 0);
    v22 = *(ptr_u *)(v6->f0x8_64 + 32);
    v23 = v_fsub32x4(*(uint128_t *)(((char *)(v22)) + 32), *(uint128_u *)(((char *)(v22)) + 48));
    if (!(as_f32((uint32_t)v21) > f32_min_x86(this->f0x30_f32 / *(float_u *)(*(uint64_u *)&g_14a9e88e8 + 32), 1.0f) * 400.0f)) {
        v24 = this->f0x40_32;
        v25 = this->f0x44_32;
        v26 = this->f0x48_32;
        v27 = (uint32_t)v23;
        if ((v_fcmp_olt32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    if (!(as_f32((uint32_t)v23) * as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)) > 1.3f)) {
        return 0;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = *(uint128_u *)(((char *)(v2)) + 72);
    return (v_eq64x2(v_shuffle32x4(v3, v3, 2, 3, 0, 1) & *(uint128_u *)(a2->f0x10_64 + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}

int32_t class_14651d120::vf1(struct s_1438f3ad0_1 *a2, struct s_1438f3ad0_2 *a3, struct s_1438f87a0_3 *a4)
{
    struct s_1438f87a0_33 *v1;
    uint64_t v2, v3, v5, v16;
    struct s_1438f87a0_35 *v4;
    int32_t v6;
    struct s_14517c950_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v17;
    float v15;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[64];

    if ((*(uint8_t *)(a3->f0x0_64 + 44) & 2) != 0) {
        v1 = (struct s_1438f87a0_33 *)a2->f0x38_64;
        v2 = a3->f0x10_64 + 12;
        v3 = sub_1401c0010(((void *)(this->f0x28_64)), *(uint16_u *)v2);
        v4 = (struct s_1438f87a0_35 *)this->f0x28_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = ((struct s_14029a0d0_1 *)(*(ptr_u *)(v1->f0x8_64 + 136)));
        if (v7 == NULL) {
            v8 = 0x3f800000;
            v9 = 0;
            v10 = 0x3f80000000000000;
            v11 = u128(0x3f800000, 0x0);
        } else {
            sub_14517c950(v7, local_a8, *(uint16_u *)v2);
            v8 = *(uint128_t *)local_a8;
            v9 = *(uint128_t *)&local_a8[48];
            v10 = *(uint128_t *)&local_a8[16];
            v11 = *(uint128_t *)&local_a8[32];
        }
        v12 = a4->f0x20_32;
        v13 = a4->f0x24_32;
        v14 = *(uint128_t *)a4;
        v15 = a4->f0x8_f32;
        v16 = v5 | ((uint64_t)(uint16_t)v3 << 32) | 0xffff000000000000;
        v17 = a4->f0x28_32;
        local_b8 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9)));
        sub_145275800(((struct s_1400044d0_16 *)(local_c8)), &local_b8, ((struct s_145275830_0 *)(v4)), v16);
        if (!(v15 > as_f32((uint32_t)as_u128(cosf(*(float_u *)&g_1492de940 * 0.017453292f))))) {
            return 0;
        }
        if (*(uint16_u *)(a3->f0x0_64 + 12) == 0) {
            if (this->f0x50_8 == 1) {
                if (!(*(float_u *)&local_c8[8] > this->f0x68_f32)) {
                    return 0;
                }
            }
            this->f0x50_8 = 1;
            *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)local_c8;
            *(uint128_t *)(((char *)((void *)this)) + 112) = v14;
            this->f0xa0_64 = v16;
        } else {
            if (this->f0x51_8 == 1) {
                if (!(*(float_u *)&local_c8[8] > this->f0x88_f32)) {
                    return 0;
                }
            }
            this->f0x51_8 = 1;
            *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)local_c8;
            *(uint128_t *)(((char *)((void *)this)) + 144) = v14;
        }
    } else {
        ((struct class_14651d100 *)((struct class_14651d100 *)this))->vf1(a2, a3, ((struct s_1438f3ad0_3 *)(a4)));
    }
    return 0;
}

struct class_14651d120 *class_14651d120::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    this->vt = ((struct class_14651d120_vtbl *)((void *)&g_14651d100));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12_16;
    if (v2 != 0) {
        v3 = this->f0x8_64;
        v4 = (uint64_t)((uint32_t)v2 << 6) * 5;
        v5 = 0;
        do {
            sub_1451f5440(((struct s_1404610f0_1 *)(v3 + v5)));
            v5 = v5 + 320;
        } while (v4 != v5);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_14651d120::vf3()
{
    struct s_1438f8a10_32 *v1;
    uint64_t v2;

    this->f0x10_16 = 0;
    this->f0x20_16 = 0;
    this->f0x50_16 = 0;
    this->f0x28_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0xc9742400;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0xc9742400;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    v1 = (struct s_1438f8a10_32 *)this->f0xa8_64;
    v2 = ((uint64_t)(sub_145353ce0(v1->f0x18_64)));
    return VCALL(v1, 8)(v1, v2);
}

struct class_14651c340 *class_14651c340::ctor()
{
    this->vt = ((struct class_14651c340_vtbl *)((void *)&g_14651d140));
    this->f0x8_64 = 0xffffffff;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_14651c340_vtbl *)((void *)&g_14651c340));
    this->f0x68_32 = 0;
    ((struct class_146622850 *)((struct class_146622850 *)((uint64_t)this + 256)))->ctor_2();
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 512) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 520) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 536) = 0x3f800000;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x270_64 = 0;
    this->f0x280_64 = 0;
    this->f0x290_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 556) = 0;
    this->f0x2c0_32 = 1;
    return this;
}

struct class_14651c340 *class_14651c340::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14651c340_vtbl *)((void *)&g_14651c340));
    if (this->f0x25a_16 != 0) {
        v1 = this->f0x250_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x24a_16 != 0) {
        v2 = this->f0x240_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x23a_16 != 0) {
        v3 = this->f0x230_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)((uint64_t)this + 256)))->dtor();
    this->vt = ((struct class_14651c340_vtbl *)((void *)&g_14651d140));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_14651c340::vf1()
{
    uint64_t v1;

    v1 = sub_1438f4f60(((struct s_1438f45a0_0 *)(((char *)((void *)this)) + 48)));
    this->f0xc_32 = 2;
    return v1;
}
