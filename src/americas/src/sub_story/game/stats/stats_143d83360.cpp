#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d83360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d890.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/text/text_14042a220.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/system/system_1405114b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_140675a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140963340.h"
#include "americas/src/sub_story/game/scene/scene_140975ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140977330.h"
#include "americas/src/sub_story/game/renderer/renderer_1409773f0.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5230.h"
#include "americas/src/sub_story/game/peds/peds_140baac80.h"
#include "americas/src/sub_story/game/peds/peds_140c32700.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd70.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/scene/scene_1413d76b0.h"
#include "americas/src/sub_story/game/text/text_1415361b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/peds/peds_141c314e0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141d3f780.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/audio/audio_142065360.h"
#include "americas/src/sub_story/game/network/network_142096f20.h"
#include "americas/src/sub_story/game/network/network_1420976d0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432af070.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/frontend/frontend_143951340.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"
#include "americas/src/sub_story/game/stats/stats_143d7d900.h"
#include "americas/src/sub_story/game/stats/stats_143d7e330.h"
#include "americas/src/sub_story/game/stats/stats_143d83110.h"
#include "americas/src/sub_story/game/stats/stats_143d8eca0.h"
#include "americas/src/sub_story/game/stats/stats_143d8ece0.h"
#include "americas/src/sub_story/game/stats/stats_143d8f520.h"
#include "americas/src/sub_story/game/stats/stats_143d8fe00.h"
#include "americas/src/sub_story/game/stats/stats_143d90680.h"
#include "americas/src/sub_story/game/stats/stats_143d90f00.h"
#include "americas/src/sub_story/game/stats/stats_143d91740.h"
#include "americas/src/sub_story/game/stats/stats_143d91f80.h"
#include "americas/src/sub_story/game/stats/stats_143d927c0.h"
#include "americas/src/sub_story/game/stats/stats_143d93000.h"
#include "americas/src/sub_story/game/stats/stats_143d930c0.h"
#include "americas/src/sub_story/game/stats/stats_143d93940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9d900.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d2b0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1250.h"
#include "americas/src/sub_story/game/peds/peds_145000910.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/network/network_1455c6930.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a7a0.h"
#include "americas/src/sub_story/game/peds/peds_145a760a0.h"
#include "americas/src/sub_story/game/peds/peds_145a761a0.h"
#include "americas/src/sub_story/game/scene/scene_145ab4190.h"
#include "americas/src/sub_story/game/network/network_145ab4290.h"
#include "americas/src/sub_story/game/scene/scene_145ab4310.h"
#include "americas/src/sub_story/game/network/network_145ab4410.h"
#include "americas/src/sub_story/game/frontend/frontend_145aec020.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f7f0.h"
#include "americas/src/sub_story/game/task/ai_145b4a1b0.h"
#include "americas/src/sub_story/game/scene/scene_145b4a510.h"
#include "americas/src/sub_story/game/scene/scene_145b4a750.h"
#include "americas/src/sub_story/game/scene/scene_145b4a990.h"
#include "americas/src/sub_story/game/scene/scene_145b4aab0.h"
#include "americas/src/sub_story/game/scene/scene_145b4abd0.h"
#include "americas/src/sub_story/game/scene/scene_145b4acf0.h"
#include "americas/src/sub_story/game/scene/scene_145b78340.h"
#include "americas/src/sub_story/game/network/network_145b83b40.h"
#include "americas/src/sub_story/game/network/network_145b83c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc12f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc1520.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e970.h"
#include "americas/src/sub_story/game/peds/peds_145d991b0.h"
#include "americas/src/sub_story/game/scene/scene_145d99240.h"
#include "americas/src/sub_story/game/stats/stats_145daf900.h"
#include "americas/src/sub_story/game/scene/scene_145db0b50.h"
#include "americas/src/sub_story/game/stats/stats_145db0c50.h"
#include "americas/src/sub_story/game/scene/scene_145db0c80.h"
#include "americas/src/sub_story/game/stats/stats_145db0d80.h"
#include "americas/src/sub_story/game/stats/stats_145db0db0.h"
#include "americas/src/sub_story/game/stats/stats_145db0de0.h"
#include "americas/src/sub_story/game/scene/scene_145db0e10.h"
#include "americas/src/sub_story/game/stats/stats_145db0f10.h"
#include "americas/src/sub_story/game/stats/stats_145db0f40.h"
#include "americas/src/sub_story/game/scene/scene_145db0f70.h"
#include "americas/src/sub_story/game/stats/stats_145db1070.h"
#include "americas/src/sub_story/game/scene/scene_145db10a0.h"
#include "americas/src/sub_story/game/stats/stats_145db11a0.h"
#include "americas/src/sub_story/game/scene/scene_145db11d0.h"
#include "americas/src/sub_story/game/task/ai_145db12d0.h"
#include "americas/src/sub_story/game/stats/stats_145db1300.h"
#include "americas/src/sub_story/game/stats/stats_145db1330.h"
#include "americas/src/sub_story/game/stats/stats_145db1360.h"

void sub_143d83360(struct class_146546bd0 *a1, void *a2, uint64_t a3)
{
    struct s_14588a820_0 *v1;
    struct s_141d3f780_0 *v2;
    struct s_143d83360_32 *v3;
    struct s_143d83360_34 *v4;
    uint16_t v5, v17, v29, v46, v52, v70, v77, v89, v101, v108, v122, v129, v144, v151, v167, v187, v202,
        v217, v232, v252, v267, v287, v302, v318, v324, v339, v346, v361, v368, v380, v387, v407, v415,
        v422, v430, v437, v444;
    void *v6, *v8, *v18, *v20, *v30, *v32, *v33, *v37, *v47, *v49, *v53, *v55, *v57, *v61, *v71, *v73,
        *v78, *v80, *v90, *v92, *v102, *v104, *v109, *v111, *v123, *v125, *v130, *v132, *v145, *v147,
        *v152, *v154, *v164, *v168, *v170, *v175, *v184, *v188, *v190, *v199, *v203, *v205, *v214, *v218,
        *v220, *v229, *v233, *v235, *v240, *v249, *v253, *v255, *v264, *v268, *v270, *v275, *v284, *v288,
        *v290, *v299, *v303, *v305, *v314, *v319, *v321, *v325, *v327, *v334, *v340, *v342, *v347, *v349,
        *v356, *v362, *v364, *v369, *v371, *v381, *v383, *v388, *v390, *v403, *v408, *v410, *v416, *v418,
        *v423, *v425, *v431, *v433, *v438, *v440, *v445, *v447;
    uint64_t v7, v9, v10, v12, v14, v19, v21, v23, v25, v26, v31, v40, v42, v43, v48, v54, v56, v64, v66,
        v67, v72, v74, v79, v81, v82, v84, v86, v91, v95, v97, v98, v103, v105, v110, v112, v115, v117,
        v118, v124, v126, v131, v133, v136, v138, v141, v146, v148, v153, v155, v156, v158, v169, v176,
        v178, v189, v191, v193, v204, v206, v208, v219, v221, v223, v234, v241, v243, v254, v256, v258,
        v269, v276, v278, v289, v291, v293, v304, v306, v308, v315, v320, v326, v328, v329, v331, v335,
        v336, v341, v343, v348, v350, v351, v358, v363, v365, v370, v372, v373, v375, v377, v382, v384,
        v389, v391, v393, v395, v397, v398, v400, v409, v412, v417, v419, v424, v426, v427, v432, v434,
        v439, v441, v446, v448, v450;
    struct s_143d83360_36 *v11, *v13;
    struct s_143d83360_38 *v15;
    struct s_143d83360_40 *v16;
    struct s_143d83360_42 *v22, *v24;
    struct s_143d83360_44 *v27;
    struct s_143d83360_46 *v28;
    struct s_143d83360_47 *v34;
    struct s_143d83360_48 *v35;
    int32_t v36, v60, v163, v174, v183, v198, v213, v228, v239, v248, v263, v274, v283, v298, v313, v355;
    struct s_143d83360_49 *v38;
    struct s_143d83360_50 *v39, *v41;
    struct s_143d83360_52 *v44;
    struct s_143d83360_54 *v45;
    struct s_143d83360_55 *v50;
    struct s_143d83360_57 *v51;
    struct s_143d83360_58 *v58;
    struct s_143d83360_59 *v59;
    struct s_143d83360_60 *v62;
    struct s_143d83360_61 *v63, *v65;
    struct s_143d83360_63 *v68;
    struct s_143d83360_65 *v69;
    struct s_143d83360_66 *v75;
    struct s_143d83360_68 *v76;
    struct s_143d83360_70 *v83, *v85;
    struct s_143d83360_72 *v87;
    struct s_143d83360_74 *v88;
    struct s_143d83360_75 *v93;
    struct s_143d83360_76 *v94, *v96;
    struct s_143d83360_78 *v99;
    struct s_143d83360_80 *v100;
    struct s_143d83360_81 *v106;
    struct s_143d83360_83 *v107;
    struct s_143d83360_84 *v113;
    struct s_143d83360_85 *v114, *v116;
    struct s_143d83360_87 *v119;
    struct s_143d83360_88 *v120;
    struct s_143d83360_89 *v121;
    struct s_143d83360_91 *v127;
    struct s_143d83360_93 *v128;
    struct s_143d83360_94 *v134;
    struct s_143d83360_95 *v135, *v137;
    struct s_14588a820_0 *v139;
    struct s_1412b2e90_0 *v140;
    struct s_143d83360_97 *v142;
    struct s_143d83360_99 *v143;
    struct s_143d83360_100 *v149;
    struct s_143d83360_102 *v150;
    struct s_143d83360_104 *v157, *v159;
    struct s_143d83360_105 *v160;
    struct s_1412b2e90_0 *v161;
    struct s_143d83360_106 *v162;
    struct s_143d83360_107 *v165;
    struct s_143d83360_109 *v166;
    struct s_143d83360_110 *v171;
    struct s_1412b2e90_0 *v172;
    struct s_143d83360_111 *v173;
    struct s_143d83360_113 *v177, *v179;
    struct s_143d83360_114 *v180;
    struct s_1412b2e90_0 *v181;
    struct s_143d83360_115 *v182;
    struct s_143d83360_116 *v185;
    struct s_143d83360_118 *v186;
    struct s_143d83360_120 *v192, *v194;
    struct s_143d83360_121 *v195;
    struct s_1412b2e90_0 *v196;
    struct s_143d83360_122 *v197;
    struct s_143d83360_123 *v200;
    struct s_143d83360_125 *v201;
    struct s_143d83360_127 *v207, *v209;
    struct s_143d83360_128 *v210;
    struct s_1412b2e90_0 *v211;
    struct s_143d83360_129 *v212;
    struct s_143d83360_130 *v215;
    struct s_143d83360_132 *v216;
    struct s_143d83360_134 *v222, *v224;
    struct s_143d83360_135 *v225;
    struct s_1412b2e90_0 *v226;
    struct s_143d83360_136 *v227;
    struct s_143d83360_137 *v230;
    struct s_143d83360_139 *v231;
    struct s_143d83360_140 *v236;
    struct s_1412b2e90_0 *v237;
    struct s_143d83360_141 *v238;
    struct s_143d83360_143 *v242, *v244;
    struct s_143d83360_144 *v245;
    struct s_1412b2e90_0 *v246;
    struct s_143d83360_145 *v247;
    struct s_143d83360_146 *v250;
    struct s_143d83360_148 *v251;
    struct s_143d83360_150 *v257, *v259;
    struct s_143d83360_151 *v260;
    struct s_1412b2e90_0 *v261;
    struct s_143d83360_152 *v262;
    struct s_143d83360_153 *v265;
    struct s_143d83360_155 *v266;
    struct s_143d83360_156 *v271;
    struct s_1412b2e90_0 *v272;
    struct s_143d83360_157 *v273;
    struct s_143d83360_159 *v277, *v279;
    struct s_143d83360_160 *v280;
    struct s_1412b2e90_0 *v281;
    struct s_143d83360_161 *v282;
    struct s_143d83360_162 *v285;
    struct s_143d83360_164 *v286;
    struct s_143d83360_166 *v292, *v294;
    struct s_143d83360_167 *v295;
    struct s_1412b2e90_0 *v296;
    struct s_143d83360_168 *v297;
    struct s_143d83360_169 *v300;
    struct s_143d83360_171 *v301;
    struct s_143d83360_173 *v307, *v309;
    struct s_143d83360_174 *v310;
    struct s_1412b2e90_0 *v311;
    struct s_143d83360_175 *v312;
    struct s_143d83360_176 *v316;
    struct s_143d83360_178 *v317;
    struct s_143d83360_179 *v322;
    struct s_143d83360_181 *v323;
    struct s_143d83360_183 *v330, *v332;
    struct s_143d83360_184 *v333;
    struct s_143d83360_187 *v337;
    struct s_143d83360_189 *v338;
    struct s_143d83360_190 *v344;
    struct s_143d83360_192 *v345;
    struct s_143d83360_194 *v352;
    struct s_1412b2e90_0 *v353;
    struct s_143d83360_195 *v354;
    struct s_1419ce2c0_0 *v357;
    struct s_143d83360_196 *v359;
    struct s_143d83360_198 *v360;
    struct s_143d83360_199 *v366;
    struct s_143d83360_201 *v367;
    struct s_143d83360_203 *v374, *v376;
    struct s_143d83360_204 *v378;
    struct s_143d83360_206 *v379;
    struct s_143d83360_207 *v385;
    struct s_143d83360_209 *v386;
    struct s_1419ce2c0_0 *v392;
    struct s_143d83360_211 *v394, *v396;
    struct s_143d83360_214 *v399, *v401;
    struct s_143d83360_215 *v402;
    struct s_143d83360_216 *v404;
    struct s_143d83360_217 *v405;
    struct s_143d83360_219 *v406;
    int32_t v411;
    struct s_143d83360_220 *v413;
    struct s_143d83360_222 *v414;
    struct s_143d83360_223 *v420;
    struct s_143d83360_225 *v421;
    struct s_143d83360_226 *v428;
    struct s_143d83360_228 *v429;
    struct s_143d83360_229 *v435;
    struct s_143d83360_231 *v436;
    struct s_143d83360_232 *v442;
    struct s_143d83360_234 *v443;
    struct s_143d83360_236 *v449, *v451;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_89[41];
    uint8_t local_60[32];

    local_98 = a3;
    local_a0 = (uint64_t)a2;
    v1 = (struct s_14588a820_0 *)sub_14588a7a0(((struct s_140141730_0 *)(a1)));
    v2 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    local_a8 = (uint64_t)v1;
    sub_143d87ab0(((struct s_14179e3c0_0 *)(sub_141d3f780(v2))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v3 = ((struct s_143d83360_32 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v4 = (struct s_143d83360_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v3->f0x80_64 + 32))), v3->f0x88_32);
    v5 = v4->f0xf08_16;
    v6 = (void *)v4->f0xf00_64;
    if (__builtin_expect(!!(v5 != v4->f0xf0a_16), 0)) {
        v7 = v5;
        v8 = v6;
    } else {
        v8 = (void *)sub_144d9c140(8, ((uint64_t)v5 << 3) + 32);
        if (v5 != 0) {
            memcpy(v8, v6, (uint32_t)v5 << 3);
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v4->f0xf0a_16 = v5 + 4;
        v4->f0xf00_64 = (uint64_t)v8;
        v7 = v4->f0xf08_16;
    }
    v9 = local_a0;
    v4->f0xf08_16 = v7 + 1;
    *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = v9;
    v3->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145c8e970(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v10 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v11 = ((struct s_1401457e0_40 *)(*(ptr_u *)v10));
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_143d83360_36 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_1420976d0;
        v13->f0x58_64 = (uint64_t)sub_140004380;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v10 = v13;
    v14 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v14 = (*(uint32_u *)v14 & 0xffff3fff) | 0x8000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(1, 1, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(223, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(295, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_143d87ac0(((struct s_14179e3c0_0 *)(sub_145b4abd0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(290);
    sub_1412ec180(290, 0, 0);
    v15 = ((struct s_143d83360_38 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v16 = (struct s_143d83360_40 *)sub_144f2e340(((void *)(*(uint64_u *)(v15->f0x80_64 + 32))), v15->f0x88_32);
    v17 = v16->f0xf08_16;
    v18 = (void *)v16->f0xf00_64;
    if (__builtin_expect(!!(v17 != v16->f0xf0a_16), 0)) {
        v19 = v17;
        v20 = v18;
    } else {
        v20 = (void *)sub_144d9c140(8, ((uint64_t)v17 << 3) + 32);
        if (v17 != 0) {
            memcpy(v20, v18, (uint32_t)v17 << 3);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v16->f0xf0a_16 = v17 + 4;
        v16->f0xf00_64 = (uint64_t)v20;
        v19 = v16->f0xf08_16;
    }
    v16->f0xf08_16 = v19 + 1;
    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint16_t)v19 << 3)) = v3;
    v15->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db0c50(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v21 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v22 = ((struct s_1401457e0_40 *)(*(ptr_u *)v21));
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_143d83360_42 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_1420976d0;
        v24->f0x58_64 = (uint64_t)sub_140004380;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    v25 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v25 = (*(uint32_u *)v25 & 0xffff3fff) | 0x8000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(1, 0, 0);
    sub_1412ec180(22, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(232, 0, 0);
    sub_1412ec180(261, 0, 0);
    sub_1412ec180(264, 0, 0);
    sub_1412ec180(290, 0, 0);
    sub_1412ec180(4, 1, 0);
    sub_1412ec180(30, 1, 0);
    sub_1412ec180(70, 1, 0);
    sub_1412ec180(73, 1, 0);
    sub_1412ec180(74, 1, 0);
    sub_1412ec180(81, 1, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(128, 1, 0);
    sub_1412ec180(135, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(154, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(218, 1, 0);
    sub_1412ec180(223, 1, 0);
    sub_1412ec180(231, 1, 0);
    sub_1412ec180(235, 1, 0);
    sub_1412ec180(238, 1, 0);
    sub_1412ec180(239, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(254, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(258, 1, 0);
    sub_1412ec180(259, 1, 0);
    sub_1412ec180(262, 1, 0);
    sub_1412ec180(263, 1, 0);
    sub_1412ec180(269, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(271, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(280, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(285, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(295, 1, 0);
    sub_1412ec180(454, 1, 0);
    sub_1412ec180(461, 1, 0);
    sub_1412ec180(463, 1, 0);
    sub_1412ec180(459, 1, 0);
    sub_1412ec180(180, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(187, 1, 0);
    sub_143d87ad0(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v26 = a1->f0x3c_32 - 1;
    v27 = ((struct s_143d83360_44 *)(*(ptr_u *)(a1->f0x40_64 + (v26 << 3))));
    v28 = (struct s_143d83360_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v27->f0x80_64 + 32))), v27->f0x88_32);
    v29 = v28->f0xf08_16;
    v30 = (void *)v28->f0xf00_64;
    if (v29 != v28->f0xf0a_16) {
        v31 = v29;
        v32 = v30;
    } else {
        v32 = (void *)sub_144d9c140(8, ((uint64_t)v29 << 3) + 32);
        if (v29 != 0) {
            memcpy(v32, v30, (uint32_t)v29 << 3);
        }
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        v28->f0xf0a_16 = v29 + 4;
        v28->f0xf00_64 = (uint64_t)v32;
        v31 = v28->f0xf08_16;
        v26 = a1->f0x3c_32 - 1;
    }
    v28->f0xf08_16 = v31 + 1;
    *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint16_t)v31 << 3)) = v15;
    v27->f0xf6_8 = 1;
    v33 = (void *)a1->f0x2b0_64;
    v34 = ((struct s_143d83360_47 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_89[9] = *(uint64_u *)(a1->f0x40_64 + (v26 << 3));
    v35 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v33)) + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v36 = v35->f0x98_32;
    v35->f0x98_32 = v36 + 1;
    v37 = ((char *)((void *)v35)) + ((int64_t)v36 << 4);
    *(ptr_u *)(((char *)(v37)) + 80) = ((char *)((void *)v34)) + 1064;
    *(ptr_u *)(((char *)(v37)) + 72) = (void *)sub_143d87ae0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v34->f0x440_64)), ((struct class_1461fd800 *)(v35)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v34)) + 1104)), ((struct class_1461fd800 *)(v35)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145c8e970(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v38 = ((struct s_143d83360_49 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v38->f0x110_32 = 5;
    v39 = (struct s_143d83360_50 *)v38->f0x148_64;
    if (v39 != NULL) {
        v40 = v39->f0x60_64;
        if (v40 != 0) {
            ((fn_t)v40)(((uint64_t)v39 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 104);
    }
    v41 = (struct s_143d83360_50 *)sub_144f97130(104);
    if (v41 != NULL) {
        v41->f0x50_64 = (uint64_t)sub_1420976d0;
        v41->f0x58_64 = (uint64_t)sub_140004380;
        v41->f0x60_64 = (uint64_t)sub_140004380;
    }
    v38->f0x148_64 = (uint64_t)v41;
    v42 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v42 = (*(uint32_u *)v42 & 0xffff3fff) | 0x8000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(232, 1, 0);
    sub_1412ec180(240, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(22, 1, 0);
    sub_1412ec180(223, 1, 0);
    sub_1412ec180(305, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(185, 1, 0);
    sub_1412ec180(327, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_143d87b60(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v43 = a1->f0x3c_32 - 1;
    v44 = ((struct s_143d83360_52 *)(*(ptr_u *)(a1->f0x40_64 + (v43 << 3))));
    v45 = (struct s_143d83360_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v44->f0x80_64 + 32))), v44->f0x88_32);
    v46 = v45->f0xf08_16;
    v47 = (void *)v45->f0xf00_64;
    if (v46 != v45->f0xf0a_16) {
        v48 = v46;
        v49 = v47;
    } else {
        v49 = (void *)sub_144d9c140(8, ((uint64_t)v46 << 3) + 32);
        if (v46 != 0) {
            memcpy(v49, v47, (uint32_t)v46 << 3);
        }
        if (v47 != NULL) {
            sub_144d9c130(((uint64_t)(v47)));
        }
        v45->f0xf0a_16 = v46 + 4;
        v45->f0xf00_64 = (uint64_t)v49;
        v48 = v45->f0xf08_16;
        v43 = a1->f0x3c_32 - 1;
    }
    v45->f0xf08_16 = v48 + 1;
    *(ptr_u *)(((char *)(v49)) + ((uint64_t)(uint16_t)v48 << 3)) = v15;
    v44->f0xf6_8 = 1;
    v50 = ((struct s_143d83360_55 *)(*(ptr_u *)(a1->f0x40_64 + (v43 << 3))));
    v51 = (struct s_143d83360_57 *)sub_144f2e340(((void *)(*(uint64_u *)(v50->f0x80_64 + 32))), v50->f0x88_32);
    v52 = v51->f0xf08_16;
    v53 = (void *)v51->f0xf00_64;
    if (__builtin_expect(!!(v52 != v51->f0xf0a_16), 0)) {
        v54 = v52;
        v55 = v53;
    } else {
        v55 = (void *)sub_144d9c140(8, ((uint64_t)v52 << 3) + 32);
        if (v52 != 0) {
            memcpy(v55, v53, (uint32_t)v52 << 3);
        }
        if (v53 != NULL) {
            sub_144d9c130(((uint64_t)(v53)));
        }
        v51->f0xf0a_16 = v52 + 4;
        v51->f0xf00_64 = (uint64_t)v55;
        v54 = v51->f0xf08_16;
        v43 = a1->f0x3c_32 - 1;
    }
    v56 = local_98;
    v51->f0xf08_16 = v54 + 1;
    *(uint64_u *)(((char *)(v55)) + ((uint64_t)(uint16_t)v54 << 3)) = v56;
    v50->f0xf6_8 = 1;
    v57 = (void *)a1->f0x2b0_64;
    v58 = ((struct s_143d83360_58 *)(*(ptr_u *)&g_14a9b3db0));
    *(uint64_u *)&local_89[1] = *(uint64_u *)(a1->f0x40_64 + (v43 << 3));
    v59 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(v57)) + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v60 = v59->f0x98_32;
    v59->f0x98_32 = v60 + 1;
    v61 = ((char *)((void *)v59)) + ((int64_t)v60 << 4);
    *(ptr_u *)(((char *)(v61)) + 80) = ((char *)((void *)v58)) + 1120;
    *(ptr_u *)(((char *)(v61)) + 72) = (void *)sub_143d87ae0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v58->f0x478_64)), ((struct class_1461fd800 *)(v59)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v58)) + 1160)), ((struct class_1461fd800 *)(v59)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145c8e970(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v62 = ((struct s_143d83360_60 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v62->f0x110_32 = 5;
    v63 = (struct s_143d83360_61 *)v62->f0x148_64;
    if (v63 != NULL) {
        v64 = v63->f0x60_64;
        if (v64 != 0) {
            ((fn_t)v64)(((uint64_t)v63 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 104);
    }
    v65 = (struct s_143d83360_61 *)sub_144f97130(104);
    if (v65 != NULL) {
        v65->f0x50_64 = (uint64_t)sub_1420976d0;
        v65->f0x58_64 = (uint64_t)sub_140004380;
        v65->f0x60_64 = (uint64_t)sub_140004380;
    }
    v62->f0x148_64 = (uint64_t)v65;
    v66 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v66 = (*(uint32_u *)v66 & 0xffff3fff) | 0x8000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(134, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(232, 1, 0);
    sub_1412ec180(240, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(252, 1, 0);
    sub_1412ec180(264, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_1412ec180(22, 1, 0);
    sub_1412ec180(223, 1, 0);
    sub_1412ec180(305, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(185, 1, 0);
    sub_1412ec180(327, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_143d87b70(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v67 = a1->f0x3c_32 - 1;
    v68 = ((struct s_143d83360_63 *)(*(ptr_u *)(a1->f0x40_64 + (v67 << 3))));
    v69 = (struct s_143d83360_65 *)sub_144f2e340(((void *)(*(uint64_u *)(v68->f0x80_64 + 32))), v68->f0x88_32);
    v70 = v69->f0xf08_16;
    v71 = (void *)v69->f0xf00_64;
    if (v70 != v69->f0xf0a_16) {
        v72 = v70;
        v73 = v71;
    } else {
        v73 = (void *)sub_144d9c140(8, ((uint64_t)v70 << 3) + 32);
        if (v70 != 0) {
            memcpy(v73, v71, (uint32_t)v70 << 3);
        }
        if (v71 != NULL) {
            sub_144d9c130(((uint64_t)(v71)));
        }
        v69->f0xf0a_16 = v70 + 4;
        v69->f0xf00_64 = (uint64_t)v73;
        v72 = v69->f0xf08_16;
        v67 = a1->f0x3c_32 - 1;
    }
    v74 = local_a0;
    v69->f0xf08_16 = v72 + 1;
    *(uint64_u *)(((char *)(v73)) + ((uint64_t)(uint16_t)v72 << 3)) = v74;
    v68->f0xf6_8 = 1;
    v75 = ((struct s_143d83360_66 *)(*(ptr_u *)(a1->f0x40_64 + (v67 << 3))));
    v76 = (struct s_143d83360_68 *)sub_144f2e340(((void *)(*(uint64_u *)(v75->f0x80_64 + 32))), v75->f0x88_32);
    v77 = v76->f0xf08_16;
    v78 = (void *)v76->f0xf00_64;
    if (__builtin_expect(!!(v77 != v76->f0xf0a_16), 0)) {
        v79 = v77;
        v80 = v78;
    } else {
        v80 = (void *)sub_144d9c140(8, ((uint64_t)v77 << 3) + 32);
        if (v77 != 0) {
            memcpy(v80, v78, (uint32_t)v77 << 3);
        }
        if (v78 != NULL) {
            sub_144d9c130(((uint64_t)(v78)));
        }
        v76->f0xf0a_16 = v77 + 4;
        v76->f0xf00_64 = (uint64_t)v80;
        v79 = v76->f0xf08_16;
    }
    v81 = local_98;
    v76->f0xf08_16 = v79 + 1;
    *(uint64_u *)(((char *)(v80)) + ((uint64_t)(uint16_t)v79 << 3)) = v81;
    v75->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v82 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v83 = ((struct s_1401457e0_40 *)(*(ptr_u *)v82));
    if (v83 != NULL) {
        v84 = v83->f0x60_64;
        if (v84 != 0) {
            ((fn_t)v84)(((uint64_t)v83 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 104);
    }
    v85 = (struct s_143d83360_70 *)sub_144f97130(104);
    if (v85 != NULL) {
        v85->f0x50_64 = (uint64_t)sub_143d87b80;
        v85->f0x58_64 = (uint64_t)sub_140004380;
        v85->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v82 = v85;
    v86 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v86 = *(uint32_u *)v86 | 0xc000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(33, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(1, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(223, 1, 0);
    sub_1412ec180(245, 1, 0);
    sub_1412ec180(257, 1, 0);
    sub_1412ec180(262, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(284, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_143d87bb0(((struct s_14179e3c0_0 *)(sub_141d3f780(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(226);
    sub_1412ec180(226, 0, 0);
    v87 = ((struct s_143d83360_72 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v88 = (struct s_143d83360_74 *)sub_144f2e340(((void *)(*(uint64_u *)(v87->f0x80_64 + 32))), v87->f0x88_32);
    v89 = v88->f0xf08_16;
    v90 = (void *)v88->f0xf00_64;
    if (__builtin_expect(!!(v89 != v88->f0xf0a_16), 0)) {
        v91 = v89;
        v92 = v90;
    } else {
        v92 = (void *)sub_144d9c140(8, ((uint64_t)v89 << 3) + 32);
        if (v89 != 0) {
            memcpy(v92, v90, (uint32_t)v89 << 3);
        }
        if (v90 != NULL) {
            sub_144d9c130(((uint64_t)(v90)));
        }
        v88->f0xf0a_16 = v89 + 4;
        v88->f0xf00_64 = (uint64_t)v92;
        v91 = v88->f0xf08_16;
    }
    v88->f0xf08_16 = v91 + 1;
    *(ptr_u *)(((char *)(v92)) + ((uint64_t)(uint16_t)v91 << 3)) = v68;
    v87->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v93 = ((struct s_143d83360_75 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v93->f0x110_32 = 5;
    v94 = (struct s_143d83360_76 *)v93->f0x148_64;
    if (v94 != NULL) {
        v95 = v94->f0x60_64;
        if (v95 != 0) {
            ((fn_t)v95)(((uint64_t)v94 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v94, 104);
    }
    v96 = (struct s_143d83360_76 *)sub_144f97130(104);
    if (v96 != NULL) {
        v96->f0x50_64 = (uint64_t)sub_143d87b80;
        v96->f0x58_64 = (uint64_t)sub_140004380;
        v96->f0x60_64 = (uint64_t)sub_140004380;
    }
    v93->f0x148_64 = (uint64_t)v96;
    v97 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v97 = *(uint32_u *)v97 | 0xc000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(226, 0, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(223, 1, 0);
    sub_1412ec180(232, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(276, 1, 0);
    sub_1412ec180(290, 1, 0);
    sub_1412ec180(291, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_143d87bc0(((struct s_14179e3c0_0 *)(sub_145a761a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(347);
    sub_1412ec180(347, 0, 0);
    v98 = a1->f0x3c_32 - 1;
    v99 = ((struct s_143d83360_78 *)(*(ptr_u *)(a1->f0x40_64 + (v98 << 3))));
    v100 = (struct s_143d83360_80 *)sub_144f2e340(((void *)(*(uint64_u *)(v99->f0x80_64 + 32))), v99->f0x88_32);
    v101 = v100->f0xf08_16;
    v102 = (void *)v100->f0xf00_64;
    if (v101 != v100->f0xf0a_16) {
        v103 = v101;
        v104 = v102;
    } else {
        v104 = (void *)sub_144d9c140(8, ((uint64_t)v101 << 3) + 32);
        if (v101 != 0) {
            memcpy(v104, v102, (uint32_t)v101 << 3);
        }
        if (v102 != NULL) {
            sub_144d9c130(((uint64_t)(v102)));
        }
        v100->f0xf0a_16 = v101 + 4;
        v100->f0xf00_64 = (uint64_t)v104;
        v103 = v100->f0xf08_16;
        v98 = a1->f0x3c_32 - 1;
    }
    v105 = local_a0;
    v100->f0xf08_16 = v103 + 1;
    *(uint64_u *)(((char *)(v104)) + ((uint64_t)(uint16_t)v103 << 3)) = v105;
    v99->f0xf6_8 = 1;
    v106 = ((struct s_143d83360_81 *)(*(ptr_u *)(a1->f0x40_64 + (v98 << 3))));
    v107 = (struct s_143d83360_83 *)sub_144f2e340(((void *)(*(uint64_u *)(v106->f0x80_64 + 32))), v106->f0x88_32);
    v108 = v107->f0xf08_16;
    v109 = (void *)v107->f0xf00_64;
    if (__builtin_expect(!!(v108 != v107->f0xf0a_16), 0)) {
        v110 = v108;
        v111 = v109;
    } else {
        v111 = (void *)sub_144d9c140(8, ((uint64_t)v108 << 3) + 32);
        if (v108 != 0) {
            memcpy(v111, v109, (uint32_t)v108 << 3);
        }
        if (v109 != NULL) {
            sub_144d9c130(((uint64_t)(v109)));
        }
        v107->f0xf0a_16 = v108 + 4;
        v107->f0xf00_64 = (uint64_t)v111;
        v110 = v107->f0xf08_16;
    }
    v112 = local_98;
    v107->f0xf08_16 = v110 + 1;
    *(uint64_u *)(((char *)(v111)) + ((uint64_t)(uint16_t)v110 << 3)) = v112;
    v106->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v113 = ((struct s_143d83360_84 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v113->f0x110_32 = 5;
    v114 = (struct s_143d83360_85 *)v113->f0x148_64;
    if (v114 != NULL) {
        v115 = v114->f0x60_64;
        if (v115 != 0) {
            ((fn_t)v115)(((uint64_t)v114 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v114, 104);
    }
    v116 = (struct s_143d83360_85 *)sub_144f97130(104);
    if (v116 != NULL) {
        v116->f0x50_64 = (uint64_t)sub_142065360;
        v116->f0x58_64 = (uint64_t)sub_140004380;
        v116->f0x60_64 = (uint64_t)sub_140004380;
    }
    v113->f0x148_64 = (uint64_t)v116;
    v117 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v117 = *(uint32_u *)v117 | 0xc000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(347, 0, 0);
    sub_1412ec180(305, 0, 0);
    sub_1412ec180(309, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_143d87bd0(((struct s_14179e3c0_0 *)(sub_145bc15c0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(325);
    sub_1412ec180(325, 0, 0);
    v118 = a1->f0x3c_32 - 1;
    v119 = ((struct s_143d83360_87 *)(*(ptr_u *)(a1->f0x40_64 + (v118 << 3))));
    v120 = (struct s_143d83360_88 *)v119->f0x80_64;
    *(ptr_u *)&local_89[17] = v119;
    v121 = (struct s_143d83360_89 *)sub_144f2e340(((void *)(v120->f0x20_64)), v119->f0x88_32);
    v122 = v121->f0xf08_16;
    v123 = (void *)v121->f0xf00_64;
    if (v122 != v121->f0xf0a_16) {
        v124 = v122;
        v125 = v123;
    } else {
        v125 = (void *)sub_144d9c140(8, ((uint64_t)v122 << 3) + 32);
        if (v122 != 0) {
            memcpy(v125, v123, (uint32_t)v122 << 3);
        }
        if (v123 != NULL) {
            sub_144d9c130(((uint64_t)(v123)));
        }
        v121->f0xf0a_16 = v122 + 4;
        v121->f0xf00_64 = (uint64_t)v125;
        v124 = v121->f0xf08_16;
        v118 = a1->f0x3c_32 - 1;
    }
    v126 = local_a0;
    v121->f0xf08_16 = v124 + 1;
    *(uint64_u *)(((char *)(v125)) + ((uint64_t)(uint16_t)v124 << 3)) = v126;
    *(uint8_t *)(*(uint64_u *)&local_89[17] + 246) = 1;
    v127 = ((struct s_143d83360_91 *)(*(ptr_u *)(a1->f0x40_64 + (v118 << 3))));
    v128 = (struct s_143d83360_93 *)sub_144f2e340(((void *)(*(uint64_u *)(v127->f0x80_64 + 32))), v127->f0x88_32);
    v129 = v128->f0xf08_16;
    v130 = (void *)v128->f0xf00_64;
    if (__builtin_expect(!!(v129 != v128->f0xf0a_16), 0)) {
        v131 = v129;
        v132 = v130;
    } else {
        v132 = (void *)sub_144d9c140(8, ((uint64_t)v129 << 3) + 32);
        if (v129 != 0) {
            memcpy(v132, v130, (uint32_t)v129 << 3);
        }
        if (v130 != NULL) {
            sub_144d9c130(((uint64_t)(v130)));
        }
        v128->f0xf0a_16 = v129 + 4;
        v128->f0xf00_64 = (uint64_t)v132;
        v131 = v128->f0xf08_16;
    }
    v133 = local_98;
    v128->f0xf08_16 = v131 + 1;
    *(uint64_u *)(((char *)(v132)) + ((uint64_t)(uint16_t)v131 << 3)) = v133;
    v127->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v134 = ((struct s_143d83360_94 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v134->f0x110_32 = 5;
    v135 = (struct s_143d83360_95 *)v134->f0x148_64;
    if (v135 != NULL) {
        v136 = v135->f0x60_64;
        if (v136 != 0) {
            ((fn_t)v136)(((uint64_t)v135 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v135, 104);
    }
    *(ptr_u *)&local_89[33] = v87;
    v137 = (struct s_143d83360_95 *)sub_144f97130(104);
    if (v137 != NULL) {
        v137->f0x50_64 = (uint64_t)sub_143d87be0;
        v137->f0x58_64 = (uint64_t)sub_140004380;
        v137->f0x60_64 = (uint64_t)sub_140004380;
    }
    v134->f0x148_64 = (uint64_t)v137;
    v138 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v138 = *(uint32_u *)v138 | 0xc000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(82, 1, 0);
    sub_1412ec180(121, 0, 0);
    sub_1412ec180(325, 0, 0);
    sub_1412ec180(328, 0, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(309, 1, 0);
    sub_1412ec180(314, 1, 0);
    sub_1412ec180(306, 0, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(25, 1, 0);
    sub_1412ec180(106, 1, 0);
    sub_1412ec180(109, 1, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(160, 1, 0);
    sub_1412ec180(183, 1, 0);
    sub_1412ec180(299, 1, 0);
    sub_1412ec180(300, 1, 0);
    sub_1412ec180(301, 1, 0);
    sub_1412ec180(309, 1, 0);
    sub_1412ec180(184, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(331, 1, 0);
    sub_1412ec180(315, 1, 0);
    sub_1412ec180(341, 1, 0);
    sub_1412ec180(161, 1, 0);
    sub_1412ec180(347, 1, 0);
    v139 = (struct s_14588a820_0 *)sub_14588a7a0(((struct s_140141730_0 *)(a1)));
    v140 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    local_a8 = (uint64_t)v139;
    sub_143d87c10(((struct s_14179e3c0_0 *)(sub_145b4a990(v140))));
    sub_141c864b0();
    sub_1412ec470(309);
    sub_1412ec180(309, 0, 0);
    v141 = a1->f0x3c_32 - 1;
    v142 = ((struct s_143d83360_97 *)(*(ptr_u *)(a1->f0x40_64 + (v141 << 3))));
    v142->f0xd8_32 = v142->f0xd8_32 | 0x8000;
    v143 = (struct s_143d83360_99 *)sub_144f2e340(((void *)(*(uint64_u *)(v142->f0x80_64 + 32))), v142->f0x88_32);
    v144 = v143->f0xf08_16;
    v145 = (void *)v143->f0xf00_64;
    if (v144 != v143->f0xf0a_16) {
        v146 = v144;
        v147 = v145;
    } else {
        v147 = (void *)sub_144d9c140(8, ((uint64_t)v144 << 3) + 32);
        if (v144 != 0) {
            memcpy(v147, v145, (uint32_t)v144 << 3);
        }
        if (v145 != NULL) {
            sub_144d9c130(((uint64_t)(v145)));
        }
        v143->f0xf0a_16 = v144 + 4;
        v143->f0xf00_64 = (uint64_t)v147;
        v146 = v143->f0xf08_16;
        v141 = a1->f0x3c_32 - 1;
    }
    v148 = local_a0;
    v143->f0xf08_16 = v146 + 1;
    *(uint64_u *)(((char *)(v147)) + ((uint64_t)(uint16_t)v146 << 3)) = v148;
    v142->f0xf6_8 = 1;
    v149 = ((struct s_143d83360_100 *)(*(ptr_u *)(a1->f0x40_64 + (v141 << 3))));
    v150 = (struct s_143d83360_102 *)sub_144f2e340(((void *)(*(uint64_u *)(v149->f0x80_64 + 32))), v149->f0x88_32);
    v151 = v150->f0xf08_16;
    v152 = (void *)v150->f0xf00_64;
    if (__builtin_expect(!!(v151 != v150->f0xf0a_16), 0)) {
        v153 = v151;
        v154 = v152;
    } else {
        v154 = (void *)sub_144d9c140(8, ((uint64_t)v151 << 3) + 32);
        if (v151 != 0) {
            memcpy(v154, v152, (uint32_t)v151 << 3);
        }
        if (v152 != NULL) {
            sub_144d9c130(((uint64_t)(v152)));
        }
        v150->f0xf0a_16 = v151 + 4;
        v150->f0xf00_64 = (uint64_t)v154;
        v153 = v150->f0xf08_16;
    }
    v155 = local_98;
    v150->f0xf08_16 = v153 + 1;
    *(uint64_u *)(((char *)(v154)) + ((uint64_t)(uint16_t)v153 << 3)) = v155;
    v149->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145daf900(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v156 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v157 = ((struct s_1401457e0_40 *)(*(ptr_u *)v156));
    if (v157 != NULL) {
        v158 = v157->f0x60_64;
        if (v158 != 0) {
            ((fn_t)v158)(((uint64_t)v157 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v157, 104);
    }
    v159 = (struct s_143d83360_104 *)sub_144f97130(104);
    if (v159 != NULL) {
        v159->f0x50_64 = (uint64_t)sub_1420976d0;
        v159->f0x58_64 = (uint64_t)sub_140004380;
        v159->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v156 = v159;
    v160 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v161 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v162 = (struct s_143d83360_106 *)sub_145db0c80(v161, ((struct s_14179e3c0_0 *)(((char *)((void *)v161)) + 2392)));
    v163 = v160->f0x98_32;
    v160->f0x98_32 = v163 + 1;
    v164 = ((char *)((void *)v160)) + ((int64_t)v163 << 4);
    *(ptr_u *)(((char *)(v164)) + 80) = v162;
    *(ptr_u *)(((char *)(v164)) + 72) = (void *)sub_143d87c20;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v162->f0x18_64)), ((struct class_1461fd800 *)(v160)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v162)) + 40)), ((struct class_1461fd800 *)(v160)));
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(309, 0, 0);
    sub_1412ec180(184, 1, 0);
    sub_143d87ca0(((struct s_14179e3c0_0 *)(sub_145b78430(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(317);
    sub_1412ec180(317, 0, 0);
    v165 = ((struct s_143d83360_107 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v165->f0xd8_32 = v165->f0xd8_32 | 0x8000;
    v166 = (struct s_143d83360_109 *)sub_144f2e340(((void *)(*(uint64_u *)(v165->f0x80_64 + 32))), v165->f0x88_32);
    v167 = v166->f0xf08_16;
    v168 = (void *)v166->f0xf00_64;
    if (__builtin_expect(!!(v167 != v166->f0xf0a_16), 0)) {
        v169 = v167;
        v170 = v168;
    } else {
        v170 = (void *)sub_144d9c140(8, ((uint64_t)v167 << 3) + 32);
        if (v167 != 0) {
            memcpy(v170, v168, (uint32_t)v167 << 3);
        }
        if (v168 != NULL) {
            sub_144d9c130(((uint64_t)(v168)));
        }
        v166->f0xf0a_16 = v167 + 4;
        v166->f0xf00_64 = (uint64_t)v170;
        v169 = v166->f0xf08_16;
    }
    v166->f0xf08_16 = v169 + 1;
    *(ptr_u *)(((char *)(v170)) + ((uint64_t)(uint16_t)v169 << 3)) = v142;
    v165->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v171 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v172 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v173 = (struct s_143d83360_111 *)sub_145b78340(v172, 7, ((struct s_14179e3c0_0 *)(((char *)((void *)v172)) + 2432)));
    v174 = v171->f0x98_32;
    v171->f0x98_32 = v174 + 1;
    v175 = ((char *)((void *)v171)) + ((int64_t)v174 << 4);
    *(ptr_u *)(((char *)(v175)) + 80) = v173;
    *(ptr_u *)(((char *)(v175)) + 72) = (void *)sub_143d87cb0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v173->f0x18_64)), ((struct class_1461fd800 *)(v171)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v173)) + 40)), ((struct class_1461fd800 *)(v171)));
    sub_145db0d80(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v176 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v177 = ((struct s_1401457e0_40 *)(*(ptr_u *)v176));
    if (v177 != NULL) {
        v178 = v177->f0x60_64;
        if (v178 != 0) {
            ((fn_t)v178)(((uint64_t)v177 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v177, 104);
    }
    v179 = (struct s_143d83360_113 *)sub_144f97130(104);
    if (v179 != NULL) {
        v179->f0x50_64 = (uint64_t)sub_1420976d0;
        v179->f0x58_64 = (uint64_t)sub_140004380;
        v179->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v176 = v179;
    v180 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v181 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v182 = (struct s_143d83360_115 *)sub_145b78340(v181, 6, ((struct s_14179e3c0_0 *)(((char *)((void *)v181)) + 2392)));
    v183 = v180->f0x98_32;
    v180->f0x98_32 = v183 + 1;
    v184 = ((char *)((void *)v180)) + ((int64_t)v183 << 4);
    *(ptr_u *)(((char *)(v184)) + 80) = v182;
    *(ptr_u *)(((char *)(v184)) + 72) = (void *)sub_143d87cb0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v182->f0x18_64)), ((struct class_1461fd800 *)(v180)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v182)) + 40)), ((struct class_1461fd800 *)(v180)));
    sub_1412ec180(49, 0, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(317, 0, 0);
    sub_1412ec180(142, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_143d87d30(((struct s_14179e3c0_0 *)(sub_145b83c40(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(339);
    sub_1412ec180(339, 0, 0);
    v185 = ((struct s_143d83360_116 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v185->f0xd8_32 = v185->f0xd8_32 | 0x8000;
    v186 = (struct s_143d83360_118 *)sub_144f2e340(((void *)(*(uint64_u *)(v185->f0x80_64 + 32))), v185->f0x88_32);
    v187 = v186->f0xf08_16;
    v188 = (void *)v186->f0xf00_64;
    if (__builtin_expect(!!(v187 != v186->f0xf0a_16), 0)) {
        v189 = v187;
        v190 = v188;
    } else {
        v190 = (void *)sub_144d9c140(8, ((uint64_t)v187 << 3) + 32);
        if (v187 != 0) {
            memcpy(v190, v188, (uint32_t)v187 << 3);
        }
        if (v188 != NULL) {
            sub_144d9c130(((uint64_t)(v188)));
        }
        v186->f0xf0a_16 = v187 + 4;
        v186->f0xf00_64 = (uint64_t)v190;
        v189 = v186->f0xf08_16;
    }
    v186->f0xf08_16 = v189 + 1;
    *(ptr_u *)(((char *)(v190)) + ((uint64_t)(uint16_t)v189 << 3)) = v165;
    v185->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db0db0(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v191 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v192 = ((struct s_1401457e0_40 *)(*(ptr_u *)v191));
    if (v192 != NULL) {
        v193 = v192->f0x60_64;
        if (v193 != 0) {
            ((fn_t)v193)(((uint64_t)v192 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v192, 104);
    }
    v194 = (struct s_143d83360_120 *)sub_144f97130(104);
    if (v194 != NULL) {
        v194->f0x50_64 = (uint64_t)sub_1420976d0;
        v194->f0x58_64 = (uint64_t)sub_140004380;
        v194->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v191 = v194;
    v195 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v196 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v197 = (struct s_143d83360_122 *)sub_145b83b40(v196, ((struct s_14179e3c0_0 *)(((char *)((void *)v196)) + 2392)));
    v198 = v195->f0x98_32;
    v195->f0x98_32 = v198 + 1;
    v199 = ((char *)((void *)v195)) + ((int64_t)v198 << 4);
    *(ptr_u *)(((char *)(v199)) + 80) = v197;
    *(ptr_u *)(((char *)(v199)) + 72) = (void *)sub_143d87d40;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v197->f0x18_64)), ((struct class_1461fd800 *)(v195)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v197)) + 40)), ((struct class_1461fd800 *)(v195)));
    sub_143d87dd0(((struct s_14179e3c0_0 *)(sub_145b4a510(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(299);
    sub_1412ec180(299, 0, 0);
    v200 = ((struct s_143d83360_123 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v200->f0xd8_32 = v200->f0xd8_32 | 0x8000;
    v201 = (struct s_143d83360_125 *)sub_144f2e340(((void *)(*(uint64_u *)(v200->f0x80_64 + 32))), v200->f0x88_32);
    v202 = v201->f0xf08_16;
    v203 = (void *)v201->f0xf00_64;
    if (__builtin_expect(!!(v202 != v201->f0xf0a_16), 0)) {
        v204 = v202;
        v205 = v203;
    } else {
        v205 = (void *)sub_144d9c140(8, ((uint64_t)v202 << 3) + 32);
        if (v202 != 0) {
            memcpy(v205, v203, (uint32_t)v202 << 3);
        }
        if (v203 != NULL) {
            sub_144d9c130(((uint64_t)(v203)));
        }
        v201->f0xf0a_16 = v202 + 4;
        v201->f0xf00_64 = (uint64_t)v205;
        v204 = v201->f0xf08_16;
    }
    v201->f0xf08_16 = v204 + 1;
    *(ptr_u *)(((char *)(v205)) + ((uint64_t)(uint16_t)v204 << 3)) = v185;
    v200->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db0de0(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v206 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v207 = ((struct s_1401457e0_40 *)(*(ptr_u *)v206));
    if (v207 != NULL) {
        v208 = v207->f0x60_64;
        if (v208 != 0) {
            ((fn_t)v208)(((uint64_t)v207 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v207, 104);
    }
    v209 = (struct s_143d83360_127 *)sub_144f97130(104);
    if (v209 != NULL) {
        v209->f0x50_64 = (uint64_t)sub_1420976d0;
        v209->f0x58_64 = (uint64_t)sub_140004380;
        v209->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v206 = v209;
    v210 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v211 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v212 = (struct s_143d83360_129 *)sub_145db0e10(v211, ((struct s_14179e3c0_0 *)(((char *)((void *)v211)) + 2392)));
    v213 = v210->f0x98_32;
    v210->f0x98_32 = v213 + 1;
    v214 = ((char *)((void *)v210)) + ((int64_t)v213 << 4);
    *(ptr_u *)(((char *)(v214)) + 80) = v212;
    *(ptr_u *)(((char *)(v214)) + 72) = (void *)sub_143d87de0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v212->f0x18_64)), ((struct class_1461fd800 *)(v210)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v212)) + 40)), ((struct class_1461fd800 *)(v210)));
    sub_143d87e60(((struct s_14179e3c0_0 *)(sub_145ab4410(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(323);
    sub_1412ec180(323, 0, 0);
    v215 = ((struct s_143d83360_130 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v215->f0xd8_32 = v215->f0xd8_32 | 0x8000;
    v216 = (struct s_143d83360_132 *)sub_144f2e340(((void *)(*(uint64_u *)(v215->f0x80_64 + 32))), v215->f0x88_32);
    v217 = v216->f0xf08_16;
    v218 = (void *)v216->f0xf00_64;
    if (__builtin_expect(!!(v217 != v216->f0xf0a_16), 0)) {
        v219 = v217;
        v220 = v218;
    } else {
        v220 = (void *)sub_144d9c140(8, ((uint64_t)v217 << 3) + 32);
        if (v217 != 0) {
            memcpy(v220, v218, (uint32_t)v217 << 3);
        }
        if (v218 != NULL) {
            sub_144d9c130(((uint64_t)(v218)));
        }
        v216->f0xf0a_16 = v217 + 4;
        v216->f0xf00_64 = (uint64_t)v220;
        v219 = v216->f0xf08_16;
    }
    v216->f0xf08_16 = v219 + 1;
    *(ptr_u *)(((char *)(v220)) + ((uint64_t)(uint16_t)v219 << 3)) = v200;
    v215->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db0f10(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v221 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v222 = ((struct s_1401457e0_40 *)(*(ptr_u *)v221));
    if (v222 != NULL) {
        v223 = v222->f0x60_64;
        if (v223 != 0) {
            ((fn_t)v223)(((uint64_t)v222 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v222, 104);
    }
    v224 = (struct s_143d83360_134 *)sub_144f97130(104);
    if (v224 != NULL) {
        v224->f0x50_64 = (uint64_t)sub_1420976d0;
        v224->f0x58_64 = (uint64_t)sub_140004380;
        v224->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v221 = v224;
    v225 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v226 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v227 = (struct s_143d83360_136 *)sub_145ab4310(v226, 6, ((struct s_14179e3c0_0 *)(((char *)((void *)v226)) + 2392)));
    v228 = v225->f0x98_32;
    v225->f0x98_32 = v228 + 1;
    v229 = ((char *)((void *)v225)) + ((int64_t)v228 << 4);
    *(ptr_u *)(((char *)(v229)) + 80) = v227;
    *(ptr_u *)(((char *)(v229)) + 72) = (void *)sub_14395bc30;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v227->f0x18_64)), ((struct class_1461fd800 *)(v225)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v227)) + 40)), ((struct class_1461fd800 *)(v225)));
    sub_1412ec180(323, 0, 0);
    sub_1412ec180(162, 1, 0);
    sub_143d87e70(((struct s_14179e3c0_0 *)(sub_145a761a0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(347);
    sub_1412ec180(347, 0, 0);
    v230 = ((struct s_143d83360_137 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v230->f0xd8_32 = v230->f0xd8_32 | 0x8000;
    v231 = (struct s_143d83360_139 *)sub_144f2e340(((void *)(*(uint64_u *)(v230->f0x80_64 + 32))), v230->f0x88_32);
    v232 = v231->f0xf08_16;
    v233 = (void *)v231->f0xf00_64;
    if (__builtin_expect(!!(v232 != v231->f0xf0a_16), 0)) {
        v234 = v232;
        v235 = v233;
    } else {
        v235 = (void *)sub_144d9c140(8, ((uint64_t)v232 << 3) + 32);
        if (v232 != 0) {
            memcpy(v235, v233, (uint32_t)v232 << 3);
        }
        if (v233 != NULL) {
            sub_144d9c130(((uint64_t)(v233)));
        }
        v231->f0xf0a_16 = v232 + 4;
        v231->f0xf00_64 = (uint64_t)v235;
        v234 = v231->f0xf08_16;
    }
    v231->f0xf08_16 = v234 + 1;
    *(ptr_u *)(((char *)(v235)) + ((uint64_t)(uint16_t)v234 << 3)) = v215;
    v230->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v236 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v237 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v238 = (struct s_143d83360_141 *)sub_145a760a0(v237, 7, ((struct s_14179e3c0_0 *)(((char *)((void *)v237)) + 2432)));
    v239 = v236->f0x98_32;
    v236->f0x98_32 = v239 + 1;
    v240 = ((char *)((void *)v236)) + ((int64_t)v239 << 4);
    *(ptr_u *)(((char *)(v240)) + 80) = v238;
    *(ptr_u *)(((char *)(v240)) + 72) = (void *)sub_1439226e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v238->f0x18_64)), ((struct class_1461fd800 *)(v236)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v238)) + 40)), ((struct class_1461fd800 *)(v236)));
    sub_145d991b0(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v241 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v242 = ((struct s_1401457e0_40 *)(*(ptr_u *)v241));
    if (v242 != NULL) {
        v243 = v242->f0x60_64;
        if (v243 != 0) {
            ((fn_t)v243)(((uint64_t)v242 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v242, 104);
    }
    v244 = (struct s_143d83360_143 *)sub_144f97130(104);
    if (v244 != NULL) {
        v244->f0x50_64 = (uint64_t)sub_1420976d0;
        v244->f0x58_64 = (uint64_t)sub_140004380;
        v244->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v241 = v244;
    v245 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v246 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v247 = (struct s_143d83360_145 *)sub_145a760a0(v246, 6, ((struct s_14179e3c0_0 *)(((char *)((void *)v246)) + 2392)));
    v248 = v245->f0x98_32;
    v245->f0x98_32 = v248 + 1;
    v249 = ((char *)((void *)v245)) + ((int64_t)v248 << 4);
    *(ptr_u *)(((char *)(v249)) + 80) = v247;
    *(ptr_u *)(((char *)(v249)) + 72) = (void *)sub_1439226e0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v247->f0x18_64)), ((struct class_1461fd800 *)(v245)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v247)) + 40)), ((struct class_1461fd800 *)(v245)));
    sub_1412ec180(49, 0, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(347, 0, 0);
    sub_1412ec180(0, 1, 0);
    sub_1412ec180(1, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(299, 1, 0);
    sub_1412ec180(303, 1, 0);
    sub_1412ec180(305, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(332, 1, 0);
    sub_143d87e80(((struct s_14179e3c0_0 *)(sub_145b4a750(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(345);
    sub_1412ec180(345, 0, 0);
    v250 = ((struct s_143d83360_146 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v250->f0xd8_32 = (v250->f0xd8_32 & 0xffff3fff) | 0x8000;
    v251 = (struct s_143d83360_148 *)sub_144f2e340(((void *)(*(uint64_u *)(v250->f0x80_64 + 32))), v250->f0x88_32);
    v252 = v251->f0xf08_16;
    v253 = (void *)v251->f0xf00_64;
    if (__builtin_expect(!!(v252 != v251->f0xf0a_16), 0)) {
        v254 = v252;
        v255 = v253;
    } else {
        v255 = (void *)sub_144d9c140(8, ((uint64_t)v252 << 3) + 32);
        if (v252 != 0) {
            memcpy(v255, v253, (uint32_t)v252 << 3);
        }
        if (v253 != NULL) {
            sub_144d9c130(((uint64_t)(v253)));
        }
        v251->f0xf0a_16 = v252 + 4;
        v251->f0xf00_64 = (uint64_t)v255;
        v254 = v251->f0xf08_16;
    }
    v251->f0xf08_16 = v254 + 1;
    *(ptr_u *)(((char *)(v255)) + ((uint64_t)(uint16_t)v254 << 3)) = v230;
    v250->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db0f40(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v256 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v257 = ((struct s_1401457e0_40 *)(*(ptr_u *)v256));
    if (v257 != NULL) {
        v258 = v257->f0x60_64;
        if (v258 != 0) {
            ((fn_t)v258)(((uint64_t)v257 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v257, 104);
    }
    v259 = (struct s_143d83360_150 *)sub_144f97130(104);
    if (v259 != NULL) {
        v259->f0x50_64 = (uint64_t)sub_1420976d0;
        v259->f0x58_64 = (uint64_t)sub_140004380;
        v259->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v256 = v259;
    v260 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v261 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v262 = (struct s_143d83360_152 *)sub_145db0f70(v261, ((struct s_14179e3c0_0 *)(((char *)((void *)v261)) + 2392)));
    v263 = v260->f0x98_32;
    v260->f0x98_32 = v263 + 1;
    v264 = ((char *)((void *)v260)) + ((int64_t)v263 << 4);
    *(ptr_u *)(((char *)(v264)) + 80) = v262;
    *(ptr_u *)(((char *)(v264)) + 72) = (void *)sub_143d87e90;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v262->f0x18_64)), ((struct class_1461fd800 *)(v260)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v262)) + 40)), ((struct class_1461fd800 *)(v260)));
    sub_1412ec180(49, 0, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(345, 0, 0);
    sub_1412ec180(303, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_143d87f10(((struct s_14179e3c0_0 *)(sub_145ab4290(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(336);
    sub_1412ec180(336, 0, 0);
    v265 = ((struct s_143d83360_153 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v265->f0xd8_32 = v265->f0xd8_32 | 0x8000;
    v266 = (struct s_143d83360_155 *)sub_144f2e340(((void *)(*(uint64_u *)(v265->f0x80_64 + 32))), v265->f0x88_32);
    v267 = v266->f0xf08_16;
    v268 = (void *)v266->f0xf00_64;
    if (__builtin_expect(!!(v267 != v266->f0xf0a_16), 0)) {
        v269 = v267;
        v270 = v268;
    } else {
        v270 = (void *)sub_144d9c140(8, ((uint64_t)v267 << 3) + 32);
        if (v267 != 0) {
            memcpy(v270, v268, (uint32_t)v267 << 3);
        }
        if (v268 != NULL) {
            sub_144d9c130(((uint64_t)(v268)));
        }
        v266->f0xf0a_16 = v267 + 4;
        v266->f0xf00_64 = (uint64_t)v270;
        v269 = v266->f0xf08_16;
    }
    v266->f0xf08_16 = v269 + 1;
    *(ptr_u *)(((char *)(v270)) + ((uint64_t)(uint16_t)v269 << 3)) = v250;
    v265->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v271 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v272 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v273 = (struct s_143d83360_157 *)sub_145ab4190(v272, 7, ((struct s_14179e3c0_0 *)(((char *)((void *)v272)) + 2432)));
    v274 = v271->f0x98_32;
    v271->f0x98_32 = v274 + 1;
    v275 = ((char *)((void *)v271)) + ((int64_t)v274 << 4);
    *(ptr_u *)(((char *)(v275)) + 80) = v273;
    *(ptr_u *)(((char *)(v275)) + 72) = (void *)sub_14395bba0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v273->f0x18_64)), ((struct class_1461fd800 *)(v271)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v273)) + 40)), ((struct class_1461fd800 *)(v271)));
    sub_145db1070(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v276 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v277 = ((struct s_1401457e0_40 *)(*(ptr_u *)v276));
    if (v277 != NULL) {
        v278 = v277->f0x60_64;
        if (v278 != 0) {
            ((fn_t)v278)(((uint64_t)v277 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v277, 104);
    }
    v279 = (struct s_143d83360_159 *)sub_144f97130(104);
    if (v279 != NULL) {
        v279->f0x50_64 = (uint64_t)sub_1420976d0;
        v279->f0x58_64 = (uint64_t)sub_140004380;
        v279->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v276 = v279;
    v280 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v281 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v282 = (struct s_143d83360_161 *)sub_145ab4190(v281, 6, ((struct s_14179e3c0_0 *)(((char *)((void *)v281)) + 2392)));
    v283 = v280->f0x98_32;
    v280->f0x98_32 = v283 + 1;
    v284 = ((char *)((void *)v280)) + ((int64_t)v283 << 4);
    *(ptr_u *)(((char *)(v284)) + 80) = v282;
    *(ptr_u *)(((char *)(v284)) + 72) = (void *)sub_14395bba0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v282->f0x18_64)), ((struct class_1461fd800 *)(v280)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v282)) + 40)), ((struct class_1461fd800 *)(v280)));
    sub_1412ec180(49, 0, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(336, 0, 0);
    sub_1412ec180(317, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(345, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_143d87f20(((struct s_14179e3c0_0 *)(sub_145b3f7f0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(318);
    sub_1412ec180(318, 0, 0);
    v285 = ((struct s_143d83360_162 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v285->f0xd8_32 = v285->f0xd8_32 | 0x8000;
    v286 = (struct s_143d83360_164 *)sub_144f2e340(((void *)(*(uint64_u *)(v285->f0x80_64 + 32))), v285->f0x88_32);
    v287 = v286->f0xf08_16;
    v288 = (void *)v286->f0xf00_64;
    if (__builtin_expect(!!(v287 != v286->f0xf0a_16), 0)) {
        v289 = v287;
        v290 = v288;
    } else {
        v290 = (void *)sub_144d9c140(8, ((uint64_t)v287 << 3) + 32);
        if (v287 != 0) {
            memcpy(v290, v288, (uint32_t)v287 << 3);
        }
        if (v288 != NULL) {
            sub_144d9c130(((uint64_t)(v288)));
        }
        v286->f0xf0a_16 = v287 + 4;
        v286->f0xf00_64 = (uint64_t)v290;
        v289 = v286->f0xf08_16;
    }
    v286->f0xf08_16 = v289 + 1;
    *(ptr_u *)(((char *)(v290)) + ((uint64_t)(uint16_t)v289 << 3)) = v265;
    v285->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145d99240(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v291 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v292 = ((struct s_1401457e0_40 *)(*(ptr_u *)v291));
    if (v292 != NULL) {
        v293 = v292->f0x60_64;
        if (v293 != 0) {
            ((fn_t)v293)(((uint64_t)v292 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v292, 104);
    }
    v294 = (struct s_143d83360_166 *)sub_144f97130(104);
    if (v294 != NULL) {
        v294->f0x50_64 = (uint64_t)sub_1420976d0;
        v294->f0x58_64 = (uint64_t)sub_140004380;
        v294->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v291 = v294;
    v295 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v296 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v297 = (struct s_143d83360_168 *)sub_145db10a0(v296, ((struct s_14179e3c0_0 *)(((char *)((void *)v296)) + 2392)));
    v298 = v295->f0x98_32;
    v295->f0x98_32 = v298 + 1;
    v299 = ((char *)((void *)v295)) + ((int64_t)v298 << 4);
    *(ptr_u *)(((char *)(v299)) + 80) = v297;
    *(ptr_u *)(((char *)(v299)) + 72) = (void *)sub_143d87f30;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v297->f0x18_64)), ((struct class_1461fd800 *)(v295)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v297)) + 40)), ((struct class_1461fd800 *)(v295)));
    sub_1412ec180(49, 0, 0);
    sub_1412ec180(142, 0, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(318, 0, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(320, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_143d87fb0(((struct s_14179e3c0_0 *)(sub_145b4a1b0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(346);
    sub_1412ec180(346, 0, 0);
    v300 = ((struct s_143d83360_169 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v300->f0xd8_32 = v300->f0xd8_32 | 0x8000;
    v301 = (struct s_143d83360_171 *)sub_144f2e340(((void *)(*(uint64_u *)(v300->f0x80_64 + 32))), v300->f0x88_32);
    v302 = v301->f0xf08_16;
    v303 = (void *)v301->f0xf00_64;
    if (__builtin_expect(!!(v302 != v301->f0xf0a_16), 0)) {
        v304 = v302;
        v305 = v303;
    } else {
        v305 = (void *)sub_144d9c140(8, ((uint64_t)v302 << 3) + 32);
        if (v302 != 0) {
            memcpy(v305, v303, (uint32_t)v302 << 3);
        }
        if (v303 != NULL) {
            sub_144d9c130(((uint64_t)(v303)));
        }
        v301->f0xf0a_16 = v302 + 4;
        v301->f0xf00_64 = (uint64_t)v305;
        v304 = v301->f0xf08_16;
    }
    v301->f0xf08_16 = v304 + 1;
    *(ptr_u *)(((char *)(v305)) + ((uint64_t)(uint16_t)v304 << 3)) = v285;
    v300->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db11a0(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v306 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v307 = ((struct s_1401457e0_40 *)(*(ptr_u *)v306));
    if (v307 != NULL) {
        v308 = v307->f0x60_64;
        if (v308 != 0) {
            ((fn_t)v308)(((uint64_t)v307 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v307, 104);
    }
    v309 = (struct s_143d83360_173 *)sub_144f97130(104);
    if (v309 != NULL) {
        v309->f0x50_64 = (uint64_t)sub_1420976d0;
        v309->f0x58_64 = (uint64_t)sub_140004380;
        v309->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v306 = v309;
    v310 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v311 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v312 = (struct s_143d83360_175 *)sub_145db11d0(v311, ((struct s_14179e3c0_0 *)(((char *)((void *)v311)) + 2392)));
    v313 = v310->f0x98_32;
    v310->f0x98_32 = v313 + 1;
    v314 = ((char *)((void *)v310)) + ((int64_t)v313 << 4);
    *(ptr_u *)(((char *)(v314)) + 80) = v312;
    *(ptr_u *)(((char *)(v314)) + 72) = (void *)sub_143d87fc0;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v312->f0x18_64)), ((struct class_1461fd800 *)(v310)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v312)) + 40)), ((struct class_1461fd800 *)(v310)));
    sub_1412ec180(49, 0, 0);
    sub_1412ec180(162, 0, 0);
    sub_1412ec180(346, 0, 0);
    sub_143d88040(((struct s_14179e3c0_0 *)(sub_145aeddf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(305);
    sub_1412ec180(305, 0, 0);
    v315 = a1->f0x3c_32 - 1;
    v316 = ((struct s_143d83360_176 *)(*(ptr_u *)(a1->f0x40_64 + (v315 << 3))));
    v317 = (struct s_143d83360_178 *)sub_144f2e340(((void *)(*(uint64_u *)(v316->f0x80_64 + 32))), v316->f0x88_32);
    v318 = v317->f0xf08_16;
    v319 = (void *)v317->f0xf00_64;
    if (v318 != v317->f0xf0a_16) {
        v320 = v318;
        v321 = v319;
    } else {
        v321 = (void *)sub_144d9c140(8, ((uint64_t)v318 << 3) + 32);
        if (v318 != 0) {
            memcpy(v321, v319, (uint32_t)v318 << 3);
        }
        if (v319 != NULL) {
            sub_144d9c130(((uint64_t)(v319)));
        }
        v317->f0xf0a_16 = v318 + 4;
        v317->f0xf00_64 = (uint64_t)v321;
        v320 = v317->f0xf08_16;
        v315 = a1->f0x3c_32 - 1;
    }
    v317->f0xf08_16 = v320 + 1;
    *(ptr_u *)(((char *)(v321)) + ((uint64_t)(uint16_t)v320 << 3)) = v300;
    v316->f0xf6_8 = 1;
    v322 = ((struct s_143d83360_179 *)(*(ptr_u *)(a1->f0x40_64 + (v315 << 3))));
    v323 = (struct s_143d83360_181 *)sub_144f2e340(((void *)(*(uint64_u *)(v322->f0x80_64 + 32))), v322->f0x88_32);
    v324 = v323->f0xf08_16;
    v325 = (void *)v323->f0xf00_64;
    *(ptr_u *)&local_89[25] = v316;
    if (__builtin_expect(!!(v324 != v323->f0xf0a_16), 0)) {
        v326 = v324;
        v327 = v325;
    } else {
        v327 = (void *)sub_144d9c140(8, ((uint64_t)v324 << 3) + 32);
        if (v324 != 0) {
            memcpy(v327, v325, (uint32_t)v324 << 3);
        }
        if (v325 != NULL) {
            sub_144d9c130(((uint64_t)(v325)));
        }
        v323->f0xf0a_16 = v324 + 4;
        v323->f0xf00_64 = (uint64_t)v327;
        v326 = v323->f0xf08_16;
    }
    v328 = *(uint64_u *)&local_89[17];
    v323->f0xf08_16 = v326 + 1;
    *(uint64_u *)(((char *)(v327)) + ((uint64_t)(uint16_t)v326 << 3)) = v328;
    v322->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db12d0(((struct s_14016e410_0 *)(local_a8)), ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v329 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v330 = ((struct s_1401457e0_40 *)(*(ptr_u *)v329));
    if (v330 != NULL) {
        v331 = v330->f0x60_64;
        if (v331 != 0) {
            ((fn_t)v331)(((uint64_t)v330 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v330, 104);
    }
    v332 = (struct s_143d83360_183 *)sub_144f97130(104);
    if (v332 != NULL) {
        v332->f0x50_64 = (uint64_t)sub_1420976d0;
        v332->f0x58_64 = (uint64_t)sub_140004380;
        v332->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v329 = v332;
    v333 = ((struct s_141f128f0_33 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v334 = ((char *)((void *)v333)) + 192;
    v333->f0x110_32 = 1;
    sub_141d3f6b0(((struct class_1461fd800 *)(v334)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v333->f0x160_64)), ((struct class_1461fd800 *)(v334)));
    v333->f0x197_8 = 1;
    v333->f0x195_8 = 0;
    *(uint64_u *)(a1->f0x440_64 + 8) = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3));
    v335 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v335 = (*(uint32_u *)v335 & 0xffff3fff) | 0x8000;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(305, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(310, 1, 0);
    sub_1412ec180(188, 1, 0);
    sub_143d88050(((struct s_14179e3c0_0 *)(sub_145b4aab0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(319);
    sub_1412ec180(319, 0, 0);
    v336 = a1->f0x3c_32 - 1;
    v337 = ((struct s_143d83360_187 *)(*(ptr_u *)(a1->f0x40_64 + (v336 << 3))));
    v338 = (struct s_143d83360_189 *)sub_144f2e340(((void *)(*(uint64_u *)(v337->f0x80_64 + 32))), v337->f0x88_32);
    v339 = v338->f0xf08_16;
    v340 = (void *)v338->f0xf00_64;
    if (v339 != v338->f0xf0a_16) {
        v341 = v339;
        v342 = v340;
    } else {
        v342 = (void *)sub_144d9c140(8, ((uint64_t)v339 << 3) + 32);
        if (v339 != 0) {
            memcpy(v342, v340, (uint32_t)v339 << 3);
        }
        if (v340 != NULL) {
            sub_144d9c130(((uint64_t)(v340)));
        }
        v338->f0xf0a_16 = v339 + 4;
        v338->f0xf00_64 = (uint64_t)v342;
        v341 = v338->f0xf08_16;
        v336 = a1->f0x3c_32 - 1;
    }
    v343 = local_a0;
    v338->f0xf08_16 = v341 + 1;
    *(uint64_u *)(((char *)(v342)) + ((uint64_t)(uint16_t)v341 << 3)) = v343;
    v337->f0xf6_8 = 1;
    v344 = ((struct s_143d83360_190 *)(*(ptr_u *)(a1->f0x40_64 + (v336 << 3))));
    v345 = (struct s_143d83360_192 *)sub_144f2e340(((void *)(*(uint64_u *)(v344->f0x80_64 + 32))), v344->f0x88_32);
    v346 = v345->f0xf08_16;
    v347 = (void *)v345->f0xf00_64;
    if (__builtin_expect(!!(v346 != v345->f0xf0a_16), 0)) {
        v348 = v346;
        v349 = v347;
    } else {
        v349 = (void *)sub_144d9c140(8, ((uint64_t)v346 << 3) + 32);
        if (v346 != 0) {
            memcpy(v349, v347, (uint32_t)v346 << 3);
        }
        if (v347 != NULL) {
            sub_144d9c130(((uint64_t)(v347)));
        }
        v345->f0xf0a_16 = v346 + 4;
        v345->f0xf00_64 = (uint64_t)v349;
        v348 = v345->f0xf08_16;
        v336 = a1->f0x3c_32 - 1;
    }
    v350 = local_98;
    v345->f0xf08_16 = v348 + 1;
    *(uint64_u *)(((char *)(v349)) + ((uint64_t)(uint16_t)v348 << 3)) = v350;
    v344->f0xf6_8 = 1;
    v351 = *(uint64_u *)(a1->f0x40_64 + (v336 << 3)) + 216;
    *(uint32_u *)v351 = *(uint32_u *)v351 | 0x8400;
    v352 = ((struct s_140183fc0_32 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v353 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v354 = (struct s_143d83360_195 *)sub_145db0b50(v353, ((struct s_14179e3c0_0 *)(((char *)((void *)v353)) + 2392)));
    v355 = v352->f0x98_32;
    v352->f0x98_32 = v355 + 1;
    v356 = ((char *)((void *)v352)) + ((int64_t)v355 << 4);
    *(ptr_u *)(((char *)(v356)) + 80) = v354;
    *(ptr_u *)(((char *)(v356)) + 72) = (void *)sub_143d83110;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v354->f0x18_64)), ((struct class_1461fd800 *)(v352)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v354)) + 40)), ((struct class_1461fd800 *)(v352)));
    v357 = (struct s_1419ce2c0_0 *)sub_14588a7a0(((struct s_140141730_0 *)(a1)));
    sub_143d88060(((struct s_14179e3c0_0 *)(sub_145b4acf0(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(213);
    sub_1412ec180(213, 0, 0);
    v358 = a1->f0x3c_32 - 1;
    v359 = ((struct s_143d83360_196 *)(*(ptr_u *)(a1->f0x40_64 + (v358 << 3))));
    v359->f0xd8_32 = v359->f0xd8_32 | 0x8000;
    v360 = (struct s_143d83360_198 *)sub_144f2e340(((void *)(*(uint64_u *)(v359->f0x80_64 + 32))), v359->f0x88_32);
    v361 = v360->f0xf08_16;
    v362 = (void *)v360->f0xf00_64;
    if (v361 != v360->f0xf0a_16) {
        v363 = v361;
        v364 = v362;
    } else {
        v364 = (void *)sub_144d9c140(8, ((uint64_t)v361 << 3) + 32);
        if (v361 != 0) {
            memcpy(v364, v362, (uint32_t)v361 << 3);
        }
        if (v362 != NULL) {
            sub_144d9c130(((uint64_t)(v362)));
        }
        v360->f0xf0a_16 = v361 + 4;
        v360->f0xf00_64 = (uint64_t)v364;
        v363 = v360->f0xf08_16;
        v358 = a1->f0x3c_32 - 1;
    }
    v365 = local_a0;
    v360->f0xf08_16 = v363 + 1;
    *(uint64_u *)(((char *)(v364)) + ((uint64_t)(uint16_t)v363 << 3)) = v365;
    v359->f0xf6_8 = 1;
    v366 = ((struct s_143d83360_199 *)(*(ptr_u *)(a1->f0x40_64 + (v358 << 3))));
    v367 = (struct s_143d83360_201 *)sub_144f2e340(((void *)(*(uint64_u *)(v366->f0x80_64 + 32))), v366->f0x88_32);
    v368 = v367->f0xf08_16;
    v369 = (void *)v367->f0xf00_64;
    if (__builtin_expect(!!(v368 != v367->f0xf0a_16), 0)) {
        v370 = v368;
        v371 = v369;
    } else {
        local_a8 = (uint64_t)v359;
        v371 = (void *)sub_144d9c140(8, ((uint64_t)v368 << 3) + 32);
        if (v368 != 0) {
            memcpy(v371, v369, (uint32_t)v368 << 3);
        }
        if (v369 != NULL) {
            sub_144d9c130(((uint64_t)(v369)));
        }
        v367->f0xf0a_16 = v368 + 4;
        v367->f0xf00_64 = (uint64_t)v371;
        v370 = v367->f0xf08_16;
        v359 = (struct s_143d83360_196 *)local_a8;
    }
    v372 = local_98;
    v367->f0xf08_16 = v370 + 1;
    *(uint64_u *)(((char *)(v371)) + ((uint64_t)(uint16_t)v370 << 3)) = v372;
    v366->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db1300(v357, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v373 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v374 = ((struct s_1401457e0_40 *)(*(ptr_u *)v373));
    if (v374 != NULL) {
        v375 = v374->f0x60_64;
        if (v375 != 0) {
            ((fn_t)v375)(((uint64_t)v374 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v374, 104);
    }
    local_a8 = (uint64_t)v357;
    v376 = (struct s_143d83360_203 *)sub_144f97130(104);
    if (v376 != NULL) {
        v376->f0x50_64 = (uint64_t)sub_1420976d0;
        v376->f0x58_64 = (uint64_t)sub_140004380;
        v376->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v373 = v376;
    sub_1412ec180(213, 0, 0);
    sub_143d88070(((struct s_14179e3c0_0 *)(sub_145bc1390(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(212);
    sub_1412ec180(212, 0, 0);
    v377 = a1->f0x3c_32 - 1;
    v378 = ((struct s_143d83360_204 *)(*(ptr_u *)(a1->f0x40_64 + (v377 << 3))));
    v378->f0xd8_32 = v378->f0xd8_32 | 0x8000;
    v379 = (struct s_143d83360_206 *)sub_144f2e340(((void *)(*(uint64_u *)(v378->f0x80_64 + 32))), v378->f0x88_32);
    v380 = v379->f0xf08_16;
    v381 = (void *)v379->f0xf00_64;
    if (v380 != v379->f0xf0a_16) {
        v382 = v380;
        v383 = v381;
    } else {
        v383 = (void *)sub_144d9c140(8, ((uint64_t)v380 << 3) + 32);
        if (v380 != 0) {
            memcpy(v383, v381, (uint32_t)v380 << 3);
        }
        if (v381 != NULL) {
            sub_144d9c130(((uint64_t)(v381)));
        }
        v379->f0xf0a_16 = v380 + 4;
        v379->f0xf00_64 = (uint64_t)v383;
        v382 = v379->f0xf08_16;
        v377 = a1->f0x3c_32 - 1;
    }
    v384 = local_a0;
    v379->f0xf08_16 = v382 + 1;
    *(uint64_u *)(((char *)(v383)) + ((uint64_t)(uint16_t)v382 << 3)) = v384;
    v378->f0xf6_8 = 1;
    v385 = ((struct s_143d83360_207 *)(*(ptr_u *)(a1->f0x40_64 + (v377 << 3))));
    v386 = (struct s_143d83360_209 *)sub_144f2e340(((void *)(*(uint64_u *)(v385->f0x80_64 + 32))), v385->f0x88_32);
    v387 = v386->f0xf08_16;
    v388 = (void *)v386->f0xf00_64;
    if (__builtin_expect(!!(v387 != v386->f0xf0a_16), 0)) {
        v389 = v387;
        v390 = v388;
    } else {
        v390 = (void *)sub_144d9c140(8, ((uint64_t)v387 << 3) + 32);
        if (v387 != 0) {
            memcpy(v390, v388, (uint32_t)v387 << 3);
        }
        if (v388 != NULL) {
            sub_144d9c130(((uint64_t)(v388)));
        }
        v386->f0xf0a_16 = v387 + 4;
        v386->f0xf00_64 = (uint64_t)v390;
        v389 = v386->f0xf08_16;
    }
    v391 = local_98;
    v386->f0xf08_16 = v389 + 1;
    *(uint64_u *)(((char *)(v390)) + ((uint64_t)(uint16_t)v389 << 3)) = v391;
    v385->f0xf6_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v392 = (struct s_1419ce2c0_0 *)local_a8;
    sub_145db1330(v392, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))));
    v393 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v394 = ((struct s_1401457e0_40 *)(*(ptr_u *)v393));
    if (v394 != NULL) {
        v395 = v394->f0x60_64;
        if (v395 != 0) {
            ((fn_t)v395)(((uint64_t)v394 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v394, 104);
    }
    v396 = (struct s_143d83360_211 *)sub_144f97130(104);
    if (v396 != NULL) {
        v396->f0x50_64 = (uint64_t)sub_1420976d0;
        v396->f0x58_64 = (uint64_t)sub_140004380;
        v396->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v393 = v396;
    sub_1412ec180(212, 0, 0);
    sub_143d88080(((struct s_14179e3c0_0 *)(sub_145aede70(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(190);
    sub_1412ec180(190, 0, 0);
    v397 = *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v397 = (*(uint32_u *)v397 & 0xffff3bff) | 0x8400;
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    sub_145db1360(v392, ((struct s_1419ce2c0_1 *)(*(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)))), 1);
    v398 = *(uint64_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3)) + 328;
    v399 = ((struct s_1401457e0_40 *)(*(ptr_u *)v398));
    if (v399 != NULL) {
        v400 = v399->f0x60_64;
        if (v400 != 0) {
            ((fn_t)v400)(((uint64_t)v399 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v399, 104);
    }
    v401 = (struct s_143d83360_214 *)sub_144f97130(104);
    if (v401 != NULL) {
        v401->f0x50_64 = (uint64_t)sub_1420976d0;
        v401->f0x58_64 = (uint64_t)sub_140004380;
        v401->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v398 = v401;
    v402 = ((struct s_141f128f0_952 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v403 = ((char *)((void *)v402)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v403)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v402->f0x160_64)), ((struct class_1461fd800 *)(v403)));
    v402->f0x197_8 = 1;
    v402->f0x195_8 = 0;
    v404 = ((struct s_14003d350_40 *)(*(ptr_u *)(a1->f0x2b0_64 + ((uint64_t)(a1->f0x2ac_32 - 1) << 3))));
    v404->f0x110_32 = 1;
    *(ptr_u *)a1->f0x440_64 = v404;
    v405 = ((struct s_143d83360_217 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(a1->f0x3c_32 - 1) << 3))));
    v406 = (struct s_143d83360_219 *)sub_144f2e340(((void *)(*(uint64_u *)(v405->f0x80_64 + 32))), v405->f0x88_32);
    v407 = v406->f0xf08_16;
    v408 = (void *)v406->f0xf00_64;
    if (v407 != v406->f0xf0a_16) {
        v409 = v407;
        v410 = v408;
    } else {
        v410 = (void *)sub_144d9c140(8, ((uint64_t)v407 << 3) + 32);
        if (v407 != 0) {
            memcpy(v410, v408, (uint32_t)v407 << 3);
        }
        if (v408 != NULL) {
            sub_144d9c130(((uint64_t)(v408)));
        }
        v406->f0xf0a_16 = v407 + 4;
        v406->f0xf00_64 = (uint64_t)v410;
        v409 = v406->f0xf08_16;
    }
    v406->f0xf08_16 = v409 + 1;
    *(ptr_u *)(((char *)(v410)) + ((uint64_t)(uint16_t)v409 << 3)) = v359;
    v405->f0xf6_8 = 1;
    sub_1412ec180(0, 0, 0);
    sub_1412ec180(190, 0, 0);
    sub_1412ec180(24, 1, 0);
    sub_1412ec180(50, 1, 0);
    sub_1412ec180(121, 1, 0);
    sub_1412ec180(122, 1, 0);
    sub_1412ec180(139, 1, 0);
    sub_1412ec180(162, 1, 0);
    sub_1412ec180(195, 1, 0);
    sub_1412ec180(199, 1, 0);
    sub_1412ec180(270, 1, 0);
    sub_1412ec180(167, 1, 0);
    sub_1412ec180(298, 1, 0);
    sub_1412ec180(312, 1, 0);
    sub_1412ec180(188, 1, 0);
    *(ptr_u *)local_60 = local_89;
    *(ptr_u *)&local_60[8] = (void *)sub_143d88090;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0x34c08619, 0);
    v411 = a1->f0x3c_32;
    if (*(uint64_u *)&local_89[9] == 0) {
        v412 = v411;
    } else {
        v413 = ((struct s_143d83360_220 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(v411 - 1) << 3))));
        v414 = (struct s_143d83360_222 *)sub_144f2e340(((void *)(*(uint64_u *)(v413->f0x80_64 + 32))), v413->f0x88_32);
        v415 = v414->f0xf08_16;
        v416 = (void *)v414->f0xf00_64;
        if (v415 != v414->f0xf0a_16) {
            v417 = v415;
            v418 = v416;
            v412 = v411;
        } else {
            v418 = (void *)sub_144d9c140(8, ((uint64_t)v415 << 3) + 32);
            if (v415 != 0) {
                memcpy(v418, v416, (uint32_t)v415 << 3);
            }
            if (v416 != NULL) {
                sub_144d9c130(((uint64_t)(v416)));
            }
            v414->f0xf0a_16 = v415 + 4;
            v414->f0xf00_64 = (uint64_t)v418;
            v417 = v414->f0xf08_16;
            v412 = a1->f0x3c_32;
        }
        v419 = *(uint64_u *)&local_89[9];
        v414->f0xf08_16 = v417 + 1;
        *(uint64_u *)(((char *)(v418)) + ((uint64_t)(uint16_t)v417 << 3)) = v419;
        v413->f0xf6_8 = 1;
    }
    if (*(uint64_u *)&local_89[1] != 0) {
        v420 = ((struct s_143d83360_223 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(uint32_t)(v412 - 1) << 3))));
        v421 = (struct s_143d83360_225 *)sub_144f2e340(((void *)(*(uint64_u *)(v420->f0x80_64 + 32))), v420->f0x88_32);
        v422 = v421->f0xf08_16;
        v423 = (void *)v421->f0xf00_64;
        if (v422 != v421->f0xf0a_16) {
            v424 = v422;
            v425 = v423;
        } else {
            v425 = (void *)sub_144d9c140(8, ((uint64_t)v422 << 3) + 32);
            if (v422 != 0) {
                memcpy(v425, v423, (uint32_t)v422 << 3);
            }
            if (v423 != NULL) {
                sub_144d9c130(((uint64_t)(v423)));
            }
            v421->f0xf0a_16 = v422 + 4;
            v421->f0xf00_64 = (uint64_t)v425;
            v424 = v421->f0xf08_16;
            v412 = a1->f0x3c_32;
        }
        v426 = *(uint64_u *)&local_89[1];
        v421->f0xf08_16 = v424 + 1;
        *(uint64_u *)(((char *)(v425)) + ((uint64_t)(uint16_t)v424 << 3)) = v426;
        v420->f0xf6_8 = 1;
    }
    v427 = (uint32_t)v412 - 1;
    v428 = ((struct s_143d83360_226 *)(*(ptr_u *)(a1->f0x40_64 + (v427 << 3))));
    v429 = (struct s_143d83360_228 *)sub_144f2e340(((void *)(*(uint64_u *)(v428->f0x80_64 + 32))), v428->f0x88_32);
    v430 = v429->f0xf08_16;
    v431 = (void *)v429->f0xf00_64;
    if (v430 != v429->f0xf0a_16) {
        v432 = v430;
        v433 = v431;
    } else {
        v433 = (void *)sub_144d9c140(8, ((uint64_t)v430 << 3) + 32);
        if (v430 != 0) {
            memcpy(v433, v431, (uint32_t)v430 << 3);
        }
        if (v431 != NULL) {
            sub_144d9c130(((uint64_t)(v431)));
        }
        v429->f0xf0a_16 = v430 + 4;
        v429->f0xf00_64 = (uint64_t)v433;
        v432 = v429->f0xf08_16;
        v427 = a1->f0x3c_32 - 1;
    }
    v434 = *(uint64_u *)&local_89[33];
    v429->f0xf08_16 = v432 + 1;
    *(uint64_u *)(((char *)(v433)) + ((uint64_t)(uint16_t)v432 << 3)) = v434;
    v428->f0xf6_8 = 1;
    v435 = ((struct s_143d83360_229 *)(*(ptr_u *)(a1->f0x40_64 + (v427 << 3))));
    v436 = (struct s_143d83360_231 *)sub_144f2e340(((void *)(*(uint64_u *)(v435->f0x80_64 + 32))), v435->f0x88_32);
    v437 = v436->f0xf08_16;
    v438 = (void *)v436->f0xf00_64;
    if (v437 != v436->f0xf0a_16) {
        v439 = v437;
        v440 = v438;
    } else {
        v440 = (void *)sub_144d9c140(8, ((uint64_t)v437 << 3) + 32);
        if (v437 != 0) {
            memcpy(v440, v438, (uint32_t)v437 << 3);
        }
        if (v438 != NULL) {
            sub_144d9c130(((uint64_t)(v438)));
        }
        v436->f0xf0a_16 = v437 + 4;
        v436->f0xf00_64 = (uint64_t)v440;
        v439 = v436->f0xf08_16;
        v427 = a1->f0x3c_32 - 1;
    }
    v441 = *(uint64_u *)&local_89[25];
    v436->f0xf08_16 = v439 + 1;
    *(uint64_u *)(((char *)(v440)) + ((uint64_t)(uint16_t)v439 << 3)) = v441;
    v435->f0xf6_8 = 1;
    v442 = ((struct s_143d83360_232 *)(*(ptr_u *)(a1->f0x40_64 + (v427 << 3))));
    v443 = (struct s_143d83360_234 *)sub_144f2e340(((void *)(*(uint64_u *)(v442->f0x80_64 + 32))), v442->f0x88_32);
    v444 = v443->f0xf08_16;
    v445 = (void *)v443->f0xf00_64;
    if (v444 != v443->f0xf0a_16) {
        v446 = v444;
        v447 = v445;
    } else {
        v447 = (void *)sub_144d9c140(8, ((uint64_t)v444 << 3) + 32);
        if (v444 != 0) {
            memcpy(v447, v445, (uint32_t)v444 << 3);
        }
        if (v445 != NULL) {
            sub_144d9c130(((uint64_t)(v445)));
        }
        v443->f0xf0a_16 = v444 + 4;
        v443->f0xf00_64 = (uint64_t)v447;
        v446 = v443->f0xf08_16;
        v427 = a1->f0x3c_32 - 1;
    }
    v443->f0xf08_16 = v446 + 1;
    *(ptr_u *)(((char *)(v447)) + ((uint64_t)(uint16_t)v446 << 3)) = v405;
    v442->f0xf6_8 = 1;
    v448 = *(uint64_u *)(a1->f0x40_64 + (v427 << 3)) + 232;
    v449 = ((struct s_1401457e0_40 *)(*(ptr_u *)v448));
    if (v449 != NULL) {
        v450 = v449->f0x60_64;
        if (v450 != 0) {
            ((fn_t)v450)(((uint64_t)v449 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v449, 104);
    }
    v451 = (struct s_143d83360_236 *)sub_144f97130(104);
    if (v451 != NULL) {
        v451->f0x50_64 = (uint64_t)sub_1420976d0;
        v451->f0x58_64 = (uint64_t)sub_140004380;
        v451->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v448 = v451;
    return;
}

int32_t sub_143d87a80(void)
{
    return sub_144fc1250();
}

int8_t sub_143d87a90(void)
{
    return sub_14266dbc0();
}

int8_t sub_143d87aa0(void)
{
    sub_1432af070();
    return 1;
}

void sub_143d87ab0(struct s_14179e3c0_0 *a1)
{
    sub_143d93940(a1); return;
}

void sub_143d87ac0(struct s_14179e3c0_0 *a1)
{
    sub_143d930c0(a1); return;
}

void sub_143d87ad0(struct s_14179e3c0_0 *a1)
{
    sub_143d93000(a1); return;
}

int8_t sub_143d87ae0(struct s_143d87ae0_0 *a1, uint16_t a2)
{
    struct s_143d87ae0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87ae0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143d87b60(struct s_14179e3c0_0 *a1)
{
    sub_143d927c0(a1); return;
}

void sub_143d87b70(struct s_14179e3c0_0 *a1)
{
    sub_143d91f80(a1); return;
}

int32_t sub_143d87b80(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1), 0)) {
            return 0;
        }
    }
    return sub_1400546e0();
}

void sub_143d87bb0(struct s_14179e3c0_0 *a1)
{
    sub_143d91740(a1); return;
}

void sub_143d87bc0(struct s_14179e3c0_0 *a1)
{
    sub_143d90f00(a1); return;
}

void sub_143d87bd0(struct s_14179e3c0_0 *a1)
{
    sub_143d90680(a1); return;
}

int8_t sub_143d87be0(void)
{
    if ((uint8_t)sub_14080cf40() == 0) {
        return sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
    }
    return 1;
}

void sub_143d87c10(struct s_14179e3c0_0 *a1)
{
    sub_143d8fe00(a1); return;
}

int8_t sub_143d87c20(struct s_143d87c20_0 *a1, uint16_t a2)
{
    struct s_143d87c20_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87c20_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2a8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143d87ca0(struct s_14179e3c0_0 *a1)
{
    sub_143d8f520(a1); return;
}

int8_t sub_143d87cb0(struct s_143d87cb0_0 *a1, uint16_t a2)
{
    struct s_143d87cb0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87cb0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aada0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143d87d30(struct s_14179e3c0_0 *a1)
{
    sub_143d8ebe0(a1); return;
}

int8_t sub_143d87d40(struct s_143d87d40_0 *a1, uint16_t a2)
{
    struct s_143d87d40_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87d40_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadd0));
    v2 = (void *)v1->f0x0_64;
    if (((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            if (v4 != 0) {
                v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
                v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
                return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}

void sub_143d87dd0(struct s_14179e3c0_0 *a1)
{
    sub_143d8e220(a1); return;
}

int8_t sub_143d87de0(struct s_143d87de0_0 *a1, uint16_t a2)
{
    struct s_143d87de0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87de0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143d87e60(struct s_14179e3c0_0 *a1)
{
    sub_143d8d8e0(a1); return;
}

void sub_143d87e70(struct s_14179e3c0_0 *a1)
{
    sub_143d8d000(a1); return;
}

void sub_143d87e80(struct s_14179e3c0_0 *a1)
{
    sub_143d8c780(a1); return;
}

int8_t sub_143d87e90(struct s_143d87e90_0 *a1, uint16_t a2)
{
    struct s_143d87e90_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87e90_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143d87f10(struct s_14179e3c0_0 *a1)
{
    sub_143d8bee0(a1); return;
}

void sub_143d87f20(struct s_14179e3c0_0 *a1)
{
    sub_143d8b600(a1); return;
}

int8_t sub_143d87f30(struct s_143d87f30_0 *a1, uint16_t a2)
{
    struct s_143d87f30_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87f30_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143d87fb0(struct s_14179e3c0_0 *a1)
{
    sub_143d8adc0(a1); return;
}

int8_t sub_143d87fc0(struct s_143d87fc0_0 *a1, uint16_t a2)
{
    struct s_143d87fc0_32 *v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_143d87fc0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = (v4 - v5->f0x0_64) / v5->f0x8_32;
            return (*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + ((uint64_t)((v6 >> 5) & 0x7ff) << 2)) >> (v6 & 0x1f)) & 1;
        }
    }
    return 0;
}

void sub_143d88040(struct s_14179e3c0_0 *a1)
{
    sub_143d8a480(a1); return;
}

void sub_143d88050(struct s_14179e3c0_0 *a1)
{
    sub_143d89bf0(a1); return;
}

void sub_143d88060(struct s_14179e3c0_0 *a1)
{
    sub_143d89370(a1); return;
}

void sub_143d88070(struct s_14179e3c0_0 *a1)
{
    sub_143d88a90(a1); return;
}

void sub_143d88080(struct s_14179e3c0_0 *a1)
{
    sub_143d880f0(a1); return;
}

int8_t sub_143d88090(void)
{
    struct s_143d88090_32 *v1;
    uint16_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 0)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) goto L_b4;
    }
    if ((uint8_t)sub_1400546e0() != 0) {
    L_b4:
        sub_144d9d900(((struct s_140b7a920_0 *)(*(uint64_u *)&g_149975a40)));
    }
    v1 = ((struct s_142096f20_32 *)(*(ptr_u *)&g_1493f35d8));
    v2 = atomic_add16((uint64_t)&v1->f0x3900_16, 0xffff);
    if (v2 == 1) {
        sub_1402b5780(((struct class_146186550 *)(v1)), v1->f0x38d0_32, 0);
    }
    return 1;
}

void sub_143d880f0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d880f0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf30));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d7e330;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d881b0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x9043ccb0);
    return;
}

int32_t sub_143d881b0(void *a1)
{
    uint64_t rdi;
    struct s_143d881b0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d881b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d881b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d881b0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d881b0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d881b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d88440;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d881b0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d88540(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d88540(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d881b0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d88440(struct s_143d88440_0 *a1, struct s_143d88440_1 *a2)
{
    struct s_143d88440_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d88440_32 *)a1->f0x8_64;
    sub_143d88780(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d88780(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d88540(struct s_143d88540_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d88540_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d88540_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d88540_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_145000910(((struct s_14013f410_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_145000910(((struct s_14013f410_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_145000910(((struct s_14013f410_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d88780(struct s_143d88780_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143d88780_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d88780_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_145000910(((struct s_14013f410_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_145000910(((struct s_14013f410_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_145000910(((struct s_14013f410_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_145000910(((struct s_14013f410_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d889d0(void *a1, void *a2, int32_t a3)
{
    struct s_143d889d0_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d88a30(void *a1, void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    uint16_t local_34;

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(((char *)(a2)) + (v1 << 2));
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        if ((~v2 & 0x1ffff) == 0) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_140a33210(v2, &local_34) != 0), 0)) {
            rbp = local_34;
        }
    continue_b5:
        *(uint16_u *)(((char *)(a1)) + (v1 << 1)) = rbp;
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    return;
}

void sub_143d88a90(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d88a90_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aafb0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d88b50;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d88b90;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xb71ef89c);
    return;
}

int8_t sub_143d88b50(struct s_143d88b50_0 *a1, uint16_t a2)
{
    struct s_143d88b50_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aafb0));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0), 1)) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d88b90(void *a1)
{
    uint64_t rdi;
    struct s_143d88b90_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d88b90_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d88b90_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d88b90_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d88b90_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d88b90_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d88e20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d88b90_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d891b0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d891b0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d88b90_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d88e20(struct s_143d88e20_0 *a1, struct s_143d88e20_1 *a2)
{
    struct s_143d88e20_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d88e20_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d88e20_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d88e20_36 *v36;
    struct s_143d88e20_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d88e20_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140c6cd70(((struct s_140c6cd70_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140c6cd70(((struct s_140c6cd70_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140c6cd70(((struct s_140c6cd70_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140c6cd70(((struct s_140c6cd70_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d891b0(struct s_143d891b0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d891b0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d891b0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140c6cd70(((struct s_140c6cd70_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140c6cd70(((struct s_140c6cd70_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb0));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d89310(void *a1, void *a2, int32_t a3)
{
    struct s_143d89310_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d89370(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d89370_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aafb8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d89430;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d89470;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x4f22fdab);
    return;
}

int8_t sub_143d89430(struct s_143d89430_0 *a1, uint16_t a2)
{
    struct s_143d89430_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aafb8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d89470(void *a1)
{
    uint64_t rdi;
    struct s_143d89470_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d89470_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d89470_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d89470_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d89470_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d89470_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d89700;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d89470_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d89a90(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d89a90(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d89470_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d89700(struct s_143d89700_0 *a1, struct s_143d89700_1 *a2)
{
    struct s_143d89700_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d89700_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d89700_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d89700_36 *v36;
    struct s_143d89700_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d89700_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_14042a220(((char *)(v12)) + v11 * v10->f0x8_32);
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_14042a220(((char *)(v17)) + v16 * v15->f0x8_32);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_14042a220(((char *)(v38)) + v37 * v36->f0x8_32);
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_14042a220(((char *)(v43)) + v42 * v41->f0x8_32);
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d89a90(struct s_143d89a90_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d89a90_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d89a90_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14042a220(((char *)(v9)) + v8 * v7->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_14042a220(((char *)(v14)) + v13 * v12->f0x8_32);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aafb8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d89bf0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d89bf0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab2c0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d89cb0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d89cf0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc14a7714);
    return;
}

int8_t sub_143d89cb0(struct s_143d89cb0_0 *a1, uint16_t a2)
{
    struct s_143d89cb0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab2c0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d89cf0(void *a1)
{
    uint64_t rdi;
    struct s_143d89cf0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d89cf0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d89cf0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d89cf0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d89cf0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d89cf0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d89f80;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d89cf0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8a310(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8a310(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d89cf0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d89f80(struct s_143d89f80_0 *a1, struct s_143d89f80_1 *a2)
{
    struct s_143d89f80_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_143d89f80_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_143d89f80_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d89f80_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_144f4d2b0(((struct s_140007210_32 *)(((char *)(v12)) + v11 * v9->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_144f4d2b0(((struct s_140007210_32 *)(((char *)(v16)) + v15 * v9->f0x8_32)));
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_144f4d2b0(((struct s_140007210_32 *)(((char *)(v38)) + v37 * v35->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_144f4d2b0(((struct s_140007210_32 *)(((char *)(v42)) + v41 * v35->f0x8_32)));
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8a310(struct s_143d8a310_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_143d8a310_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_144f4d2b0(((struct s_140007210_32 *)(((char *)(v9)) + v8 * v6->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_144f4d2b0(((struct s_140007210_32 *)(((char *)(v13)) + v12 * v6->f0x8_32)));
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2c0));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8a480(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8a480_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad80));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455c6930;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8a540;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xcdf660e1);
    return;
}

int32_t sub_143d8a540(void *a1)
{
    uint64_t rdi;
    struct s_143d8a540_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8a540_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8a540_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8a540_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8a540_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8a540_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8a7d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8a540_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8a8d0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8a8d0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8a540_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8a7d0(struct s_143d8a7d0_0 *a1, struct s_143d8a7d0_1 *a2)
{
    struct s_143d8a7d0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143d8a7d0_32 *)a1->f0x8_64;
    sub_143d8ab10(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143d8ab10(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d8a8d0(struct s_143d8a8d0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d8a8d0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d8a8d0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d8a8d0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_144da45d0(((struct s_144da45d0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_144da45d0(((struct s_144da45d0_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_144da45d0(((struct s_144da45d0_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d8ab10(struct s_143d8ab10_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143d8ab10_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d8ab10_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_144da45d0(((struct s_144da45d0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_144da45d0(((struct s_144da45d0_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_144da45d0(((struct s_144da45d0_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_144da45d0(((struct s_144da45d0_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8ad60(void *a1, void *a2, int32_t a3)
{
    struct s_143d8ad60_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d8adc0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8adc0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab368));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d7d900;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8ae80;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xea246366);
    return;
}

int32_t sub_143d8ae80(void *a1)
{
    uint64_t rdi;
    struct s_143d8ae80_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8ae80_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8ae80_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8ae80_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8ae80_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8ae80_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8b110;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8ae80_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8b4a0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8b4a0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8ae80_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8b110(struct s_143d8b110_0 *a1, struct s_143d8b110_1 *a2)
{
    struct s_143d8b110_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d8b110_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d8b110_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d8b110_36 *v36;
    struct s_143d8b110_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d8b110_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140baac80(((char *)(v12)) + v11 * v10->f0x8_32);
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140baac80(((char *)(v17)) + v16 * v15->f0x8_32);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140baac80(((char *)(v38)) + v37 * v36->f0x8_32);
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140baac80(((char *)(v43)) + v42 * v41->f0x8_32);
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8b4a0(struct s_143d8b4a0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d8b4a0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d8b4a0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140baac80(((char *)(v9)) + v8 * v7->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140baac80(((char *)(v14)) + v13 * v12->f0x8_32);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab368));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8b600(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8b600_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a4b9970));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d8b6c0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8b700;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x74fb241e);
    return;
}

int8_t sub_143d8b6c0(struct s_143d8b6c0_0 *a1, uint16_t a2)
{
    struct s_143d8b6c0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a4b9970));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d8b700(void *a1)
{
    uint64_t rdi;
    struct s_143d8b700_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8b700_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8b700_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8b700_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8b700_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8b700_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8b990;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8b700_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8bd20(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8bd20(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8b700_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8b990(struct s_143d8b990_0 *a1, struct s_143d8b990_1 *a2)
{
    struct s_143d8b990_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d8b990_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d8b990_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d8b990_36 *v36;
    struct s_143d8b990_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d8b990_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140aa5230(((struct s_140aa5230_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140aa5230(((struct s_140aa5230_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140aa5230(((struct s_140aa5230_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140aa5230(((struct s_140aa5230_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8bd20(struct s_143d8bd20_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d8bd20_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d8bd20_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140aa5230(((struct s_140aa5230_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140aa5230(((struct s_140aa5230_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a4b9970));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8be80(void *a1, void *a2, int32_t a3)
{
    struct s_143d8be80_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d8bee0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8bee0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab330));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143951340;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8bfa0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xbe6d4fe5);
    return;
}

int32_t sub_143d8bfa0(void *a1)
{
    uint64_t rdi;
    struct s_143d8bfa0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8bfa0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8bfa0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8bfa0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8bfa0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8bfa0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8c230;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8bfa0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8c5c0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8c5c0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8bfa0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8c230(struct s_143d8c230_0 *a1, struct s_143d8c230_1 *a2)
{
    struct s_143d8c230_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d8c230_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d8c230_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d8c230_36 *v36;
    struct s_143d8c230_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d8c230_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140c32700(((struct s_14018fbf0_32 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140c32700(((struct s_14018fbf0_32 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140c32700(((struct s_14018fbf0_32 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140c32700(((struct s_14018fbf0_32 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8c5c0(struct s_143d8c5c0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d8c5c0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d8c5c0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140c32700(((struct s_14018fbf0_32 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140c32700(((struct s_14018fbf0_32 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab330));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8c720(void *a1, void *a2, int32_t a3)
{
    struct s_143d8c720_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d8c780(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8c780_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad70));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d8c840;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8c880;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xd698660a);
    return;
}

int8_t sub_143d8c840(struct s_143d8c840_0 *a1, uint16_t a2)
{
    struct s_143d8c840_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aad70));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d8c880(void *a1)
{
    uint64_t rdi;
    struct s_143d8c880_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8c880_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8c880_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8c880_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8c880_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8c880_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8cb10;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8c880_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8cea0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8cea0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8c880_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8cb10(struct s_143d8cb10_0 *a1, struct s_143d8cb10_1 *a2)
{
    struct s_143d8cb10_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d8cb10_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d8cb10_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d8cb10_36 *v36;
    struct s_143d8cb10_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d8cb10_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_141c314e0(((struct s_141c314e0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_141c314e0(((struct s_141c314e0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_141c314e0(((struct s_141c314e0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_141c314e0(((struct s_141c314e0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8cea0(struct s_143d8cea0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d8cea0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d8cea0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141c314e0(((struct s_141c314e0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_141c314e0(((struct s_141c314e0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad70));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8d000(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8d000_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aade8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d8d0c0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8d100;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xdc875da4);
    return;
}

int8_t sub_143d8d0c0(struct s_143d8d0c0_0 *a1, uint16_t a2)
{
    struct s_143d8d0c0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aade8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d8d100(void *a1)
{
    uint64_t rdi;
    struct s_143d8d100_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8d100_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8d100_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8d100_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8d100_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8d100_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8d390;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8d100_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8d720(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8d720(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8d100_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8d390(struct s_143d8d390_0 *a1, struct s_143d8d390_1 *a2)
{
    struct s_143d8d390_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d8d390_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d8d390_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d8d390_36 *v36;
    struct s_143d8d390_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d8d390_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_144e2a0d0(((struct s_143d01df0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_144e2a0d0(((struct s_143d01df0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_144e2a0d0(((struct s_143d01df0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_144e2a0d0(((struct s_143d01df0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8d720(struct s_143d8d720_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d8d720_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d8d720_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_144e2a0d0(((struct s_143d01df0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_144e2a0d0(((struct s_143d01df0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aade8));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8d880(void *a1, void *a2, int32_t a3)
{
    struct s_143d8d880_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d8d8e0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8d8e0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadc0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d8d9a0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8d9e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x4069a73);
    return;
}

int8_t sub_143d8d9a0(struct s_143d8d9a0_0 *a1, uint16_t a2)
{
    struct s_143d8d9a0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499aadc0));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143d8d9e0(void *a1)
{
    uint64_t rdi;
    struct s_143d8d9e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8d9e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8d9e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8d9e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8d9e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8d9e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8dc70;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8d9e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8e000(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8e000(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8d9e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8dc70(struct s_143d8dc70_0 *a1, struct s_143d8dc70_1 *a2)
{
    struct s_143d8dc70_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d8dc70_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d8dc70_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d8dc70_36 *v36;
    struct s_143d8dc70_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d8dc70_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_140c958e0(((struct s_140c958e0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_140c958e0(((struct s_140c958e0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_140c958e0(((struct s_140c958e0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_140c958e0(((struct s_140c958e0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8e000(struct s_143d8e000_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d8e000_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d8e000_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_140c958e0(((struct s_140c958e0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_140c958e0(((struct s_140c958e0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadc0));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d8e160(void *a1, void *a2, int32_t a3)
{
    struct s_143d8e160_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d8e1c0(void *a1, void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    uint16_t local_34;

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(((char *)(a2)) + (v1 << 2));
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        if ((~v2 & 0x1ffff) == 0) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_140963340(v2, &local_34) != 0), 0)) {
            rbp = local_34;
        }
    continue_b5:
        *(uint16_u *)(((char *)(a1)) + (v1 << 1)) = rbp;
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    return;
}

void sub_143d8e220(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8e220_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad88));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142e2af60;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8e2e0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x294b6c39);
    return;
}

int32_t sub_143d8e2e0(void *a1)
{
    uint64_t rdi;
    struct s_143d8e2e0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143d8e2e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143d8e2e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143d8e2e0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d8e2e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d8e2e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d8e570;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143d8e2e0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d8e900(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143d8e900(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143d8e2e0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d8e570(struct s_143d8e570_0 *a1, struct s_143d8e570_1 *a2)
{
    struct s_143d8e570_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143d8e570_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143d8e570_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143d8e570_36 *v36;
    struct s_143d8e570_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143d8e570_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1413d76b0(((struct s_140bc68d0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1413d76b0(((struct s_140bc68d0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1413d76b0(((struct s_140bc68d0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1413d76b0(((struct s_140bc68d0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143d8e900(struct s_143d8e900_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143d8e900_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143d8e900_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1413d76b0(((struct s_140bc68d0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1413d76b0(((struct s_140bc68d0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad88));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_146546d30 *class_146546d30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146546d30_vtbl *)((void *)&g_146546d30));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_146546d30_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143d8eac0(void *a1, uint16_t a2)
{
    struct s_143d8eac0_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1409773f0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_143d8eb20(void *a1, void *a2, int32_t a3)
{
    struct s_143d8eb20_32 *v1;
    void *v2, *v6;
    uint64_t v3;
    uint16_t v4;
    uint32_t v5;

    if (a3 < 1) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadd0));
    v2 = (void *)v1->f0x28_64;
    v3 = 0;
    do {
        v4 = *(uint16_u *)(((char *)(a2)) + (v3 << 1));
        if ((~*(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0) {
            v5 = 0x1ffff;
            goto continue_b5;
        }
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0x1ffff;
        } else {
            v5 = *(uint32_u *)((*(uint64_u *)(((char *)(v6)) + v4 * v1->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        }
    continue_b5:
        *(uint32_u *)(((char *)(a1)) + (v3 << 2)) = v5;
        v3 = v3 + 1;
    } while ((uint32_t)a3 != v3);
    return;
}

void sub_143d8eb80(void *a1, void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    uint16_t local_34;

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(((char *)(a2)) + (v1 << 2));
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        if ((~v2 & 0x1ffff) == 0) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_1409773f0(v2, &local_34) != 0), 0)) {
            rbp = local_34;
        }
    continue_b5:
        *(uint16_u *)(((char *)(a1)) + (v1 << 1)) = rbp;
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    return;
}

void sub_143d8ebe0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143d8ebe0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadd0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d8eca0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d8ece0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x6d5fe084);
    return;
}
