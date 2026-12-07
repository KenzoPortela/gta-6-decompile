#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400751b0.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140075a10.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d90.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140fe4e50.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/task/ai_141736b20.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/physics/physics_1438df7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d730.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144dacfe0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e30830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2b60.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/peds/peds_145177620.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5260.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/peds/peds_1454933c0.h"
#include "americas/src/sub_story/game/system/system_1455648b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5580.h"
#include "americas/src/sub_story/game/physics/physics_1455bb360.h"
#include "americas/src/sub_story/game/physics/physics_1455bb5c0.h"
#include "americas/src/sub_story/game/physics/physics_1455bb5e0.h"
#include "americas/src/sub_story/game/physics/physics_1455bb600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416ef290(uint8_t a1)
{
    uint128_t xmm11;
    uint32_t v1, v4, v7, v29, v30, v31, v45, v54, v55, v59, v65, v68, v71, v93, v94, v95, v109, v118,
        v119, v123, v129, v131, v151, v174, v194, v214, v215, v218, v239, v246, v250, v260, v276, v279,
        v280, v283, v286, v287, v289, v292, v293, v297, v298, v299, v304, v307, v308, v322, v327, v328,
        v362, v367, v373, v380, v386, v391, v397, v406, v409, v417, v418, v419, v425, v427, v428, v429,
        v439, v440, v441, v443, v445, v448, v449, v464, v469, v471, v475, v483, v495, v499, v500, v508,
        v517, v518, v519, v521, v524, v525, v527, v534, v558, v585, v590, v596, v600, v606, v609, v611,
        v613;
    uint64_t v2, v3, v5, v6, v9, v10, v27, v28, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v44, v48, v51, v52, v53, v56, v60, v66, v67, v69, v70, v73, v74, v91, v92, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v108, v112, v115, v116, v117, v120, v124, v130, v133,
        v134, v153, v154, v172, v173, v175, v177, v195, v197, v217, v221, v222, v251, v262, v263, v264,
        v266, v267, v269, v271, v274, v275, v277, v278, v284, v285, v290, v291, v301, v303, v305, v306,
        v309, v313, v314, v323, v330, v331, v374, v387, v393, v394, v396, v398, v404, v407, v408, v432,
        v433, v434, v446, v447, v454, v457, v478, v482, v485, v486, v489, v492, v493, v494, v496, v497,
        v498, v501, v506, v513, v516, v522, v537, v539, v542, v543, v544, v549, v555, v566, v568, v572,
        v576, v579, v580, v591, v594, v597, v598, v599, v607, v608, v610;
    void *v8, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v43, *v46, *v47, *v49, *v50, *v57, *v64, *v72, *v75, *v76, *v77, *v78, *v79, *v80, *v81,
        *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v107, *v110, *v111, *v113, *v114, *v121,
        *v128, *v132, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146,
        *v147, *v148, *v149, *v150, *v152, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163,
        *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v176, *v178, *v179, *v180, *v181, *v182, *v183,
        *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v196, *v198, *v199, *v200,
        *v201, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v220,
        *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236,
        *v237, *v238, *v252, *v253, *v255, *v257, *v259, *v265, *v273, *v281, *v288, *v294, *v300, *v302,
        *v310, *v311, *v324, *v329, *v358, *v399, *v400, *v402, *v410, *v411, *v413, *v415, *v416, *v420,
        *v421, *v422, *v424, *v426, *v438, *v450, *v451, *v455, *v456, *v462, *v484, *v488, *v505, *v531,
        *v536, *v540, *v541, *v547, *v548, *v557, *v567, *v569, *v571, *v574, *v575, *v578, *v601, *v604,
        *v614, *v615, *v616, *v617;
    uint128_t v58, v122, v216, v219, v272, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342,
        v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v395,
        v507, v509, v550, v551, v552, v553, v554, v560, v561, v562, v563, v564, v565;
    v256_t v61, v62, v63, v125, v126, v127, v556, v570, v573, v577;
    struct s_1416ef290_34 *v171, *v602;
    uint8_t v240, v242, v243, v444, v473, v533, v535, v545, v559;
    struct s_1416ef290_35 *v241;
    struct s_1416ef290_36 *v244;
    struct s_1416ef290_37 *v245;
    struct s_1416ef290_38 *v247;
    struct s_1416ef290_39 *v248;
    struct s_1416ef290_40 *v249;
    uint16_t v254, v256, v258, v363, v364, v458;
    struct s_1416ef290_41 *v261;
    struct s_144e6cf90_0 *v268, *v282, *v315, *v523;
    struct s_1416ef290_42 *v270;
    struct s_1416ef290_43 *v295;
    struct s_1416ef290_45 *v296;
    struct s_144e6cf90_0 *v312;
    struct s_144e6cf90_0 *v316;
    struct s_1416ef290_49 *v317;
    struct s_1416ef290_50 *v318;
    struct s_144e6cf90_0 *v319;
    struct s_1416ef290_51 *v320;
    struct s_1416ef290_52 *v321;
    struct s_1416ef290_53 *v325;
    struct s_1416ef290_55 *v326;
    struct s_1416ef290_56 *v332;
    struct s_144e6cf90_0 *v359;
    struct s_1416ef290_60 *v360;
    struct s_1416ef290_61 *v361;
    struct s_1416ef290_63 *v365;
    struct s_1416ef290_64 *v366;
    struct s_144e6cf90_0 *v368;
    struct s_1416ef290_65 *v369;
    struct s_1416ef290_66 *v370;
    struct s_1416ef290_67 *v371;
    struct s_1416ef290_69 *v372;
    struct s_144e6cf90_0 *v375;
    struct s_1416ef290_71 *v376;
    struct s_1416ef290_72 *v377;
    struct s_1416ef290_73 *v378;
    struct s_1416ef290_74 *v379;
    struct s_144e6cf90_0 *v381;
    struct s_1416ef290_75 *v382;
    struct s_1416ef290_76 *v383;
    struct s_1416ef290_77 *v384;
    struct s_1416ef290_78 *v385;
    struct s_144e6cf90_0 *v388;
    struct s_1416ef290_79 *v389;
    struct s_1416ef290_80 *v390;
    struct s_1416ef290_81 *v392;
    struct s_1416ef290_82 *v401;
    struct s_1416ef290_83 *v403;
    float v405, v453, v460, v465, v466, v474, v476, v477, v487, v490, v512, v514, v515;
    struct s_1416ef290_85 *v412;
    struct s_1416ef290_87 *v414;
    int32_t v423;
    struct s_1416ef290_88 *v430;
    struct s_1416ef290_89 *v431;
    struct s_1416ef290_91 *v435, *v461, *v472, *v491;
    struct s_1416ef290_112 *v436;
    struct s_1416ef290_113 *v437;
    struct s_1416ef290_114 *v442;
    struct s_1416ef290_116 *v452;
    struct s_1416ef290_119 *v459;
    struct s_1453b5260_1 *v463;
    struct s_1416ef290_117 *v467;
    bool v468, v546;
    struct s_1416ef290_120 *v470;
    struct s_1416ef290_92 *v479;
    struct s_1416ef290_93 *v480;
    struct s_1416ef290_94 *v481;
    struct s_1416ef290_106 *v502;
    struct s_1416ef290_107 *v503;
    int64_t v504, v520;
    struct s_1416ef290_95 *v510;
    struct s_1416ef290_96 *v511;
    struct s_1416ef290_123 *v526;
    struct s_1416ef290_124 *v528;
    struct s_1416ef290_126 *v529;
    struct s_1416ef290_127 *v530;
    struct s_1416ef290_128 *v532;
    struct s_144d9d730_0 *v538;
    struct s_1416ef290_131 *v581;
    struct s_1416ef290_132 *v582;
    struct s_1416ef290_133 *v583;
    struct s_1416ef290_135 *v584;
    struct s_144e6cf90_0 *v586;
    struct s_1416ef290_137 *v587;
    struct s_1416ef290_138 *v588;
    struct s_1416ef290_139 *v589;
    struct s_1416ef290_140 *v592;
    struct s_1416ef290_141 *v593;
    struct s_143260db0_0 *v595;
    struct s_144e6b090_0 *v603;
    struct s_1416ef290_145 *v605;
    struct class_1461883a0 *v612;
    uint8_t local_838[8];
    uint64_t local_830;
    uint8_t local_828[100];
    uint8_t local_7c2[34];
    uint8_t local_7a0[72];
    uint8_t local_758[60];
    uint8_t local_718[61];
    uint8_t local_6d8[80];
    uint8_t local_688[272];
    uint8_t local_578[256];
    uint8_t local_478[12];
    uint8_t local_468[12];
    uint8_t local_458[12];
    uint8_t local_448[12];
    uint8_t local_438[12];
    uint8_t local_428[12];
    uint8_t local_418[12];
    uint8_t local_408[32];
    uint8_t local_3e8[768];

    if (a1 == 0) {
        *(uint32_u *)&g_14840d8a0 = ~*(uint32_u *)&g_14840d8a0 & 1;
        v1 = *(uint32_u *)&g_14840d8a8;
        v2 = (uint64_t)v1 << 4;
        v3 = v2 + (uint64_t)g_14840d870;
        v4 = *(uint32_u *)v3;
        v5 = (1 - v1) << 4;
        v6 = v5 + (uint64_t)g_14840d870;
        if (v4 == 0) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(g_14840d878 + v2);
            v9 = (uint64_t)v4 * 1936;
            v10 = 0;
            do {
                v11 = v8 + v10;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v11 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v11 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v11 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v11 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v11 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v11 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v11 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v11 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v11 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v11 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v11 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v11 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v11 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v11 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v11 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v10 = v10 + 1936;
            } while (v9 != v10);
            v7 = *(uint32_u *)v3;
        }
        v27 = v2 + (uint64_t)g_14840d874;
        *(uint32_u *)v27 = 0;
        v28 = v5 + (uint64_t)g_14840d874;
        v29 = *(uint32_u *)v28;
        if (v29 <= v7 * 1392 / 100) {
            v30 = v29;
        } else {
            if (v29 < 14) {
                v31 = 1;
            } else {
                v32 = mulhi_u64((uint64_t)v29 * 100 + 86, 0x2f149902f149903) - 1;
                v33 = (v32 >> 1) | v32;
                v34 = (v33 >> 2) | v33;
                v35 = (v34 >> 4) | v34;
                v36 = (v35 >> 8) | v35;
                v37 = (v36 >> 16) | v36;
                v31 = (((v37 >> 32) | v37) + 1) >> 4;
            }
            if (v7 >= v31) {
                v38 = v7;
            } else {
                v39 = v2 + (uint64_t)g_14840d878;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                v38 = v31;
                *(uint64_u *)v39 = 0;
                *(uint32_u *)v3 = 0;
                v41 = sub_144d9c140(16, v38 * 1936);
                *(uint64_u *)v39 = v41;
                if (v41 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v3 = v31;
            }
            v42 = v38 * 1936;
            v43 = *(ptr_u *)(g_14840d878 + v2);
            v44 = 0;
            do {
                *(uint64_u *)(v43 + v44) = 0x8080808080808080;
                *(uint64_u *)(v43 + v44 + 8) = 0x8080808080808080;
                v44 = v44 + 1936;
            } while (v42 != v44);
            v30 = *(uint32_u *)v28;
        }
        if (v30 == 0) {
            v45 = 0;
        } else {
            v46 = *(ptr_u *)(g_14840d878 + v5);
            *(uint64_u *)&local_828[88] = v6;
            do {
                v47 = v46 + 16;
                v48 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v46 + v48))) goto continue_b503;
                    v49 = *(ptr_u *)(g_14840d878 + v2);
                    v50 = v47 + v48 * 120;
                    v51 = *(uint64_u *)v50;
                    v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
                    v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                    v54 = *(uint32_u *)v3 - 1;
                    v55 = (v53 >> 33) ^ v53;
                    v56 = (v55 >> 7) & v54;
                    for (;;) {
                        v57 = v49 + v56 * 1936;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v54;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(v57 + v60) = (uint8_t)v55 & 0x7f;
                    v61 = *(v256_u *)v50;
                    v62 = *(v256_u *)(v50 + 32);
                    v63 = *(v256_u *)(v50 + 64);
                    v64 = v57 + v60 * 120;
                    *(v256_u *)(v64 + 104) = *(v256_u *)(v50 + 88);
                    *(v256_u *)(v64 + 80) = v63;
                    *(v256_u *)(v64 + 48) = v62;
                    *(v256_u *)(v64 + 16) = v61;
                    v30 = v30 - 1;
                continue_b503:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 1936;
            } while (v30 != 0);
            v45 = *(uint32_u *)(*(uint64_u *)&local_828[88] + 4);
        }
        *(uint32_u *)v27 = v45;
        v65 = *(uint32_u *)&g_14840d8a8;
        v66 = (uint64_t)v65 << 4;
        v67 = v66 + (uint64_t)g_14840d850;
        v68 = *(uint32_u *)v67;
        v69 = (1 - v65) << 4;
        v70 = v69 + (uint64_t)g_14840d850;
        if (v68 == 0) {
            v71 = 0;
        } else {
            v72 = *(ptr_u *)(g_14840d858 + v66);
            v73 = (uint64_t)v68 * 1936;
            v74 = 0;
            do {
                v75 = v72 + v74;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = v75 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = v75 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = v75 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v75 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v75 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v75 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v75 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v75 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v75 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v75 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v75 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v75 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v75 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v75 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v75 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v74 = v74 + 1936;
            } while (v73 != v74);
            v71 = *(uint32_u *)v67;
        }
        v91 = v66 + (uint64_t)g_14840d854;
        *(uint32_u *)v91 = 0;
        v92 = v69 + (uint64_t)g_14840d854;
        v93 = *(uint32_u *)v92;
        if (v93 <= v71 * 1392 / 100) {
            v94 = v93;
        } else {
            if (v93 < 14) {
                v95 = 1;
            } else {
                v96 = mulhi_u64((uint64_t)v93 * 100 + 86, 0x2f149902f149903) - 1;
                v97 = (v96 >> 1) | v96;
                v98 = (v97 >> 2) | v97;
                v99 = (v98 >> 4) | v98;
                v100 = (v99 >> 8) | v99;
                v101 = (v100 >> 16) | v100;
                v95 = (((v101 >> 32) | v101) + 1) >> 4;
            }
            if (v71 >= v95) {
                v102 = v71;
            } else {
                v103 = v66 + (uint64_t)g_14840d858;
                v104 = *(uint64_u *)v103;
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
                v102 = v95;
                *(uint64_u *)v103 = 0;
                *(uint32_u *)v67 = 0;
                v105 = sub_144d9c140(16, v102 * 1936);
                *(uint64_u *)v103 = v105;
                if (v105 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v67 = v95;
            }
            v106 = v102 * 1936;
            v107 = *(ptr_u *)(g_14840d858 + v66);
            v108 = 0;
            do {
                *(uint64_u *)(v107 + v108) = 0x8080808080808080;
                *(uint64_u *)(v107 + v108 + 8) = 0x8080808080808080;
                v108 = v108 + 1936;
            } while (v106 != v108);
            v94 = *(uint32_u *)v92;
        }
        if (v94 == 0) {
            v109 = 0;
        } else {
            v110 = *(ptr_u *)(g_14840d858 + v69);
            *(uint64_u *)&local_828[88] = v70;
            do {
                v111 = v110 + 16;
                v112 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v110 + v112))) goto continue_b561;
                    v113 = *(ptr_u *)(g_14840d858 + v66);
                    v114 = v111 + v112 * 120;
                    v115 = *(uint64_u *)v114;
                    v116 = ((v115 >> 33) ^ v115) * 0xff51afd7ed558ccd;
                    v117 = ((v116 >> 33) ^ v116) * 0xc4ceb9fe1a85ec53;
                    v118 = *(uint32_u *)v67 - 1;
                    v119 = (v117 >> 33) ^ v117;
                    v120 = (v119 >> 7) & v118;
                    for (;;) {
                        v121 = v113 + v120 * 1936;
                        v122 = *(uint128_t *)v121;
                        v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                        if (v123 != 0) break;
                        v120 = ((uint32_t)v120 + 1) & v118;
                    }
                    v124 = ctz32(v123);
                    *(uint8_t *)(v121 + v124) = (uint8_t)v119 & 0x7f;
                    v125 = *(v256_u *)v114;
                    v126 = *(v256_u *)(v114 + 32);
                    v127 = *(v256_u *)(v114 + 64);
                    v128 = v121 + v124 * 120;
                    *(v256_u *)(v128 + 104) = *(v256_u *)(v114 + 88);
                    *(v256_u *)(v128 + 80) = v127;
                    *(v256_u *)(v128 + 48) = v126;
                    *(v256_u *)(v128 + 16) = v125;
                    v94 = v94 - 1;
                continue_b561:
                    v112 = v112 + 1;
                } while (v112 != 16);
                v110 = v110 + 1936;
            } while (v94 != 0);
            v109 = *(uint32_u *)(*(uint64_u *)&local_828[88] + 4);
        }
        v129 = *(uint32_u *)&g_14840d8a8;
        *(uint32_u *)v91 = v109;
        v130 = (1 - v129) << 4;
        v131 = *(uint32_u *)(g_14840d870 + v130);
        if (v131 != 0) {
            v132 = *(ptr_u *)(g_14840d878 + v130);
            v133 = (uint64_t)v131 * 1936;
            v134 = 0;
            do {
                v135 = v132 + v134;
                if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                    *(uint8_t *)v135 = 128;
                }
                v136 = v135 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                    *(uint8_t *)v136 = 128;
                }
                v137 = v135 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                    *(uint8_t *)v137 = 128;
                }
                v138 = v135 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = v135 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = v135 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = v135 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = v135 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = v135 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v144 = v135 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = v135 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v146 = v135 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = v135 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = v135 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = v135 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = v135 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v134 = v134 + 1936;
            } while (v133 != v134);
        }
        *(uint32_u *)(g_14840d874 + v130) = 0;
        v151 = *(uint32_u *)(g_14840d850 + v130);
        if (v151 == 0) {
            *(uint32_u *)(g_14840d854 + v130) = 0;
            return;
        }
        v152 = *(ptr_u *)(g_14840d858 + v130);
        v153 = (uint64_t)v151 * 1936;
        v154 = 0;
        do {
            v155 = v152 + v154;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v155 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v155 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v155 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v155 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = v155 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = v155 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v155 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v155 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v155 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v155 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v155 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v155 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v155 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v155 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v155 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v154 = v154 + 1936;
        } while (v153 != v154);
        *(uint32_u *)(g_14840d854 + v130) = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v171 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_7a0[40] = v171;
        local_830 = v171->f0x12a8_64;
        *(uint32_u *)&g_14840634c = 0;
        *(uint32_u *)&g_14840635c = 0;
        v172 = *(uint32_u *)&g_14840d8a8;
        v173 = v172 << 4;
        v174 = *(uint32_u *)(g_14840d870 + v173);
        if (v174 != 0) {
            v175 = (uint64_t)v174 * 1936;
            v176 = *(ptr_u *)(g_14840d878 + v173);
            v177 = 0;
            do {
                v178 = v176 + v177;
                if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                    *(uint8_t *)v178 = 128;
                }
                v179 = v178 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                    *(uint8_t *)v179 = 128;
                }
                v180 = v178 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                    *(uint8_t *)v180 = 128;
                }
                v181 = v178 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                    *(uint8_t *)v181 = 128;
                }
                v182 = v178 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                    *(uint8_t *)v182 = 128;
                }
                v183 = v178 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                    *(uint8_t *)v183 = 128;
                }
                v184 = v178 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                    *(uint8_t *)v184 = 128;
                }
                v185 = v178 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                    *(uint8_t *)v185 = 128;
                }
                v186 = v178 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                    *(uint8_t *)v186 = 128;
                }
                v187 = v178 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                    *(uint8_t *)v187 = 128;
                }
                v188 = v178 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                    *(uint8_t *)v188 = 128;
                }
                v189 = v178 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                    *(uint8_t *)v189 = 128;
                }
                v190 = v178 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                    *(uint8_t *)v190 = 128;
                }
                v191 = v178 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                    *(uint8_t *)v191 = 128;
                }
                v192 = v178 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                    *(uint8_t *)v192 = 128;
                }
                v193 = v178 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                    *(uint8_t *)v193 = 128;
                }
                v177 = v177 + 1936;
            } while (v175 != v177);
        }
        *(uint32_u *)(g_14840d874 + v173) = 0;
        v194 = *(uint32_u *)(g_14840d850 + v173);
        if (v194 != 0) {
            v195 = (uint64_t)v194 * 1936;
            v196 = *(ptr_u *)(g_14840d858 + v173);
            v197 = 0;
            do {
                v198 = v196 + v197;
                if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                    *(uint8_t *)v198 = 128;
                }
                v199 = v198 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                    *(uint8_t *)v199 = 128;
                }
                v200 = v198 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                    *(uint8_t *)v200 = 128;
                }
                v201 = v198 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                    *(uint8_t *)v201 = 128;
                }
                v202 = v198 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                    *(uint8_t *)v202 = 128;
                }
                v203 = v198 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                    *(uint8_t *)v203 = 128;
                }
                v204 = v198 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                    *(uint8_t *)v204 = 128;
                }
                v205 = v198 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                    *(uint8_t *)v205 = 128;
                }
                v206 = v198 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                    *(uint8_t *)v206 = 128;
                }
                v207 = v198 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                    *(uint8_t *)v207 = 128;
                }
                v208 = v198 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                    *(uint8_t *)v208 = 128;
                }
                v209 = v198 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                    *(uint8_t *)v209 = 128;
                }
                v210 = v198 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                    *(uint8_t *)v210 = 128;
                }
                v211 = v198 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                    *(uint8_t *)v211 = 128;
                }
                v212 = v198 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                    *(uint8_t *)v212 = 128;
                }
                v213 = v198 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                    *(uint8_t *)v213 = 128;
                }
                v197 = v197 + 1936;
            } while (v195 != v197);
        }
        v214 = *(uint32_u *)&g_14a9437ac;
        *(uint8_t *)&g_14840d928 = 0;
        *(uint16_u *)&g_14840647a = 0;
        *(uint32_u *)(g_14840d854 + v173) = 0;
        *(ptr_u *)&local_688[264] = local_578;
        *(ptr_u *)&local_6d8[72] = local_688;
        *(ptr_u *)&local_7c2[26] = local_7a0;
        *(uint32_u *)&g_14840c814 = 0;
        *(uint32_u *)&g_14840d894 = 0;
        *(uint32_u *)&g_14840d8f8 = 0;
        *(uint32_u *)&g_14840d8ec = 0;
        *(uint32_u *)&g_14840d8f4 = 0;
        *(uint32_u *)&g_14840d8f0 = 0;
        *(uint32_u *)&g_14840d8e8 = 0;
        *(uint64_u *)&g_14840db10 = 0;
        *(uint32_u *)&g_14840d900 = 0;
        *(uint32_u *)&g_14840d8fc = 0;
        *(uint32_u *)&g_14840dc54 = 0;
        *(uint32_u *)&g_14840dc50 = 0;
        *(uint32_u *)&g_14840d90c = 0;
        *(uint64_u *)&g_14840a4b0 = 0;
        *(uint32_u *)&g_14840dcac = 0;
        *(uint32_u *)&g_14840644c = 0;
        *(uint64_u *)&local_688[256] = 32;
        *(uint64_u *)&local_7c2[18] = 32;
        *(uint64_u *)&local_6d8[64] = 32;
        *(ptr_u *)&local_408[24] = local_3e8;
        *(uint64_u *)&local_408[16] = 32;
        v215 = 1 - *(uint32_u *)&g_14840a4c0;
        *(uint64_u *)(g_14840db20 + (v172 << 3)) = 0;
        *(uint32_u *)&g_14840d904 = v214;
        *(uint32_u *)&g_14840a4c0 = v215;
        v216 = *(uint128_t *)(g_14a94bfb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
        v217 = v172 << 2;
        *(uint32_u *)(g_14840db30 + v217) = 0;
        *(uint32_u *)(g_14840db38 + v217) = 0;
        v218 = *(uint32_u *)&g_148406468;
        *(uint128_t *)&g_14840d8c0 = v216;
        v219 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v216, v216, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&g_14840d8d0 = v_fmuladd32x4(v_shuffle64x2(v219, v219, 1, 3), 0x4200000042000000, v216);
        if (v218 != 0) {
            v220 = *(ptr_u *)&g_148406470;
            v221 = ((uint64_t)v218 << 4) + ((uint64_t)v218 << 7);
            v222 = 0;
            do {
                v223 = v220 + v222;
                if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                    *(uint8_t *)v223 = 128;
                }
                v224 = v223 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                    *(uint8_t *)v224 = 128;
                }
                v225 = v223 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                    *(uint8_t *)v225 = 128;
                }
                v226 = v223 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                    *(uint8_t *)v226 = 128;
                }
                v227 = v223 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                    *(uint8_t *)v227 = 128;
                }
                v228 = v223 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                    *(uint8_t *)v228 = 128;
                }
                v229 = v223 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                    *(uint8_t *)v229 = 128;
                }
                v230 = v223 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                    *(uint8_t *)v230 = 128;
                }
                v231 = v223 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                    *(uint8_t *)v231 = 128;
                }
                v232 = v223 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                    *(uint8_t *)v232 = 128;
                }
                v233 = v223 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                    *(uint8_t *)v233 = 128;
                }
                v234 = v223 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                    *(uint8_t *)v234 = 128;
                }
                v235 = v223 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                    *(uint8_t *)v235 = 128;
                }
                v236 = v223 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                    *(uint8_t *)v236 = 128;
                }
                v237 = v223 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                    *(uint8_t *)v237 = 128;
                }
                v238 = v223 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                    *(uint8_t *)v238 = 128;
                }
                v222 = v222 + 144;
            } while (v221 != v222);
        }
        v239 = *(uint8_t *)&g_14840d8e0;
        *(uint32_u *)&g_14840646c = 0;
        *(uint128_u *)&local_6d8[12] = 0;
        *(uint128_t *)local_6d8 = 0;
        *(uint128_t *)&local_6d8[32] = 0;
        *(uint128_u *)&local_6d8[44] = 0;
        *(uint8_t *)&local_6d8[60] = 1;
        v240 = *(uint8_t *)&g_14840d8e3;
        *(uint32_u *)&g_14840d908 = (v239 << 8) + 256;
        v241 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v242 = v241->f0x8_8;
        if (v240 != 1) {
            v243 = v242;
        } else {
            v244 = *(ptr_u *)&g_14840dcc0;
            if (v242 == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v244, local_6d8) != 0) {
                v245 = (struct s_1416ef290_37 *)v244->f0x0_64;
                v246 = ((uint32_t)v245->f0xc_16 & 0xfff) * v245->f0x8_32;
                *(uint32_u *)&local_6d8[12] = v246;
                *(uint32_u *)&local_6d8[8] = v246;
            }
            *(uint64_u *)&g_1484063e8 = *(uint64_u *)local_6d8;
            v247 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v243 = v247->f0x8_8;
        }
        v248 = *(ptr_u *)&g_148406368;
        *(uint128_u *)&local_718[12] = 0;
        *(uint128_t *)local_718 = 0;
        *(uint128_t *)&local_718[32] = 0;
        *(uint128_u *)&local_718[44] = 0;
        *(uint8_t *)&local_718[60] = 1;
        if (v243 == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_144db7900(v248, local_718) != 0) {
            v249 = (struct s_1416ef290_40 *)v248->f0x0_64;
            v250 = ((uint32_t)v249->f0xc_16 & 0xfff) * v249->f0x8_32;
            *(uint32_u *)&local_718[12] = v250;
            *(uint32_u *)&local_718[8] = v250;
        }
        v251 = *(uint16_u *)&g_14840d918;
        v252 = *(ptr_u *)local_718;
        *(ptr_u *)&g_1484063d8 = v252;
        *(uint16_u *)&g_14840d918 = v251 + 1;
        v253 = v252 + v251 * 116;
        *(uint32_u *)v253 = 0xffc00000;
        *(v256_u *)(v253 + 68) = v256(0, 0, 0, 0);
        *(v256_u *)(v253 + 4) = v256(0, 0, 0, 0);
        *(v256_u *)(v253 + 36) = v256(0, 0, 0, 0);
        *(v256_u *)(v253 + 84) = v256(0, 0, 0, 0);
        v254 = *(uint16_u *)&g_14840d91a;
        if (v254 != 0xffff) {
            *(uint32_u *)&g_14840d950 = (uint32_t)sub_144ee1290();
            v255 = v252 + (uint64_t)v254 * 116;
            *(v256_u *)(v255 + 32) = *(v256_u *)&g_14840d968;
            *(v256_u *)(v255 + 64) = *(v256_u *)&g_14840d988;
            *(v256_u *)(v255 + 84) = *(v256_u *)&g_14840d99c;
            *(v256_u *)v255 = *(v256_u *)&g_14840d948;
        }
        v256 = *(uint16_u *)&g_14840d91c;
        if (v256 != 0xffff) {
            *(uint32_u *)&g_14840d9c4 = (uint32_t)sub_144ee1290();
            v257 = v252 + (uint64_t)v256 * 116;
            *(v256_u *)(v257 + 32) = *(v256_u *)&g_14840d9dc;
            *(v256_u *)(v257 + 64) = *(v256_u *)&g_14840d9fc;
            *(v256_u *)(v257 + 84) = *(v256_u *)&g_14840da10;
            *(v256_u *)v257 = *(v256_u *)&g_14840d9bc;
        }
        v258 = *(uint16_u *)&g_14840d91e;
        if (v258 != 0xffff) {
            *(uint32_u *)&g_14840da38 = (uint32_t)sub_144ee1290();
            v259 = v252 + (uint64_t)v258 * 116;
            *(v256_u *)(v259 + 32) = *(v256_u *)&g_14840da50;
            *(v256_u *)(v259 + 64) = *(v256_u *)&g_14840da70;
            *(v256_u *)(v259 + 84) = *(v256_u *)&g_14840da84;
            *(v256_u *)v259 = *(v256_u *)&g_14840da30;
        }
        v260 = *(uint32_u *)&g_14840a4f4;
        if (v260 != 0) {
            *(ptr_u *)&local_828[88] = (void *)g_14840a500 + (uint64_t)v260 * 1120;
            v261 = (struct s_1416ef290_41 *)g_14840a500;
            do {
                if ((uint8_t)sub_144fd8590(v261) == 0) goto continue_b189;
                sub_143261fd0(v261);
                if (v261->f0x10c_32 == 0) goto continue_b189;
                v262 = sub_1407b5750(v261);
                v263 = 0;
                do {
                    v264 = v263 * 112;
                    v265 = (void *)v261->f0x68_64;
                    v266 = v261->f0x28_64;
                    *(uint32_u *)&local_758[16] = (((uint32_t)*(uint8_t *)(v262 + v263 + 300) & 3) << 26) + (uint64_t)((*(uint32_u *)&local_758[16] & 0xc0000000) | (v261->f0x24_32 & 0x3ffffff)) + 0x10000000;
                    v267 = (uint64_t)1 << ((uint8_t)v263 & 0x3f);
                    *(uint64_u *)local_758 = v266;
                    *(uint64_u *)&local_758[24] = v267;
                    v268 = (struct s_144e6cf90_0 *)v261->f0x18_64;
                    v269 = v263 << 3;
                    *(uint64_u *)&local_758[8] = *(uint64_u *)(v265 + v269);
                    *(uint64_u *)&local_758[32] = *(uint64_u *)((void *)v268 + v264 + 40);
                    v270 = (struct s_1416ef290_42 *)sub_144ee1860(local_758);
                    if (v270 == NULL) goto continue_b188;
                    v271 = v261->f0x18_64 + v264;
                    *(ptr_u *)(v271 + 40) = v270;
                    v272 = *(uint128_u *)v270;
                    *(uint64_u *)(v271 + 48) = v_shuffle32x4(v272, v272, 0, 2, 2, 3);
                    v273 = (void *)(v271 + 65);
                    *(uint8_t *)v273 = *(uint8_t *)v273 | 0x20;
                    v274 = v261->f0x18_64 + v264 + 64;
                    *(uint32_u *)v274 = (*(uint32_u *)v274 & 0xffffe000) | (*(uint32_u *)&local_758[16] & 0x1fff);
                    v275 = v261->f0x18_64 + v264 + 64;
                    *(uint32_u *)v275 = (*(uint32_u *)v275 & 0xfffeffff) | ((v270->f0x18_32 >> 15) & 0x10000);
                    v276 = *(uint32_u *)&local_688[260];
                    if (v276 != *(uint32_u *)&local_688[256]) {
                        v277 = v276;
                        v278 = *(uint64_u *)&local_688[264];
                    } else {
                        v279 = (v276 < 2 ? 1 : v276 >> 1) + v276;
                        if (v279 < 33) {
                            v280 = v276;
                            v278 = (uint64_t)local_578;
                        } else {
                            v278 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v279 << 3, 255);
                            v280 = *(uint32_u *)&local_688[260];
                        }
                        if (v280 != 0) {
                            memcpy(v278, *(uint64_u *)&local_688[264], (uint64_t)v280 << 3);
                        }
                        v281 = *(ptr_u *)&local_688[264];
                        if (((v281 == NULL) | ((void *)local_578 == v281)) == 0) {
                            sub_144d9c130(v281);
                        }
                        *(uint64_u *)&local_688[264] = v278;
                        *(uint32_u *)&local_688[256] = v279;
                        v277 = *(uint32_u *)&local_688[260];
                    }
                    *(uint32_u *)&local_688[260] = v277 + 1;
                    *(ptr_u *)(v278 + ((uint64_t)(uint32_t)v277 << 3)) = v270;
                    v282 = (struct s_144e6cf90_0 *)v261->f0x18_64;
                    v283 = *(uint32_u *)&local_6d8[68];
                    if (v283 != *(uint32_u *)&local_6d8[64]) {
                        v284 = v283;
                        v285 = *(uint64_u *)&local_6d8[72];
                    } else {
                        v286 = (v283 < 2 ? 1 : v283 >> 1) + v283;
                        if (v286 < 33) {
                            v287 = v283;
                            v285 = (uint64_t)local_688;
                        } else {
                            v285 = sub_144d9c140(8, (uint64_t)v286 << 3);
                            v287 = *(uint32_u *)&local_6d8[68];
                        }
                        if (v287 != 0) {
                            memcpy(v285, *(uint64_u *)&local_6d8[72], (uint64_t)v287 << 3);
                        }
                        v288 = *(ptr_u *)&local_6d8[72];
                        if (((v288 == NULL) | ((void *)local_688 == v288)) == 0) {
                            sub_144d9c130(v288);
                        }
                        *(uint64_u *)&local_6d8[72] = v285;
                        *(uint32_u *)&local_6d8[64] = v286;
                        v284 = *(uint32_u *)&local_6d8[68];
                    }
                    *(uint32_u *)&local_6d8[68] = v284 + 1;
                    *(uint64_u *)(v285 + ((uint64_t)(uint32_t)v284 << 3)) = *(uint64_u *)((void *)v282 + v264 + 24);
                    v289 = *(uint32_u *)&local_7c2[22];
                    if (v289 != *(uint32_u *)&local_7c2[18]) {
                        v290 = v289;
                        v291 = *(uint64_u *)&local_7c2[26];
                    } else {
                        v292 = (v289 < 2 ? 1 : v289 >> 1) + v289;
                        if (v292 < 33) {
                            v293 = v289;
                            v291 = (uint64_t)local_7a0;
                        } else {
                            v291 = sub_144d9c140(1, v292);
                            v293 = *(uint32_u *)&local_7c2[22];
                        }
                        if (v293 != 0) {
                            memcpy(v291, *(uint64_u *)&local_7c2[26], v293);
                        }
                        v294 = *(ptr_u *)&local_7c2[26];
                        if (((v294 == NULL) | ((void *)local_7a0 == v294)) == 0) {
                            sub_144d9c130(v294);
                        }
                        *(uint64_u *)&local_7c2[26] = v291;
                        *(uint32_u *)&local_7c2[18] = v292;
                        v290 = *(uint32_u *)&local_7c2[22];
                    }
                    *(uint32_u *)&local_7c2[22] = v290 + 1;
                    *(uint8_t *)(v291 + (uint32_t)v290) = 0;
                    *(uint128_u *)&local_828[12] = 0;
                    *(uint128_t *)local_828 = 0;
                    *(uint128_u *)&local_828[44] = 0;
                    *(uint128_u *)&local_828[32] = 0;
                    *(uint8_t *)&local_828[60] = 1;
                    v295 = *(ptr_u *)(v261->f0x78_64 + v269);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((uint8_t)sub_144db7900(v295, local_828) != 0) {
                        v296 = (struct s_1416ef290_45 *)v295->f0x0_64;
                        v297 = ((uint32_t)v296->f0xc_16 & 0xfff) * v296->f0x8_32;
                        v298 = v261->f0x44_32;
                        *(uint32_u *)&local_828[12] = v297;
                        *(uint32_u *)&local_828[8] = v297;
                        if (v298 == 0) {
                            v299 = 0;
                        } else {
                            v300 = *(ptr_u *)local_828;
                            v301 = v267 & 0x7ffffffff;
                            v302 = (void *)(v261->f0x28_64 + 72);
                            v303 = 0;
                            v299 = 0;
                            do {
                                if ((v301 & (*(uint64_u *)v302 >> 24)) != 0) {
                                    *(uint16_u *)(v300 + ((uint64_t)v299 << 1)) = *(uint16_u *)(v261->f0x48_64 + (v303 << 1));
                                    v299 = v299 + 1;
                                }
                                v303 = v303 + 1;
                                v302 = v302 + 96;
                            } while (v298 != v303);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144e8abd0(local_828);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v299 != 0) {
                            v304 = *(uint32_u *)&local_408[20];
                            if (v304 != *(uint32_u *)&local_408[16]) {
                                v305 = v304;
                                v306 = *(uint64_u *)&local_408[24];
                            } else {
                                v307 = (v304 < 2 ? 1 : v304 >> 1) + v304;
                                if (v307 < 33) {
                                    v308 = v304;
                                    v306 = (uint64_t)local_3e8;
                                } else {
                                    v306 = sub_144d9c140(8, ((uint64_t)v307 << 3) + ((uint64_t)v307 << 4));
                                    v308 = *(uint32_u *)&local_408[20];
                                }
                                if (v308 != 0) {
                                    v309 = v308;
                                    memcpy(v306, *(uint64_u *)&local_408[24], (v309 << 3) + (v309 << 4));
                                }
                                v310 = *(ptr_u *)&local_408[24];
                                if (((v310 == NULL) | ((void *)local_3e8 == v310)) == 0) {
                                    sub_144d9c130(v310);
                                }
                                *(uint64_u *)&local_408[24] = v306;
                                *(uint32_u *)&local_408[16] = v307;
                                v305 = *(uint32_u *)&local_408[20];
                            }
                            v311 = (void *)v261->f0x68_64;
                            *(uint32_u *)&local_408[20] = v305 + 1;
                            v312 = *(ptr_u *)(v311 + v269);
                            v313 = sub_144e6cf90(v312);
                            v314 = v306 + (uint64_t)(uint32_t)v305 * 24;
                            *(uint64_u *)v314 = *(uint64_u *)((void *)v312 + ((uint64_t)(uint32_t)v313 << 3) + 64);
                            v315 = *(ptr_u *)(v261->f0x78_64 + v269);
                            *(uint64_u *)(v314 + 8) = *(uint64_u *)(*(uint64_u *)((void *)v315 + ((uint64_t)(uint32_t)sub_144e6cf90(v315) << 3)) + 40);
                            *(uint32_u *)(v314 + 16) = *(uint32_u *)(v261->f0x58_64 + (v263 << 2));
                        }
                    }
                    v316 = *(ptr_u *)(v261->f0x68_64 + v269);
                    v317 = *(ptr_u *)((void *)v316 + ((uint64_t)(uint32_t)sub_144e6cf90(v316) << 3));
                    if (v317 != NULL && (uint16_t)(v317->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v318 = (struct s_1416ef290_50 *)local_830;
                        v318->f0x121a4_8 = 1;
                        *(uint32_u *)local_7c2 = 0xffffffff;
                        *(uint16_u *)&local_7c2[4] = 0xffff;
                        sub_144dbce00(v318, 0, v317, local_7c2, 259);
                    }
                    v319 = *(ptr_u *)(v261->f0x78_64 + v269);
                    v320 = *(ptr_u *)((void *)v319 + ((uint64_t)(uint32_t)sub_144e6cf90(v319) << 3));
                    if (v320 != NULL && (uint16_t)(v320->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v321 = (struct s_1416ef290_52 *)local_830;
                        v321->f0x121a4_8 = 1;
                        *(uint32_u *)local_7c2 = 0xffffffff;
                        *(uint16_u *)&local_7c2[4] = 0xffff;
                        sub_144dbce00(v321, 0, v320, local_7c2, 259);
                    }
                continue_b188:
                    v263 = v263 + 1;
                } while (v263 < v261->f0x10c_32);
            continue_b189:
                v261 = (void *)v261 + 1120;
            } while ((uint64_t)v261 != *(uint64_u *)&local_828[88]);
            v322 = *(uint32_u *)&g_14840a4f4;
            if (v322 != 0) {
                v323 = (uint64_t)v322 * 1120;
                v324 = NULL;
                do {
                    if (*(uint32_u *)(g_14840a5bc + (uint64_t)v324) != 0) {
                        sub_143266060(g_14840a500 + (uint64_t)v324);
                    }
                    v324 = v324 + 1120;
                } while (v323 != (uint64_t)v324);
            }
        }
        if (*(uint32_u *)&g_14840dcac != 0) {
            v325 = *(ptr_u *)&g_14840dcb8;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v325, local_828) != 0) {
                v326 = (struct s_1416ef290_55 *)v325->f0x0_64;
                v327 = ((uint32_t)v326->f0xc_16 & 0xfff) * v326->f0x8_32;
                v328 = *(uint32_u *)&g_14840dcac;
                *(uint32_u *)&local_828[12] = v327;
                *(uint32_u *)&local_828[8] = v327;
                if (v328 != 0) {
                    v329 = *(ptr_u *)local_828;
                    v330 = 0;
                    do {
                        v331 = v330 << 3;
                        v332 = *(ptr_u *)(*(uint64_u *)&g_14840dcb0 + v331);
                        v333 = *(uint128_t *)v332;
                        v334 = *(uint128_t *)((void *)v332 + 16);
                        v335 = *(uint128_t *)((void *)v332 + 32);
                        v336 = v332->f0x28_32;
                        xmm11 = v_shuffle32x4(v336, v336, 0, 0, 0, 0);
                        v337 = v_shuffle32x4(v335, v_shuffle32x4(v333, v334, 0, 5, 2, 3), 4, 5, 2, 3);
                        v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 2, 0, 5, 6), v_shuffle32x4(v337, v337, 1, 2, 4, 5));
                        v339 = v_fadd32x4(v338, v_shuffle32x4(v337, v337, 0, 1, 6, 4));
                        v340 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v337, v338), v339, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v341 = (uint32_t)v_fcmp_olt32x4(0, v339);
                        v342 = rsqrtps(v340);
                        v343 = v_shuffle32x4(v_shuffle32x4(v334, v335, 4, 5, 2, 3), v333, 2, 0, 5, 4);
                        v344 = v_shuffle32x4(v_shuffle32x4(v333, v334, 4, 5, 2, 3), v335, 0, 5, 2, 3);
                        v345 = v_shuffle32x4(v344, v344, 1, 2, 4, 4);
                        v346 = v_fadd32x4(v343, v345);
                        v347 = v_fsub32x4(v343, v345);
                        v348 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v342, v342), v340), u128(0x3f0000003f000000, 0x3f0000003f000000)), v342, v342), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v349 = v_shuffle32x4(v346, v347, 4, 1, 2, 3);
                        v350 = v_shuffle32x4(v346, v347, 0, 5, 2, 3);
                        v351 = (uint32_t)v348;
                        v352 = v332->f0x0_32;
                        v353 = v_shuffle32x4(v352, v352, 0, 0, 0, 0);
                        v354 = v332->f0x14_32;
                        v355 = v_shuffle32x4(v354, v354, 0, 0, 0, 0);
                        v356 = v_select32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v348, v348, 3, 3, 7, 7), v_shuffle32x4(v347, v340, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v355, xmm11) & v_fcmp_olt32x4(v353, xmm11), v_fmul32x4(v_shuffle32x4(v348, v348, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v346, v347, 1, 0, 6, 6), v340, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v353, v355), v_fmul32x4(v_shuffle32x4(v348, v348, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v350, v350, 1, 2), v340, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v351, v351, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v349, v349, 0, 2, 5, 4), v340, 4, 1, 2, 3)))));
                        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v356 ^ u128(0x8000000080000000, 0x8000000080000000), v356, 0, 1, 2, 7),   0,   &v357);
                        *(uint64_u *)(v329 + v331) = v357;
                        v330 = v330 + 1;
                    } while (v330 < *(uint32_u *)&g_14840dcac);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_144e8abd0(local_828);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
        if (*(uint16_u *)&g_14840d918 == 0) {
            v358 = *(ptr_u *)&g_1484063d8;
            *(uint16_u *)&g_14840d918 = 1;
            *(v256_u *)(v358 + 84) = v256(0, 0, 0, 0);
            *(v256_u *)(v358 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v358 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v358 = v256(0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_718);
        v359 = *(ptr_u *)&g_148406368;
        v360 = *(ptr_u *)((void *)v359 + ((uint64_t)(uint32_t)sub_144e6cf90(v359) << 3));
        if (v360 != NULL && (uint16_t)(v360->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v361 = (struct s_1416ef290_61 *)local_830;
            v361->f0x121a4_8 = 1;
            *(uint32_u *)local_828 = 0xffffffff;
            *(uint16_u *)&local_828[4] = 0xffff;
            sub_144dbce00(v361, 0, v360, local_828, 259);
        }
        if (*(uint8_t *)&g_14840d8e3 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e8abd0(local_6d8);
        }
        v362 = *(uint32_u *)&g_14840643c;
        v363 = *(uint16_u *)&g_148406478;
        v364 = v363 < (uint16_t)v362 ? (uint32_t)v363 : v362;
        if (v364 != 0) {
            v365 = *(ptr_u *)&g_148406410;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if ((uint8_t)sub_144db7900(v365, local_828) != 0) {
                v366 = (struct s_1416ef290_64 *)v365->f0x0_64;
                v367 = ((uint32_t)v366->f0xc_16 & 0xfff) * v366->f0x8_32;
                *(uint32_u *)&local_828[12] = v367;
                *(uint32_u *)&local_828[8] = v367;
            }
            memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406440, ((uint32_t)v364 << 6) + ((uint64_t)v364 << 2));
            sub_144e8abd0(local_828);
            v368 = *(ptr_u *)&g_148406410;
            v369 = *(ptr_u *)((void *)v368 + ((uint64_t)(uint32_t)sub_144e6cf90(v368) << 3));
            if (v369 != NULL && (uint16_t)(v369->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v370 = (struct s_1416ef290_66 *)local_830;
                v370->f0x121a4_8 = 1;
                *(uint32_u *)local_758 = 0xffffffff;
                *(uint16_u *)&local_758[4] = 0xffff;
                sub_144dbce00(v370, 0, v369, local_758, 259);
            }
        }
        if (*(uint32_u *)&g_14840644c != 0) {
            v371 = *(ptr_u *)&g_148406418;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v371, local_828) != 0) {
                v372 = (struct s_1416ef290_69 *)v371->f0x0_64;
                v373 = ((uint32_t)v372->f0xc_16 & 0xfff) * v372->f0x8_32;
                *(uint32_u *)&local_828[12] = v373;
                *(uint32_u *)&local_828[8] = v373;
            }
            v374 = *(uint32_u *)&g_14840644c;
            memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406450, (v374 << 4) + (v374 << 5));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e8abd0(local_828);
            v375 = *(ptr_u *)&g_148406418;
            v376 = *(ptr_u *)((void *)v375 + ((uint64_t)(uint32_t)sub_144e6cf90(v375) << 3));
            if (v376 != NULL && (uint16_t)(v376->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v377 = (struct s_1416ef290_72 *)local_830;
                v377->f0x121a4_8 = 1;
                *(uint32_u *)local_758 = 0xffffffff;
                *(uint16_u *)&local_758[4] = 0xffff;
                sub_144dbce00(v377, 0, v376, local_758, 259);
            }
        }
        v378 = *(ptr_u *)&g_148406420;
        *(uint128_u *)&local_828[12] = 0;
        *(uint128_t *)local_828 = 0;
        *(uint128_t *)&local_828[32] = 0;
        *(uint128_u *)&local_828[44] = 0;
        *(uint8_t *)&local_828[60] = 1;
        if ((uint8_t)sub_144db7900(v378, local_828) != 0) {
            v379 = (struct s_1416ef290_74 *)v378->f0x0_64;
            v380 = ((uint32_t)v379->f0xc_16 & 0xfff) * v379->f0x8_32;
            *(uint32_u *)&local_828[12] = v380;
            *(uint32_u *)&local_828[8] = v380;
        }
        memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406460, (uint64_t)*(uint32_u *)&g_14840645c << 2);
        sub_144e8abd0(local_828);
        v381 = *(ptr_u *)&g_148406420;
        v382 = *(ptr_u *)((void *)v381 + ((uint64_t)(uint32_t)sub_144e6cf90(v381) << 3));
        if (v382 != NULL && (uint16_t)(v382->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v383 = (struct s_1416ef290_76 *)local_830;
            v383->f0x121a4_8 = 1;
            *(uint32_u *)local_758 = 0xffffffff;
            *(uint16_u *)&local_758[4] = 0xffff;
            sub_144dbce00(v383, 0, v382, local_758, 259);
        }
        v384 = *(ptr_u *)&g_148406428;
        *(uint128_u *)&local_828[12] = 0;
        *(uint128_t *)local_828 = 0;
        *(uint128_t *)&local_828[32] = 0;
        *(uint128_u *)&local_828[44] = 0;
        *(uint8_t *)&local_828[60] = 1;
        if ((uint8_t)sub_144db7900(v384, local_828) != 0) {
            v385 = (struct s_1416ef290_78 *)v384->f0x0_64;
            v386 = ((uint32_t)v385->f0xc_16 & 0xfff) * v385->f0x8_32;
            *(uint32_u *)&local_828[12] = v386;
            *(uint32_u *)&local_828[8] = v386;
        }
        v387 = *(uint32_u *)&g_148406484;
        memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_148406488, (v387 << 2) + (v387 << 4));
        sub_144e8abd0(local_828);
        v388 = *(ptr_u *)&g_148406428;
        v389 = *(ptr_u *)((void *)v388 + ((uint64_t)(uint32_t)sub_144e6cf90(v388) << 3));
        if (v389 != NULL && (uint16_t)(v389->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v390 = (struct s_1416ef290_80 *)local_830;
            v390->f0x121a4_8 = 1;
            *(uint32_u *)local_758 = 0xffffffff;
            *(uint16_u *)&local_758[4] = 0xffff;
            sub_144dbce00(v390, 0, v389, local_758, 259);
        }
        v391 = *(uint32_u *)&g_14840634c;
        *(uint32_u *)&g_14840c804 = 0;
        if (v391 == 0) {
            *(uint64_u *)local_838 = 0;
        } else {
            v392 = *(ptr_u *)&g_148406350;
            *(uint64_u *)local_838 = 0;
            v393 = ((uint64_t)v391 << 4) + (uint64_t)v392;
            *(uint64_u *)&local_7a0[48] = v393;
            v394 = 0;
            v395 = v_eq32x4(xmm11, xmm11);
            do {
                v396 = *(uint32_u *)&g_14840d8a8;
                if (v392->f0x8_8 != 1) {
                    sub_1455bb360(g_14840d850 + (v396 << 4), local_828, v392);
                } else {
                    *(uint64_u *)local_758 = v392->f0x0_64;
                    sub_144ee2b60(g_14840d870 + (v396 << 4), local_828, local_758);
                }
                v397 = *(uint32_u *)&local_828[12];
                v398 = (uint64_t)(v397 & 0xf) * 120 + ((uint64_t)(v397 >> 4) * 1936 + *(uint64_u *)local_828);
                v399 = (void *)(v398 + 24);
                v400 = (void *)(v398 + 112);
                v401 = *(ptr_u *)v400;
                if (v401 == NULL) goto continue_b405;
                v402 = (void *)(v398 + 64);
                v403 = *(ptr_u *)v402;
                *(ptr_u *)&local_7a0[56] = v392;
                *(uint64_u *)&local_828[80] = v394;
                if ((v403->f0x18_32 & 0x7fffffff) == 0) {
                    v404 = 0;
                } else {
                    *(uint64_u *)&local_828[88] = 0;
                    *(uint32_u *)&local_7c2[10] = (uint32_t)v394 & 0xffffff;
                    v405 = (float)(int64_t)(uint64_t)*(uint32_u *)local_838;
                    *(ptr_u *)&local_7a0[32] = (void *)&g_1463dd290;
                    v406 = 0;
                    v407 = 0;
                    v404 = 0;
                    v408 = 0;
                    for (;;) {
                        v409 = *(uint32_u *)&g_14840c804;
                        if (v409 >= *(uint32_u *)(*(uint64_u *)*(uint64_u *)&g_148406370 + 8)) {
                            v404 = (uint32_t)v404;
                            break;
                        }
                        v410 = *(ptr_u *)&g_14840c808;
                        *(uint32_u *)&local_7c2[14] = v406;
                        *(uint32_u *)&g_14840c804 = v409 + 1;
                        v411 = v410 + (uint64_t)v409 * 176;
                        if (v410 != NULL) {
                            *(uint64_u *)(v411 + 64) = 0;
                            *(v256_u *)(v411 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v411 = v256(0, 0, 0, 0);
                            *(v256_u *)(v411 + 144) = v256(0, 0, 0, 0);
                            *(v256_u *)(v411 + 112) = v256(0, 0, 0, 0);
                            *(v256_u *)(v411 + 80) = v256(0, 0, 0, 0);
                        }
                        v412 = *(ptr_u *)v400;
                        v413 = (void *)v412 + v407;
                        v414 = *(ptr_u *)(*(uint64_u *)v413 + 64);
                        *(uint32_u *)v411 = v414->f0x0_32;
                        *(uint32_u *)(v411 + 4) = v414->f0xd0_8;
                        v415 = v411 + 8;
                        *(uint32_u *)v415 = v414->f0x10_32;
                        v416 = v411 + 12;
                        *(uint32_u *)v416 = v414->f0xd4_8;
                        v417 = *(uint32_u *)v399;
                        if ((v417 & 0xf) == 7) {
                            v418 = v417;
                        } else {
                            *(uint32_u *)(v411 + 16) = v414->f0x20_32;
                            *(uint32_u *)(v411 + 20) = v414->f0xd8_8;
                            v418 = *(uint32_u *)v399;
                        }
                        v419 = v418 & 0xf;
                        *(uint64_u *)&local_7a0[64] = v404;
                        if (v419 <= 10) {
                            switch ((uint64_t)v419) {
                            case 0: case 1: case 2: case 6: case 7:
                                v420 = v411 + 144;
                                *(uint32_u *)v420 = 0;
                                v421 = v411 + 108;
                                *(uint32_u *)v421 = 0;
                                v422 = v411 + 80;
                                *(uint64_u *)v422 = 0xbf80000000000000;
                                if ((*(uint32_u *)v399 & 0xf) - 1 > 1) {
                                    v423 = 0;
                                } else {
                                    v423 = *(uint32_u *)(v413 + 52) >> 8;
                                }
                                *(float_u *)(v411 + 116) = (float)v423;
                                v424 = v411 + 124;
                                *(uint32_u *)v424 = *(uint32_u *)(v413 + 64);
                                if ((*(uint32_u *)v399 & 0xf) - 1 > 1) {
                                    v425 = 0xffffffff;
                                } else {
                                    v425 = *(uint32_u *)(v413 + 60);
                                }
                                v426 = v411 + 96;
                                *(float_u *)v426 = (float)(int64_t)(uint64_t)v425;
                                v427 = *(uint32_u *)v399 & 0xf;
                                if (v427 == 1) {
                                    v428 = *(uint32_u *)(v413 + 56) & 0x3fffffff;
                                } else {
                                    if (v427 == 6) {
                                        v429 = *(uint32_u *)(v413 + 48);
                                        v430 = (struct s_1416ef290_88 *)sub_144ed9020((uint16_t)v429);
                                        v431 = (struct s_1416ef290_89 *)sub_1455b5580(*(uint32_u *)&g_14840d8ac);
                                        *(float_u *)(v411 + 128) = (float)(int64_t)(((v431->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5) & 0xffffffff);
                                        v432 = sub_144da2350(sub_144da8e10(*(uint64_u *)&g_14840dc80));
                                        *(uint32_u *)&local_7c2[6] = v429 >> 25;
                                        if (v430 == NULL) {
                                            *(uint32_u *)&local_828[76] = 0;
                                        } else {
                                            *(uint32_u *)&local_828[96] = v432;
                                            v433 = VCALL(v430, 3)(v430, __noarg, v404);
                                            v412 = *(ptr_u *)v400;
                                            if ((uint32_t)v433 == 0) {
                                                v434 = v430->f0x48_64;
                                                *(uint32_u *)&local_828[76] = (__clobbered_rdx & 0xffffffffffffff00) | ((v434 != 0) & *(uint8_t *)((void *)v412 + v407 + 50));
                                                if (v434 == 0) {
                                                    v432 = *(uint32_u *)&local_828[96];
                                                } else if ((*(uint32_u *)&local_7c2[6] & 7) != v430->f0x98_8) {
                                                    v432 = *(uint32_u *)&local_828[96];
                                                } else {
                                                    v432 = sub_144da2350(sub_144da8e10(v434));
                                                }
                                            } else {
                                                *(uint32_u *)&local_828[76] = 0;
                                                v432 = *(uint32_u *)&local_828[96];
                                            }
                                        }
                                        *(float_u *)(v411 + 132) = (float)(int64_t)(uint64_t)(uint32_t)v432;
                                        v435 = (struct s_1416ef290_91 *)v412->f0x28_64;
                                        v436 = (struct s_1416ef290_112 *)VCALL(v435, 37)(v435);
                                        v437 = *(ptr_u *)v400;
                                        v438 = (void *)v437 + v407;
                                        v439 = (*(uint32_u *)(v438 + 48) >> 17) & 0xff;
                                        *(float_u *)v422 = (float)(int32_t)(*(uint8_t *)&local_828[76] + ((uint64_t)v439 << 1));
                                        v440 = *(uint32_u *)(v438 + 52);
                                        *(float_u *)(v411 + 84) = (float)(int32_t)(v440 & 0x1fffff);
                                        *(uint64_u *)(v411 + 88) = v_sitof32x4(v_add32x4(v395, v_lshrv32x4(v_shuffle32x4((uint128_t)v440, (uint128_t)v440, 0, 0, 0, 0), 0x1a00000015) & u128(0x1f0000001f, 0x1f0000001f)));
                                        *(float_u *)v426 = (float)(int64_t)(uint64_t)v414->f0x68_32;
                                        *(float_u *)(v411 + 100) = (float)(int32_t)(uint32_t)v414->f0xea_8;
                                        v441 = v437->f0x10_32;
                                        if (v439 >= v436->f0x118_16) {
                                            v428 = 0;
                                        } else {
                                            v428 = *(uint32_u *)(v436->f0x110_64 + ((uint64_t)v439 << 2));
                                        }
                                        if (v435->f0x138_8 == 0) {
                                            *(uint32_u *)&local_828[76] = v441;
                                            v442 = (struct s_1416ef290_114 *)sub_144ee02a0(v435);
                                            v443 = *(uint32_u *)&local_828[76];
                                        } else {
                                            v443 = v441;
                                            v442 = (void *)v435 + 544;
                                        }
                                        v444 = (uint8_t)*(uint32_u *)&local_7c2[6] & 7;
                                        if (v443 == -1) {
                                            *(uint32_u *)(v411 + 112) = 0;
                                            *(uint32_u *)(v411 + 120) = 0;
                                            v445 = 0;
                                        } else {
                                            v446 = v439 << 3;
                                            v447 = (uint32_t)v444 << 1;
                                            *(float_u *)(v411 + 112) = (float)(int32_t)(uint32_t)*(uint16_u *)(v447 + (v442->f0x8_64 + v446));
                                            *(float_u *)(v411 + 120) = (float)(int32_t)(uint32_t)*(uint16_u *)(v447 + (v446 + v442->f0x18_64));
                                            v445 = (*(uint64_u *)(v442->f0x20_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5;
                                        }
                                        v394 = *(uint64_u *)&local_828[80];
                                        *(float_u *)v424 = (float)(int64_t)(uint64_t)v445;
                                        v448 = *(uint32_u *)((void *)v436 + ((uint64_t)v444 << 2) + 200);
                                        if ((~v448 & 0x3fffff) == 0) {
                                            v449 = 0;
                                        } else {
                                            v450 = (void *)sub_145177620(v448);
                                            if (v450 == NULL) {
                                                v449 = 0;
                                            } else {
                                                v451 = *(ptr_u *)v450;
                                                v452 = (struct s_1416ef290_116 *)VTCALL(v451, 1)(v450, v451, u128(0x1f0000001f, 0x1f0000001f), v437);
                                                v449 = (v452->f0x18_64 - *(uint64_u *)&g_14a943aa0) >> 5;
                                            }
                                        }
                                        v453 = (float)(int64_t)(uint64_t)v449;
                                        v454 = 136;
                                        goto L_b320;
                                    }
                                    if (v427 != 2) {
                                        v455 = v413 + 32;
                                        v456 = *(ptr_u *)v455;
                                        if (v456 == NULL) {
                                            v457 = 0;
                                            goto L_b339;
                                        }
                                        v458 = *(uint16_u *)(*(uint64_u *)v456 + 3348);
                                        if ((uint8_t)sub_1455bb5c0(v458) == 0) {
                                            if ((uint8_t)sub_1455bb5e0(v458) != 0) {
                                                *(uint32_u *)v420 = 0x3f800000;
                                                *(float_u *)v426 = (float)(int64_t)(uint64_t)v414->f0x64_32;
                                                *(float_u *)(v411 + 100) = (float)(int32_t)(uint32_t)v414->f0xe9_8;
                                                *(float_u *)(v411 + 148) = (float)(int32_t)(uint32_t)*(uint16_u *)(v413 + 53);
                                                sub_143266270(*(uint64_u *)v455, v411 + 112);
                                                v457 = 0;
                                                goto L_b339;
                                            }
                                            if ((uint8_t)sub_1455bb600(v458) == 0) {
                                                v459 = *(ptr_u *)(v413 + 8);
                                                if (v459 == NULL) {
                                                    v460 = 0.0f;
                                                } else {
                                                    v460 = (float)(int32_t)((uint32_t)(v459->f0x8_64 >> 39) & 1);
                                                }
                                                *(float_u *)(v411 + 100) = v460;
                                                v457 = 0;
                                                goto L_b339;
                                            }
                                            v461 = (struct s_1416ef290_91 *)v412->f0x28_64;
                                            *(uint32_u *)v420 = 0x40000000;
                                            *(float_u *)v426 = (float)(int64_t)(uint64_t)v414->f0x60_32;
                                            *(float_u *)(v411 + 100) = (float)(int32_t)(uint32_t)v414->f0xe8_8;
                                            v462 = v411 + 148;
                                            *(float_u *)v462 = (float)(int32_t)(uint32_t)*(uint16_u *)(v413 + 53);
                                            v463 = (struct s_1453b5260_1 *)sub_144e319c0(80, 6, 1);
                                            sub_1453b5260(*(uint64_u *)(*(uint64_u *)v400 + v407 + 32), v463);
                                            sub_144e4b670(v463, 80);
                                            *(float_u *)(v411 + 112) = (float)(int64_t)(uint64_t)(uint32_t)((void * (*)(FD_ANYARGS))sub_144da2350)(((void * (*)(FD_ANYARGS))sub_144da8e10)(v463, 80), 80);
                                            *(float_u *)(v411 + 136) = (float)(int32_t)(uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_1453b5690)(*(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v400 + v407 + 32) + 3348), 80);
                                            *(uint32_u *)(v411 + 140) = (((uint32_t)v461->f0x123_8 & 4) << 29) | (v461->f0xc0_32 & 0x7fffffff);
                                            if (v461->f0x138_8 != 27) {
                                                v464 = 0xbf800000;
                                            } else {
                                                v464 = *(uint32_u *)v462;
                                            }
                                            *(uint32_u *)(v411 + 160) = v464;
                                            if ((v461->f0x124_8 & 8) == 0) {
                                                v465 = 0.0f;
                                            } else {
                                                v465 = (float)(int64_t)(uint64_t)v461->f0x108_32;
                                            }
                                            v394 = *(uint64_u *)&local_828[80];
                                            *(float_u *)(v411 + 164) = v465;
                                            v457 = 0;
                                            goto L_b339;
                                        }
                                        v428 = *(uint32_u *)(v412->f0x28_64 + 228);
                                    } else {
                                        *(float_u *)v422 = (float)(int32_t)(uint32_t)*(uint8_t *)(v413 + 51);
                                        *(float_u *)(v411 + 84) = (float)(int32_t)(uint32_t)*(uint8_t *)(v413 + 52);
                                        if (v414->f0x125_8 == 0) {
                                            *(uint32_u *)(v411 + 88) = 0;
                                            v466 = 0.0f;
                                        } else {
                                            *(float_u *)(v411 + 88) = (float)(int64_t)(uint64_t)v414->f0x84_32;
                                            v466 = (float)(int32_t)(uint32_t)v414->f0xf1_8;
                                        }
                                        *(float_u *)(v411 + 92) = v466;
                                        v428 = *(uint32_u *)(v413 + 56) & 0x3fffffff;
                                    }
                                }
                                v467 = *(ptr_u *)(v413 + 8);
                                if (v467 == NULL) {
                                    v453 = 0.0f;
                                    v454 = 100;
                                } else {
                                    v453 = (float)(int32_t)((uint32_t)(v467->f0x8_64 >> 39) & 1);
                                    v454 = 100;
                                }
                            L_b320:
                                *(float_u *)(v411 + v454) = v453;
                                if (v428 == 0) {
                                    v457 = 0;
                                } else if ((uint8_t)sub_144e3e340(v428) == 0) {
                                    v457 = 0;
                                } else {
                                    v457 = sub_144e3e2b0(v428);
                                }
                            L_b339:
                                v468 = v457 != 0;
                                if (v468) {
                                    v469 = 0x3f800000;
                                } else {
                                    v469 = 0;
                                }
                                *(uint32_u *)(v411 + 104) = v469;
                                if (!v468) {
                                    v457 = *(uint64_u *)&g_14840dc90;
                                }
                                *(float_u *)v421 = (float)(int64_t)(uint64_t)(uint32_t)sub_144da2350(sub_144da8e10(v457));
                                v470 = *(ptr_u *)(*(uint64_u *)v400 + v407 + 8);
                                if (v470 != NULL && (int64_t)v470->f0x8_64 <= -1) {
                                    v471 = *(uint32_u *)*(uint64_u *)(v470->f0x0_64 + 24);
                                    if ((v471 >> 29) & 1) {
                                        *(uint32_u *)(v411 + 24) = (v471 >> 17) & 0xfff;
                                        *(uint32_u *)(v411 + 28) = 0;
                                        break;
                                    }
                                }
                                *(uint32_u *)(v411 + 24) = v414->f0x50_32;
                                *(uint32_u *)(v411 + 28) = v414->f0xe4_8;
                                *(uint32_u *)(v411 + 32) = v414->f0x40_32;
                                *(uint32_u *)(v411 + 36) = v414->f0xe0_8;
                                if (v414->f0x119_8 != 0 && v414->f0x115_8 != 0) {
                                    *(uint32_u *)(v411 + 40) = v414->f0x54_32;
                                    *(uint32_u *)(v411 + 44) = v414->f0xe5_8;
                                    *(uint32_u *)(v411 + 48) = v414->f0x44_32;
                                    *(uint32_u *)(v411 + 52) = v414->f0xe1_8;
                                }
                                break;
                            case 3:
                                v472 = (struct s_1416ef290_91 *)v412->f0x28_64;
                                *(uint32_u *)(v411 + 32) = v414->f0x60_32;
                                *(uint32_u *)(v411 + 36) = v414->f0xe8_8;
                                sub_1453b5260(*(uint64_u *)(v413 + 32), v411 + 80);
                                *(uint32_u *)(v411 + 140) = (((uint32_t)v472->f0x123_8 & 4) << 29) | (v472->f0xc0_32 & 0x7fffffff);
                                v473 = v472->f0x138_8;
                                if (v473 != 27) {
                                    if (v473 != 6) {
                                        v474 = -1.0f;
                                        goto L_b298;
                                    }
                                }
                                v475 = *(uint32_u *)(*(uint64_u *)v400 + 48);
                                if (v475 == -1) {
                                    v474 = -1.0f;
                                } else {
                                    v474 = (float)(int64_t)(uint64_t)v475;
                                }
                            L_b298:
                                *(float_u *)(v411 + 160) = v474;
                                if ((v472->f0x124_8 & 8) == 0) {
                                    v476 = 0.0f;
                                    v394 = *(uint64_u *)&local_828[80];
                                    *(float_u *)(v411 + 164) = v476;
                                } else {
                                    v477 = (float)(int64_t)(uint64_t)v472->f0x108_32;
                                    v394 = *(uint64_u *)&local_828[80];
                                    *(float_u *)(v411 + 164) = v477;
                                }
                                break;
                            case 4:
                                *(uint32_u *)(v411 + 32) = v414->f0x60_32;
                                *(uint32_u *)(v411 + 36) = v414->f0xe8_8;
                                *(uint32_u *)(v411 + 24) = v414->f0x70_32;
                                *(uint32_u *)(v411 + 28) = v414->f0xec_8;
                                v478 = ((void * (*)(FD_ANYARGS))sub_140ff9100)(32);
                                *(uint128_t *)local_828 = *(uint128_u *)sub_1435a2860();
                                *(v256_u *)(v411 + 80) = *(v256_u *)v478;
                                *(uint128_u *)(v411 + 128) = *(uint128_t *)local_828;
                                v479 = *(ptr_u *)(*(uint64_u *)v400 + v407 + 32);
                                v480 = (struct s_1416ef290_93 *)v479->f0x0_64;
                                v481 = (struct s_1416ef290_94 *)v480->f0x0_64;
                                v482 = sub_144f29860(v481, 0x6b1c4332, 3);
                                if ((uint8_t)v482 == 0) {
                                    v482 = sub_144f29860(v481, 0x6b1c4332, 0);
                                    if ((uint8_t)v482 == 0) {
                                        v482 = sub_144f29860(v481, 0x6b1c4332, 1);
                                        if ((uint8_t)v482 == 0) {
                                            v483 = 0x3f800000;
                                            goto L_b278;
                                        }
                                    }
                                }
                                v484 = (void *)v480->f0xc88_64;
                                v485 = v481->f0x50_64 + ((uint32_t)(uint8_t)v482 << 4);
                                v483 = *(uint32_u *)(*(uint64_u *)(v479->f0x8_64 + ((uint64_t)*(uint16_u *)(v485 - 8) << 3)) + *(uint16_u *)(v484 + (uint64_t)*(uint16_u *)v484 * 24 + (uint64_t)*(uint16_u *)(v485 - 6) * 24 + 12));
                            L_b278:
                                v486 = sub_144f29860(v481, 0x42c685dd, 3);
                                if ((uint8_t)v486 == 0) {
                                    v486 = sub_144f29860(v481, 0x42c685dd, 0);
                                    if ((uint8_t)v486 == 0) {
                                        v486 = sub_144f29860(v481, 0x42c685dd, 1);
                                        if ((uint8_t)v486 == 0) {
                                            v487 = 1.0f;
                                            *(uint32_u *)(v411 + 160) = v483;
                                            v394 = *(uint64_u *)&local_828[80];
                                            *(float_u *)(v411 + 164) = v487;
                                            break;
                                        }
                                    }
                                }
                                v488 = (void *)v480->f0xc88_64;
                                v489 = v481->f0x50_64 + ((uint32_t)(uint8_t)v486 << 4);
                                v490 = *(float_u *)(*(uint64_u *)(v479->f0x8_64 + ((uint64_t)*(uint16_u *)(v489 - 8) << 3)) + *(uint16_u *)(v488 + (uint64_t)*(uint16_u *)v488 * 24 + (uint64_t)*(uint16_u *)(v489 - 6) * 24 + 12));
                                *(uint32_u *)(v411 + 160) = v483;
                                v394 = *(uint64_u *)&local_828[80];
                                *(float_u *)(v411 + 164) = v490;
                                break;
                            case 5:
                                v491 = (struct s_1416ef290_91 *)v412->f0x28_64;
                                v492 = v491->f0x160_64;
                                v493 = v491->f0x170_64;
                                if (v492 == 0) {
                                    v494 = 0;
                                } else {
                                    v494 = sub_144da2350(sub_144da8e10(v492));
                                }
                                *(float_u *)(v411 + 80) = (float)(int64_t)(uint64_t)(uint32_t)v494;
                                if (v493 == 0) {
                                    v495 = 0;
                                } else {
                                    v495 = (uint32_t)sub_144da2350(sub_144da8e10(v493));
                                }
                                *(float_u *)(v411 + 84) = (float)(int64_t)(uint64_t)v495;
                                v496 = v491->f0x168_64;
                                v497 = v491->f0x178_64;
                                if (v496 == 0) {
                                    v498 = 0;
                                } else {
                                    v498 = sub_144da2350(sub_144da8e10(v496));
                                }
                                v394 = *(uint64_u *)&local_828[80];
                                *(float_u *)(v411 + 128) = (float)(int64_t)(uint64_t)(uint32_t)v498;
                                if (v497 == 0) {
                                    v499 = 0;
                                    *(float_u *)(v411 + 132) = (float)(int64_t)(uint64_t)v499;
                                } else {
                                    v500 = (uint32_t)sub_144da2350(sub_144da8e10(v497));
                                    *(float_u *)(v411 + 132) = (float)(int64_t)(uint64_t)v500;
                                }
                                break;
                            case 8:
                                break;
                            case 9:
                                v501 = *(uint64_u *)&g_14a943aa0;
                                v502 = *(ptr_u *)(v413 + 32);
                                v503 = *(ptr_u *)(v413 + 40);
                                *(uint32_u *)v415 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148562690 + 40) + 24) - v501) >> 5);
                                *(uint32_u *)v416 = v502->f0x28_16;
                                *(uint32_u *)(v411 + 16) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v503->f0x288_64 + 40) + 24) - v501) >> 5);
                                v504 = (uint32_t)sub_144dacfe0(v502->f0x24_8);
                                v505 = *(ptr_u *)&local_7a0[32];
                                v506 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v504) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
                                v507 = (uint128_t)as_u32(as_f32((uint32_t)v506) / (float)v504);
                                *(uint128_u *)(v411 + 80) = v_shuffle32x4((uint128_t)v506, v_shuffle32x4(v507, v507, 0, 0, 0, 0), 0, 0, 4, 5);
                                v508 = v502->f0x50_32;
                                v509 = *(uint128_t *)((void *)v502 + 64);
                                v394 = *(uint64_u *)&local_828[80];
                                *(uint64_u *)(v411 + 96) = v509;
                                *(uint32_u *)(v411 + 104) = (uint32_t)(v509 >> 64);
                                *(uint32_u *)(v411 + 108) = v508;
                                *(float_u *)(v411 + 112) = (float)*(int32_u *)v505;
                                break;
                            case 10:
                                v510 = *(ptr_u *)(v413 + 32);
                                v511 = *(ptr_u *)(v413 + 40);
                                *(uint32_u *)v415 = v510->f0x28_16;
                                *(uint32_u *)v416 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v511->f0x288_64 + 40) + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                                sub_141736b20(local_828, v510->f0x8c_32);
                                v394 = *(uint64_u *)&local_828[80];
                                v512 = (float)(int32_t)(uint32_t)v510->f0x25_8;
                                v513 = *(uint64_u *)&g_14a943aa8;
                                v514 = (float)(int64_t)(((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_828[16] + 40) + 24) - v513) >> 5) & 0xffffffff);
                                v515 = (float)(int64_t)(((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_828[8] + 40) + 24) - v513) >> 5) & 0xffffffff);
                                *(float_u *)(v411 + 80) = (float)(int64_t)(((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_828 + 40) + 24) - v513) >> 5) & 0xffffffff);
                                *(float_u *)(v411 + 84) = v515;
                                *(float_u *)(v411 + 88) = v514;
                                *(float_u *)(v411 + 92) = v512;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v516 = *(uint64_u *)v400 + v407;
                        v517 = *(uint32_u *)(v516 + 16);
                        v518 = *(uint32_u *)(v516 + 20);
                        v519 = v517 != -1 ? v517 : *(uint32_u *)&local_7c2[14];
                        v520 = v518 != -1 ? v518 : (uint32_t)*(uint64_u *)&local_828[88];
                        *(uint64_u *)&local_828[88] = v520;
                        *(float_u *)(v411 + 172) = (float)v520;
                        *(uint32_u *)(v411 + 56) = v519;
                        v521 = ((*(uint32_u *)(*(uint64_u *)&g_1484207c8 + 24) - *(uint32_u *)&g_14a943aa0) >> 5) & 0xffffff;
                        v522 = ((int32_t (*)(FD_ANYARGS))sub_1400751b0)(5);
                        v523 = *(ptr_u *)&local_7a0[64];
                        *(uint32_u *)(v411 + 60) = ((uint32_t)v522 << 24) | v521;
                        v524 = v414->f0x138_32;
                        *(uint32_u *)(v411 + 64) = (uint32_t)(uint64_t)v523;
                        v525 = v524 >> 10;
                        *(uint32_u *)(v411 + 68) = v525;
                        v526 = *(ptr_u *)&g_1484207c0;
                        v527 = (uint32_t)v526->f0xc_16 & 0xfff;
                        sub_14503ca90(*(uint64_u *)v402, (uint32_t)v408, (uint32_t)((uint64_t)v523 + v394) * v527 + v526->f0x18_64, v527, v525);
                        *(uint32_u *)(v411 + 76) = *(uint32_u *)&local_7c2[10];
                        *(float_u *)(v411 + 168) = v405;
                        v528 = *(ptr_u *)(*(uint64_u *)v400 + v407);
                        *(uint32_u *)(v411 + 72) = (uint32_t)((*(uint64_u *)(v528->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
                        if ((uint16_t)(v528->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v529 = (struct s_1416ef290_126 *)local_830;
                            v529->f0x121a4_8 = 1;
                            *(uint32_u *)local_828 = 0xffffffff;
                            *(uint16_u *)&local_828[4] = 0xffff;
                            sub_144dbce00(v529, 0, v528, local_828, 259);
                        }
                        v530 = *(ptr_u *)v402;
                        *(uint64_u *)&local_7a0[32] = *(uint64_u *)&local_7a0[32] + 4;
                        v404 = v525 + (uint32_t)(uint64_t)v523;
                        v408 = v408 + 1;
                        if (v408 >= (v530->f0x18_32 & 0x7fffffff)) break;
                        v406 = v519;
                        v407 = v407 + 72;
                    }
                    v401 = *(ptr_u *)v400;
                }
                v531 = *(ptr_u *)&g_14840dc78;
                if (v531 != NULL) {
                    v532 = (struct s_1416ef290_128 *)v401->f0x28_64;
                    if (v532 != NULL) {
                        if (*(uint32_u *)local_838 < (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1023 : 383)) {
                            v533 = *(uint8_t *)&g_14840d8e1;
                            v534 = *(uint32_u *)v399 & 0xf;
                            if ((((v534 - 3 < 4) | v533) & 1) != 0 || (v532->f0x12a_8 & 0x10) != 0 || (v532->f0x12c_8 & 1) != 0) {
                                if (v534 == 3) {
                                    v535 = v532->f0x138_8;
                                    if ((v535 == 27 || v535 == 6) && v401->f0x34_32 != -1) {
                                        if ((v532->f0x33d_8 & 0x10) != 0) {
                                            v536 = (void *)v532 + 664;
                                        } else {
                                            v536 = (void *)(v532->f0x220_64 + 144);
                                        }
                                        v537 = (uint64_t)v401->f0x30_32 << 6;
                                        v538 = (struct s_144d9d730_0 *)(*(uint64_u *)v536 + v537);
                                        v539 = sub_1400751b0();
                                        sub_144d9d730(v538, v531 + ((uint64_t)((uint32_t)v539 * *(uint32_u *)local_838) << 6));
                                        if ((v533 & 1) == 0) {
                                            *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                            goto L_b404;
                                        }
                                        if ((v532->f0x33d_8 & 0x10) != 0) {
                                            v540 = (void *)v532 + 672;
                                        } else {
                                            v540 = (void *)(v532->f0x220_64 + 144);
                                        }
                                        v541 = *(ptr_u *)v540;
                                        if (v541 == NULL) {
                                            v542 = sub_1400751b0();
                                            v543 = (uint32_t)v542 * *(uint32_u *)local_838;
                                        } else {
                                            v538 = v541 + v537;
                                            v544 = sub_1400751b0();
                                            v543 = (uint32_t)v544 * *(uint32_u *)local_838;
                                        }
                                        sub_144d9d730(v538, v531 + (v543 << 6) + 64);
                                        v394 = *(uint64_u *)&local_828[80];
                                        goto L_b389;
                                    }
                                }
                                VCALL(v532, 20)(v532, local_828);
                                v545 = v532->f0x138_8;
                                if (v545 <= 25) {
                                    if (((uint32_t)0x38410 >> ((uint32_t)v545 & 0x1f)) & 1) {
                                        v546 = (v532->f0x1a0_8 & 1) == 0;
                                        v547 = (void *)v532 + 336;
                                        v548 = (void *)v532 + 64;
                                    } else {
                                        if (v545 != 25) goto L_b377;
                                        v546 = (v532->f0x6c4_8 & 0x20) == 0;
                                        v547 = (void *)v532 + 1440;
                                        v548 = (void *)v532 + 336;
                                    }
                                    v549 = v546 ? (uint64_t)v548 : (uint64_t)v547;
                                    v550 = *(uint128_t *)(v549 + 16);
                                    v551 = *(uint128_t *)(v549 + 32);
                                    v552 = *(uint128_t *)(v549 + 48);
                                    v553 = v_fadd32x4(v_shuffle32x4(v550, v_shuffle32x4(v551, v550, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v554 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v552, v552, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint128_t *)local_828 = v_fmul32x4(v553, *(uint128_u *)v549);
                                    *(uint128_t *)&local_828[16] = v_fmul32x4(v553, v550);
                                    *(uint128_t *)&local_828[32] = v_fmul32x4(v553, v551);
                                    *(uint128_t *)&local_828[48] = v_fmuladd32x4(v_shuffle64x2(v554, v554, 1, 3), 0x4200000042000000, v552);
                                    goto L_b373;
                                }
                            L_b377:
                                if ((int16_t)v532->f0x14_16 <= -1 && (v532->f0x33d_8 & 4) != 0) {
                                    sub_144d9d730(((uint32_t)*(uint16_u *)(*(uint64_u *)v400 + 53) << 6) + v532->f0x298_64, local_828);
                                }
                            L_b373:
                                v531 = *(ptr_u *)&g_14840dc78;
                                v555 = sub_1400751b0();
                                v556 = *(v256_u *)local_828;
                                v557 = v531 + ((uint64_t)((uint32_t)v555 * *(uint32_u *)local_838) << 6);
                                *(v256_u *)(v557 + 32) = *(v256_u *)&local_828[32];
                                *(v256_u *)v557 = v556;
                                if (*(uint8_t *)&g_14840d8e1 != 1) {
                                    *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                    goto L_b404;
                                }
                            L_b389:
                                v558 = *(uint32_u *)v399 & 0xf;
                                if (v558 > 6) {
                                    *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                } else {
                                    if (!(lshr32(55, v558) & 1)) {
                                        if (v558 != 3) goto L_1416f1b5e;
                                        v559 = v532->f0x138_8;
                                        if (v559 > 17) {
                                            *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                            goto L_b404;
                                        }
                                        if (!(((uint32_t)0x38410 >> ((uint32_t)v559 & 0x1f)) & 1)) {
                                            *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                            goto L_b404;
                                        }
                                    }
                                    if (v532->f0x138_8 == 25) {
                                        v560 = *(uint128_t *)((void *)v532 + 896);
                                        v561 = *(uint128_t *)((void *)v532 + 912);
                                        v562 = *(uint128_t *)((void *)v532 + 928);
                                        v563 = v_fadd32x4(v_shuffle32x4(v560, v_shuffle32x4(v561, v560, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v564 = v_fmul32x4(v563, *(uint128_u *)((void *)v532 + 880));
                                        v565 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v562, v562, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v566 = sub_1400751b0();
                                        v567 = v531 + ((uint64_t)((uint32_t)v566 * *(uint32_u *)local_838) << 6);
                                        *(uint128_t *)(v567 + 64) = v564;
                                        *(uint128_t *)(v567 + 80) = v_fmul32x4(v563, v560);
                                        *(uint128_t *)(v567 + 96) = v_fmul32x4(v563, v561);
                                        *(uint128_t *)(v567 + 112) = v_fmuladd32x4(v_shuffle64x2(v565, v565, 1, 3), 0x4200000042000000, v562);
                                        v395 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                        *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                        goto L_b404;
                                    }
                                    if ((int16_t)v532->f0x14_16 <= -1) {
                                        v568 = sub_1400751b0();
                                        v569 = v531 + ((uint64_t)((uint32_t)v568 * *(uint32_u *)local_838) << 6);
                                        v570 = *(v256_u *)v569;
                                        *(v256_u *)&local_828[32] = *(v256_u *)(v569 + 32);
                                        *(v256_u *)local_828 = v570;
                                        if ((v532->f0x33d_8 & 4) != 0) {
                                            v571 = (void *)v532->f0x2a0_64;
                                            if (v571 != NULL) {
                                                sub_144d9d730(v571 + ((uint32_t)*(uint16_u *)(*(uint64_u *)v400 + 53) << 6), local_828);
                                            }
                                        }
                                        v572 = sub_1400751b0();
                                        v573 = *(v256_u *)&local_828[32];
                                        v574 = v531 + ((uint64_t)((uint32_t)v572 * *(uint32_u *)local_838) << 6);
                                        *(v256_u *)(v574 + 64) = *(v256_u *)local_828;
                                        *(v256_u *)(v574 + 96) = v573;
                                        *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                        goto L_b404;
                                    }
                                L_1416f1b5e:
                                    VCALL(v532, 21)(v532, local_828);
                                    v575 = *(ptr_u *)&g_14840dc78;
                                    v576 = sub_1400751b0();
                                    v577 = *(v256_u *)&local_828[32];
                                    v578 = v575 + ((uint64_t)((uint32_t)v576 * *(uint32_u *)local_838) << 6);
                                    *(v256_u *)(v578 + 64) = *(v256_u *)local_828;
                                    *(v256_u *)(v578 + 96) = v577;
                                    *(uint64_u *)local_838 = (uint32_t)*(uint64_u *)local_838 + 1;
                                }
                            }
                        }
                    }
                }
            L_b404:
                v392 = *(ptr_u *)&local_7a0[56];
                v393 = *(uint64_u *)&local_7a0[48];
                v394 = (uint32_t)v404 + (uint32_t)v394;
            continue_b405:
                v392 = (void *)v392 + 16;
            } while ((uint64_t)v392 != v393);
        }
        v579 = *(uint64_u *)&g_14840dc78;
        if (v579 != 0) {
            v580 = sub_1400751b0();
            sub_144e4b670(v579, (uint64_t)((uint32_t)*(uint64_u *)local_838 * (uint32_t)v580) << 6);
        }
        v581 = *(ptr_u *)&g_148406378;
        if (v581 != NULL && (uint16_t)(v581->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v582 = (struct s_1416ef290_132 *)local_830;
            v582->f0x121a4_8 = 1;
            *(uint32_u *)local_828 = 0xffffffff;
            *(uint16_u *)&local_828[4] = 0xffff;
            sub_144dbce00(v582, 0, v581, local_828, 281);
        }
        if (*(uint32_u *)&g_14840c804 != 0) {
            v583 = *(ptr_u *)&g_148406370;
            *(uint128_u *)&local_828[12] = 0;
            *(uint128_t *)local_828 = 0;
            *(uint128_t *)&local_828[32] = 0;
            *(uint128_u *)&local_828[44] = 0;
            *(uint8_t *)&local_828[60] = 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144db7900(v583, local_828) != 0) {
                v584 = (struct s_1416ef290_135 *)v583->f0x0_64;
                v585 = ((uint32_t)v584->f0xc_16 & 0xfff) * v584->f0x8_32;
                *(uint32_u *)&local_828[12] = v585;
                *(uint32_u *)&local_828[8] = v585;
            }
            memcpy(*(uint64_u *)local_828, *(uint64_u *)&g_14840c808, (uint64_t)*(uint32_u *)&g_14840c804 * 176);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e8abd0(local_828);
            v586 = *(ptr_u *)&g_148406370;
            v587 = *(ptr_u *)((void *)v586 + ((uint64_t)(uint32_t)sub_144e6cf90(v586) << 3));
            if (v587 != NULL && (uint16_t)(v587->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v588 = (struct s_1416ef290_138 *)local_830;
                v588->f0x121a4_8 = 1;
                *(uint32_u *)local_758 = 0xffffffff;
                *(uint16_u *)&local_758[4] = 0xffff;
                sub_144dbce00(v588, 0, v587, local_758, 259);
            }
        }
        v589 = *(ptr_u *)&g_148406378;
        if (v589 != NULL) {
            v590 = *(uint32_u *)&g_14840c814;
            if (v590 != 0) {
                v591 = *(uint64_u *)&g_14840c818;
                v592 = (struct s_1416ef290_140 *)local_830;
                v592->f0x121a4_8 = 1;
                *(uint32_u *)local_828 = 1;
                *(uint64_u *)&local_828[8] = v591;
                *(uint64_u *)&local_828[16] = ((uint64_t)v590 << 3) + ((uint64_t)v590 << 4);
                *(uint32_u *)local_758 = 0;
                *(ptr_u *)&local_758[8] = v589;
                *(uint64_u *)&local_758[16] = 0;
                *(uint128_u *)&local_758[32] = 0;
                *(uint128_u *)&local_758[44] = 0;
                *(uint64_u *)&local_828[24] = 0;
                *(uint64_u *)&local_758[24] = 0xffffffffffffffff;
                sub_1452dd400(v592, local_758, local_828);
                v589 = *(ptr_u *)&g_148406378;
                if (v589 == NULL) goto L_b464;
            }
            if ((uint16_t)(v589->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v593 = (struct s_1416ef290_141 *)local_830;
                v593->f0x121a4_8 = 1;
                *(uint32_u *)local_828 = 0xffffffff;
                *(uint16_u *)&local_828[4] = 0xffff;
                sub_144dbce00(v593, 0, v589, local_828, 259);
            }
        }
    L_b464:
        if (*(uint8_t *)&g_14840d8b2 != 1) {
            v594 = *(uint64_u *)&local_7a0[40] + 4776;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v595 = (struct s_143260db0_0 *)sub_144e6b090(*(uint64_u *)v594);
            sub_1455648b0();
            v596 = *(uint32_u *)&local_408[20];
            v597 = *(uint64_u *)&local_7c2[26];
            v598 = *(uint64_u *)&local_6d8[72];
            v599 = *(uint64_u *)&local_688[264];
            *(uint64_u *)local_448 = *(uint64_u *)&local_408[24];
            *(uint32_u *)&local_448[8] = v596;
            v600 = *(uint32_u *)&local_7c2[22];
            *(uint64_u *)local_458 = v597;
            *(uint64_u *)local_468 = v598;
            *(uint64_u *)local_478 = v599;
            *(uint32_u *)&local_458[8] = v600;
            *(uint32_u *)&local_468[8] = *(uint32_u *)&local_6d8[68];
            *(uint32_u *)&local_478[8] = *(uint32_u *)&local_688[260];
            sub_143260db0(v595, local_478, local_468, local_458, local_448);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            v601 = (void *)*(uint64_t __seg_gs *)0x58;
            v602 = *(ptr_u *)v601;
            v603 = (struct s_144e6b090_0 *)v602->f0x1108_64;
            sub_145378ae0(*(uint64_u *)&g_14840d930, v602->f0x12a8_64, local_828, sub_143266480);
            sub_145207e20(*(uint64_u *)&g_14840d930, v603, local_828, sub_143266480);
            if (*(uint8_t *)(*(uint64_u *)(v601 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v604 = (void *)*(uint64_t __seg_gs *)0x58;
            v605 = (struct s_1416ef290_145 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)v604 + 4360));
            v606 = *(uint32_u *)&local_408[20];
            v607 = *(uint64_u *)&local_7c2[26];
            v608 = *(uint64_u *)&local_688[264];
            *(uint64_u *)local_408 = *(uint64_u *)&local_408[24];
            *(uint32_u *)&local_408[8] = v606;
            v609 = *(uint32_u *)&local_7c2[22];
            *(uint64_u *)local_418 = v607;
            v610 = *(uint64_u *)&local_6d8[72];
            *(uint32_u *)&local_418[8] = v609;
            v611 = *(uint32_u *)&local_6d8[68];
            *(uint64_u *)local_428 = v610;
            *(uint64_u *)local_438 = v608;
            *(uint32_u *)&local_428[8] = v611;
            *(uint32_u *)&local_438[8] = *(uint32_u *)&local_688[260];
            sub_143260db0(v605, local_438, local_428, local_418, local_408);
            if (*(uint8_t *)(*(uint64_u *)(v604 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1453d5db0(*(uint64_u *)&g_14840d938, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), local_828, sub_143266490);
            if ((uint8_t)(*(uint8_t *)(v605->f0x8_64 + 0x12295) - 3) <= 253) {
                sub_1406ce2b0(*(uint64_u *)&g_14840d940, v605, local_828, sub_140004380);
            }
        }
        sub_1454933c0(1 - *(uint32_u *)&g_14840d8a8, *(uint32_u *)&g_14840d8a0);
        sub_1402191c0();
        v612 = *(ptr_u *)&g_148420808;
        v612->vt->vf37(v612);
        v613 = ~*(uint32_u *)&g_14840d8a0 & 1;
        *(uint32_u *)&g_14840d8a0 = v613;
        sub_140bfaea0(v613);
        *(uint32_u *)&local_408[20] = 0;
        v614 = *(ptr_u *)&local_408[24];
        if ((void *)local_3e8 != v614 && v614 != NULL) {
            sub_144d9c130(v614);
        }
        *(uint32_u *)&local_7c2[22] = 0;
        v615 = *(ptr_u *)&local_7c2[26];
        if ((void *)local_7a0 != v615 && v615 != NULL) {
            sub_144d9c130(v615);
        }
        *(uint32_u *)&local_6d8[68] = 0;
        v616 = *(ptr_u *)&local_6d8[72];
        if ((void *)local_688 != v616 && v616 != NULL) {
            sub_144d9c130(v616);
        }
        *(uint32_u *)&local_688[260] = 0;
        v617 = *(ptr_u *)&local_688[264];
        if ((void *)local_578 != v617 && v617 != NULL) {
            sub_144d9c130(v617);
        }
    }
    return;
}
