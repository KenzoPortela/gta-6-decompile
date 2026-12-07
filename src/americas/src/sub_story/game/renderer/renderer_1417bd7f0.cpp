#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401acb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140333c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/audio/audio_1404506d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14067e110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406de5f0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/camera/camera_140808870.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14088dc60.h"
#include "americas/src/sub_story/game/peds/peds_140a5cb40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0f90.h"
#include "americas/src/sub_story/game/task/ai_140ac5280.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/control/control_140bdc790.h"
#include "americas/src/sub_story/game/renderer/renderer_140c384a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3ab10.h"
#include "americas/src/sub_story/game/script/script_140c99d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_14101c9e0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119ab00.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/audio/audio_1411a7bd0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf750.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_141467660.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/task/ai_14172dd60.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141760c90.h"
#include "americas/src/sub_story/game/audio/audio_141b9ed90.h"
#include "americas/src/sub_story/game/audio/audio_141b9eeb0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4190.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4330.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4580.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4e30.h"
#include "americas/src/sub_story/game/renderer/renderer_142016320.h"
#include "americas/src/sub_story/game/renderer/renderer_1420543e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d5330.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d6f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7740.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f2a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f31e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f32e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/stats/stats_1428bd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428e8500.h"
#include "americas/src/sub_story/game/renderer/renderer_1428eb6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec170.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec720.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec730.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed270.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed280.h"
#include "americas/src/sub_story/game/renderer/renderer_1428edf70.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f4510.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fa520.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc470.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc510.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd490.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd540.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fe0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ff1b0.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/renderer/renderer_142908980.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a330.h"
#include "americas/src/sub_story/game/renderer/renderer_14290a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290ac10.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b070.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b170.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/FPWeaponRedDot.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b790.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1bbf0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"
#include "americas/src/sub_story/game/renderer/renderer_145562760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

void sub_1417bd7f0(uint32_t a1)
{
    void *v1, *v6, *v7, *v31, *v61, *v62, *v77, *v79, *v82, *v139, *v194, *v209, *v236, *v329, *v330,
        *v331, *v334, *v337, *v339, *v368, *v374, *v376, *v379, *v405, *v410, *v412, *v416, *v419, *v420,
        *v423, *v424, *v425, *v432, *v433, *v439, *v440, *v442, *v443, *v461, *v463, *v464, *v473, *v475,
        *v478, *v479, *v491, *v512, *v565;
    uint64_t v2, v4, v5, v8, v14, v22, v25, v28, v35, v36, v37, v39, v41, v42, v43, v44, v47, v51, v59,
        v67, v73, v75, v76, v87, v88, v89, v90, v91, v94, v100, v101, v105, v107, v109, v110, v111, v117,
        v124, v125, v126, v127, v128, v130, v131, v133, v135, v136, v137, v138, v140, v141, v143, v145,
        v146, v147, v150, v151, v152, v158, v159, v164, v165, v166, v167, v169, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v190, v192, v193, v198, v199, v200, v201, v202, v203, v204,
        v205, v211, v223, v225, v230, v240, v254, v257, v259, v264, v284, v289, v332, v343, v345, v350,
        v351, v353, v357, v366, v367, v373, v377, v383, v384, v386, v388, v389, v407, v408, v411, v413,
        v417, v418, v421, v422, v430, v431, v438, v444, v446, v448, v458, v471, v472, v474, v476, v477,
        v486, v490, v494, v497, v499, v514, v516, v520, v524, v525, v527, v536, v537, v544, v560, v567;
    struct s_140369a50_0 *v3, *v9;
    v256_t v10, v11, v12, v13, v16, v17, v112, v113, v114, v115, v116, v119, v120, v156, v352, v380, v381,
        v382, v385, v447, v449, v457, v459;
    float v15, v142, v226, v227, v228, v231, v233, v260, v261, v262, v266, v456;
    uint32_t v18, v19, v20, v38, v46, v48, v58, v63, v70, v71, v72, v74, v83, v118, v123, v132, v153,
        v207, v208, v210, v222, v232, v256, v265, v278, v279, v280, v281, v282, v283, v287, v291, v296,
        v300, v301, v302, v303, v304, v305, v349, v356, v393, v396, v400, v401, v402, v403, v450, v451,
        v452, v453, v454, v482, v483, v503, v504, v505, v506, v528, v530, v548;
    uint128_t v21, v148, v229, v263, v267, v268, v269, v293, v394, v395, v428, v455, v492;
    uint8_t v23, v24, v27, v40, v45, v49, v92, v97, v99, v108, v121, v122, v134, v144, v149, v157, v191,
        v212, v214, v215, v224, v258, v285, v290, v295, v355, v370, v399, v435, v495, v496, v517, v526,
        v529, v563;
    struct s_1417bd7f0_38 *v26;
    struct s_1417bd7f0_39 *v29;
    struct s_1425f4560_1 *v30;
    struct s_1417bd7f0_42 *v32;
    struct s_1417bd7f0_44 *v33;
    struct s_1417bd7f0_45 *v34;
    struct s_1417bd7f0_49 *v50;
    struct s_1417bd7f0_51 *v52;
    struct s_1417bd7f0_52 *v53;
    struct s_1417bd7f0_53 *v54;
    struct s_1417bd7f0_55 *v55;
    struct s_1417bd7f0_56 *v56;
    struct s_1417bd7f0_57 *v57;
    struct s_1417bd7f0_60 *v60;
    struct s_1417bd7f0_70 *v64;
    struct s_1417bd7f0_68 *v65;
    struct s_1417bd7f0_63 *v66, *v69, *v102, *v154, *v161, *v163, *v171, *v186, *v197, *v221, *v244, *v247,
        *v250, *v253, *v274, *v314, *v318, *v319, *v324, *v326, *v327, *v328;
    uint16_t v68, v371, v372, v436, v437, v556, v564, v566;
    struct s_1425d5330_0 *v78;
    struct s_1425d5330_2 *v80;
    struct s_1411a2950_1 *v81;
    struct s_1417bd7f0_76 *v84;
    struct s_1417bd7f0_78 *v85;
    struct s_1417bd7f0_79 *v86;
    bool v93, v354;
    struct s_1417bd7f0_80 *v95;
    struct s_1428fd540_2 *v96;
    struct s_1428eb6c0_16 *v98;
    struct s_1417bd7f0_86 *v103;
    struct s_1417bd7f0_87 *v104;
    struct s_1417bd7f0_94 *v106;
    struct s_1432a9310_0 *v129;
    struct s_1417bd7f0_89 *v155;
    struct s_1417bd7f0_95 *v160;
    struct s_1417bd7f0_97 *v162;
    struct s_1417bd7f0_99 *v168;
    struct s_1417bd7f0_101 *v170;
    struct s_1432bc710_1 *v172;
    struct s_1432bc710_0 *v173;
    struct s_1417bd7f0_105 *v184;
    struct s_1417bd7f0_107 *v185;
    struct s_141fb4a80_1 *v187;
    struct s_1417bd7f0_109 *v188;
    struct s_1417bd7f0_110 *v189;
    struct s_1417bd7f0_112 *v195;
    struct s_1417bd7f0_113 *v196;
    struct s_141fb4330_3 *v206;
    struct s_1417bd7f0_119 *v213;
    struct s_1432ba140_0 *v216;
    struct s_1432ba140_1 *v217;
    struct s_1417bd7f0_121 *v218;
    struct s_1417bd7f0_122 *v219;
    struct s_1417bd7f0_123 *v220;
    struct s_1425d6f30_2 *v234;
    struct s_1417bd7f0_128 *v235;
    struct s_1417bd7f0_130 *v237;
    struct s_1417bd7f0_131 *v238;
    struct s_1417bd7f0_132 *v239;
    struct s_1417bd7f0_133 *v241;
    struct s_1417bd7f0_135 *v242;
    struct s_1417bd7f0_136 *v243;
    struct s_1417bd7f0_138 *v245;
    struct s_1417bd7f0_139 *v246;
    struct s_1417bd7f0_141 *v248;
    struct s_1417bd7f0_142 *v249;
    struct s_1417bd7f0_144 *v251;
    struct s_1417bd7f0_145 *v252;
    struct s_1417bd7f0_147 *v255;
    struct s_1417bd7f0_153 *v270, *v271, *v272, *v275;
    struct s_1417bd7f0_154 *v273;
    struct s_1417bd7f0_156 *v276;
    struct s_1417bd7f0_157 *v277;
    struct s_1406fe260_3 *v286;
    struct s_1417bd7f0_159 *v288;
    int32_t v292, v365, v484;
    struct s_1417bd7f0_161 *v294;
    struct s_1417bd7f0_165 *v297;
    struct s_1417bd7f0_167 *v298;
    struct s_1417bd7f0_168 *v299;
    struct s_1417bd7f0_170 *v306;
    struct s_1417bd7f0_172 *v307;
    struct s_1417bd7f0_175 *v308;
    struct s_1417bd7f0_177 *v309;
    struct s_1417bd7f0_181 *v310, *v311, *v312, *v315;
    struct s_1417bd7f0_182 *v313;
    struct s_1417bd7f0_186 *v316;
    struct s_1417bd7f0_188 *v317;
    struct s_1406fe1a0_2 *v320;
    struct s_1406fe2d0_2 *v321;
    struct s_1417bd7f0_194 *v322;
    struct s_1417bd7f0_196 *v323;
    struct s_1417bd7f0_200 *v325;
    struct s_1417bd7f0_206 *v333;
    struct s_1417bd7f0_207 *v335, *v336, *v342, *v364, *v369, *v375, *v392, *v404, *v409;
    struct s_1411a2950_1 *v338;
    struct s_1411a2950_2 *v340;
    struct s_1452b8c20_3 *v341;
    struct s_14290a330_0 *v344;
    struct s_1432adc20_3 *v346;
    struct s_1417bd7f0_213 *v347;
    struct s_1417bd7f0_214 *v348;
    struct s_1432bc710_0 *v358;
    struct s_142906550_0 *v359;
    struct s_1417bd7f0_216 *v360;
    struct s_1432bc710_0 *v361;
    struct s_1428ec170_0 *v362;
    struct s_1428ec170_1 *v363;
    struct s_1417bd7f0_220 *v378;
    struct s_1428ec730_0 *v387;
    struct s_1417bd7f0_221 *v390;
    struct s_1417bd7f0_223 *v391;
    struct s_1417bd7f0_225 *v397;
    struct s_1417bd7f0_226 *v398;
    struct s_1417bd7f0_228 *v406;
    struct s_1428f9ef0_2 *v414;
    struct s_1417bd7f0_230 *v415;
    struct s_1428ec170_0 *v426;
    struct s_1428ec170_1 *v427;
    struct s_1428ed280_0 *v429;
    struct s_1417bd7f0_234 *v434;
    struct s_1417bd7f0_271 *v441;
    struct s_1417bd7f0_235 *v445;
    struct s_1411c0020_0 *v460;
    struct s_1425d6f30_2 *v462;
    struct s_1417bd7f0_241 *v465, *v466, *v467;
    struct s_1417bd7f0_242 *v468;
    struct s_1417bd7f0_243 *v469;
    struct s_1417bd7f0_244 *v470;
    struct s_1428f9ef0_2 *v480;
    struct s_1417bd7f0_245 *v481;
    struct s_144fc6950_2 *v485;
    struct s_1428ec170_0 *v487;
    struct s_1428ec170_1 *v488;
    struct s_1428ec730_0 *v489;
    struct s_1428ed280_0 *v493;
    struct s_1428c04d0_0 *v498;
    struct s_1417bd7f0_253 *v500, *v501, *v502, *v507;
    struct s_1417bd7f0_278 *v508;
    struct s_1417bd7f0_279 *v509;
    struct s_1417bd7f0_280 *v510;
    struct s_1417bd7f0_281 *v511;
    struct s_1406fe1a0_2 *v513;
    struct s_1417bd7f0_283 *v515, *v523;
    struct s_14517acd0_3 *v518;
    struct s_140a9e810_2 *v519;
    struct s_1417bd7f0_288 *v521;
    struct s_1417bd7f0_289 *v522, *v534, *v538;
    struct s_1417bd7f0_292 *v531, *v532, *v533;
    struct s_1417bd7f0_238 *v535, *v543, *v547, *v549, *v552, *v554, *v559, *v562;
    struct s_1417bd7f0_294 *v539, *v540, *v541;
    struct s_1417bd7f0_295 *v542;
    struct s_1417bd7f0_297 *v545;
    struct s_1417bd7f0_260 *v546;
    struct s_1417bd7f0_248 *v550;
    struct s_1417bd7f0_249 *v551;
    struct s_1417bd7f0_251 *v553;
    struct s_1417bd7f0_252 *v555;
    struct s_1417bd7f0_255 *v557;
    struct s_1417bd7f0_256 *v558;
    struct s_1417bd7f0_258 *v561;
    struct s_14249d1a0_0 *v568;
    uint8_t local_1268[32];
    uint8_t local_122e;
    uint8_t local_122d;
    uint8_t local_122c[4];
    uint64_t local_1228;
    uint8_t local_121e;
    uint8_t local_121d;
    uint8_t local_121c[4];
    uint8_t local_1218[80];
    uint8_t local_11c8[32];
    uint8_t local_11a8[32];
    uint8_t local_1188[96];
    uint8_t local_1128[96];
    uint8_t local_10c8[16];
    uint8_t local_10b8[65];
    uint8_t local_1070[36];
    uint8_t local_1048[160];
    uint8_t local_fa8[416];
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint8_t local_a18[32];
    uint8_t local_9f8[56];
    uint8_t local_9b8[256];
    uint8_t local_898[144];
    uint8_t local_808[64];
    uint8_t local_7c8[64];
    uint8_t local_788[200];
    uint8_t local_6b8[240];
    uint8_t local_5c8[48];
    uint8_t local_598[32];
    uint8_t local_578[216];
    uint8_t local_4a0[64];
    uint8_t local_460[152];
    uint8_t local_3c8[192];
    uint8_t local_308[56];
    uint8_t local_2d0[56];
    uint8_t local_298[64];
    uint8_t local_250[376];
    uint8_t local_d8[112];

    __chkstk();
    *(uint32_u *)local_122c = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(ptr_u *)&local_1188[88] = v3;
    sub_14249d0f0(1, ((struct s_14249d0f0_1 *)(v3)), 0xab728afb);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 137);
    v4 = *(int32_u *)&g_14a210d14;
    v5 = v4 * 0x11e50;
    v6 = ((char *)((void *)&g_149199970)) + v5;
    v7 = ((char *)((void *)g_149188cd0)) + v5;
    v8 = sub_140aa1290(((struct s_14012f0c0_32 *)(v6)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    local_1228 = v2;
    sub_1452d22e0(v9, 15);
    v10 = *(v256_u *)(g_14919a8a8 + v5);
    v11 = *(v256_u *)(g_14919a8b8 + v5);
    *(uint128_u *)&local_250[80] = 0;
    *(uint64_u *)&local_250[96] = 0;
    *(uint32_u *)&local_250[144] = 0;
    *(v256_u *)&local_250[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[228] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[196] = v256(0, 0, 0, 0);
    *(v256_u *)&local_250[244] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_250[332] = 0x3ca3d70a00000000;
    *(uint64_u *)&local_250[340] = 0xc08000003e4ccccd;
    *(uint64_u *)&local_250[348] = 0x3e19999ac0000000;
    v12 = *(v256_u *)(g_14919a7e0 + v5);
    *(uint32_u *)&local_250[356] = 0x40000000;
    *(uint32_u *)&local_250[364] = 0x3e800000;
    *(v256_u *)&local_d8[80] = v12;
    v13 = *(v256_u *)(g_14919a888 + v5);
    *(v256_u *)&local_d8[32] = v10;
    *(v256_u *)&local_d8[48] = v11;
    *(v256_u *)local_d8 = v13;
    *(uint32_u *)&local_d8[32] = (uint32_t)sub_141fb4a40();
    v14 = v5 + (uint64_t)g_149188d14;
    v15 = 1.0f / *(float_u *)v14;
    sub_140c384a0(((struct s_140c38520_0 *)(local_250)), (uint32_t)(*(uint32_u *)&local_d8[20] != 0) << 1, ((struct s_140c38520_2 *)(local_d8)));
    v16 = *(v256_u *)(g_14919a8d8 + v5);
    v17 = *(v256_u *)(g_14919a8e4 + v5);
    v18 = *(uint32_u *)(g_14919aa20 + v5);
    v19 = *(uint8_t *)(g_14919aa2c + v5);
    *(uint64_u *)&local_250[320] = *(uint64_u *)(g_14919aa24 + v5);
    *(float_u *)&local_250[292] = v15;
    *(v256_u *)&local_250[332] = v16;
    *(v256_u *)&local_250[344] = v17;
    v20 = *(uint32_u *)(g_14919aa30 + v5);
    *(uint32_u *)&local_250[308] = v18;
    *(uint32_u *)&local_250[316] = v19;
    *(uint32_u *)&local_250[284] = v20;
    if (*(uint32_u *)&local_d8[20] == 0) {
        v21 = 0x4099999a;
    } else {
        v21 = sub_140120130();
    }
    *(uint32_u *)&local_250[360] = v21;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14101c9e0(((struct s_140004430_0 *)(*(uint64_u *)local_1228)), ((struct s_14101c9f0_1 *)(local_250)));
    sub_144ec8b40();
    v22 = ((uint64_t)(sub_145245a00(sub_1452459f0())));
    v23 = *(uint8_t *)&g_14765a1c1;
    v24 = *(uint8_t *)v22;
    *(uint8_t *)&g_14765a1c1 = 1;
    local_122e = v23;
    ((uint64_t (*)(FD_ANYARGS))sub_145215520)(v23);
    *(uint8_t *)&local_1188[56] = *(uint8_t *)&g_14ab46648;
    v25 = sub_14088dc60();
    v26 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149188b60));
    *(uint8_t *)&local_1218[64] = v25;
    v27 = *(uint8_t *)&g_148d7aa90;
    v28 = v26->f0x8_64;
    v29 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149188b40));
    *(uint64_u *)&local_1188[80] = *(uint64_u *)&g_1491aca08;
    *(uint64_u *)&local_11c8[8] = v28;
    *(uint64_u *)&local_1188[64] = v29->f0x8_64;
    if (v27 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        v30 = ((struct s_140032520_50 *)(*(ptr_u *)&g_147665bf0));
        sub_1425f4560(((struct s_140124760_0 *)(sub_144e6b070())), v30);
    }
    *(v256_u *)&local_1128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1128 = v256(0, 0, 0, 0);
    memset(local_a18, 0, 1392);
    sub_141b9f0c0();
    sub_145338ca0(0);
    sub_1406de5f0(local_578);
    if ((uint8_t)sub_1401acb70() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = (void *)local_1228;
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v31)));
        sub_143598b90();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v31)), 15);
    }
    v32 = (struct s_1417bd7f0_42 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = (struct s_1417bd7f0_44 *)v32->f0x8_64;
    if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v34 = ((struct s_140004430_0 *)(*(ptr_u *)local_1228));
        *(uint16_u *)&local_fa8[4] = v32->f0x1c_16;
        *(uint32_u *)local_fa8 = v32->f0x18_32;
        v34->f0x121a4_8 = 1;
        sub_144dbce00(v34, 0, v33, ((struct s_140037f30_1 *)(local_fa8)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)local_1228)), 0xbf940e94, ((struct s_140032520_39 *)(v32->f0x8_64)));
    local_122d = *(uint8_t *)(g_149199ac0 + v5);
    v35 = ((uint64_t)(sub_1452b8c10()));
    v36 = ((uint64_t)(sub_145425710()));
    sub_1411bfff0(((struct s_1411bfff0_0 *)(local_1188)), ((void *)(v35)), ((void *)(*(uint64_u *)&g_14855f4c0)), v36, *(uint64_u *)&g_147b975e8);
    sub_140a5cb40(*(uint32_u *)(g_149188f3c + v5), *(uint32_u *)(g_149188f44 + v5), ((struct s_14040bfb0_1 *)(local_9f8)));
    sub_140ac5280(((struct s_140ac5280_0 *)(local_898)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v38 = *(uint32_u *)v37;
    if (((uint8_t)v38 & 6) != 0) {
        v39 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v40 = *(uint32_u *)v37;
        } else {
            v40 = v38;
        }
        if ((v40 & 0x20) == 0) {
            v39 = 88;
        } else {
            v39 = 92;
        }
    }
    *(uint64_u *)&local_11c8[24] = v37;
    *(uint8_t *)local_121c = v24;
    v41 = *(int32_u *)(g_14a210cb8 + v39);
    *(uint64_u *)&local_fa8[24] = 0;
    v42 = ((uint64_t)(sub_144e6b070()));
    v43 = *(uint64_u *)&g_1491aca08;
    v44 = *(uint64_u *)&g_149188b60;
    *(uint64_u *)&local_fa8[8] = v42;
    v45 = *(uint8_t *)(g_14765a642 + v4);
    *(uint64_u *)&local_fa8[16] = v43;
    *(uint64_u *)local_fa8 = v44;
    *(uint8_t *)&local_fa8[24] = v45 ^ 1;
    *(float_u *)&local_fa8[28] = *(float_u *)(g_14a94c288 + v41 * 1840) * 0.017453292f;
    *(uint64_u *)&local_11a8[16] = sub_1411a7bd0(((struct s_1411a7bd0_0 *)(local_fa8)));
    v46 = *(uint32_u *)(g_14765a530 + (v4 << 2));
    v47 = sub_141fb3dd0(__noarg);
    v48 = *(uint32_u *)local_122c;
    *(uint64_u *)&local_11a8[8] = v4;
    v49 = (v48 != 30) & (uint8_t)v47;
    if (v49 == 1) {
        sub_141b9f0c0();
        v50 = ((struct s_1417bd7f0_49 *)(*(ptr_u *)&g_149e24e70));
        if ((uint8_t)sub_140006170(v50->f0x1b8_32) != 0) {
            *(uint64_u *)&local_4a0[24] = ((uint64_u)(sub_144e6b070()));
            *(uint64_u *)&local_4a0[32] = ((uint64_u)(sub_140cfaf40()));
            *(uint64_u *)&local_4a0[40] = ((uint64_u)(sub_1415f2300()));
            *(uint64_u *)&local_4a0[48] = 0;
            *(ptr_u *)local_4a0 = local_1188;
            *(ptr_u *)&local_4a0[56] = ((char *)((void *)&g_149199ad0)) + v5;
            v4 = *(uint64_u *)&local_11a8[8];
            sub_1428ea780(v50, ((struct s_1428ea780_1 *)(local_4a0)));
        }
    }
    sub_1428fe780(v46, ((struct s_140032520_39 *)(*(uint64_u *)&local_11a8[16])), *(uint8_t *)(g_14765a642 + v4) ^ 1, (uint8_t)v47);
    if ((uint8_t)v8 == 0) {
        v51 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b48));
        v53 = (struct s_1417bd7f0_52 *)v52->f0x8_64;
        if ((uint16_t)(v53->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v54 = ((struct s_140004430_0 *)(*(ptr_u *)local_1228));
            *(uint16_u *)&local_fa8[4] = v52->f0x1c_16;
            *(uint32_u *)local_fa8 = v52->f0x18_32;
            v54->f0x121a4_8 = 1;
            sub_144dbce00(v54, 0, v53, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b50));
        v56 = (struct s_1417bd7f0_56 *)v55->f0x8_64;
        if ((uint16_t)(v56->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v57 = ((struct s_140004430_0 *)(*(ptr_u *)local_1228));
            *(uint16_u *)&local_fa8[4] = v55->f0x1c_16;
            *(uint32_u *)local_fa8 = v55->f0x18_32;
            v57->f0x121a4_8 = 1;
            sub_144dbce00(v57, 0, v56, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        v51 = sub_1428edf70(((struct s_1428edf70_0 *)(v6)), g_14765a460 + (v4 << 4), g_14765a3e0 + (v4 << 6));
    }
    *(uint8_t *)local_1070 = 0;
    *(uint128_u *)&local_1070[8] = 0;
    *(uint128_u *)&local_1070[20] = 0;
    if (v49 != 0) {
        sub_141b9f0c0();
        v58 = *(uint32_u *)(*(uint64_u *)&g_149e24e70 + 440);
        if ((uint8_t)sub_140006170(v58) != 0) {
            *(uint64_u *)&local_4a0[24] = ((uint64_u)(sub_144e6b070()));
            *(uint64_u *)&local_4a0[32] = ((uint64_u)(sub_140cfaf40()));
            v59 = ((uint64_t)(sub_1415f2300()));
            v60 = ((struct s_1417bd7f0_60 *)(*(ptr_u *)&g_149188c40));
            *(uint64_u *)&local_4a0[40] = v59;
            *(uint64_u *)&local_4a0[8] = *(uint64_u *)(v60->f0x8_64 + 40);
            *(uint64_u *)&local_4a0[16] = v51;
            *(uint64_u *)&local_4a0[48] = 0;
            *(ptr_u *)local_4a0 = local_1188;
            *(ptr_u *)&local_4a0[56] = ((char *)((void *)&g_149199ad0)) + v5;
            sub_1428ea9b0(v58, ((struct s_1428ea9b0_1 *)(local_4a0)), ((struct s_1428eabf0_2 *)(local_1070)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v61 = (void *)local_1228;
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v61)));
    sub_14327a3e0(v46);
    sub_14327ace0((uint8_t)v8, ((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&g_147659fe8 + 8))), ((struct s_140032520_39 *)(*(uint64_u *)&g_14765a008)), v46, ((uint64_t)(local_1070)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 15);
    v62 = *(ptr_u *)&g_14a02d000;
    *(uint32_u *)&local_9b8[252] = 0;
    v63 = (uint8_t)v47 != 0 ? v46 : 1 - v46;
    local_121d = (uint8_t)sub_144eec1e0(*(uint32_u *)v62);
    if ((uint8_t)sub_140633770() == 0 || *(uint8_t *)(*(uint64_u *)&g_1485f9be8 + 1875) == 0) {
        *(uint64_u *)&local_11c8[16] = 0;
        *(uint64_u *)local_11c8 = 0;
        *(uint64_u *)local_11a8 = 0;
        v64 = NULL;
        v65 = NULL;
    } else {
        sub_140633770();
        v65 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149188c38 + 8)));
        *(ptr_u *)local_11c8 = v65;
        sub_140633770();
        v64 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148527e68 + 8)));
        *(ptr_u *)local_11a8 = v64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v66 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            v66->f0x121a4_8 = 1;
            *(uint32_u *)local_fa8 = 0xffffffff;
            *(uint16_u *)&local_fa8[4] = 0xffff;
            sub_144dbce00(v66, 0, v65, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        v67 = *(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v67 = __clobbered_rcx;
        }
        v68 = v64->f0x12_16;
        *(uint64_u *)&local_11c8[16] = (v67 & 0xffffffffffffff00) | 1;
        if ((uint16_t)(v68 - 1) < *(uint16_u *)&g_14a943ab8) {
            v69 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            v69->f0x121a4_8 = 1;
            *(uint32_u *)local_fa8 = 0xffffffff;
            *(uint16_u *)&local_fa8[4] = 0xffff;
            sub_144dbce00(v69, 0, v64, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
    }
    v70 = *(uint32_u *)&g_14765a644;
    v71 = ~v70 & 1;
    if (*(uint8_t *)(g_147659950 + v71) != 1) {
        v72 = v70;
        v73 = v71;
    } else {
        ((void (*)(FD_ANYARGS))sub_140b96aa0)(v71, 8);
        v74 = *(uint32_u *)&g_14765a644;
        v72 = v74;
        v73 = ~v74 & 1;
    }
    *(uint32_u *)&g_14765a644 = v73;
    *(uint64_u *)&local_1188[72] = v73;
    v75 = *(uint64_u *)(g_147b95760 + (v73 << 3));
    *(uint64_u *)&g_147b97550 = *(uint64_u *)(g_147b95760 + ((uint64_t)v72 << 3));
    *(uint64_u *)&local_1218[72] = v75;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 139);
    v76 = *(uint64_u *)&g_1491aca08;
    v77 = ((char *)((void *)&g_149199c40)) + v5;
    sub_142908980(((struct s_142908980_0 *)(sub_144e6b070())), v76, ((struct s_142908980_2 *)(v77)));
    v78 = ((struct s_1425d5330_0 *)(*(ptr_u *)&g_149aae570));
    v79 = ((char *)((void *)&g_14918b480)) + v5;
    v80 = (struct s_1425d5330_2 *)sub_144e6b070();
    *(ptr_u *)&local_11a8[24] = v79;
    sub_1425d5330(v78, ((struct s_1425d5330_1 *)(v79)), v80);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 143);
    sub_1428fc5b0(((char *)((void *)&g_1491890f0)) + v5, ((struct s_1428fc5b0_1 *)(local_fa8)), 0, 0, ((uint64_t)(v65)), ((uint64_t)(v64)), 0);
    sub_1411bf750(((uint64_t)(local_1188)), 0, ((struct s_1411bf750_2 *)(local_fa8)), ((uint64_t)(&g_147b977f0)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 145);
    if (*(uint8_t *)local_121c != 0) {
        sub_1432a8a70();
    }
    v81 = ((struct s_1411a2950_1 *)(*(ptr_u *)&g_148527e68));
    if (v81 != NULL) {
        v82 = *(ptr_u *)&g_14ab730b8;
        *(uint128_t *)local_fa8 = 0;
        sub_1411a2940(v82, v81, 0, ((uint64_t)(local_fa8)), 1);
    }
    sub_141109860();
    v83 = *(uint32_u *)local_122c;
    local_121e = *(uint8_t *)&g_14765a550;
    if (v83 == 30) {
    } else {
        sub_141b9f0c0();
        v84 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_147b97550));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xd5b8a0fd, ((struct s_140032520_39 *)(v84->f0x8_64)));
        v85 = ((struct s_140c99d70_0 *)(*(ptr_u *)&g_149e24e70));
        if ((uint8_t)sub_140006170(v85->f0x1b8_32) == 0) {
        } else {
            *(ptr_u *)local_fa8 = local_1188;
            if ((uint8_t)v47 == 0) {
                v86 = (struct s_1417bd7f0_79 *)sub_1425f4610(v63);
                v87 = ((uint64_t)(sub_1425f4620(v63)));
            } else {
                v86 = (struct s_1417bd7f0_79 *)sub_1425f45f0();
                v87 = sub_1425f4600();
            }
            *(uint64_u *)&local_fa8[8] = v86->f0x8_64;
            *(uint64_u *)&local_fa8[16] = v87;
            *(uint64_u *)&local_fa8[24] = ((uint64_u)(sub_144e6b070()));
            *(uint64_u *)&local_fa8[40] = ((uint64_u)(sub_140cfaf40()));
            v88 = ((uint64_t)(sub_1415f2300()));
            v89 = *(uint64_u *)&g_1492c7490;
            *(uint64_u *)&local_fa8[48] = v88;
            *(uint64_u *)&local_fa8[56] = 0;
            *(ptr_u *)&local_fa8[64] = ((char *)((void *)&g_149199ad0)) + v5;
            *(uint64_u *)&local_fa8[32] = v89;
            sub_140c99d70(v85, ((struct s_140c99d70_1 *)(local_fa8)));
        }
    }
    v90 = v5 + (uint64_t)g_149199cf0;
    v91 = sub_140590f90(*(uint32_u *)v90);
    v92 = *(uint8_t *)local_121c;
    v93 = v92 != 0;
    if (!v93 && (uint8_t)v91 != 0) {
        if ((uint8_t)sub_145220e10() != 0) {
            if (*(uint8_t *)(g_14765a642 + *(uint64_u *)&local_11a8[8]) == 1) {
                v94 = *(uint64_u *)&local_1188[24];
                v95 = ((struct s_1417bd7f0_80 *)(*(ptr_u *)&local_1188[48]));
                if (v95 == NULL) {
                    v95 = ((struct s_1417bd7f0_80 *)(*(ptr_u *)local_1188));
                }
                v96 = ((struct s_1401218b0_32 *)(*(ptr_u *)(v95->f0x8_64 + 40)));
                sub_1428fd540(((void *)(v90)), ((struct s_1401218b0_32 *)(((void * (*)(FD_ANYARGS))sub_1425f3d40)(66))), v96, v94);
                sub_1428e4ba0(((struct s_1407a0610_0 *)(local_1188)));
            }
        }
    }
    if (*(uint8_t *)&local_11c8[16] == 0) {
        v97 = *(uint8_t *)&local_1188[56];
        *(uint32_u *)local_122c = 0;
    } else {
        v98 = (struct s_1428eb6c0_16 *)sub_1428eb6c0();
        v99 = *(uint8_t *)&local_1188[56];
        v97 = v99;
        *(uint32_u *)local_122c = ((uint64_t)v98 & 0xffffffffffffff00) | 1;
        if (v99 == 0) {
            v100 = sub_145400190();
            *(uint32_u *)local_122c = (uint32_t)sub_145400180((uint32_t)v100);
        }
    }
    v101 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v101) == 0) {
        if (!v93) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v102 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            v103 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&local_11c8[8] + 40)));
            v104 = (struct s_1417bd7f0_87 *)v103->f0x8_64;
            if ((uint16_t)((uint32_t)v104->f0x10_16 & 0x1f80) != 2432) {
                if ((uint16_t)(v104->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b129;
                v102->f0x121a4_8 = 1;
                *(uint32_u *)local_fa8 = 0xffffffff;
                *(uint16_u *)&local_fa8[4] = 0xffff;
            } else {
                if ((uint16_t)((uint32_t)v104->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b129;
                *(uint16_u *)&local_fa8[4] = v103->f0x16_16;
                *(uint32_u *)local_fa8 = v103->f0x12_32;
                v102->f0x121a4_8 = 1;
            }
            sub_144dbce00(v102, 0, v104, ((struct s_140037f30_1 *)(local_fa8)), 259);
        L_b129:
            if ((uint8_t)sub_1450cc9d0() == 0) {
                v105 = *(uint64_u *)&local_11c8[8];
            } else {
                v105 = *(uint64_u *)&g_14a958670;
            }
            *(uint64_u *)local_fa8 = v105;
            v106 = (struct s_1417bd7f0_94 *)sub_140cfaf40();
            v107 = *(uint64_u *)&g_147b97550 + 8;
            v108 = local_122e & 1;
            *(uint64_u *)&local_fa8[8] = v106->f0x8_64;
            v109 = 1 - (int64_t)*(int32_u *)&g_148767724;
            *(uint64_u *)&local_fa8[16] = *(uint64_u *)(v108 != 0 ? v107 : (uint64_t)&g_14a958670);
            v110 = *(uint64_u *)&local_11a8[8];
            *(uint64_u *)&local_fa8[24] = *(uint64_u *)(g_148767528 + (v109 << 3));
            v111 = v110 << 6;
            v112 = *(v256_u *)(g_14765a2e0 + v111);
            v113 = *(v256_u *)(g_14765a360 + v111);
            *(v256_u *)&local_fa8[64] = *(v256_u *)(g_14765a300 + v111);
            v114 = *(v256_u *)(g_14765a380 + v111);
            *(v256_u *)&local_fa8[32] = v112;
            v115 = *(v256_u *)(g_14765a3e0 + v111);
            *(v256_u *)&local_fa8[96] = v113;
            *(v256_u *)&local_fa8[128] = v114;
            v116 = *(v256_u *)(g_14765a400 + v111);
            v117 = v110 << 4;
            *(v256_u *)&local_fa8[160] = v115;
            *(v256_u *)&local_fa8[192] = v116;
            v118 = *(uint32_u *)(g_14765a528 + (v110 << 2));
            v119 = *(v256_u *)(g_14765a480 + v111);
            *(uint128_t *)&local_fa8[304] = *(uint128_t *)(g_14765a460 + v117);
            v120 = *(v256_u *)(g_14765a4a0 + v111);
            *(uint32_u *)&local_fa8[320] = v118;
            *(v256_u *)&local_fa8[224] = v119;
            *(v256_u *)&local_fa8[256] = v120;
            v121 = *(uint8_t *)(g_14765a640 + v110);
            *(uint128_t *)&local_fa8[288] = *(uint128_t *)(g_14765a500 + v117);
            *(uint8_t *)&local_fa8[328] = 0;
            *(uint8_t *)&local_fa8[329] = v121;
            *(uint8_t *)&local_fa8[330] = *(uint8_t *)(g_14765a642 + v110);
            v122 = *(uint32_u *)local_122c;
            *(uint8_t *)&local_fa8[331] = v122;
            *(ptr_u *)&local_fa8[336] = v65;
            *(ptr_u *)&local_fa8[344] = v64;
            if (v122 == 0) {
                *(uint64_u *)&local_fa8[384] = 0;
                *(v256_u *)&local_fa8[352] = v256(0, 0, 0, 0);
                v123 = 0;
            } else {
                if ((uint8_t)sub_140633770() == 0) {
                    v124 = 0;
                } else {
                    v124 = *(uint64_u *)&g_148527e90;
                }
                *(uint64_u *)&local_fa8[352] = v124;
                if ((uint8_t)sub_140633770() == 0) {
                    v125 = 0;
                } else {
                    v125 = *(uint64_u *)&g_148527e98;
                }
                *(uint64_u *)&local_fa8[360] = v125;
                if ((uint8_t)sub_140633770() == 0) {
                    v126 = 0;
                } else {
                    v126 = *(uint64_u *)&g_148527ea0;
                }
                *(uint64_u *)&local_fa8[368] = v126;
                if ((uint8_t)sub_140633770() == 0) {
                    v127 = 0;
                } else {
                    v127 = *(uint64_u *)&g_148527ea8;
                }
                *(uint64_u *)&local_fa8[376] = v127;
                if ((uint8_t)sub_140633770() == 0) {
                    v128 = 0;
                } else {
                    v128 = *(uint64_u *)&g_148527eb8;
                }
                v129 = ((struct s_1432a9310_0 *)(*(ptr_u *)&local_11a8[24]));
                *(uint64_u *)&local_fa8[384] = v128;
                v123 = (uint8_t)sub_1432a9310(v129);
            }
            v130 = *(uint64_u *)&local_1188[80];
            v131 = *(uint64_u *)&local_1188[64];
            *(uint32_u *)&local_fa8[392] = v123;
            *(uint64_u *)&local_fa8[400] = v130;
            *(uint64_u *)&local_fa8[408] = v131;
            sub_142903580(local_a18, ((struct s_142903580_1 *)(local_1188)), ((uint64_t)(local_11c8)), ((uint64_t)(local_11a8)), ((uint64_t)(local_fa8)));
            goto L_b145;
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v132 = *(uint32_u *)*(uint64_u *)&local_11c8[24];
        if (((uint8_t)v132 & 6) != 0) {
            v133 = 92;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v134 = *(uint32_u *)*(uint64_u *)&local_11c8[24];
            } else {
                v134 = v132;
            }
            if ((v134 & 0x20) == 0) {
                v133 = 88;
            } else {
                v133 = 92;
            }
        }
        v135 = *(int32_u *)(g_14a210cb8 + v133);
        *(v256_u *)&local_fa8[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_fa8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[64] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_fa8[60] = v92;
        v136 = v135 * 1840;
        v137 = *(uint64_u *)&local_1188[48];
        if (v137 == 0) {
            v137 = *(uint64_u *)local_1188;
        }
        *(uint64_u *)local_fa8 = v137;
        v138 = ((uint64_t)(sub_144e6b070()));
        v139 = *(ptr_u *)&g_147b97550;
        v140 = *(uint64_u *)&g_1491aca08;
        v141 = *(uint64_u *)&local_1188[64];
        *(uint64_u *)&local_fa8[8] = v138;
        v142 = *(float_u *)&g_14a943794 * 1000.0f;
        *(uint64_u *)&local_fa8[16] = v140;
        *(uint64_u *)&local_fa8[24] = v141;
        v143 = *(uint64_u *)&g_149188b60;
        v144 = local_122e & 1;
        *(uint64_u *)&local_fa8[32] = *(uint64_u *)&local_11a8[16];
        *(uint64_u *)&local_fa8[40] = v143;
        v145 = *(uint64_u *)&g_148527e98;
        v146 = *(uint64_u *)&g_148527ea0;
        v147 = *(uint64_u *)&local_11a8[8];
        *(uint64_u *)&local_fa8[48] = *(uint64_u *)(v144 != 0 ? (uint64_t)v139 + 8 : (uint64_t)&g_14a958670);
        *(float_u *)&local_fa8[56] = v142;
        *(uint8_t *)&local_fa8[61] = *(uint8_t *)(g_14765a642 + v147) ^ 1;
        *(uint8_t *)&local_fa8[62] = *(uint8_t *)(g_14765a640 + v147);
        *(uint64_u *)&local_fa8[64] = *(uint64_u *)(g_14a94c280 + v136);
        v148 = *(uint128_t *)(g_14765a460 + (v147 << 4));
        v149 = *(uint32_u *)local_122c;
        v150 = *(uint64_u *)&g_148527e90;
        *(float_u *)&local_fa8[72] = *(float_u *)(g_14a94c288 + v136) * 0.017453292f;
        *(uint128_t *)&local_fa8[80] = v148;
        *(uint8_t *)&local_fa8[96] = v149;
        *(ptr_u *)&local_fa8[104] = v65;
        *(uint64_u *)&local_fa8[112] = v150;
        *(uint64_u *)&local_fa8[120] = v145;
        v151 = *(uint64_u *)&g_148527ea8;
        *(ptr_u *)&local_fa8[128] = v64;
        *(uint64_u *)&local_fa8[136] = v146;
        *(uint64_u *)&local_fa8[144] = v151;
        if (v149 == 0) {
            v152 = 0;
            v153 = 0;
        } else {
            if ((uint8_t)sub_140633770() == 0) {
                v152 = 0;
            } else {
                v152 = *(uint64_u *)&g_148527eb8;
            }
            v153 = (uint8_t)sub_1432a9310(((struct s_1432a9310_0 *)(*(uint64_u *)&local_11a8[24])));
        }
        *(uint64_u *)&local_fa8[152] = v152;
        *(uint32_u *)&local_fa8[160] = v153;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v154 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        v155 = (struct s_1417bd7f0_89 *)sub_1450ccaf0();
        if (v155 != NULL && (uint16_t)(v155->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v154->f0x121a4_8 = 1;
            *(uint32_u *)local_460 = 0xffffffff;
            *(uint16_u *)&local_460[4] = 0xffff;
            sub_144dbce00(v154, 0, v155, ((struct s_140037f30_1 *)(local_460)), 259);
        }
        sub_14290b0a0(((struct s_14005bce0_43 *)(local_460)), ((struct s_14290b0a0_1 *)(local_fa8)));
        v156 = *(v256_u *)local_460;
        v157 = *(uint8_t *)local_122c;
        *(v256_u *)&local_1188[24] = *(v256_u *)&local_460[24];
        *(v256_u *)local_1188 = v156;
        if (v157 == 0) {
            v158 = 0;
            v159 = 0;
        } else {
            sub_140633770();
            v158 = *(uint64_u *)(*(uint64_u *)&g_148527e90 + 8);
            sub_140633770();
            v159 = *(uint64_u *)(*(uint64_u *)&g_148527ea0 + 8);
        }
        *(uint64_u *)local_11c8 = v158;
        *(uint64_u *)local_11a8 = v159;
    }
    if (((uint8_t)*(uint64_u *)&local_11c8[16] & v92) == 1) {
        sub_140633770();
        *(uint64_u *)local_11c8 = *(uint64_u *)(*(uint64_u *)&g_148527e90 + 8);
        sub_140633770();
        *(uint64_u *)local_11a8 = *(uint64_u *)(*(uint64_u *)&g_148527ea0 + 8);
    }
L_b145:
    if ((v97 | ((uint8_t)*(uint64_u *)&local_11c8[16] ^ 1)) == 0) {
        if ((uint8_t)sub_140633770() == 0) {
            v160 = NULL;
        } else {
            v160 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_148527e90));
        }
        *(ptr_u *)local_460 = v160;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v161 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        sub_144fc6a50(v161, 1, local_460, 1);
        sub_144fc69b0(v161, 0, 1, 0);
        v161->f0x1237c_8 = 1;
        v161->f0x12522_8 = v161->f0x12522_8 | 0x40;
        v161->f0x121a4_8 = 1;
        sub_1450a5e80(v161, 0, 0, 0, 255);
        v162 = ((struct s_1417bd7f0_97 *)(*(ptr_u *)local_11c8));
        *(v256_u *)local_fa8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_fa8[32] = 0x3f8000003f800000;
        *(uint32_u *)&local_fa8[40] = 0x3f800000;
        *(v256_u *)&local_fa8[44] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_fa8[76] = 0;
        sub_140b39840(((struct s_140b39840_0 *)(local_fa8)), 1, ((struct s_140004430_0 *)(v162->f0x28_64)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v163 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        v164 = *(uint64_u *)&g_149dd6f38;
        if (v163->f0x12320_64 != v164) {
            v163->f0x12320_64 = v164;
            v163->f0x12522_8 = v163->f0x12522_8 | 0x80;
        }
        if (v163->f0x1237d_8 != 17) {
            v163->f0x1237d_8 = 17;
            v163->f0x12520_64 = ((uint32_t)(v163->f0x123fd_8 != 17) << 18) | (v163->f0x12520_64 & 0xfffffffffffbffff);
        }
        v165 = v163->f0x12190_32;
        v166 = v165 << 2;
        *(uint32_u *)(g_149ab3b80 + v166) = 1;
        *(uint32_u *)(g_149ab3be0 + v166) = 3;
        v163->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v165 << 3)) = ((uint64_u)(sub_14517a290(v163, 3, 24, g_149ab3bb0 + v166)));
        v167 = ((uint64_t)v163->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v168 = ((struct s_140124760_42 *)(*(ptr_u *)v167));
        v168->f0x0_64 = 0x3f800000bf800000;
        v168->f0x8_64 = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v168)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)v168)) + 24) = 0xbf800000bf800000;
        v168->f0x20_64 = 0xffffffff00000000;
        *(ptr_u *)v167 = ((char *)((void *)v168)) + 72;
        *(uint64_u *)(((char *)((void *)v168)) + 40) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v168)) + 48) = 0xbf8000003f800000;
        v168->f0x38_64 = 0xffffffff00000000;
        v168->f0x40_64 = 0x3f8000003f800000;
        sub_1402aacf0(v163);
        sub_141f8e960(((struct s_140b39840_0 *)(local_fa8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v169 = *(uint64_u *)v61 + 0x1237c;
        if (*(uint8_t *)v169 == 1) {
            *(uint8_t *)v169 = 0;
        }
        v170 = (struct s_1417bd7f0_101 *)v160->f0x8_64;
        *(ptr_u *)local_11c8 = v170;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v170->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v171 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            v171->f0x121a4_8 = 1;
            *(uint32_u *)local_1048 = 0xffffffff;
            *(uint16_u *)&local_1048[4] = 0xffff;
            sub_144dbce00(v171, 0, v170, ((struct s_140037f30_1 *)(local_1048)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 147);
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        v172 = (struct s_1432bc710_1 *)sub_144e6b070();
        v173 = ((struct s_140124760_0 *)(*(ptr_u *)&local_1188[48]));
        if (v173 == NULL) {
            v173 = ((struct s_140124760_0 *)(*(ptr_u *)local_1188));
        }
        sub_1432bc710(v173, v172);
    }
    sub_1407a05e0(((struct s_1407a0610_0 *)(local_1188)));
    sub_1425f4630();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 148);
    sub_1406fdbf0(local_a18);
    sub_141b9f0c0();
    sub_1428e2740(((struct s_1428e2740_0 *)(local_460)));
    v174 = *(uint64_u *)&local_1188[48];
    if (v174 == 0) {
        v174 = *(uint64_u *)local_1188;
    }
    v175 = *(uint64_u *)&g_147b94388;
    v176 = *(uint64_u *)&g_147b97558;
    *(uint64_u *)local_460 = v174;
    *(uint64_u *)&local_460[16] = v175;
    *(uint64_u *)&local_460[24] = v176;
    v177 = *(uint64_u *)&g_147b97568;
    *(uint64_u *)&local_460[32] = *(uint64_u *)&g_147b97560;
    *(uint64_u *)&local_460[40] = v177;
    v178 = *(uint64_u *)&g_147b97578;
    *(uint64_u *)&local_460[48] = *(uint64_u *)&g_147b97570;
    *(uint64_u *)&local_460[56] = v178;
    v179 = *(uint64_u *)&g_147b97588;
    *(uint64_u *)&local_460[64] = *(uint64_u *)&g_147b97580;
    *(uint64_u *)&local_460[72] = v179;
    v180 = *(uint64_u *)&g_147b97598;
    *(uint64_u *)&local_460[80] = *(uint64_u *)&g_147b97590;
    *(uint64_u *)&local_460[88] = v180;
    v181 = *(uint64_u *)&g_147b975a8;
    *(uint64_u *)&local_460[96] = *(uint64_u *)&g_147b975a0;
    *(uint64_u *)&local_460[104] = v181;
    v182 = *(uint64_u *)&g_147b975b8;
    *(uint64_u *)&local_460[112] = *(uint64_u *)&g_147b975b0;
    *(uint64_u *)&local_460[120] = v182;
    v183 = *(uint64_u *)&g_147b975c8;
    *(uint64_u *)&local_460[128] = *(uint64_u *)&g_147b975c0;
    *(uint64_u *)&local_460[136] = v183;
    *(uint64_u *)&local_460[144] = 0;
    sub_1425f2a60(((struct s_1425f2a60_0 *)(v7)), ((struct s_1425f2a60_1 *)(local_3c8)));
    *(uint128_u *)&local_3c8[160] = *(uint128_t *)(g_149188e30 + v5);
    *(uint128_u *)&local_3c8[176] = 0;
    sub_1428e27c0(((struct s_1428e27c0_0 *)(local_460)), ((uint64_t)local_3c8 & 0xffffffffffffff00) | 1);
    v184 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_460[16]));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v185 = (struct s_1417bd7f0_107 *)v184->f0x8_64;
    if ((uint16_t)(v185->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v186 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        *(uint16_u *)&local_fa8[4] = v184->f0x1c_16;
        *(uint32_u *)local_fa8 = v184->f0x18_32;
        v186->f0x121a4_8 = 1;
        sub_144dbce00(v186, 0, v185, ((struct s_140037f30_1 *)(local_fa8)), 259);
    }
    if (*(uint8_t *)&local_1218[64] != 0) {
        if (!v93) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1406fe1a0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x8457cde9, ((struct s_140032520_39 *)(*(uint64_u *)&local_11c8[8])));
        }
        v187 = (struct s_141fb4a80_1 *)sub_144e6b070();
        sub_1428faa60(((struct s_1401218b0_32 *)(*(uint64_u *)(v184->f0x8_64 + 40))), v187, ((struct s_140032520_39 *)(*(uint64_u *)&local_11c8[8])), ((struct s_1428faa60_3 *)(v7)));
    }
    v188 = ((struct s_140007210_32 *)(*(ptr_u *)&g_147b957e8));
    *(ptr_u *)local_10b8 = v7;
    v189 = ((struct s_140007210_32 *)(*(ptr_u *)&g_147b957f0));
    v190 = *(uint64_u *)&g_147b957f8;
    v191 = *(uint8_t *)&g_14ab6cbd8;
    *(uint64_u *)&local_10b8[16] = v188->f0x8_64;
    v192 = *(uint64_u *)&g_147b957e0;
    *(uint64_u *)&local_10b8[24] = v189->f0x8_64;
    *(ptr_u *)&local_10b8[8] = v184;
    *(uint64_u *)&local_10b8[48] = v190;
    *(ptr_u *)&local_10b8[56] = v189;
    *(uint64_u *)&local_10b8[32] = v192;
    *(ptr_u *)&local_10b8[40] = v188;
    if (sub_144f4a070(1) == 0) {
        v193 = 0;
    } else {
        v193 = sub_144dacd70();
    }
    v194 = *(ptr_u *)&local_11c8[24];
    *(uint8_t *)&local_10b8[64] = v193;
    if (v191 == 0) {
        sub_141467660(((struct s_141467660_0 *)(local_10b8)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v195 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148767518));
    v196 = (struct s_1417bd7f0_113 *)v195->f0x8_64;
    if ((uint16_t)(v196->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v197 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        *(uint16_u *)&local_fa8[4] = v195->f0x1c_16;
        *(uint32_u *)local_fa8 = v195->f0x18_32;
        v197->f0x121a4_8 = 1;
        sub_144dbce00(v197, 0, v196, ((struct s_140037f30_1 *)(local_fa8)), 259);
        v196 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148767518 + 8)));
    }
    *(ptr_u *)&local_460[144] = v196;
    sub_1428e27c0(((struct s_1428e27c0_0 *)(local_460)), 0);
    sub_1425f32e0(((struct s_1420c16c0_36 *)(v7)), local_a18, ((struct s_1400bf940_16 *)(local_1128)), ((struct s_14005a470_37 *)(*(uint64_u *)&local_1218[72])), *(uint64_u *)&g_147b97550, (uint32_t)*(uint64_u *)&local_1188[72]);
    v198 = *(uint64_u *)&local_1188[48];
    if (v198 == 0) {
        v198 = *(uint64_u *)local_1188;
    }
    v199 = *(uint64_u *)&g_147b94388;
    v200 = *(uint64_u *)&g_147b97558;
    *(uint64_u *)local_298 = v198;
    *(uint64_u *)&local_298[8] = v199;
    v201 = *(uint64_u *)&g_147b97560;
    *(uint64_u *)&local_298[16] = v200;
    v202 = *(uint64_u *)&g_147b97568;
    *(uint64_u *)&local_298[24] = v201;
    v203 = *(uint64_u *)&g_147b97570;
    *(uint64_u *)&local_298[32] = v202;
    v204 = *(uint64_u *)&g_147b97578;
    *(uint64_u *)&local_298[40] = v203;
    v205 = *(uint64_u *)&g_147b97580;
    *(uint64_u *)&local_298[48] = v204;
    v206 = ((struct s_140124760_0 *)(*(ptr_u *)&local_1218[72]));
    *(uint64_u *)&local_298[56] = v205;
    sub_1428f6960(((struct s_1428f6960_0 *)(((char *)((void *)&g_14919a07c)) + v5)), local_298, v206);
    sub_1428e3ca0(((struct s_1428e3ca0_0 *)(local_460)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 150);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 152);
    if (local_121e != 0) {
        v207 = *(uint32_u *)(g_149188e1c + v5);
    } else {
        v207 = 0;
    }
    v208 = *(uint32_u *)(g_149188e20 + v5);
    *(uint32_u *)&local_9f8[48] = v207;
    *(uint32_u *)&local_9f8[52] = v208;
    sub_1425f2a60(((struct s_1425f2a60_0 *)(v7)), ((struct s_1425f2a60_1 *)(local_788)));
    v209 = ((char *)((void *)&g_14918a770)) + v5;
    sub_14067e110(((struct s_14067e110_0 *)(&g_147659b90)), ((struct s_14067e110_1 *)(local_7c8)), ((struct s_14067e270_1 *)(v209)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v210 = *(uint32_u *)v194;
    if (((uint8_t)v210 & 6) != 0) {
        v211 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v212 = *(uint32_u *)v194;
        } else {
            v212 = v210;
        }
        if ((v212 & 0x20) == 0) {
            v211 = 88;
        } else {
            v211 = 92;
        }
    }
    v213 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v214 = v213->f0x8_8;
    if (*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v211)) != 1) {
        v215 = v214;
    } else {
        if (v214 == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v61)));
        v216 = (struct s_1432ba140_0 *)sub_14523b600();
        v217 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_1188[48]));
        if (v217 == NULL) {
            v217 = ((struct s_140118cb0_49 *)(*(ptr_u *)local_1188));
        }
        sub_1432ba140(((struct class_1463de920 *)(v216)), v217);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 15);
        v218 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v215 = v218->f0x8_8;
    }
    if (v215 == 0) {
        sub_1455db994();
    }
    v219 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b975d0));
    v220 = (struct s_1417bd7f0_123 *)v219->f0x8_64;
    if ((uint16_t)(v220->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v221 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        *(uint16_u *)&local_fa8[4] = v219->f0x1c_16;
        *(uint32_u *)local_fa8 = v219->f0x18_32;
        v221->f0x121a4_8 = 1;
        sub_144dbce00(v221, 0, v220, ((struct s_140037f30_1 *)(local_fa8)), 259);
        v219 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b975d0));
    }
    sub_1411bfff0(((struct s_1411bfff0_0 *)(local_2d0)), v219, ((void *)(*(uint64_u *)&g_147b975e0)), 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 154);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v222 = *(uint32_u *)v194;
    if (((uint8_t)v222 & 6) != 0) {
        v223 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v224 = *(uint32_u *)v194;
        } else {
            v224 = v222;
        }
        if ((v224 & 0x20) == 0) {
            v223 = 88;
        } else {
            v223 = 92;
        }
    }
    v225 = (int64_t)*(int32_u *)(g_14a210cb8 + v223) * 1840;
    v226 = *(float_u *)(g_14a94c280 + v225);
    v227 = *(float_u *)(g_14a94c284 + v225);
    v228 = v227 - v226;
    if (*(uint8_t *)(g_14a94c2c4 + v225) != 1) {
        v229 = *(uint128_t *)(g_14a94c100 + v225);
        v230 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v229, v229, 1, 2, 6, 7), v_shuffle32x4(v229, v229, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v231 = v226;
        v232 = as_u32(v228);
    } else {
        v233 = v227 / v228;
        v230 = *(uint64_u *)(g_14a94c2a0 + v225);
        v231 = v233 * as_f32(as_u32(v226) ^ 0x80000000);
        v232 = (uint128_t)as_u32(v233) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint64_u *)local_a18 = v230;
    *(float_u *)&local_a18[8] = v231;
    *(uint32_u *)&local_a18[12] = v232;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 156);
    sub_140122190(((struct s_140122190_0 *)(*(uint64_u *)&g_149aae570)), 0);
    v234 = ((struct s_1425d6f30_2 *)(*(ptr_u *)&local_11a8[24]));
    sub_140bdc790(((struct s_140bdc7a0_0 *)(*(uint64_u *)&g_149aae570)), 1, v234);
    sub_1425d6f30(((struct s_1425d6f30_0 *)(*(uint64_u *)&g_149aae570)), 1, v234, *(uint64_u *)&g_147b97538);
    v235 = ((struct s_1417bd7f0_128 *)(*(ptr_u *)&g_149aae570));
    v236 = ((char *)((void *)&g_14918aae0)) + v5;
    *(ptr_u *)&local_11c8[24] = v236;
    sub_14290ac10(((struct s_14290ac10_0 *)(v236)), ((struct s_1411a2950_1 *)(v235->f0x9858_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 157);
    if ((uint8_t)sub_140808b50() != 0) {
        v237 = ((struct s_140007210_32 *)(*(ptr_u *)&local_1188[48]));
        *(v256_u *)&local_fa8[156] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_fa8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_fa8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_fa8[192] = 0;
        if (v237 == NULL) {
            v237 = ((struct s_140007210_32 *)(*(ptr_u *)local_1188));
        }
        v238 = ((struct s_140007210_32 *)(*(ptr_u *)&g_147b97560));
        v239 = ((struct s_140007210_32 *)(*(ptr_u *)&g_148767518));
        v240 = *(uint64_u *)(g_149188e1c + v5);
        *(uint64_u *)&local_fa8[240] = v237->f0x8_64;
        v241 = ((struct s_140007210_32 *)(*(ptr_u *)&g_147b94388));
        *(uint64_u *)&local_fa8[248] = v238->f0x8_64;
        *(uint64_u *)&local_fa8[256] = v239->f0x8_64;
        *(uint64_u *)&local_fa8[264] = v241->f0x8_64;
        *(uint64_u *)&local_fa8[228] = v240;
        sub_1425f2a60(((struct s_1425f2a60_0 *)(v7)), ((struct s_1425f2a60_1 *)(local_fa8)));
        sub_14067e110(((struct s_14067e110_0 *)(&g_147659b90)), ((struct s_14067e110_1 *)(&local_fa8[160])), ((struct s_14067e270_1 *)(v209)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v242 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1188[48]));
        if (v242 == NULL) {
            v242 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1188));
        }
        v243 = (struct s_1417bd7f0_136 *)v242->f0x8_64;
        if ((uint16_t)(v243->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v244 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            *(uint16_u *)&local_1048[4] = v242->f0x1c_16;
            *(uint32_u *)local_1048 = v242->f0x18_32;
            v244->f0x121a4_8 = 1;
            sub_144dbce00(v244, 0, v243, ((struct s_140037f30_1 *)(local_1048)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v245 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b97560));
        v246 = (struct s_1417bd7f0_139 *)v245->f0x8_64;
        if ((uint16_t)(v246->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v247 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            *(uint16_u *)&local_1048[4] = v245->f0x1c_16;
            *(uint32_u *)local_1048 = v245->f0x18_32;
            v247->f0x121a4_8 = 1;
            sub_144dbce00(v247, 0, v246, ((struct s_140037f30_1 *)(local_1048)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v248 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148767518));
        v249 = (struct s_1417bd7f0_142 *)v248->f0x8_64;
        if ((uint16_t)(v249->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v250 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            *(uint16_u *)&local_1048[4] = v248->f0x1c_16;
            *(uint32_u *)local_1048 = v248->f0x18_32;
            v250->f0x121a4_8 = 1;
            sub_144dbce00(v250, 0, v249, ((struct s_140037f30_1 *)(local_1048)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v251 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b94388));
        v252 = (struct s_1417bd7f0_145 *)v251->f0x8_64;
        if ((uint16_t)(v252->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v253 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            *(uint16_u *)&local_1048[4] = v251->f0x1c_16;
            *(uint32_u *)local_1048 = v251->f0x18_32;
            v253->f0x121a4_8 = 1;
            sub_144dbce00(v253, 0, v252, ((struct s_140037f30_1 *)(local_1048)), 259);
        }
        sub_1410d46a0(((struct s_1410d4700_1 *)(local_fa8)));
    }
    v254 = v5 + (uint64_t)g_14918b470;
    if (*(uint32_u *)v254 != 0) {
        sub_1428ec720(((struct s_1400554e0_0 *)(*(uint64_u *)&g_14ab6cc68)));
    }
    sub_14011f8e0(*(uint32_u *)v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14011f850(((struct s_140004430_0 *)(*(uint64_u *)v61)));
    v255 = ((struct s_140124760_0 *)(*(ptr_u *)&g_149188c58));
    sub_140808870(((struct s_140007de0_32 *)(local_6b8)), ((char *)((void *)&g_149188d58)) + v5);
    sub_1406de5f0(local_578);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xd5b8a0fd, ((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&local_1218[72] + 8))));
    sub_1425f31e0(*(uint32_u *)(g_149188f34 + v5), *(uint32_u *)(g_149188f38 + v5), ((struct s_140072ed0_2 *)(local_10c8)));
    sub_140ac5280(((struct s_140ac5280_0 *)(local_898)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v256 = *(uint32_u *)v194;
    if (((uint8_t)v256 & 6) != 0) {
        v257 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v258 = *(uint32_u *)v194;
        } else {
            v258 = v256;
        }
        if ((v258 & 0x20) == 0) {
            v257 = 88;
        } else {
            v257 = 92;
        }
    }
    v259 = (int64_t)*(int32_u *)(g_14a210cb8 + v257) * 1840;
    v260 = *(float_u *)(g_14a94c280 + v259);
    v261 = *(float_u *)(g_14a94c284 + v259);
    v262 = v261 - v260;
    if (*(uint8_t *)(g_14a94c2c4 + v259) != 1) {
        v263 = *(uint128_t *)(g_14a94c100 + v259);
        v264 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v263, v263, 1, 2, 6, 7), v_shuffle32x4(v263, v263, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v265 = as_u32(v262);
    } else {
        v266 = v261 / v262;
        v264 = *(uint64_u *)(g_14a94c2a0 + v259);
        v260 = v266 * as_f32(as_u32(v260) ^ 0x80000000);
        v265 = (uint128_t)as_u32(v266) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint64_u *)local_a18 = v264;
    *(float_u *)&local_a18[8] = v260;
    v267 = *(uint64_u *)(g_14a94c2a8 + v259);
    v268 = *(uint64_u *)(g_14a94c2b8 + v259);
    *(uint32_u *)&local_a18[12] = v265;
    v269 = v_fadd32x4(v268, v267);
    *(uint128_t *)&local_a18[16] = v_shuffle32x4(v269, v269, 0, 0, 5, 5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v270 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1188[48]));
    v271 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1188));
    v272 = v270 == NULL ? v271 : v270;
    v273 = (struct s_1417bd7f0_154 *)v272->f0x8_64;
    if ((uint16_t)(v273->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v274 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        *(uint16_u *)&local_fa8[4] = v272->f0x1c_16;
        *(uint32_u *)local_fa8 = v272->f0x18_32;
        v274->f0x121a4_8 = 1;
        sub_144dbce00(v274, 0, v273, ((struct s_140037f30_1 *)(local_fa8)), 259);
        v270 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1188[48]));
        v271 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1188));
    }
    v275 = v270 != NULL ? v270 : v271;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xe2184fed, ((struct s_140032520_39 *)(v275->f0x8_64)));
    v276 = ((struct s_1417bd7f0_156 *)(*(ptr_u *)&local_1188[48]));
    if (v276 == NULL) {
        v276 = ((struct s_1417bd7f0_156 *)(*(ptr_u *)local_1188));
    }
    v277 = (struct s_1417bd7f0_157 *)v276->f0x8_64;
    v278 = v277->f0x38_16;
    v279 = v278 >> ((v276->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_1128[64] = 1.0f / (float)(int32_t)(v279 + (v279 == 0));
    v280 = v277->f0x3a_16;
    v281 = v280 >> ((v276->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_1128[68] = 1.0f / (float)(int32_t)(v281 + (v281 == 0));
    v282 = v278 >> ((v276->f0x12_8 >> 1) & 0xf);
    *(float_u *)&local_1128[72] = (float)(int32_t)(v282 + (v282 == 0));
    v283 = v280 >> ((v276->f0x12_8 >> 1) & 0xf);
    v284 = *(uint64_u *)&g_147b94560 + 8;
    v285 = *(uint8_t *)&g_147b94590;
    *(float_u *)&local_1128[76] = (float)(int32_t)(v283 + (v283 == 0));
    v286 = ((struct s_14002eb40_36 *)(*(ptr_u *)(v285 != 0 ? v284 : (uint64_t)&g_14a958670)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe260(((struct s_1415063e0_0 *)(&g_147b974c0)), ((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x76d7e92b, v286);
    v287 = *(uint32_u *)&g_147b945ec;
    v288 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_148767518));
    *(uint32_u *)&local_9f8[32] = *(uint32_u *)(g_14919a0c0 + v5);
    *(uint32_u *)&local_9f8[36] = v287;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x16880484, ((struct s_140032520_39 *)(v288->f0x8_64)));
    sub_1406de5f0(local_578);
    v289 = sub_140c3ab10(local_9b8, ((struct s_140c3ab50_0 *)(((char *)((void *)&g_14918a850)) + v5)));
    sub_1425f2a30(((struct s_1408452c0_2 *)(local_5c8)), ((struct s_140006c10_32 *)(v7)), ((struct s_140005030_32 *)(((char *)((void *)&g_149188ce0)) + v5)));
    v290 = (*(float_u *)&local_10c8[8] > 0.0f) | (uint8_t)v289;
    v291 = *(uint8_t *)&local_1218[64] | (*(uint8_t *)&local_11c8[16] == 0 ? (uint32_t)v290 << 1 : (uint32_t)(((uint64_t)v290 << 1) + 8));
    sub_14067e110(((struct s_14067e110_0 *)(&g_147659a80)), ((struct s_14067e110_1 *)(local_808)), ((struct s_14067e270_1 *)(((char *)((void *)&g_14918a670)) + v5)));
    sub_14067e110(((struct s_14067e110_0 *)(&g_147659b90)), ((struct s_14067e110_1 *)(local_7c8)), ((struct s_14067e270_1 *)(v209)));
    sub_1425f2a60(((struct s_1425f2a60_0 *)(v7)), ((struct s_1425f2a60_1 *)(local_788)));
    v292 = f32_to_i32_trunc(*(float_u *)(g_1491890ac + v5));
    v293 = *(uint128_t *)(g_1491890a0 + v5);
    v294 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_147b97560));
    *(uint128_t *)&local_788[160] = *(uint128_t *)(g_149189090 + v5);
    *(uint64_u *)&local_788[176] = v293;
    *(uint32_u *)&local_788[184] = (uint32_t)(v293 >> 64);
    *(uint32_u *)&local_788[188] = v292;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x7d7406a6, ((struct s_140032520_39 *)(v294->f0x8_64)));
    v295 = *(uint8_t *)local_121c;
    v296 = *(uint32_u *)(g_1462ff040 + ((uint64_t)v291 << 2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(64);
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 158);
    if (v295 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe1a0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x8457cde9, ((struct s_140032520_39 *)(*(uint64_u *)&local_11c8[8])));
    }
    if (*(uint8_t *)&local_1218[64] != 0) {
        v297 = ((struct s_140118cb0_43 *)(*(ptr_u *)&local_1188[48]));
        if (v297 == NULL) {
            v297 = ((struct s_140118cb0_43 *)(*(ptr_u *)local_1188));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xe2184fed, ((struct s_140032520_39 *)(v297->f0x8_64)));
        v298 = ((struct s_1417bd7f0_167 *)(*(ptr_u *)&local_1188[48]));
        if (v298 == NULL) {
            v298 = ((struct s_1417bd7f0_167 *)(*(ptr_u *)local_1188));
        }
        v299 = (struct s_1417bd7f0_168 *)v298->f0x8_64;
        v300 = v299->f0x38_16;
        v301 = v300 >> ((v298->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_1128[64] = 1.0f / (float)(int32_t)(v301 + (v301 == 0));
        v302 = v299->f0x3a_16;
        v303 = v302 >> ((v298->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_1128[68] = 1.0f / (float)(int32_t)(v303 + (v303 == 0));
        v304 = v300 >> ((v298->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_1128[72] = (float)(int32_t)(v304 + (v304 == 0));
        v305 = v302 >> ((v298->f0x12_8 >> 1) & 0xf);
        *(float_u *)&local_1128[76] = (float)(int32_t)(v305 + (v305 == 0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v299 = (struct s_1417bd7f0_168 *)v298->f0x8_64;
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x87e044c1, v299);
        v306 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_1492c7468));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xe84c85a0, ((struct s_140032520_39 *)(v306->f0x8_64)));
        v307 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_1492c7478));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x18f666f3, ((struct s_140032520_39 *)(v307->f0x8_64)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe1a0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x8457cde9, ((struct s_140032520_39 *)(*(uint64_u *)&local_11c8[8])));
        v308 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_1492c7460));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xc90a574d, ((struct s_140032520_39 *)(v308->f0x8_64)));
        v309 = ((struct s_140118cb0_43 *)(*(ptr_u *)&g_1492c7470));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x77b734a8, ((struct s_140032520_39 *)(v309->f0x8_64)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 161);
    if ((uint8_t)sub_1432a8b50() != 0) {
        sub_1432a8c00(((struct s_1411c0020_2 *)(local_1188)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v310 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1188[48]));
        v311 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1188));
        v312 = v310 == NULL ? v311 : v310;
        v313 = (struct s_1417bd7f0_182 *)v312->f0x8_64;
        if ((uint16_t)(v313->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v314 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            *(uint16_u *)&local_fa8[4] = v312->f0x1c_16;
            *(uint32_u *)local_fa8 = v312->f0x18_32;
            v314->f0x121a4_8 = 1;
            sub_144dbce00(v314, 0, v313, ((struct s_140037f30_1 *)(local_fa8)), 259);
            v310 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1188[48]));
            v311 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1188));
        }
        v315 = v310 != NULL ? v310 : v311;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xe2184fed, ((struct s_140032520_39 *)(v315->f0x8_64)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v61)), 163);
    if (*(uint8_t *)local_122c == 0) {
        v316 = ((struct s_140032520_39 *)(*(ptr_u *)local_11c8));
        v317 = ((struct s_140032520_39 *)(*(ptr_u *)local_11a8));
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v316 = ((struct s_140032520_39 *)(*(ptr_u *)local_11c8));
        if ((uint16_t)(v316->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v318 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            v318->f0x121a4_8 = 1;
            *(uint32_u *)local_fa8 = 0xffffffff;
            *(uint16_u *)&local_fa8[4] = 0xffff;
            sub_144dbce00(v318, 0, v316, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v317 = ((struct s_140032520_39 *)(*(ptr_u *)local_11a8));
        if ((uint16_t)((uint32_t)v317->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v319 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            v319->f0x121a4_8 = 1;
            *(uint32_u *)local_fa8 = 0xffffffff;
            *(uint16_u *)&local_fa8[4] = 0xffff;
            sub_144dbce00(v319, 0, v317, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        if ((uint8_t)sub_1428fc470(((struct s_1428fc3d0_0 *)(((char *)((void *)&g_149189b90)) + v5))) != 0) {
            sub_1425d3990(((struct s_1425d3990_0 *)(*(uint64_u *)&g_149aae570)), *(uint32_u *)(g_14918b488 + v5), ((struct s_14005a470_37 *)(*(uint64_u *)&g_14765a540)), v316->f0x28_64, v317->f0x28_64);
        }
    }
    sub_145562760(((struct s_145562760_0 *)(*(uint64_u *)&g_149aae570)), 1, ((struct s_1425d6f30_2 *)(*(uint64_u *)&local_11a8[24])), v316, ((uint64_t)(v317)));
    if ((uint8_t)sub_140118b80(((struct s_140118b80_0 *)(*(uint64_u *)&local_11c8[24]))) != 0 && *(uint8_t *)(g_14918ab41 + v5) == 1) {
        sub_1425d7740(((struct s_1425d7740_0 *)(*(uint64_u *)&g_149aae570)), 1);
    }
    v320 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14876f960));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe1a0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xa7b35b24, v320);
    *(uint128_t *)local_9b8 = *(uint128_t *)local_10c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xd5b8a0fd, ((struct s_140032520_39 *)(*(uint64_u *)(*(uint64_u *)&local_1218[72] + 8))));
    v321 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149aa54d0 + 40)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe2d0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xf1c91ae3, v321);
    sub_141fb4190(((struct s_141fb4190_0 *)(*(uint64_u *)&g_14ab6cc68)), ((struct s_141fb4190_1 *)(local_598)), ((struct s_141fb4190_2 *)(((char *)((void *)&g_14918ad30)) + v5)));
    v322 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148767518));
    if (v322 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v323 = (struct s_1417bd7f0_196 *)v322->f0x8_64;
        if ((uint16_t)(v323->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v324 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
            *(uint16_u *)&local_fa8[4] = v322->f0x1c_16;
            *(uint32_u *)local_fa8 = v322->f0x18_32;
            v324->f0x121a4_8 = 1;
            sub_144dbce00(v324, 0, v323, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0xe8676fc2, ((struct s_140032520_39 *)(v322->f0x8_64)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v325 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b94388 + 8)));
    if ((uint16_t)(v325->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v326 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        v326->f0x121a4_8 = 1;
        *(uint32_u *)local_fa8 = 0xffffffff;
        *(uint16_u *)&local_fa8[4] = 0xffff;
        sub_144dbce00(v326, 0, v325, ((struct s_140037f30_1 *)(local_fa8)), 259);
        v325 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b94388 + 8)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe1a0(((struct s_140004430_0 *)(*(uint64_u *)v61)), 0x8c7dcc95, v325);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v327 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
    sub_14249d0f0(1, ((struct s_14249d0f0_1 *)(v327)), 0xc5447aac);
    sub_141b9f0c0();
    sub_1432bc710(v255, 0);
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(((struct s_140428410_1 *)(local_fa8)), *(uint32_u *)&g_148fdc558, *(uint32_u *)&g_148fdc55c);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v328 = ((struct s_140004430_0 *)(*(ptr_u *)v61));
        v329 = ((char *)((void *)v328)) + 0x12350;
        if (*(uint128_u *)local_fa8 != *(uint128_u *)v329) {
            *(uint128_u *)v329 = *(uint128_u *)local_fa8;
            v328->f0x12520_64 = ((uint32_t)(*(uint128_u *)v329 != *(uint128_u *)(((char *)((void *)v328)) + 0x123d0)) << 28) | (v328->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    sub_140369e10(20);
    *(uint8_t *)&g_14765a6d8 = 1;
    v330 = ((char *)((void *)&g_1491890cc)) + v5;
    v331 = ((char *)((void *)&g_1491890c4)) + v5;
    v332 = sub_1428fd4a0(v296);
    sub_141b9eeb0(local_a18, ((struct s_1400bf940_16 *)(local_1128)), v255, (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_14693ff88, v296, v332, ((uint64_t)(v331)), ((uint64_t)(v330)));
    sub_1425e6580();
    sub_140140590();
    *(uint8_t *)&g_14765a6d8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v333 = (struct s_1417bd7f0_206 *)v255->f0x8_64;
    v334 = (void *)local_1228;
    if ((uint16_t)((uint32_t)v333->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v335 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        *(uint16_u *)&local_fa8[4] = v255->f0x1c_16;
        *(uint32_u *)local_fa8 = v255->f0x18_32;
        v335->f0x121a4_8 = 1;
        sub_144dbce00(((struct s_140004430_0 *)(v335)), 0, v333, ((struct s_140037f30_1 *)(local_fa8)), 259);
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v336 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        *(uint64_u *)local_fa8 = 0;
        *(uint64_u *)&local_fa8[8] = 0x3fff00003fff;
        v337 = ((char *)((void *)v336)) + 0x12350;
        if (*(uint128_t *)local_fa8 != *(uint128_u *)v337) {
            *(uint128_t *)v337 = *(uint128_t *)local_fa8;
            v336->f0x12520_64 = ((uint32_t)(*(uint128_u *)v337 != *(uint128_u *)(((char *)((void *)v336)) + 0x123d0)) << 28) | (v336->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    sub_14249d1a0(((struct s_14249d0f0_1 *)(v327)), 0xc5447aac);
    v338 = ((struct s_1411a2950_1 *)(*(ptr_u *)&g_149188c58));
    v339 = *(ptr_u *)&g_14ab730b8;
    v340 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b97530));
    *(ptr_u *)&local_1218[72] = v338;
    sub_1411a2940(v339, v338, v340, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v334)), 165);
    sub_1425f3da0();
    v341 = (struct s_1452b8c20_3 *)sub_1425f4550();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v342 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
    *(ptr_u *)local_fa8 = v255;
    sub_1452b8c20(((struct s_140004430_0 *)(v342)), 1, local_fa8, v341, 0, 0, 0, 1);
    sub_142016320(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v343 = *(uint64_u *)v334 + 0x1237c;
    if (*(uint8_t *)v343 == 1) {
        *(uint8_t *)v343 = 0;
    }
    if ((uint8_t)sub_140333c10() != 0) {
        sub_14336b790();
    }
    v344 = ((struct s_14005bce0_47 *)(((char *)((void *)&g_14918a920)) + v5));
    v345 = sub_14290a330(v344, v316, v317, ((struct s_14005a470_37 *)(*(uint64_u *)&g_149188c40)));
    v346 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188c40));
    *(uint64_u *)&local_11a8[16] = v345;
    *(uint64_u *)&local_11c8[16] = sub_1432ae320(v346);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v334)), 167);
    v347 = (struct s_1417bd7f0_213 *)sub_14031a7f0(0);
    v348 = ((struct s_140007210_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9439b0 + ((uint64_t)*(uint32_u *)&g_14a9437b0 << 3))));
    if (v348 == NULL) {
        v349 = 0;
    } else {
        v349 = v348->f0x8_64 == v347->f0x8_64;
    }
    v350 = *(uint64_u *)&local_1218[72];
    v351 = *(uint64_u *)&g_147665d00;
    *(ptr_u *)&local_11a8[8] = v348;
    *(uint32_u *)local_121c = v349;
    *(ptr_u *)&local_1218[64] = v347;
    sub_1411bfff0(((struct s_1411bfff0_0 *)(local_1218)), ((void *)(v350)), v347, 0, 0);
    if (*(uint32_u *)&g_1499fecf8 != *(uint32_u *)&g_1492d7924 || *(uint32_u *)&g_1499fecfc != *(uint32_u *)&g_1492d7928) {
        sub_1411bfff0(((struct s_1411bfff0_0 *)(local_fa8)), ((void *)(*(uint64_u *)&local_1218[72])), ((void *)(*(uint64_u *)&g_149162c30)), v351, *(uint64_u *)&g_147b975f0);
        v352 = *(v256_u *)&local_fa8[24];
        *(v256_u *)local_1218 = *(v256_u *)local_fa8;
        *(v256_u *)&local_1218[24] = v352;
        v353 = (v351 & 0xffffffffffffff00) | 1;
    } else {
        v353 = 0;
    }
    v354 = (uint32_t)sub_145400190() == 1;
    ((struct class_14639cab0 *)((struct class_14639cab0 *)local_1218))->vf43(v255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v355 = (uint8_t)v353 & v354;
    v356 = (v353 & 0xffffffffffffff00) | v355;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v334)), 169);
    if (*(uint8_t *)&g_14ab467ff == 1) {
        if (*(float_u *)&g_14ab46804 > 0.0f && (*(uint8_t *)&g_14ab46801 != 1 || *(uint8_t *)&g_14ab46648 == 1)) {
            v357 = sub_145400190();
            if (((uint8_t)sub_145400180((uint32_t)v357) | v355) == 0) {
                v358 = ((struct s_140124760_0 *)(*(ptr_u *)&local_1218[48]));
                if (v358 == NULL) {
                    v358 = ((struct s_140124760_0 *)(*(ptr_u *)local_1218));
                }
                sub_1432bc710(v358, 0);
                v359 = ((struct s_142906550_0 *)(*(ptr_u *)&local_1218[24]));
                v360 = ((struct s_1417bd7f0_216 *)(*(ptr_u *)&local_1218[48]));
                if (v360 == NULL) {
                    v360 = ((struct s_1417bd7f0_216 *)(*(ptr_u *)local_1218));
                }
                sub_142906550(v359, ((struct s_1429063a0_0 *)(v360->f0x8_64)));
                sub_1428e4ba0(((struct s_1407a0610_0 *)(local_1218)));
            }
        }
    }
    v361 = ((struct s_140124760_0 *)(*(ptr_u *)&local_1218[48]));
    if (v361 == NULL) {
        v361 = ((struct s_140124760_0 *)(*(ptr_u *)local_1218));
    }
    sub_1432bc710(v361, 0);
    if (*(uint32_u *)v254 == 1) {
        v362 = ((struct s_1428ec170_0 *)(*(ptr_u *)&g_14ab6cc68));
        v363 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
        if (v363 == NULL) {
            v363 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        }
        sub_1428ec170(v362, v363);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v364 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
    sub_144fc6a50(((struct s_140004430_0 *)(v364)), 0, 0, 0);
    sub_144fc69b0(((struct s_140004430_0 *)(v364)), 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v334)), 171);
    v365 = *(uint32_u *)(g_1491959d0 + v5);
    *(uint32_u *)&local_11c8[8] = v356;
    if (v365 < 1) {
        v366 = 0;
    } else if ((uint8_t)sub_1428fc3d0(((struct s_1428fc3d0_0 *)(((char *)((void *)&g_149189640)) + v5))) == 0) {
        v366 = 0;
    } else {
        *(ptr_u *)&local_1188[56] = v344;
        v367 = *(uint64_u *)&g_14765a540;
        v368 = ((char *)((void *)&g_1491952d0)) + v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v369 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
            v370 = v369->f0x1236c_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v369 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
                v371 = v369->f0x12378_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v369 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
                }
            } else {
                v371 = v369->f0x12378_16;
            }
        } else {
            v369 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
            v370 = v369->f0x1236c_8;
            v371 = v369->f0x12378_16;
        }
        v372 = v369->f0x1236e_16;
        v373 = *(uint64_u *)&g_147b97530;
        v374 = *(ptr_u *)&g_14ab730b8;
        *(uint128_t *)local_fa8 = 0;
        v366 = sub_14172dd60(v374, ((struct s_14172dd70_1 *)(v368)), 1, v367, v373, ((uint64_t)(local_fa8)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v375 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        if (v375->f0x1236c_8 != v370) {
            v375->f0x1236c_8 = v370;
            v375->f0x12520_64 = ((uint32_t)(v375->f0x123ec_8 != v370) << 19) | (v375->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v375 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        }
        v344 = ((struct s_14005bce0_47 *)(*(ptr_u *)&local_1188[56]));
        if (v375->f0x12378_16 != v371) {
            v375->f0x12378_16 = v371;
            v375->f0x12522_8 = v375->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v375 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        }
        v376 = ((char *)((void *)v375)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v376) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v376 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v376)) + 8) = 0x3f8000003f800000;
            v375->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v375)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v375->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v375 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        }
        if (v375->f0x12360_64 != -1) {
            v375->f0x12360_64 = 0xffffffffffffffff;
            v375->f0x12522_8 = v375->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v375 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        }
        if (v375->f0x1236e_16 != v372) {
            v375->f0x1236e_16 = v372;
            v375->f0x12520_64 = ((uint32_t)(v375->f0x123ee_16 != v372) << 20) | (v375->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v375 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
        }
        if (v375->f0x12368_32 != 255) {
            v375->f0x12368_32 = 255;
            v375->f0x12520_64 = ((uint32_t)(v375->f0x123e8_32 != 255) << 25) | (v375->f0x12520_64 & 0xfffffffffdffffff);
        }
    }
    if (*(uint8_t *)(g_14918ab42 + v5) != 1) {
        v377 = 0;
    } else if ((uint8_t)sub_1428fc510(((struct s_1428fc3d0_0 *)(((char *)((void *)&g_149189640)) + v5))) == 0) {
        v377 = 0;
    } else {
        v378 = ((struct s_1411a2950_1 *)(*(ptr_u *)&g_14765a540));
        if ((uint8_t)sub_14290ac10(((struct s_14290ac10_0 *)(*(uint64_u *)&local_11c8[24])), v378) == 0) {
            v377 = 0;
        } else {
            v377 = v378->f0x8_64;
        }
    }
    v379 = ((char *)((void *)&g_14918ac70)) + v5;
    sub_1428fc5b0(((char *)((void *)&g_149189640)) + v5, ((struct s_1428fc5b0_1 *)(local_fa8)), v366, 0, *(uint64_u *)local_11c8, *(uint64_u *)local_11a8, v377);
    v380 = *(v256_u *)&g_147b97630;
    v381 = *(v256_u *)&g_147b976f0;
    v382 = *(v256_u *)&g_147b976c0;
    *(uint64_u *)&local_1048[32] = *(uint64_u *)&g_147b97650;
    v383 = *(uint64_u *)&g_147b97710;
    *(v256_u *)local_1048 = v380;
    *(v256_u *)&local_1048[40] = v381;
    *(uint64_u *)&local_1048[72] = v383;
    v384 = *(uint64_u *)&g_147b976e0;
    v385 = *(v256_u *)&g_147b97780;
    *(v256_u *)&local_1048[80] = v382;
    *(uint64_u *)&local_1048[112] = v384;
    v386 = *(uint64_u *)&g_147b977a0;
    *(v256_u *)&local_1048[120] = v385;
    *(uint64_u *)&local_1048[152] = v386;
    sub_1411bf750(((uint64_t)(local_1218)), ((uint64_t)(local_1048)), ((struct s_1411bf750_2 *)(local_fa8)), ((uint64_t)(&g_147b977e0)), 1);
    v387 = ((struct s_1428ec730_0 *)(*(ptr_u *)&g_14ab6cc68));
    v388 = *(uint64_u *)&local_1218[48];
    if (v388 == 0) {
        v388 = *(uint64_u *)local_1218;
    }
    sub_1428ec730(v387, v388, ((struct s_1428ec730_2 *)(v379)));
    sub_141fb4580(*(uint64_u *)&local_1188[72]);
    if ((uint8_t)sub_1425f3070() == 0) {
        v389 = __clobbered_rcx;
    } else {
        v390 = ((struct s_140124760_0 *)(*(ptr_u *)&local_1218[48]));
        if (v390 == NULL) {
            v390 = ((struct s_140124760_0 *)(*(ptr_u *)local_1218));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v391 = (struct s_1417bd7f0_223 *)v390->f0x8_64;
        if ((uint16_t)(v391->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v392 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
            *(uint16_u *)&local_fa8[4] = v390->f0x1c_16;
            *(uint32_u *)local_fa8 = v390->f0x18_32;
            v392->f0x121a4_8 = 1;
            sub_144dbce00(((struct s_140004430_0 *)(v392)), 0, v391, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1406fe120(((struct s_140004430_0 *)(*(uint64_u *)v334)), 0xe2184fed, ((struct s_140032520_39 *)(v390->f0x8_64)));
        v393 = *(uint32_u *)&local_788[164];
        v394 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v390->f0x8_64 + 56), (uint64_t)(((uint32_t)v390->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
        *(uint128_t *)&local_1128[64] = insert128(v394, 0x3f800000, 64, 64);
        v395 = sub_14107b520((uint64_t)v394, *(uint32_u *)&local_788[160], v393);
        v396 = *(uint8_t *)(g_1491890b6 + v5);
        *(uint32_u *)&local_788[192] = v395;
        *(uint32_u *)&local_788[196] = v396;
        v397 = ((struct s_1417bd7f0_225 *)(*(ptr_u *)&local_1218[48]));
        if (v397 == NULL) {
            v397 = ((struct s_1417bd7f0_225 *)(*(ptr_u *)local_1218));
        }
        v398 = (struct s_1417bd7f0_226 *)v397->f0x8_64;
        v399 = (v397->f0x12_8 >> 1) & 0xf;
        v400 = lshr32((uint32_t)v398->f0x3a_16, v399);
        v401 = lshr32((uint32_t)v398->f0x38_16, v399);
        v402 = v400 + (v400 == 0);
        v403 = v401 + (v401 == 0);
        if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
            sub_140428380(((struct s_140428410_1 *)(local_fa8)), v403, v402);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v404 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
            v405 = ((char *)((void *)v404)) + 0x12350;
            if (*(uint128_u *)local_fa8 != *(uint128_u *)v405) {
                *(uint128_u *)v405 = *(uint128_u *)local_fa8;
                v404->f0x12520_64 = ((uint32_t)(*(uint128_u *)v405 != *(uint128_u *)(((char *)((void *)v404)) + 0x123d0)) << 28) | (v404->f0x12520_64 & 0xffffffffefffffff);
            }
        }
        v406 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_1218[24]));
        v407 = sub_1428fd4c0(v406->f0x13_8);
        v408 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_14693ff88;
        *(uint128_u *)&local_1268[16] = 0;
        sub_141b9eeb0(local_a18, ((struct s_1400bf940_16 *)(local_1128)), v406, v408, 27, v407, *(uint64_u *)&local_1268[16], *(uint64_u *)&local_1268[24]);
        if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v409 = ((struct s_1417bd7f0_207 *)(*(ptr_u *)v334));
            *(uint64_u *)local_fa8 = 0;
            *(uint64_u *)&local_fa8[8] = 0x3fff00003fff;
            v410 = ((char *)((void *)v409)) + 0x12350;
            if (*(uint128_t *)local_fa8 != *(uint128_u *)v410) {
                *(uint128_t *)v410 = *(uint128_t *)local_fa8;
                v409->f0x12520_64 = ((uint32_t)(*(uint128_u *)v410 != *(uint128_u *)(((char *)((void *)v409)) + 0x123d0)) << 28) | (v409->f0x12520_64 & 0xffffffffefffffff);
            }
        }
        sub_1432bc710(((struct s_140124760_0 *)(*(uint64_u *)&local_1218[24])), 0);
        sub_1428e4ba0(((struct s_1407a0610_0 *)(local_1218)));
        v389 = (uint64_t)local_1218;
    }
    if (local_122d == 0) {
        v411 = sub_140b85020(*(uint8_t *)(g_14918a954 + v5));
        sub_14290a3a0(((struct s_1407a0610_0 *)(local_1218)), ((struct s_14290a3a0_1 *)(v344)), ((struct s_140032520_39 *)((uint8_t)v411 != 0 ? *(uint64_u *)&local_11a8[16] : 0)));
        v389 = __clobbered_rcx;
    }
    v412 = ((char *)((void *)g_14918ac40)) + v5;
    v413 = (v389 & 0xffffffffffffff00) | *(uint8_t *)v412;
    if ((uint8_t)sub_140005970(v413) != 0) {
        v414 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_1218[24]));
        v415 = ((struct s_140118cb0_43 *)(*(ptr_u *)&local_1218[48]));
        if (v415 == NULL) {
            v415 = ((struct s_140118cb0_43 *)(*(ptr_u *)local_1218));
        }
        sub_1428f9ef0(((struct s_140465aa0_0 *)(v412)), ((struct s_140032520_39 *)(v415->f0x8_64)), v414);
        sub_1428e4ba0(((struct s_1407a0610_0 *)(local_1218)));
        v413 = (uint64_t)local_1218;
    }
    if (*(int32_u *)(g_149196f00 + v5) >= 1) {
        v416 = *(ptr_u *)&g_14ab730b8;
        v417 = *(uint64_u *)&g_147b97530;
        v418 = *(uint64_u *)&local_1218[48];
        v419 = ((char *)((void *)&g_149196800)) + v5;
        if (v418 == 0) {
            v418 = *(uint64_u *)local_1218;
        }
        *(uint128_u *)&local_1268[8] = 0;
        sub_14172dd60(v416, ((struct s_14172dd70_1 *)(v419)), 1, v418, v417, *(uint64_u *)&local_1268[8], *(uint64_u *)&local_1268[16]);
        v413 = __clobbered_rcx;
    }
    if (*(int32_u *)(g_1491952c0 + v5) >= 1) {
        v420 = *(ptr_u *)&g_14ab730b8;
        v421 = *(uint64_u *)&g_147b97530;
        v422 = *(uint64_u *)&local_1218[48];
        v423 = ((char *)((void *)&g_149194bc0)) + v5;
        if (v422 == 0) {
            v422 = *(uint64_u *)local_1218;
        }
        sub_14172dd60(v420, ((struct s_14172dd70_1 *)(v423)), 0, v422, v421, 0, *(uint64_u *)&local_11c8[16]);
        v413 = __clobbered_rcx;
    }
    if ((uint8_t)sub_140590f90(*(uint32_u *)(g_14918b478 + v5)) != 0) {
        v424 = ((char *)((void *)&g_14918b474)) + v5;
        sub_1411bfff0(((struct s_1411bfff0_0 *)(local_fa8)), ((void *)(*(uint64_u *)&g_147b97638)), ((void *)(*(uint64_u *)&g_147b97608)), 0, 0);
        sub_1428e62b0(((struct s_1428e62b0_0 *)(local_1218)), ((struct s_1411c0020_2 *)(local_fa8)), v424, ((struct s_140118cb0_43 *)(*(uint64_u *)&g_147b97530)));
        v413 = __clobbered_rcx;
    }
    v425 = ((char *)((void *)g_149199cf8)) + v5;
    if ((uint8_t)sub_140005970((v413 & 0xffffffffffffff00) | *(uint8_t *)v425) != 0) {
        sub_1411bfff0(((struct s_1411bfff0_0 *)(local_fa8)), ((void *)(*(uint64_u *)&g_147b97638)), ((void *)(*(uint64_u *)&g_147b97608)), 0, 0);
        sub_1429009a0(((struct s_1429009a0_0 *)(local_1218)), ((struct s_1411c0020_2 *)(local_fa8)), ((struct s_14074ead0_0 *)(v425)));
    }
    if (*(uint32_u *)v254 == 2) {
        v426 = ((struct s_1428ec170_0 *)(*(ptr_u *)&g_14ab6cc68));
        v427 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
        if (v427 == NULL) {
            v427 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        }
        sub_1428ec170(v426, v427);
    }
    v428 = *(uint32_u *)(g_149199ca0 + v5);
    local_a28 = *(uint128_t *)(g_149199c90 + v5);
    sub_1428ed270(local_fa8, &local_a28, v428);
    v429 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_1218[48]));
    if (v429 == NULL) {
        v429 = ((struct s_140118cb0_49 *)(*(ptr_u *)local_1218));
    }
    sub_1428ed280(v429, ((struct s_140004550_0 *)(local_fa8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v334)), 173);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14011f850(((struct s_140004430_0 *)(*(uint64_u *)v334)));
    if (*(int32_u *)(g_149197610 + v5) < 1) {
        v430 = 0;
    } else if ((uint8_t)sub_1428fc3d0(((struct s_1428fc3d0_0 *)(((char *)((void *)&g_149189b90)) + v5))) == 0) {
        v430 = 0;
    } else {
        v431 = *(uint64_u *)&g_14765a540;
        v432 = ((char *)((void *)&g_149196f10)) + v5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v433 = (void *)local_1228;
            v434 = ((struct s_1404aa040_37 *)(*(ptr_u *)v433));
            v435 = v434->f0x1236c_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v434 = ((struct s_1404aa040_37 *)(*(ptr_u *)v433));
                v436 = v434->f0x12378_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v434 = ((struct s_1404aa040_37 *)(*(ptr_u *)v433));
                }
            } else {
                v436 = v434->f0x12378_16;
            }
        } else {
            v434 = ((struct s_1404aa040_37 *)(*(ptr_u *)local_1228));
            v435 = v434->f0x1236c_8;
            v436 = v434->f0x12378_16;
        }
        v437 = v434->f0x1236e_16;
        v438 = *(uint64_u *)&g_147b97530;
        v439 = *(ptr_u *)&g_14ab730b8;
        *(uint128_t *)local_fa8 = 0;
        v430 = sub_14172dd60(v439, ((struct s_14172dd70_1 *)(v432)), 1, v431, v438, ((uint64_t)(local_fa8)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v440 = (void *)local_1228;
        v441 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v440));
        if (v441->f0x1236c_8 != v435) {
            v441->f0x1236c_8 = v435;
            v441->f0x12520_64 = ((uint32_t)(v441->f0x123ec_8 != v435) << 19) | (v441->f0x12520_64 & 0xfffffffffff7ffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v441 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v440));
        }
        if (v441->f0x12378_16 != v436) {
            v441->f0x12378_16 = v436;
            v441->f0x12522_8 = v441->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v441 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v440));
        }
        v442 = ((char *)((void *)v441)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v442) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v442 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v442)) + 8) = 0x3f8000003f800000;
            v441->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v441)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v441->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v441 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v440));
        }
        if (v441->f0x12360_64 != -1) {
            v441->f0x12360_64 = 0xffffffffffffffff;
            v441->f0x12522_8 = v441->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v441 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v440));
        }
        if (v441->f0x1236e_16 != v437) {
            v441->f0x1236e_16 = v437;
            v441->f0x12520_64 = ((uint32_t)(v441->f0x123ee_16 != v437) << 20) | (v441->f0x12520_64 & 0xffffffffffefffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v441 = ((struct s_14013a8c0_16 *)(*(ptr_u *)v440));
        }
        if (v441->f0x12368_32 != 255) {
            v441->f0x12368_32 = 255;
            v441->f0x12520_64 = ((uint32_t)(v441->f0x123e8_32 != 255) << 25) | (v441->f0x12520_64 & 0xfffffffffdffffff);
        }
    }
    v443 = ((char *)((void *)&g_14918ab50)) + v5;
    if (*(uint8_t *)(g_14918abb2 + v5) != 1) {
        v444 = 0;
    } else if ((uint8_t)sub_1428fc510(((struct s_1428fc3d0_0 *)(((char *)((void *)&g_149189b90)) + v5))) == 0) {
        v444 = 0;
    } else {
        v445 = ((struct s_1411a2950_1 *)(*(ptr_u *)&g_14765a540));
        if ((uint8_t)sub_14290ac10(((struct s_14290ac10_0 *)(v443)), v445) == 0) {
            v444 = 0;
        } else {
            v444 = v445->f0x8_64;
        }
    }
    if (*(uint8_t *)local_122c == 0) {
        v446 = 0;
    } else if ((uint8_t)sub_1428fc470(((struct s_1428fc3d0_0 *)(((char *)((void *)&g_149189b90)) + v5))) == 0) {
        v446 = 0;
    } else {
        v446 = *(uint64_u *)(*(uint64_u *)&g_14765a540 + 8);
    }
    *(uint128_u *)local_1268 = 0;
    sub_1428fc5b0(((char *)((void *)&g_149189b90)) + v5, ((struct s_1428fc5b0_1 *)(local_fa8)), v430, v446, *(uint64_u *)local_1268, *(uint64_u *)&local_1268[8], v444);
    v447 = *(v256_u *)&g_147b97660;
    *(uint64_u *)&local_1048[32] = *(uint64_u *)&g_147b97680;
    v448 = *(uint64_u *)&g_147b97740;
    *(v256_u *)local_1048 = v447;
    v449 = *(v256_u *)&g_147b97720;
    *(uint64_u *)&local_1048[72] = v448;
    *(v256_u *)&local_1048[40] = v449;
    *(v256_u *)&local_1048[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1048[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1048[128] = v256(0, 0, 0, 0);
    sub_1411bf750(((uint64_t)(local_1218)), ((uint64_t)(local_1048)), ((struct s_1411bf750_2 *)(local_fa8)), ((uint64_t)(&g_147b977e0)), 2);
    v450 = *(uint32_u *)&g_1476597d8;
    if (v450 == *(uint32_u *)&g_1476597d0) {
        v451 = v450;
    } else {
        if (v450 == 0 || *(uint32_u *)&g_1476597d0 == 0) {
            v452 = *(uint32_u *)&g_14ab73138;
            *(uint32_u *)&g_1476597d4 = v452 + (v452 == 0);
        }
        v453 = *(uint32_u *)&g_1476597d0;
        *(uint32_u *)&g_1476597d8 = v453;
        v451 = v453;
    }
    v454 = *(uint32_u *)&g_1476597d4;
    if (v454 == 0) {
        v455 = *(uint32_u *)&g_1476597dc;
    } else {
        v456 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v454) * 0.0033333334f;
        v455 = v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v456 < 0.15f), 0, 32), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v456)), 0, 32));
        if (v451 == 0) {
            v455 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v455)), 0, 32);
        }
        *(uint32_u *)&g_1476597dc = v455;
    }
    if (as_f32((uint32_t)v455) > 0.0f) {
        sub_1411bfff0(((struct s_1411bfff0_0 *)(local_308)), ((void *)(*(uint64_u *)&local_1218[72])), ((void *)(*(uint64_u *)&g_147665d08)), 0, 0);
        v457 = *(v256_u *)&g_147b97660;
        *(uint64_u *)&local_1048[32] = *(uint64_u *)&g_147b97680;
        v458 = *(uint64_u *)&g_147b97740;
        *(v256_u *)local_1048 = v457;
        v459 = *(v256_u *)&g_147b97720;
        *(uint64_u *)&local_1048[72] = v458;
        *(v256_u *)&local_1048[40] = v459;
        *(v256_u *)&local_1048[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1048[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1048[128] = v256(0, 0, 0, 0);
        memcpy(local_fa8, ((char *)((void *)&g_14919a910)) + v5, 272);
        v460 = ((struct s_1411c0020_0 *)(*(ptr_u *)&g_149188c60));
        *(float_u *)&local_fa8[4] = as_f32((uint32_t)v455) * *(float_u *)&local_fa8[4];
        sub_1411c0020(v460, 0, ((struct s_1411c0020_2 *)(local_308)), 0, ((uint64_t)(local_1048)), ((uint64_t)(local_fa8)), ((uint64_t)(&g_147b977e0)), 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v461 = (void *)local_1228;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v461)), 174);
    if (*(float_u *)(g_14918a6e0 + v5) > 0.0f || *(uint8_t *)(g_14918a87c + v5) != 0 || *(uint8_t *)(g_149190ce0 + v5) != 0 || *(int32_u *)(g_149190ce4 + v5) > 0 || *(uint8_t *)(g_1491926c0 + v5) != 0 || *(int32_u *)(g_1491926c4 + v5) >= 1) {
        v462 = ((struct s_1425d6f30_2 *)(*(ptr_u *)&local_11a8[24]));
        v463 = ((char *)((void *)&g_14918a6b0)) + v5;
        v464 = ((char *)((void *)&g_14918a870)) + v5;
        sub_140bdc790(((struct s_140bdc7a0_0 *)(*(uint64_u *)&g_149aae570)), 2, v462);
        sub_1425d6f30(((struct s_1425d6f30_0 *)(*(uint64_u *)&g_149aae570)), 2, v462, *(uint64_u *)&g_147b97530);
        sub_14290ac10(((struct s_14290ac10_0 *)(v443)), ((struct s_1411a2950_1 *)(*(uint64_u *)(*(uint64_u *)&g_149aae570 + 0x9868))));
        sub_14067e110(((struct s_14067e110_0 *)(&g_147659a80)), ((struct s_14067e110_1 *)(local_808)), ((struct s_14067e270_1 *)(v463)));
        sub_140c3ab10(local_9b8, ((struct s_140c3ab50_0 *)(v464)));
        sub_145562760(((struct s_145562760_0 *)(*(uint64_u *)&g_149aae570)), 2, v462, 0, 0);
        if ((uint8_t)sub_140118b80(((struct s_140118b80_0 *)(v443))) != 0 && *(uint8_t *)(g_14918abb1 + v5) == 1) {
            sub_1425d7740(((struct s_1425d7740_0 *)(*(uint64_u *)&g_149aae570)), 2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v465 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
        v466 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        v467 = v465 == NULL ? v466 : v465;
        v468 = (struct s_1417bd7f0_242 *)v467->f0x8_64;
        if ((uint16_t)((uint32_t)v468->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v469 = ((struct s_140004430_0 *)(*(ptr_u *)local_1228));
            *(uint16_u *)&local_fa8[4] = v467->f0x1c_16;
            *(uint32_u *)local_fa8 = v467->f0x18_32;
            v469->f0x121a4_8 = 1;
            sub_144dbce00(v469, 0, v468, ((struct s_140037f30_1 *)(local_fa8)), 259);
            v465 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
            v466 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        }
        v470 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_1218[24]));
        v471 = sub_141760c90(v470->f0x13_8);
        sub_141b9ed90(local_a18, ((struct s_1400bf940_16 *)(local_1128)), v470, ((struct s_140060340_1 *)(*(uint64_u *)((v465 != NULL ? (uint64_t)v465 : (uint64_t)v466) + 8))), 29, v471);
        sub_1428e4ba0(((struct s_1407a0610_0 *)(local_1218)));
        v472 = (uint64_t)local_1218;
        v461 = (void *)local_1228;
    } else {
        v472 = __clobbered_rcx;
    }
    if (local_122d == 0) {
        v473 = ((char *)((void *)&g_14918a990)) + v5;
        v474 = sub_140b85020(*(uint8_t *)(g_14918a9c4 + v5));
        sub_14290a3a0(((struct s_1407a0610_0 *)(local_1218)), ((struct s_14290a3a0_1 *)(v473)), ((struct s_140032520_39 *)((uint8_t)v474 != 0 ? *(uint64_u *)&local_11a8[16] : 0)));
        v472 = __clobbered_rcx;
    }
    if (*(int32_u *)(g_149198430 + v5) >= 1) {
        v475 = *(ptr_u *)&g_14ab730b8;
        v476 = *(uint64_u *)&g_147b97530;
        v477 = *(uint64_u *)&local_1218[48];
        v478 = ((char *)((void *)&g_149197d30)) + v5;
        if (v477 == 0) {
            v477 = *(uint64_u *)local_1218;
        }
        sub_14172dd60(v475, ((struct s_14172dd70_1 *)(v478)), 0, v477, v476, 0, *(uint64_u *)&local_11c8[16]);
        v472 = __clobbered_rcx;
    }
    v479 = ((char *)((void *)g_14918ac50)) + v5;
    if ((uint8_t)sub_140005970((v472 & 0xffffffffffffff00) | *(uint8_t *)v479) != 0) {
        v480 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_1218[24]));
        v481 = ((struct s_140118cb0_43 *)(*(ptr_u *)&local_1218[48]));
        if (v481 == NULL) {
            v481 = ((struct s_140118cb0_43 *)(*(ptr_u *)local_1218));
        }
        sub_1428f9ef0(((struct s_140465aa0_0 *)(v479)), ((struct s_140032520_39 *)(v481->f0x8_64)), v480);
        sub_1428e4ba0(((struct s_1407a0610_0 *)(local_1218)));
    }
    if (local_121d != 0) {
        if ((uint8_t)sub_143377890() != 0) {
            v482 = *(uint32_u *)&local_788[160];
            v483 = *(uint32_u *)&local_788[192];
            v484 = *(uint32_u *)&local_788[196];
            *(uint32_u *)&local_fa8[12] = 0;
            *(uint32_u *)local_fa8 = v482;
            *(uint32_u *)&local_fa8[4] = v482;
            *(uint32_u *)&local_fa8[8] = v483;
            *(uint8_t *)&local_fa8[12] = v484 > 0;
            v485 = (struct s_144fc6950_2 *)sub_14577d590();
            v486 = *(uint64_u *)&local_1218[48];
            if (v486 == 0) {
                v486 = *(uint64_u *)local_1218;
            }
            sub_143376070(v486, v485, ((struct s_140268300_33 *)(local_fa8)));
        }
    }
    if (*(uint32_u *)v254 == 3) {
        v487 = ((struct s_1428ec170_0 *)(*(ptr_u *)&g_14ab6cc68));
        v488 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
        if (v488 == NULL) {
            v488 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        }
        sub_1428ec170(v487, v488);
    }
    v489 = ((struct s_1428ec730_0 *)(*(ptr_u *)&g_14ab6cc68));
    v490 = *(uint64_u *)&local_1218[48];
    v491 = ((char *)((void *)&g_14918acb0)) + v5;
    if (v490 == 0) {
        v490 = *(uint64_u *)local_1218;
    }
    sub_1428ec730(v489, v490, ((struct s_1428ec730_2 *)(v491)));
    v492 = *(uint32_u *)(g_149199cc0 + v5);
    local_a38 = *(uint128_t *)(g_149199cb0 + v5);
    sub_1428ed270(local_fa8, &local_a38, v492);
    v493 = ((struct s_140118cb0_49 *)(*(ptr_u *)&local_1218[48]));
    if (v493 == NULL) {
        v493 = ((struct s_140118cb0_49 *)(*(ptr_u *)local_1218));
    }
    sub_1428ed280(v493, ((struct s_140004550_0 *)(local_fa8)));
    v494 = sub_143a1bba0();
    v495 = *(uint32_u *)local_121c;
    v496 = *(uint32_u *)&local_11c8[8];
    if ((uint8_t)v494 != 0) {
        v497 = *(uint64_u *)&local_1218[48];
        if (v497 == 0) {
            v497 = *(uint64_u *)local_1218;
        }
        sub_143a1bbf0(v497);
    }
    v498 = ((struct s_140118cb0_43 *)(*(ptr_u *)&local_1218[48]));
    if (v498 == NULL) {
        v498 = ((struct s_140118cb0_43 *)(*(ptr_u *)local_1218));
    }
    sub_1428c04d0(v498);
    if (v496 == 0) {
        v499 = sub_141fb4e30();
        v500 = ((struct s_1417bd7f0_253 *)(*(ptr_u *)&local_1218[48]));
        v501 = ((struct s_1417bd7f0_253 *)(*(ptr_u *)local_1218));
        v502 = v500 == NULL ? v501 : v500;
        if ((uint8_t)v499 != 0) {
            sub_14290b170(*(uint64_u *)&local_1218[64], v502->f0x8_64);
            goto L_b667;
        }
        if ((uint64_t)v502 == *(uint64_u *)&local_1218[64]) {
            v503 = *(uint32_u *)&g_148fdc560;
            v504 = *(uint32_u *)&g_1491ac9fc;
            v505 = *(uint32_u *)&g_148fdc558;
            v506 = *(uint32_u *)&g_148fdc55c;
            if (((v504 ^ v506) | (v503 ^ v505)) != 0) {
                *(uint32_u *)&local_1218[72] = v504;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v500 = ((struct s_1417bd7f0_253 *)(*(ptr_u *)&local_1218[48]));
                    v501 = ((struct s_1417bd7f0_253 *)(*(ptr_u *)local_1218));
                }
                v507 = v500 != NULL ? v500 : v501;
                v508 = (struct s_1417bd7f0_278 *)v507->f0x8_64;
                if ((uint16_t)(v508->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v509 = ((struct s_140004430_0 *)(*(ptr_u *)local_1228));
                    *(uint16_u *)&local_fa8[4] = v507->f0x1c_16;
                    *(uint32_u *)local_fa8 = v507->f0x18_32;
                    v509->f0x121a4_8 = 1;
                    sub_144dbce00(v509, 0, v508, ((struct s_140037f30_1 *)(local_fa8)), 259);
                }
                sub_141b9f0c0();
                v510 = ((struct s_140118cb0_43 *)(*(ptr_u *)&local_1218[48]));
                if (v510 == NULL) {
                    v510 = ((struct s_140118cb0_43 *)(*(ptr_u *)local_1218));
                }
                v511 = (struct s_1417bd7f0_281 *)v510->f0x8_64;
                *(uint64_u *)&local_1128[64] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v511->f0x38_32)));
                *(uint64_u *)&local_1128[72] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v512 = (void *)local_1228;
                sub_1406fe1a0(((struct s_140004430_0 *)(*(uint64_u *)v512)), 0xe2184fed, v511);
                v513 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14a958670));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_1406fe1a0(((struct s_140004430_0 *)(*(uint64_u *)v512)), 0xd5b8a0fd, v513);
                v514 = *(uint64_u *)&g_147b975f8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v515 = ((struct s_140004430_0 *)(*(ptr_u *)v512));
                *(uint64_u *)local_fa8 = v514;
                sub_1452b8c20(v515, v514 != 0, local_fa8, 0, 0, 0, 0, 0);
                v516 = insert128((uint128_t)v503, *(uint32_u *)&local_1218[72], 32, 32);
                v517 = *(uint8_t *)&g_14693ff88;
                *(uint64_u *)local_fa8 = 0;
                *(uint64_u *)local_1048 = v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v505, v506, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v516) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
                v518 = (struct s_14517acd0_3 *)sub_1428fd490();
                v519 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_147b977a8));
                local_a58 = 0xbf8000003f800000;
                local_a48 = 0x3f800000bf800000;
                sub_140a9e810(local_a18, ((struct s_1400bf940_16 *)(local_1128)), v519, v518, v517, 25, ((uint64_t)(local_fa8)), ((uint64_t)(local_1048)), ((uint64_t)(&local_a48)), ((uint64_t)(&local_a58)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v520 = *(uint64_u *)v512 + 0x1237c;
                if (*(uint8_t *)v520 == 1) {
                    *(uint8_t *)v520 = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v521 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b975f8));
                v522 = (struct s_1417bd7f0_289 *)v521->f0x8_64;
                if ((uint16_t)(v522->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v523 = ((struct s_140004430_0 *)(*(ptr_u *)v512));
                    *(uint16_u *)&local_fa8[4] = v521->f0x1c_16;
                    *(uint32_u *)local_fa8 = v521->f0x18_32;
                    v523->f0x121a4_8 = 1;
                    sub_144dbce00(v523, 0, v522, ((struct s_140037f30_1 *)(local_fa8)), 259);
                    v522 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b975f8 + 8)));
                }
                v524 = sub_1428fd4a0(25);
                v525 = *(uint64_u *)&local_1218[64];
                *(uint64_u *)&local_1268[8] = v524;
                *(uint32_u *)local_1268 = 25;
                sub_141b9ed90(local_a18, ((struct s_1400bf940_16 *)(local_1128)), ((void *)(v525)), ((struct s_140060340_1 *)(v522)), *(uint64_u *)local_1268, *(uint64_u *)&local_1268[8]);
            }
        } else {
            v526 = v502->f0x13_8;
            if (v526 != (uint8_t)sub_14175c750(0)) {
                v527 = ((int8_t (*)(FD_ANYARGS))sub_144fd22c0)(0);
                v528 = 25;
            } else {
                v529 = *(uint8_t *)(*(uint64_u *)&local_1218[64] + 19);
                v527 = ((int8_t (*)(FD_ANYARGS))sub_144fd22c0)(0);
                v528 = v529 == 28 ? (uint32_t)32 : 25;
            }
            v530 = (uint8_t)v527 == 0 ? v528 : 25;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v531 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
            v532 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
            v533 = v531 == NULL ? v532 : v531;
            v534 = (struct s_1417bd7f0_289 *)v533->f0x8_64;
            if ((uint16_t)(v534->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v535 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
                *(uint16_u *)&local_fa8[4] = v533->f0x1c_16;
                *(uint32_u *)local_fa8 = v533->f0x18_32;
                v535->f0x121a4_8 = 1;
                sub_144dbce00(v535, 0, v534, ((struct s_140037f30_1 *)(local_fa8)), 259);
                v531 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
                v532 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
            }
            v536 = sub_1428fd4a0(v530);
            v537 = *(uint64_u *)&local_1218[64];
            v538 = ((struct s_140032520_39 *)(*(ptr_u *)((v531 != NULL ? (uint64_t)v531 : (uint64_t)v532) + 8)));
            *(uint64_u *)&local_1268[8] = v536;
            *(uint32_u *)local_1268 = v530;
            sub_141b9ed90(local_a18, ((struct s_1400bf940_16 *)(local_1128)), ((void *)(v537)), ((struct s_140060340_1 *)(v538)), *(uint64_u *)local_1268, *(uint64_u *)&local_1268[8]);
        }
        v461 = (void *)local_1228;
        if (*(uint8_t *)(g_14919aa34 + v5) != 1) goto L_b667;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v539 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
        v540 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        v541 = v539 == NULL ? v540 : v539;
        v542 = (struct s_1417bd7f0_295 *)v541->f0x8_64;
        if ((uint16_t)((uint32_t)v542->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v543 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
            *(uint16_u *)&local_fa8[4] = v541->f0x1c_16;
            *(uint32_u *)local_fa8 = v541->f0x18_32;
            v543->f0x121a4_8 = 1;
            sub_144dbce00(v543, 0, v542, ((struct s_140037f30_1 *)(local_fa8)), 259);
            v539 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
            v540 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        }
        v544 = ((uint64_t)(sub_1428fd490()));
        sub_141b9ed90(local_a18, ((struct s_1400bf940_16 *)(local_1128)), ((void *)(*(uint64_u *)&g_147b975f8)), ((struct s_140060340_1 *)(*(uint64_u *)((v539 != NULL ? (uint64_t)v539 : (uint64_t)v540) + 8))), 25, v544);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v545 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b975f8));
        v546 = (struct s_1417bd7f0_260 *)v545->f0x8_64;
        if ((uint16_t)(v546->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b667;
        v547 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
        *(uint16_u *)&local_fa8[4] = v545->f0x1c_16;
        v548 = v545->f0x18_32;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v549 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
        sub_14249d0f0(1, ((struct s_14249d0f0_1 *)(v549)), 0x5efaf509);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v550 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[48]));
        if (v550 == NULL) {
            v550 = ((struct s_14005a470_37 *)(*(ptr_u *)local_1218));
        }
        v551 = (struct s_1417bd7f0_249 *)v550->f0x8_64;
        if ((uint16_t)(v551->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v552 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
            *(uint16_u *)&local_fa8[4] = v550->f0x1c_16;
            *(uint32_u *)local_fa8 = v550->f0x18_32;
            v552->f0x121a4_8 = 1;
            sub_144dbce00(v552, 0, v551, ((struct s_140037f30_1 *)(local_fa8)), 259);
        }
        if (v495 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v553 = ((struct s_1401218b0_32 *)(*(ptr_u *)&local_11a8[8]));
            v554 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
            *(uint16_u *)&local_1048[4] = v553->f0x16_16;
            *(uint32_u *)local_1048 = v553->f0x12_32;
            v555 = (struct s_1417bd7f0_252 *)v553->f0x8_64;
            if (v555 != NULL && (uint16_t)(v555->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v554->f0x121a4_8 = 1;
                v556 = *(uint16_u *)&local_1048[4];
                *(uint32_u *)local_fa8 = *(uint32_u *)local_1048;
                *(uint16_u *)&local_fa8[4] = v556;
                sub_144dbce00(v554, 1, v555, ((struct s_140037f30_1 *)(local_fa8)), 261);
            }
            sub_14249d1a0(((struct s_14249d0f0_1 *)(v549)), 0x5efaf509);
            goto L_b667;
        }
        sub_14249d1a0(((struct s_14249d0f0_1 *)(v549)), 0x5efaf509);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v557 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_147b975f8));
        v558 = (struct s_1417bd7f0_256 *)v557->f0x8_64;
        if ((uint16_t)(v558->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v559 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
            *(uint16_u *)&local_fa8[4] = v557->f0x1c_16;
            *(uint32_u *)local_fa8 = v557->f0x18_32;
            v559->f0x121a4_8 = 1;
            sub_144dbce00(v559, 0, v558, ((struct s_140037f30_1 *)(local_fa8)), 259);
            v558 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_147b975f8 + 8)));
        }
        v560 = sub_1428fd4a0(26);
        v561 = ((struct s_14005a470_37 *)(*(ptr_u *)&local_1218[64]));
        sub_141b9ed90(local_a18, ((struct s_1400bf940_16 *)(local_1128)), v561, ((struct s_140060340_1 *)(v558)), 26, v560);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v546 = (struct s_1417bd7f0_260 *)v561->f0x8_64;
        if ((uint16_t)(v546->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b667;
        v547 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
        *(uint16_u *)&local_fa8[4] = v561->f0x1c_16;
        v548 = v561->f0x18_32;
    }
    *(uint32_u *)local_fa8 = v548;
    v547->f0x121a4_8 = 1;
    sub_144dbce00(v547, 0, v546, ((struct s_140037f30_1 *)(local_fa8)), 259);
L_b667:
    sub_14119ab00(((struct s_14119ab00_0 *)(v7)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v461)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v562 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
    v563 = *(uint8_t *)&g_14693ff89;
    if (v562->f0x1236c_8 != v563) {
        v562->f0x1236c_8 = v563;
        v562->f0x12520_64 = ((uint32_t)(v562->f0x123ec_8 != v563) << 19) | (v562->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v562 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
    }
    v564 = *(uint16_u *)&g_14693ff8a;
    if (v562->f0x12378_16 != v564) {
        v562->f0x12378_16 = v564;
        v562->f0x12522_8 = v562->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v562 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
    }
    v565 = ((char *)((void *)v562)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v565) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v565 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v565)) + 8) = 0x3f8000003f800000;
        v562->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v562)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v562->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v562 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
    }
    if (v562->f0x12360_64 != -1) {
        v562->f0x12360_64 = 0xffffffffffffffff;
        v562->f0x12522_8 = v562->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v562 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
    }
    v566 = *(uint16_u *)&g_14693ff8c;
    if (v562->f0x1236e_16 != v566) {
        v562->f0x1236e_16 = v566;
        v562->f0x12520_64 = ((uint32_t)(v562->f0x123ee_16 != v566) << 20) | (v562->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v562 = ((struct s_140004430_0 *)(*(ptr_u *)v461));
    }
    if (v562->f0x12368_32 != 255) {
        v562->f0x12368_32 = 255;
        v562->f0x12520_64 = ((uint32_t)(v562->f0x123e8_32 != 255) << 25) | (v562->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1420543e0();
    if (*(uint8_t *)&g_14a9438f4 == 1) {
        *(uint64_u *)local_fa8 = ((uint64_u)(sub_14011f9c0()));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452b8c20(((struct s_140004430_0 *)(*(uint64_u *)v461)), 1, local_fa8, 0, 1, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v567 = *(uint64_u *)v461 + 0x1237c;
        if (*(uint8_t *)v567 == 1) {
            *(uint8_t *)v567 = 0;
        }
    }
    v568 = ((struct s_14249d0f0_1 *)(*(ptr_u *)&local_1188[88]));
    *(uint8_t *)&g_14765a1c2 = 0;
    sub_14249d1a0(v568, 0xab728afb);
    return;
}
