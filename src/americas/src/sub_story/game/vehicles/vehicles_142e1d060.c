#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d060.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/network/network_1400906d0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/physics/physics_140168c50.h"
#include "americas/src/sub_story/game/text/text_140341670.h"
#include "americas/src/sub_story/game/camera/camera_14037f310.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2ece0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f14990.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_141440830.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/scene/scene_141fdef70.h"
#include "americas/src/sub_story/game/scene/scene_141fdef80.h"
#include "americas/src/sub_story/game/scene/scene_141fdf410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fda0.h"
#include "americas/src/sub_story/game/audio/audio_142e1fdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fdc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_142e1fe30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe70.h"
#include "americas/src/sub_story/game/audio/audio_142e1fe80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff00.h"
#include "americas/src/sub_story/game/network/network_142e1ff10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ff90.h"
#include "americas/src/sub_story/game/physics/physics_142e1ffa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ffb0.h"
#include "americas/src/sub_story/game/system/system_142e1ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ffd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1ffe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e200b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e200c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e200d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e200f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e20190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e201a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e201b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e201c0.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_142e1d060(struct s_142e1d060_0 *a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v13, v14, v16, v18, v19, v20, v22, v24, v26, v28, v30, v32, v34,
        v35, v37, v39, v40, v42, v44, v45, v47, v49, v50, v51, v53, v55, v56, v57, v58, v60, v62, v64,
        v65, v67, v70, v72, v74, v75, v76, v78, v80, v82, v84, v86, v88, v90, v92, v94, v95, v97, v99,
        v100, v102, v104, v105, v107, v109, v110, v111, v113, v115, v116, v117, v119, v121, v123, v125,
        v127, v128, v130, v132, v134, v136, v138, v140, v142, v143, v144, v147, v149, v151, v153, v155,
        v157, v159, v161, v163, v165, v167, v168, v170, v171, v173, v175, v177, v179, v181, v182, v183,
        v185, v187, v188, v190, v192, v193, v194, v196, v198, v200, v201, v203, v205, v207, v208, v209,
        v210, v212, v214, v215, v216, v218, v221, v223, v225, v227, v228, v230, v232, v234, v235, v237,
        v239, v241, v242, v244, v246, v248, v250, v251, v252, v254, v256, v258, v259, v261, v263, v264,
        v266, v268, v269, v271, v273, v275, v277, v279, v281, v283, v285, v287, v288, v290, v292, v293,
        v295, v297, v299, v302, v304, v306, v308, v310, v312, v314, v316, v318, v319, v320, v321;
    struct s_142e1d060_33 *v3, *v5;
    struct s_141c86590_16 *v7;
    struct s_142e1d060_36 *v9, *v11;
    struct s_142e1d060_40 *v15, *v17;
    struct s_142e1d060_44 *v21, *v23;
    struct s_141c86590_16 *v25;
    struct s_142e1d060_47 *v27, *v29;
    struct s_142e1d060_49 *v31, *v33;
    struct s_142e1d060_52 *v36, *v38;
    struct s_142e1d060_55 *v41, *v43;
    struct s_142e1d060_58 *v46, *v48;
    struct s_142e1d060_62 *v52, *v54;
    struct s_141c86590_16 *v59;
    struct s_142e1d060_67 *v61, *v63;
    struct s_142e1d060_70 *v66, *v68;
    struct s_141c86590_16 *v69;
    struct s_142e1d060_72 *v71, *v73;
    struct s_141c86590_16 *v77;
    struct s_142e1d060_77 *v79, *v81;
    struct s_141c86590_16 *v83;
    struct s_142e1d060_80 *v85, *v87;
    struct s_141c86590_16 *v89;
    struct s_142e1d060_83 *v91, *v93;
    struct s_142e1d060_86 *v96, *v98;
    struct s_142e1d060_89 *v101, *v103;
    struct s_142e1d060_92 *v106, *v108;
    struct s_142e1d060_96 *v112, *v114;
    struct s_142e1d060_100 *v118, *v120;
    struct s_141c86590_16 *v122;
    struct s_142e1d060_103 *v124, *v126;
    struct s_141c86590_16 *v129;
    struct s_142e1d060_107 *v131, *v133;
    struct s_141c86590_16 *v135;
    struct s_142e1d060_110 *v137, *v139;
    struct s_141c86590_16 *v141;
    uint32_t v145, v257, v300, v322, v323;
    struct s_141c86590_16 *v146;
    struct s_142e1d060_114 *v148, *v150;
    struct s_141c86590_16 *v152;
    struct s_142e1d060_117 *v154, *v156;
    struct s_141c86590_16 *v158;
    struct s_142e1d060_120 *v160, *v162;
    struct s_141c86590_16 *v164;
    struct s_142e1d060_123 *v166, *v169;
    struct s_142e1d060_126 *v172, *v174;
    struct s_141c86590_16 *v176;
    struct s_142e1d060_129 *v178, *v180;
    struct s_142e1d060_133 *v184, *v186;
    struct s_142e1d060_136 *v189, *v191;
    struct s_141c86590_16 *v195;
    struct s_142e1d060_140 *v197, *v199;
    struct s_141c86590_16 *v202;
    struct s_142e1d060_144 *v204, *v206;
    struct s_142e1d060_148 *v211, *v213;
    struct s_142e1d060_152 *v217, *v219;
    struct s_142e1d060_153 *v220;
    struct s_141c86590_16 *v222;
    struct s_142e1d060_155 *v224, *v226;
    struct s_141c86590_16 *v229;
    struct s_142e1d060_158 *v231, *v233;
    struct s_141c86590_16 *v236;
    struct s_142e1d060_162 *v238, *v240;
    struct s_141c86590_16 *v243;
    struct s_142e1d060_166 *v245, *v247;
    struct s_141c86590_16 *v249;
    struct s_142e1d060_171 *v253, *v255;
    struct s_142e1d060_174 *v260, *v262;
    struct s_142e1d060_177 *v265, *v267;
    struct s_141c86590_16 *v270;
    struct s_142e1d060_181 *v272, *v274;
    struct s_141c86590_16 *v276;
    struct s_142e1d060_184 *v278, *v280;
    struct s_141c86590_16 *v282;
    struct s_142e1d060_187 *v284, *v286;
    struct s_142e1d060_190 *v289, *v291;
    struct s_141c86590_16 *v294;
    struct s_142e1d060_194 *v296, *v298;
    struct s_141c86590_16 *v301;
    struct s_142e1d060_197 *v303, *v305;
    struct s_141c86590_16 *v307;
    struct s_142e1d060_200 *v309, *v311;
    struct s_141c86590_16 *v313;
    struct s_142e1d060_203 *v315, *v317;
    uint8_t local_779[89];
    uint8_t local_720[32];
    uint8_t local_700[32];
    uint8_t local_6e0[32];
    uint8_t local_6c0[32];
    uint8_t local_6a0[32];
    uint8_t local_680[32];
    uint8_t local_660[32];
    uint8_t local_640[32];
    uint8_t local_620[32];
    uint8_t local_600[32];
    uint8_t local_5e0[32];
    uint8_t local_5c0[32];
    uint8_t local_5a0[32];
    uint8_t local_580[32];
    uint8_t local_560[32];
    uint8_t local_540[32];
    uint8_t local_520[32];
    uint8_t local_500[32];
    uint8_t local_4e0[32];
    uint8_t local_4c0[32];
    uint8_t local_4a0[32];
    uint8_t local_480[32];
    uint8_t local_460[32];
    uint8_t local_440[32];
    uint8_t local_420[32];
    uint8_t local_400[32];
    uint8_t local_3e0[32];
    uint8_t local_3c0[32];
    uint8_t local_3a0[32];
    uint8_t local_380[32];
    uint8_t local_360[32];
    uint8_t local_340[32];
    uint8_t local_320[32];
    uint8_t local_300[32];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_779;
    *(ptr_u *)&local_60[8] = (void *)sub_142e1fcc0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xe6a13267, 0);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_142e1d060_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_141fdef70;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    sub_141902fd0(*(uint64_u *)&g_147c36668, 1);
    sub_1412ec180(115, 0, 1);
    v6 = sub_1412ec1f0() + 217;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    sub_141704df0(1);
    *(ptr_u *)local_80 = local_779;
    *(ptr_u *)&local_80[8] = (void *)sub_142e1fcd0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v7 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0xc634eb44, 0);
    v8 = sub_1412ec1f0() + 232;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_142e1d060_36 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_14037f310;
        v11->f0x58_64 = (uint64_t)sub_145955790;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v8 = v11;
    sub_141902fd0(*(uint64_u *)&g_147c36668, 1);
    v12 = sub_1412ec1f0() + 217;
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xbf;
    v13 = sub_1412ec1f0() + 217;
    *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
    sub_141704df0(1);
    *(ptr_u *)local_a0 = local_779;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e1fce0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0xc95f65b3, 0);
    v14 = sub_1412ec1f0() + 232;
    v15 = *(ptr_u *)v14;
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_142e1d060_40 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_142e1fcf0;
        v17->f0x58_64 = (uint64_t)sub_145955790;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v14 = v17;
    sub_141902fd0(v7, 1);
    v18 = sub_1412ec1f0() + 217;
    *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
    v19 = sub_1412ec1f0() + 217;
    *(uint8_t *)v19 = *(uint8_t *)v19 & 0xbf;
    sub_141704df0(1);
    *(ptr_u *)local_c0 = local_779;
    *(ptr_u *)&local_c0[8] = (void *)sub_142e1fd00;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    a1->f0x18_64 = sub_141c86590(local_c0, 0xf64fa493, 0);
    v20 = sub_1412ec1f0() + 232;
    v21 = *(ptr_u *)v20;
    if (v21 != NULL) {
        v22 = v21->f0x60_64;
        if (v22 != 0) {
            ((fn_t)v22)(((uint64_t)v21 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 104);
    }
    *(ptr_u *)&local_779[49] = v7;
    v23 = (struct s_142e1d060_44 *)sub_144f97130(104);
    if (v23 != NULL) {
        v23->f0x50_64 = (uint64_t)sub_142e1fd10;
        v23->f0x58_64 = (uint64_t)sub_145955790;
        v23->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v20 = v23;
    v24 = sub_1412ec1f0() + 217;
    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xbf;
    *(ptr_u *)local_e0 = local_779;
    *(ptr_u *)&local_e0[8] = (void *)sub_142e1fd30;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v25 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0xcc06ea50, 0);
    v26 = sub_1412ec1f0() + 232;
    v27 = *(ptr_u *)v26;
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_142e1d060_47 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_142e1fd40;
        v29->f0x58_64 = (uint64_t)sub_145955790;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v26 = v29;
    *(ptr_u *)local_100 = local_779;
    *(ptr_u *)&local_100[8] = (void *)sub_142e1fd50;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0x95a758d7, 0);
    v30 = sub_1412ec1f0() + 232;
    v31 = *(ptr_u *)v30;
    if (v31 != NULL) {
        v32 = v31->f0x60_64;
        if (v32 != 0) {
            ((fn_t)v32)(((uint64_t)v31 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 104);
    }
    v33 = (struct s_142e1d060_49 *)sub_144f97130(104);
    if (v33 != NULL) {
        v33->f0x50_64 = (uint64_t)sub_142e1fd60;
        v33->f0x58_64 = (uint64_t)sub_145955790;
        v33->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v30 = v33;
    sub_141902fd0(v25, 1);
    v34 = sub_1412ec1f0() + 217;
    *(uint8_t *)v34 = *(uint8_t *)v34 & 0xbf;
    *(ptr_u *)local_120 = local_779;
    *(ptr_u *)&local_120[8] = (void *)sub_142e1fd70;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0x3420190e, 0);
    v35 = sub_1412ec1f0() + 232;
    v36 = *(ptr_u *)v35;
    if (v36 != NULL) {
        v37 = v36->f0x60_64;
        if (v37 != 0) {
            ((fn_t)v37)(((uint64_t)v36 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 104);
    }
    v38 = (struct s_142e1d060_52 *)sub_144f97130(104);
    if (v38 != NULL) {
        v38->f0x50_64 = (uint64_t)sub_142e1fd80;
        v38->f0x58_64 = (uint64_t)sub_145955790;
        v38->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v35 = v38;
    v39 = sub_1412ec1f0() + 217;
    *(uint8_t *)v39 = *(uint8_t *)v39 & 0xbf;
    *(ptr_u *)local_140 = local_779;
    *(ptr_u *)&local_140[8] = (void *)sub_142e1fd90;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0xdc9bd933, 0);
    v40 = sub_1412ec1f0() + 232;
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        v42 = v41->f0x60_64;
        if (v42 != 0) {
            ((fn_t)v42)(((uint64_t)v41 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 104);
    }
    v43 = (struct s_142e1d060_55 *)sub_144f97130(104);
    if (v43 != NULL) {
        v43->f0x50_64 = (uint64_t)sub_142e1fda0;
        v43->f0x58_64 = (uint64_t)sub_145955790;
        v43->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v40 = v43;
    v44 = sub_1412ec1f0() + 217;
    *(uint8_t *)v44 = *(uint8_t *)v44 & 0xbf;
    *(ptr_u *)local_160 = local_779;
    *(ptr_u *)&local_160[8] = (void *)sub_142e1fdb0;
    *(ptr_u *)&local_160[16] = (void *)sub_140004380;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[17] = sub_141c86590(local_160, 0xa81dba72, 0);
    v45 = sub_1412ec1f0() + 232;
    v46 = *(ptr_u *)v45;
    if (v46 != NULL) {
        v47 = v46->f0x60_64;
        if (v47 != 0) {
            ((fn_t)v47)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 104);
    }
    v48 = (struct s_142e1d060_58 *)sub_144f97130(104);
    if (v48 != NULL) {
        v48->f0x50_64 = (uint64_t)sub_142e1fdc0;
        v48->f0x58_64 = (uint64_t)sub_145955790;
        v48->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v45 = v48;
    v49 = sub_1412ec1f0() + 217;
    *(uint8_t *)v49 = *(uint8_t *)v49 & 0xbf;
    v50 = sub_1412ec1f0() + 217;
    *(uint8_t *)v50 = *(uint8_t *)v50 | 4;
    *(ptr_u *)local_180 = local_779;
    *(ptr_u *)&local_180[8] = (void *)sub_142e1fdd0;
    *(ptr_u *)&local_180[16] = (void *)sub_140004380;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[73] = sub_141c86590(local_180, 0x3b29da01, 0);
    v51 = sub_1412ec1f0() + 232;
    v52 = *(ptr_u *)v51;
    if (v52 != NULL) {
        v53 = v52->f0x60_64;
        if (v53 != 0) {
            ((fn_t)v53)(((uint64_t)v52 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 104);
    }
    v54 = (struct s_142e1d060_62 *)sub_144f97130(104);
    if (v54 != NULL) {
        v54->f0x50_64 = (uint64_t)sub_142e1fde0;
        v54->f0x58_64 = (uint64_t)sub_145955790;
        v54->f0x60_64 = (uint64_t)sub_140004380;
    }
    v55 = *(uint64_u *)&local_779[17];
    *(ptr_u *)v51 = v54;
    sub_141902fd0(v55, 1);
    v56 = sub_1412ec1f0() + 217;
    *(uint8_t *)v56 = *(uint8_t *)v56 & 0xbf;
    v57 = sub_1412ec1f0() + 217;
    *(uint8_t *)v57 = *(uint8_t *)v57 | 4;
    *(ptr_u *)local_1a0 = local_779;
    *(ptr_u *)&local_1a0[8] = (void *)sub_142e1fdf0;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[9] = sub_141c86590(local_1a0, 0x8ee7b750, 0);
    v58 = sub_1412ec1f0() + 217;
    *(uint8_t *)v58 = *(uint8_t *)v58 & 0xbf;
    *(ptr_u *)local_1c0 = local_779;
    *(ptr_u *)&local_1c0[8] = (void *)sub_140168c50;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    v59 = (struct s_141c86590_16 *)sub_141c86590(local_1c0, 0x5de2900e, 0);
    v60 = sub_1412ec1f0() + 232;
    v61 = *(ptr_u *)v60;
    if (v61 != NULL) {
        v62 = v61->f0x60_64;
        if (v62 != 0) {
            ((fn_t)v62)(((uint64_t)v61 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 104);
    }
    v63 = (struct s_142e1d060_67 *)sub_144f97130(104);
    if (v63 != NULL) {
        v63->f0x50_64 = (uint64_t)sub_141fdef70;
        v63->f0x58_64 = (uint64_t)sub_140004380;
        v63->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v60 = v63;
    sub_141902fd0(v1, 1);
    v64 = sub_1412ec1f0() + 217;
    *(uint8_t *)v64 = *(uint8_t *)v64 & 0xbf;
    *(ptr_u *)local_1e0 = local_779;
    *(ptr_u *)&local_1e0[8] = (void *)sub_140004870;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    sub_141c86590(local_1e0, 0x71e6c461, 0);
    v65 = sub_1412ec1f0() + 232;
    v66 = *(ptr_u *)v65;
    if (v66 != NULL) {
        v67 = v66->f0x60_64;
        if (v67 != 0) {
            ((fn_t)v67)(((uint64_t)v66 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 104);
    }
    v68 = (struct s_142e1d060_70 *)sub_144f97130(104);
    if (v68 != NULL) {
        v68->f0x50_64 = (uint64_t)sub_142e1fe00;
        v68->f0x58_64 = (uint64_t)sub_145955790;
        v68->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v65 = v68;
    *(ptr_u *)local_200 = local_779;
    *(ptr_u *)&local_200[8] = (void *)sub_142e1fe10;
    *(ptr_u *)&local_200[16] = (void *)sub_140004380;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v69 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0xc78707f7, 0);
    v70 = sub_1412ec1f0() + 232;
    v71 = *(ptr_u *)v70;
    if (v71 != NULL) {
        v72 = v71->f0x60_64;
        if (v72 != 0) {
            ((fn_t)v72)(((uint64_t)v71 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v71, 104);
    }
    v73 = (struct s_142e1d060_72 *)sub_144f97130(104);
    if (v73 != NULL) {
        v73->f0x50_64 = (uint64_t)sub_142e1fe20;
        v73->f0x58_64 = (uint64_t)sub_145955790;
        v73->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v70 = v73;
    v74 = sub_1412ec1f0() + 217;
    *(uint8_t *)v74 = *(uint8_t *)v74 & 0xbf;
    v75 = sub_1412ec1f0() + 217;
    *(uint8_t *)v75 = *(uint8_t *)v75 | 4;
    *(ptr_u *)local_220 = local_779;
    *(ptr_u *)&local_220[8] = (void *)sub_142e1fe30;
    *(ptr_u *)&local_220[16] = (void *)sub_140004380;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0x3504ac35, 0);
    sub_141902fd0(v69, 1);
    v76 = sub_1412ec1f0() + 219;
    *(uint8_t *)v76 = *(uint8_t *)v76 | 2;
    *(ptr_u *)local_240 = local_779;
    *(ptr_u *)&local_240[8] = (void *)sub_141440830;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    v77 = (struct s_141c86590_16 *)sub_141c86590(local_240, 0x4690fe02, 0);
    v78 = sub_1412ec1f0() + 232;
    v79 = *(ptr_u *)v78;
    if (v79 != NULL) {
        v80 = v79->f0x60_64;
        if (v80 != 0) {
            ((fn_t)v80)(((uint64_t)v79 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 104);
    }
    v81 = (struct s_142e1d060_77 *)sub_144f97130(104);
    if (v81 != NULL) {
        v81->f0x50_64 = (uint64_t)sub_140341670;
        v81->f0x58_64 = (uint64_t)sub_140004380;
        v81->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v78 = v81;
    *(ptr_u *)&local_779[33] = v69;
    sub_141902fd0(v69, 1);
    v82 = sub_1412ec1f0() + 217;
    *(uint8_t *)v82 = *(uint8_t *)v82 & 0xbf;
    *(ptr_u *)local_260 = local_779;
    *(ptr_u *)&local_260[8] = (void *)sub_140f14990;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    v83 = (struct s_141c86590_16 *)sub_141c86590(local_260, 0x25b117dc, 0);
    v84 = sub_1412ec1f0() + 232;
    v85 = *(ptr_u *)v84;
    if (v85 != NULL) {
        v86 = v85->f0x60_64;
        if (v86 != 0) {
            ((fn_t)v86)(((uint64_t)v85 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v85, 104);
    }
    v87 = (struct s_142e1d060_80 *)sub_144f97130(104);
    if (v87 != NULL) {
        v87->f0x50_64 = (uint64_t)sub_142e1fe50;
        v87->f0x58_64 = (uint64_t)sub_145955790;
        v87->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v84 = v87;
    sub_141902fd0(v77, 1);
    v88 = sub_1412ec1f0() + 217;
    *(uint8_t *)v88 = *(uint8_t *)v88 & 0xbf;
    *(ptr_u *)local_280 = local_779;
    *(ptr_u *)&local_280[8] = (void *)sub_142e1fe60;
    *(ptr_u *)&local_280[16] = (void *)sub_140004380;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    v89 = (struct s_141c86590_16 *)sub_141c86590(local_280, 0x9d8e002b, 0);
    v90 = sub_1412ec1f0() + 232;
    v91 = *(ptr_u *)v90;
    if (v91 != NULL) {
        v92 = v91->f0x60_64;
        if (v92 != 0) {
            ((fn_t)v92)(((uint64_t)v91 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v91, 104);
    }
    v93 = (struct s_142e1d060_83 *)sub_144f97130(104);
    if (v93 != NULL) {
        v93->f0x50_64 = (uint64_t)sub_142e1fe70;
        v93->f0x58_64 = (uint64_t)sub_145955790;
        v93->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v90 = v93;
    sub_141902fd0(v83, 1);
    v94 = sub_1412ec1f0() + 217;
    *(uint8_t *)v94 = *(uint8_t *)v94 & 0xbf;
    *(ptr_u *)&g_147c36618 = v89;
    *(ptr_u *)local_2a0 = local_779;
    *(ptr_u *)&local_2a0[8] = (void *)sub_142e1fe80;
    *(ptr_u *)&local_2a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[1] = sub_141c86590(local_2a0, 0xc470ab33, 0);
    v95 = sub_1412ec1f0() + 232;
    v96 = *(ptr_u *)v95;
    if (v96 != NULL) {
        v97 = v96->f0x60_64;
        if (v97 != 0) {
            ((fn_t)v97)(((uint64_t)v96 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 104);
    }
    v98 = (struct s_142e1d060_86 *)sub_144f97130(104);
    if (v98 != NULL) {
        v98->f0x50_64 = (uint64_t)sub_142e1fe90;
        v98->f0x58_64 = (uint64_t)sub_145955790;
        v98->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v95 = v98;
    sub_141794930(3);
    sub_1412ec180(110, 0, 1);
    v99 = sub_1412ec1f0() + 217;
    *(uint8_t *)v99 = *(uint8_t *)v99 & 0xbf;
    *(ptr_u *)local_2c0 = local_779;
    *(ptr_u *)&local_2c0[8] = (void *)sub_142e1fee0;
    *(ptr_u *)&local_2c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[25] = sub_141c86590(local_2c0, 0xe1425ae0, 0);
    v100 = sub_1412ec1f0() + 232;
    v101 = *(ptr_u *)v100;
    if (v101 != NULL) {
        v102 = v101->f0x60_64;
        if (v102 != 0) {
            ((fn_t)v102)(((uint64_t)v101 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v101, 104);
    }
    v103 = (struct s_142e1d060_89 *)sub_144f97130(104);
    if (v103 != NULL) {
        v103->f0x50_64 = (uint64_t)sub_142e1fef0;
        v103->f0x58_64 = (uint64_t)sub_145955790;
        v103->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v100 = v103;
    sub_141902fd0(v59, 1);
    v104 = sub_1412ec1f0() + 217;
    *(uint8_t *)v104 = *(uint8_t *)v104 & 0xbf;
    *(ptr_u *)local_2e0 = local_779;
    *(ptr_u *)&local_2e0[8] = (void *)sub_142e1ff00;
    *(ptr_u *)&local_2e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[57] = sub_141c86590(local_2e0, 0xaad0e25b, 0);
    v105 = sub_1412ec1f0() + 232;
    v106 = *(ptr_u *)v105;
    if (v106 != NULL) {
        v107 = v106->f0x60_64;
        if (v107 != 0) {
            ((fn_t)v107)(((uint64_t)v106 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v106, 104);
    }
    v108 = (struct s_142e1d060_92 *)sub_144f97130(104);
    if (v108 != NULL) {
        v108->f0x50_64 = (uint64_t)sub_141fdef80;
        v108->f0x58_64 = (uint64_t)sub_145955790;
        v108->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v105 = v108;
    sub_141794930(3);
    sub_141902fd0(v59, 1);
    v109 = sub_1412ec1f0() + 217;
    *(uint8_t *)v109 = *(uint8_t *)v109 | 4;
    v110 = sub_1412ec1f0() + 217;
    *(uint8_t *)v110 = *(uint8_t *)v110 & 0xbf;
    *(ptr_u *)local_300 = local_779;
    *(ptr_u *)&local_300[8] = (void *)sub_142e1ff10;
    *(ptr_u *)&local_300[16] = (void *)sub_140004380;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[65] = sub_141c86590(local_300, 0x7966885c, 0);
    v111 = sub_1412ec1f0() + 232;
    v112 = *(ptr_u *)v111;
    if (v112 != NULL) {
        v113 = v112->f0x60_64;
        if (v113 != 0) {
            ((fn_t)v113)(((uint64_t)v112 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v112, 104);
    }
    v114 = (struct s_142e1d060_96 *)sub_144f97130(104);
    if (v114 != NULL) {
        v114->f0x50_64 = (uint64_t)sub_141fdef80;
        v114->f0x58_64 = (uint64_t)sub_145955790;
        v114->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v111 = v114;
    sub_141902fd0(v59, 1);
    v115 = sub_1412ec1f0() + 217;
    *(uint8_t *)v115 = *(uint8_t *)v115 | 4;
    v116 = sub_1412ec1f0() + 217;
    *(uint8_t *)v116 = *(uint8_t *)v116 & 0xbf;
    *(ptr_u *)local_320 = local_779;
    *(ptr_u *)&local_320[8] = (void *)sub_142e1ff20;
    *(ptr_u *)&local_320[16] = (void *)sub_140004380;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[41] = sub_141c86590(local_320, 0x66084030, 0);
    v117 = sub_1412ec1f0() + 232;
    v118 = *(ptr_u *)v117;
    if (v118 != NULL) {
        v119 = v118->f0x60_64;
        if (v119 != 0) {
            ((fn_t)v119)(((uint64_t)v118 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v118, 104);
    }
    v120 = (struct s_142e1d060_100 *)sub_144f97130(104);
    if (v120 != NULL) {
        v120->f0x50_64 = (uint64_t)sub_142e1ff30;
        v120->f0x58_64 = (uint64_t)sub_145955790;
        v120->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v117 = v120;
    sub_141902fd0(v59, 1);
    v121 = sub_1412ec1f0() + 217;
    *(uint8_t *)v121 = *(uint8_t *)v121 & 0xbf;
    *(ptr_u *)local_340 = local_779;
    *(ptr_u *)&local_340[8] = (void *)sub_142e1ff40;
    *(ptr_u *)&local_340[16] = (void *)sub_140004380;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    v122 = (struct s_141c86590_16 *)sub_141c86590(local_340, 0x4aa3d3e3, 0);
    v123 = sub_1412ec1f0() + 232;
    v124 = *(ptr_u *)v123;
    if (v124 != NULL) {
        v125 = v124->f0x60_64;
        if (v125 != 0) {
            ((fn_t)v125)(((uint64_t)v124 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v124, 104);
    }
    v126 = (struct s_142e1d060_103 *)sub_144f97130(104);
    if (v126 != NULL) {
        v126->f0x50_64 = (uint64_t)sub_142e1ff50;
        v126->f0x58_64 = (uint64_t)sub_145955790;
        v126->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v123 = v126;
    sub_141902fd0(v59, 1);
    v127 = sub_1412ec1f0() + 217;
    *(uint8_t *)v127 = *(uint8_t *)v127 | 4;
    v128 = sub_1412ec1f0() + 217;
    *(uint8_t *)v128 = *(uint8_t *)v128 & 0xbf;
    *(ptr_u *)local_360 = local_779;
    *(ptr_u *)&local_360[8] = (void *)sub_142e1ff60;
    *(ptr_u *)&local_360[16] = (void *)sub_140004380;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    v129 = (struct s_141c86590_16 *)sub_141c86590(local_360, 0xd9901c47, 0);
    v130 = sub_1412ec1f0() + 232;
    v131 = *(ptr_u *)v130;
    if (v131 != NULL) {
        v132 = v131->f0x60_64;
        if (v132 != 0) {
            ((fn_t)v132)(((uint64_t)v131 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v131, 104);
    }
    v133 = (struct s_142e1d060_107 *)sub_144f97130(104);
    if (v133 != NULL) {
        v133->f0x50_64 = (uint64_t)sub_142e1ff70;
        v133->f0x58_64 = (uint64_t)sub_145955790;
        v133->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v130 = v133;
    sub_141902fd0(v59, 1);
    v134 = sub_1412ec1f0() + 217;
    *(uint8_t *)v134 = *(uint8_t *)v134 & 0xbf;
    *(ptr_u *)local_380 = local_779;
    *(ptr_u *)&local_380[8] = (void *)sub_142e1ff80;
    *(ptr_u *)&local_380[16] = (void *)sub_140004380;
    *(ptr_u *)&local_380[24] = (void *)sub_140004380;
    v135 = (struct s_141c86590_16 *)sub_141c86590(local_380, 0x4fe65671, 0);
    v136 = sub_1412ec1f0() + 232;
    v137 = *(ptr_u *)v136;
    if (v137 != NULL) {
        v138 = v137->f0x60_64;
        if (v138 != 0) {
            ((fn_t)v138)(((uint64_t)v137 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v137, 104);
    }
    v139 = (struct s_142e1d060_110 *)sub_144f97130(104);
    if (v139 != NULL) {
        v139->f0x50_64 = (uint64_t)sub_142e1ff90;
        v139->f0x58_64 = (uint64_t)sub_145955790;
        v139->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v136 = v139;
    sub_141902fd0(v59, 1);
    sub_141902fd0(v129, 1);
    v140 = sub_1412ec1f0() + 217;
    *(uint8_t *)v140 = *(uint8_t *)v140 & 0xbf;
    *(ptr_u *)local_3a0 = local_779;
    *(ptr_u *)&local_3a0[8] = (void *)sub_142e1ffa0;
    *(ptr_u *)&local_3a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3a0[24] = (void *)sub_140004380;
    v141 = (struct s_141c86590_16 *)sub_141c86590(local_3a0, 0xc1da5ba8, 0);
    v142 = *(uint64_u *)&local_779[9];
    *(ptr_u *)&local_779[81] = v141;
    sub_141902fd0(v142, 1);
    v143 = sub_1412ec1f0() + 217;
    *(uint8_t *)v143 = *(uint8_t *)v143 & 0xbf;
    v144 = *(uint64_u *)&local_779[57];
    v145 = a1->f0x54_32;
    *(uint64_u *)((void *)a1 + ((uint64_t)v145 << 3) + 88) = *(uint64_u *)&local_779[1];
    *(uint64_u *)((void *)a1 + ((uint64_t)(v145 + 1) << 3) + 88) = v144;
    *(uint64_u *)((void *)a1 + ((uint64_t)(v145 + 2) << 3) + 88) = *(uint64_u *)&local_779[65];
    *(uint64_u *)((void *)a1 + ((uint64_t)(v145 + 3) << 3) + 88) = *(uint64_u *)&local_779[25];
    *(uint64_u *)((void *)a1 + ((uint64_t)(v145 + 4) << 3) + 88) = *(uint64_u *)&local_779[41];
    *(ptr_u *)((void *)a1 + ((uint64_t)(v145 + 5) << 3) + 88) = v122;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v145 + 6) << 3) + 88) = v129;
    a1->f0x54_32 = v145 + 8;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v145 + 7) << 3) + 88) = v135;
    *(ptr_u *)local_3c0 = local_779;
    *(ptr_u *)&local_3c0[8] = (void *)sub_142e1ffb0;
    *(ptr_u *)&local_3c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3c0[24] = (void *)sub_140004380;
    v146 = (struct s_141c86590_16 *)sub_141c86590(local_3c0, 0xdd35cf4, 0);
    v147 = sub_1412ec1f0() + 232;
    v148 = *(ptr_u *)v147;
    if (v148 != NULL) {
        v149 = v148->f0x60_64;
        if (v149 != 0) {
            ((fn_t)v149)(((uint64_t)v148 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v148, 104);
    }
    v150 = (struct s_142e1d060_114 *)sub_144f97130(104);
    if (v150 != NULL) {
        v150->f0x50_64 = (uint64_t)sub_141fdef80;
        v150->f0x58_64 = (uint64_t)sub_140004380;
        v150->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v147 = v150;
    sub_141902fd0(v1, 1);
    sub_141902fd0(a1->f0x0_64, 1);
    v151 = sub_1412ec1f0() + 217;
    *(uint8_t *)v151 = *(uint8_t *)v151 & 0xbf;
    *(ptr_u *)local_3e0 = local_779;
    *(ptr_u *)&local_3e0[8] = (void *)sub_1400906d0;
    *(ptr_u *)&local_3e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_3e0[24] = (void *)sub_140004380;
    v152 = (struct s_141c86590_16 *)sub_141c86590(local_3e0, 0x847de4dc, 0);
    v153 = sub_1412ec1f0() + 232;
    v154 = *(ptr_u *)v153;
    if (v154 != NULL) {
        v155 = v154->f0x60_64;
        if (v155 != 0) {
            ((fn_t)v155)(((uint64_t)v154 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v154, 104);
    }
    v156 = (struct s_142e1d060_117 *)sub_144f97130(104);
    if (v156 != NULL) {
        v156->f0x50_64 = (uint64_t)sub_141fdef80;
        v156->f0x58_64 = (uint64_t)sub_145955790;
        v156->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v153 = v156;
    sub_141902fd0(v1, 1);
    sub_141902fd0(a1->f0x0_64, 1);
    v157 = sub_1412ec1f0() + 217;
    *(uint8_t *)v157 = *(uint8_t *)v157 & 0xbf;
    *(ptr_u *)local_400 = local_779;
    *(ptr_u *)&local_400[8] = (void *)sub_142e1ffc0;
    *(ptr_u *)&local_400[16] = (void *)sub_140004380;
    *(ptr_u *)&local_400[24] = (void *)sub_140004380;
    v158 = (struct s_141c86590_16 *)sub_141c86590(local_400, 0x2777d0bd, 0);
    v159 = sub_1412ec1f0() + 232;
    v160 = *(ptr_u *)v159;
    if (v160 != NULL) {
        v161 = v160->f0x60_64;
        if (v161 != 0) {
            ((fn_t)v161)(((uint64_t)v160 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v160, 104);
    }
    v162 = (struct s_142e1d060_120 *)sub_144f97130(104);
    if (v162 != NULL) {
        v162->f0x50_64 = (uint64_t)sub_141fdef80;
        v162->f0x58_64 = (uint64_t)sub_145955790;
        v162->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v159 = v162;
    sub_141902fd0(v146, 1);
    sub_141902fd0(v152, 1);
    sub_141902fd0(v59, 1);
    v163 = sub_1412ec1f0() + 217;
    *(uint8_t *)v163 = *(uint8_t *)v163 & 0xbf;
    *(ptr_u *)local_420 = local_779;
    *(ptr_u *)&local_420[8] = (void *)sub_142e1ffd0;
    *(ptr_u *)&local_420[16] = (void *)sub_140004380;
    *(ptr_u *)&local_420[24] = (void *)sub_140004380;
    v164 = (struct s_141c86590_16 *)sub_141c86590(local_420, 0x47ea011f, 0);
    v165 = sub_1412ec1f0() + 232;
    v166 = *(ptr_u *)v165;
    v167 = *(uint64_u *)&local_779[33];
    if (v166 != NULL) {
        v168 = v166->f0x60_64;
        if (v168 != 0) {
            ((fn_t)v168)(((uint64_t)v166 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v166, 104);
    }
    v169 = (struct s_142e1d060_123 *)sub_144f97130(104);
    if (v169 != NULL) {
        v169->f0x50_64 = (uint64_t)sub_141fdef80;
        v169->f0x58_64 = (uint64_t)sub_145955790;
        v169->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v165 = v169;
    sub_141902fd0(v167, 1);
    sub_141902fd0(v158, 1);
    sub_1412ec180(110, 0, 1);
    v170 = sub_1412ec1f0() + 217;
    *(uint8_t *)v170 = *(uint8_t *)v170 & 0xbf;
    *(ptr_u *)&g_147c36638 = v164;
    *(ptr_u *)local_440 = local_779;
    *(ptr_u *)&local_440[8] = (void *)sub_142e1ffe0;
    *(ptr_u *)&local_440[16] = (void *)sub_140004380;
    *(ptr_u *)&local_440[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[25] = sub_141c86590(local_440, 0xf15936b2, 0);
    v171 = sub_1412ec1f0() + 232;
    v172 = *(ptr_u *)v171;
    if (v172 != NULL) {
        v173 = v172->f0x60_64;
        if (v173 != 0) {
            ((fn_t)v173)(((uint64_t)v172 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v172, 104);
    }
    v174 = (struct s_142e1d060_126 *)sub_144f97130(104);
    if (v174 != NULL) {
        v174->f0x50_64 = (uint64_t)sub_140004810;
        v174->f0x58_64 = (uint64_t)sub_145955790;
        v174->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v171 = v174;
    sub_141902fd0(v158, 1);
    v175 = sub_1412ec1f0() + 217;
    *(uint8_t *)v175 = *(uint8_t *)v175 & 0xbf;
    *(ptr_u *)local_460 = local_779;
    *(ptr_u *)&local_460[8] = (void *)sub_142e1fff0;
    *(ptr_u *)&local_460[16] = (void *)sub_140004380;
    *(ptr_u *)&local_460[24] = (void *)sub_140004380;
    v176 = (struct s_141c86590_16 *)sub_141c86590(local_460, 0xf5f8e1d, 0);
    v177 = sub_1412ec1f0() + 232;
    v178 = *(ptr_u *)v177;
    if (v178 != NULL) {
        v179 = v178->f0x60_64;
        if (v179 != 0) {
            ((fn_t)v179)(((uint64_t)v178 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v178, 104);
    }
    v180 = (struct s_142e1d060_129 *)sub_144f97130(104);
    if (v180 != NULL) {
        v180->f0x50_64 = (uint64_t)sub_142e20000;
        v180->f0x58_64 = (uint64_t)sub_145955790;
        v180->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v177 = v180;
    sub_141902fd0(a1->f0x18_64, 1);
    sub_141902fd0(v158, 1);
    v181 = sub_1412ec1f0() + 217;
    *(uint8_t *)v181 = *(uint8_t *)v181 | 4;
    v182 = sub_1412ec1f0() + 217;
    *(uint8_t *)v182 = *(uint8_t *)v182 & 0xbf;
    *(ptr_u *)local_480 = local_779;
    *(ptr_u *)&local_480[8] = (void *)sub_142e20010;
    *(ptr_u *)&local_480[16] = (void *)sub_140004380;
    *(ptr_u *)&local_480[24] = (void *)sub_140004380;
    a1->f0x30_64 = sub_141c86590(local_480, 0xacbd257e, 0);
    v183 = sub_1412ec1f0() + 232;
    v184 = *(ptr_u *)v183;
    if (v184 != NULL) {
        v185 = v184->f0x60_64;
        if (v185 != 0) {
            ((fn_t)v185)(((uint64_t)v184 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v184, 104);
    }
    v186 = (struct s_142e1d060_133 *)sub_144f97130(104);
    if (v186 != NULL) {
        v186->f0x50_64 = (uint64_t)sub_142e20020;
        v186->f0x58_64 = (uint64_t)sub_145955790;
        v186->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v183 = v186;
    sub_141902fd0(v176, 1);
    sub_141902fd0(v158, 1);
    sub_1412ec180(15, 0, 0);
    v187 = sub_1412ec1f0() + 217;
    *(uint8_t *)v187 = *(uint8_t *)v187 & 0xbf;
    *(ptr_u *)local_4a0 = local_779;
    *(ptr_u *)&local_4a0[8] = (void *)sub_142e20040;
    *(ptr_u *)&local_4a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4a0[24] = (void *)sub_140004380;
    *(uint64_u *)&g_147c36660 = sub_141c86590(local_4a0, 0x124e1227, 0);
    v188 = sub_1412ec1f0() + 232;
    v189 = *(ptr_u *)v188;
    if (v189 != NULL) {
        v190 = v189->f0x60_64;
        if (v190 != 0) {
            ((fn_t)v190)(((uint64_t)v189 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v189, 104);
    }
    v191 = (struct s_142e1d060_136 *)sub_144f97130(104);
    if (v191 != NULL) {
        v191->f0x50_64 = (uint64_t)sub_141fdef80;
        v191->f0x58_64 = (uint64_t)sub_145955790;
        v191->f0x60_64 = (uint64_t)sub_140004380;
    }
    v192 = *(uint64_u *)&local_779[1];
    *(ptr_u *)v188 = v191;
    sub_141902fd0(v192, 1);
    sub_141902fd0(a1->f0x30_64, 1);
    v193 = sub_1412ec1f0() + 217;
    *(uint8_t *)v193 = *(uint8_t *)v193 | 4;
    v194 = sub_1412ec1f0() + 217;
    *(uint8_t *)v194 = *(uint8_t *)v194 & 0xbf;
    *(ptr_u *)local_4c0 = local_779;
    *(ptr_u *)&local_4c0[8] = (void *)sub_142e20050;
    *(ptr_u *)&local_4c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4c0[24] = (void *)sub_140004380;
    v195 = (struct s_141c86590_16 *)sub_141c86590(local_4c0, 0xb6d4110e, 0);
    v196 = sub_1412ec1f0() + 232;
    v197 = *(ptr_u *)v196;
    if (v197 != NULL) {
        v198 = v197->f0x60_64;
        if (v198 != 0) {
            ((fn_t)v198)(((uint64_t)v197 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v197, 104);
    }
    *(ptr_u *)&local_779[41] = v176;
    v199 = (struct s_142e1d060_140 *)sub_144f97130(104);
    if (v199 != NULL) {
        v199->f0x50_64 = (uint64_t)sub_140004810;
        v199->f0x58_64 = (uint64_t)sub_145955790;
        v199->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v196 = v199;
    sub_141902fd0(v158, 1);
    v200 = sub_1412ec1f0() + 217;
    *(uint8_t *)v200 = *(uint8_t *)v200 | 4;
    v201 = sub_1412ec1f0() + 217;
    *(uint8_t *)v201 = *(uint8_t *)v201 & 0xbf;
    *(ptr_u *)local_4e0 = local_779;
    *(ptr_u *)&local_4e0[8] = (void *)sub_142e20060;
    *(ptr_u *)&local_4e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_4e0[24] = (void *)sub_140004380;
    v202 = (struct s_141c86590_16 *)sub_141c86590(local_4e0, 0x4b11e51d, 0);
    v203 = sub_1412ec1f0() + 232;
    v204 = *(ptr_u *)v203;
    if (v204 != NULL) {
        v205 = v204->f0x60_64;
        if (v205 != 0) {
            ((fn_t)v205)(((uint64_t)v204 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v204, 104);
    }
    v206 = (struct s_142e1d060_144 *)sub_144f97130(104);
    if (v206 != NULL) {
        v206->f0x50_64 = (uint64_t)sub_140004870;
        v206->f0x58_64 = (uint64_t)sub_145955790;
        v206->f0x60_64 = (uint64_t)sub_140004380;
    }
    v207 = *(uint64_u *)&local_779[1];
    *(ptr_u *)v203 = v206;
    sub_141902fd0(v207, 1);
    sub_141902fd0(v158, 1);
    sub_1412ec180(115, 0, 1);
    sub_1412ec180(110, 0, 1);
    v208 = sub_1412ec1f0() + 217;
    *(uint8_t *)v208 = *(uint8_t *)v208 & 0xbf;
    v209 = sub_1412ec1f0() + 217;
    *(uint8_t *)v209 = *(uint8_t *)v209 | 4;
    *(ptr_u *)local_500 = local_779;
    *(ptr_u *)&local_500[8] = (void *)sub_142e20070;
    *(ptr_u *)&local_500[16] = (void *)sub_140004380;
    *(ptr_u *)&local_500[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[9] = sub_141c86590(local_500, 0x4c2a822d, 0);
    v210 = sub_1412ec1f0() + 232;
    v211 = *(ptr_u *)v210;
    if (v211 != NULL) {
        v212 = v211->f0x60_64;
        if (v212 != 0) {
            ((fn_t)v212)(((uint64_t)v211 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v211, 104);
    }
    v213 = (struct s_142e1d060_148 *)sub_144f97130(104);
    if (v213 != NULL) {
        v213->f0x50_64 = (uint64_t)sub_142e20080;
        v213->f0x58_64 = (uint64_t)sub_145955790;
        v213->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v210 = v213;
    sub_141902fd0(v202, 1);
    sub_1412ec180(110, 0, 1);
    v214 = sub_1412ec1f0() + 217;
    *(uint8_t *)v214 = *(uint8_t *)v214 | 4;
    v215 = sub_1412ec1f0() + 217;
    *(uint8_t *)v215 = *(uint8_t *)v215 & 0xbf;
    *(ptr_u *)local_520 = local_779;
    *(ptr_u *)&local_520[8] = (void *)sub_142e20090;
    *(ptr_u *)&local_520[16] = (void *)sub_140004380;
    *(ptr_u *)&local_520[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[1] = sub_141c86590(local_520, 0xe11adef5, 0);
    v216 = sub_1412ec1f0() + 232;
    v217 = *(ptr_u *)v216;
    if (v217 != NULL) {
        v218 = v217->f0x60_64;
        if (v218 != 0) {
            ((fn_t)v218)(((uint64_t)v217 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v217, 104);
    }
    v219 = (struct s_142e1d060_152 *)sub_144f97130(104);
    if (v219 != NULL) {
        v219->f0x50_64 = (uint64_t)sub_142e200a0;
        v219->f0x58_64 = (uint64_t)sub_145955790;
        v219->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v216 = v219;
    sub_141794930(3);
    sub_141902fd0(v158, 1);
    sub_141902fd0(*(uint64_u *)&local_779[17], 1);
    sub_141902fd0(*(uint64_u *)&local_779[73], 1);
    sub_1412ec180(115, 0, 1);
    v220 = (struct s_142e1d060_153 *)sub_1412ec1f0();
    v221 = *(uint64_u *)&local_779[1];
    v220->f0xd9_8 = v220->f0xd9_8 & 0xbf;
    *(uint64_u *)&g_147c36610 = v221;
    *(ptr_u *)local_540 = local_779;
    *(ptr_u *)&local_540[8] = (void *)sub_142e200b0;
    *(ptr_u *)&local_540[16] = (void *)sub_140004380;
    *(ptr_u *)&local_540[24] = (void *)sub_140004380;
    v222 = (struct s_141c86590_16 *)sub_141c86590(local_540, 0x3a56ff1a, 0);
    v223 = sub_1412ec1f0() + 232;
    v224 = *(ptr_u *)v223;
    if (v224 != NULL) {
        v225 = v224->f0x60_64;
        if (v225 != 0) {
            ((fn_t)v225)(((uint64_t)v224 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v224, 104);
    }
    v226 = (struct s_142e1d060_155 *)sub_144f97130(104);
    if (v226 != NULL) {
        v226->f0x50_64 = (uint64_t)sub_140004810;
        v226->f0x58_64 = (uint64_t)sub_145955790;
        v226->f0x60_64 = (uint64_t)sub_140004380;
    }
    v227 = *(uint64_u *)&local_779[49];
    *(ptr_u *)v223 = v226;
    sub_141902fd0(v227, 1);
    sub_141902fd0(v158, 1);
    v228 = sub_1412ec1f0() + 217;
    *(uint8_t *)v228 = *(uint8_t *)v228 & 0xbf;
    *(ptr_u *)local_560 = local_779;
    *(ptr_u *)&local_560[8] = (void *)sub_142e200c0;
    *(ptr_u *)&local_560[16] = (void *)sub_140004380;
    *(ptr_u *)&local_560[24] = (void *)sub_140004380;
    v229 = (struct s_141c86590_16 *)sub_141c86590(local_560, 0xa6c5af4c, 0);
    v230 = sub_1412ec1f0() + 232;
    v231 = *(ptr_u *)v230;
    if (v231 != NULL) {
        v232 = v231->f0x60_64;
        if (v232 != 0) {
            ((fn_t)v232)(((uint64_t)v231 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v231, 104);
    }
    v233 = (struct s_142e1d060_158 *)sub_144f97130(104);
    if (v233 != NULL) {
        v233->f0x50_64 = (uint64_t)sub_142e200d0;
        v233->f0x58_64 = (uint64_t)sub_145955790;
        v233->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v230 = v233;
    sub_141902fd0(v222, 1);
    sub_1412ec180(115, 0, 1);
    sub_1412ec180(110, 0, 1);
    v234 = sub_1412ec1f0() + 217;
    *(uint8_t *)v234 = *(uint8_t *)v234 | 4;
    v235 = sub_1412ec1f0() + 217;
    *(uint8_t *)v235 = *(uint8_t *)v235 & 0xbf;
    *(ptr_u *)local_580 = local_779;
    *(ptr_u *)&local_580[8] = (void *)sub_142e200f0;
    *(ptr_u *)&local_580[16] = (void *)sub_140004380;
    *(ptr_u *)&local_580[24] = (void *)sub_140004380;
    v236 = (struct s_141c86590_16 *)sub_141c86590(local_580, 0xa3802f73, 0);
    v237 = sub_1412ec1f0() + 232;
    v238 = *(ptr_u *)v237;
    if (v238 != NULL) {
        v239 = v238->f0x60_64;
        if (v239 != 0) {
            ((fn_t)v239)(((uint64_t)v238 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v238, 104);
    }
    v240 = (struct s_142e1d060_162 *)sub_144f97130(104);
    if (v240 != NULL) {
        v240->f0x50_64 = (uint64_t)sub_142e20100;
        v240->f0x58_64 = (uint64_t)sub_145955790;
        v240->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v237 = v240;
    sub_141902fd0(v229, 1);
    sub_1412ec180(110, 0, 1);
    v241 = sub_1412ec1f0() + 217;
    *(uint8_t *)v241 = *(uint8_t *)v241 | 4;
    v242 = sub_1412ec1f0() + 217;
    *(uint8_t *)v242 = *(uint8_t *)v242 & 0xbf;
    *(ptr_u *)local_5a0 = local_779;
    *(ptr_u *)&local_5a0[8] = (void *)sub_142e20110;
    *(ptr_u *)&local_5a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5a0[24] = (void *)sub_140004380;
    v243 = (struct s_141c86590_16 *)sub_141c86590(local_5a0, 0x2c6376fb, 0);
    *(ptr_u *)&g_147c36640 = v243;
    v244 = sub_1412ec1f0() + 232;
    v245 = *(ptr_u *)v244;
    if (v245 != NULL) {
        v246 = v245->f0x60_64;
        if (v246 != 0) {
            ((fn_t)v246)(((uint64_t)v245 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v245, 104);
    }
    v247 = (struct s_142e1d060_166 *)sub_144f97130(104);
    if (v247 != NULL) {
        v247->f0x50_64 = (uint64_t)sub_141fdef80;
        v247->f0x58_64 = (uint64_t)sub_145955790;
        v247->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v244 = v247;
    sub_141794930(3);
    sub_141902fd0(v158, 1);
    sub_1412ec180(110, 0, 1);
    sub_1412ec180(115, 0, 1);
    v248 = sub_1412ec1f0() + 217;
    *(uint8_t *)v248 = *(uint8_t *)v248 & 0xbf;
    *(ptr_u *)local_5c0 = local_779;
    *(ptr_u *)&local_5c0[8] = (void *)sub_142e20120;
    *(ptr_u *)&local_5c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_5c0[24] = (void *)sub_140004380;
    v249 = (struct s_141c86590_16 *)sub_141c86590(local_5c0, 0xd90ca6b2, 0);
    sub_141902fd0(*(uint64_u *)&local_779[33], 1);
    sub_141902fd0(v243, 1);
    sub_141902fd0(v164, 1);
    sub_141902fd0(*(uint64_u *)&local_779[1], 1);
    v250 = sub_1412ec1f0() + 217;
    *(uint8_t *)v250 = *(uint8_t *)v250 | 4;
    v251 = sub_1412ec1f0() + 217;
    *(uint8_t *)v251 = *(uint8_t *)v251 & 0xbf;
    *(ptr_u *)local_5e0 = local_779;
    *(ptr_u *)&local_5e0[8] = (void *)sub_14005b600;
    *(ptr_u *)&local_5e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_5e0[24] = (void *)sub_140004380;
    sub_141c86590(local_5e0, 0x9879f979, 0);
    v252 = sub_1412ec1f0() + 232;
    v253 = *(ptr_u *)v252;
    if (v253 != NULL) {
        v254 = v253->f0x60_64;
        if (v254 != 0) {
            ((fn_t)v254)(((uint64_t)v253 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v253, 104);
    }
    v255 = (struct s_142e1d060_171 *)sub_144f97130(104);
    if (v255 != NULL) {
        v255->f0x50_64 = (uint64_t)sub_142e20130;
        v255->f0x58_64 = (uint64_t)sub_140004380;
        v255->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v252 = v255;
    sub_141794930(3);
    sub_141902fd0(v249, 1);
    v256 = sub_1412ec1f0() + 217;
    *(uint8_t *)v256 = *(uint8_t *)v256 & 0xbf;
    v257 = a1->f0x54_32;
    *(uint64_u *)((void *)a1 + ((uint64_t)v257 << 3) + 88) = *(uint64_u *)&local_779[25];
    *(uint64_u *)((void *)a1 + ((uint64_t)(v257 + 1) << 3) + 88) = *(uint64_u *)&g_147c36660;
    *(uint64_u *)((void *)a1 + ((uint64_t)(v257 + 2) << 3) + 88) = *(uint64_u *)&local_779[41];
    v258 = *(uint64_u *)&local_779[9];
    *(ptr_u *)((void *)a1 + ((uint64_t)(v257 + 3) << 3) + 88) = v195;
    *(uint64_u *)((void *)a1 + ((uint64_t)(v257 + 4) << 3) + 88) = v258;
    a1->f0x54_32 = v257 + 6;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v257 + 5) << 3) + 88) = v236;
    *(ptr_u *)local_600 = local_779;
    *(ptr_u *)&local_600[8] = (void *)sub_140a2ece0;
    *(ptr_u *)&local_600[16] = (void *)sub_145955790;
    *(ptr_u *)&local_600[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[33] = sub_141c86590(local_600, 0x1f6daccf, 0);
    v259 = sub_1412ec1f0() + 232;
    v260 = *(ptr_u *)v259;
    if (v260 != NULL) {
        v261 = v260->f0x60_64;
        if (v261 != 0) {
            ((fn_t)v261)(((uint64_t)v260 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v260, 104);
    }
    v262 = (struct s_142e1d060_174 *)sub_144f97130(104);
    if (v262 != NULL) {
        v262->f0x50_64 = (uint64_t)sub_142e20140;
        v262->f0x58_64 = (uint64_t)sub_145955790;
        v262->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v259 = v262;
    sub_141902fd0(v164, 1);
    sub_141902fd0(*(uint64_u *)&local_779[57], 1);
    sub_141902fd0(v195, 1);
    sub_141902fd0(*(uint64_u *)&local_779[81], 1);
    sub_1412ec180(110, 0, 1);
    v263 = sub_1412ec1f0() + 217;
    *(uint8_t *)v263 = *(uint8_t *)v263 & 0xbf;
    *(ptr_u *)local_620 = local_779;
    *(ptr_u *)&local_620[8] = (void *)sub_142e20150;
    *(ptr_u *)&local_620[16] = (void *)sub_140004380;
    *(ptr_u *)&local_620[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[49] = sub_141c86590(local_620, 0xd4fd9967, 0);
    v264 = sub_1412ec1f0() + 232;
    v265 = *(ptr_u *)v264;
    if (v265 != NULL) {
        v266 = v265->f0x60_64;
        if (v266 != 0) {
            ((fn_t)v266)(((uint64_t)v265 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v265, 104);
    }
    v267 = (struct s_142e1d060_177 *)sub_144f97130(104);
    if (v267 != NULL) {
        v267->f0x50_64 = (uint64_t)sub_142e20160;
        v267->f0x58_64 = (uint64_t)sub_145955790;
        v267->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v264 = v267;
    sub_141902fd0(v236, 1);
    sub_141902fd0(*(uint64_u *)&local_779[25], 1);
    sub_1412ec180(110, 0, 1);
    v268 = sub_1412ec1f0() + 217;
    *(uint8_t *)v268 = *(uint8_t *)v268 | 4;
    v269 = sub_1412ec1f0() + 217;
    *(uint8_t *)v269 = *(uint8_t *)v269 & 0xbf;
    *(ptr_u *)local_640 = local_779;
    *(ptr_u *)&local_640[8] = (void *)sub_142e20180;
    *(ptr_u *)&local_640[16] = (void *)sub_140004380;
    *(ptr_u *)&local_640[24] = (void *)sub_140004380;
    v270 = (struct s_141c86590_16 *)sub_141c86590(local_640, 0x14acc989, 0);
    v271 = sub_1412ec1f0() + 232;
    v272 = *(ptr_u *)v271;
    if (v272 != NULL) {
        v273 = v272->f0x60_64;
        if (v273 != 0) {
            ((fn_t)v273)(((uint64_t)v272 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v272, 104);
    }
    v274 = (struct s_142e1d060_181 *)sub_144f97130(104);
    if (v274 != NULL) {
        v274->f0x50_64 = (uint64_t)sub_142e20190;
        v274->f0x58_64 = (uint64_t)sub_145955790;
        v274->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v271 = v274;
    sub_141902fd0(*(uint64_u *)&g_147c36660, 1);
    sub_141902fd0(v158, 1);
    sub_141902fd0(*(uint64_u *)&local_779[1], 1);
    sub_1412ec180(110, 0, 1);
    v275 = sub_1412ec1f0() + 217;
    *(uint8_t *)v275 = *(uint8_t *)v275 & 0xbf;
    *(ptr_u *)local_660 = local_779;
    *(ptr_u *)&local_660[8] = (void *)sub_142e201a0;
    *(ptr_u *)&local_660[16] = (void *)sub_140004380;
    *(ptr_u *)&local_660[24] = (void *)sub_140004380;
    v276 = (struct s_141c86590_16 *)sub_141c86590(local_660, 0x6ab27ae9, 0);
    v277 = sub_1412ec1f0() + 232;
    v278 = *(ptr_u *)v277;
    if (v278 != NULL) {
        v279 = v278->f0x60_64;
        if (v279 != 0) {
            ((fn_t)v279)(((uint64_t)v278 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v278, 104);
    }
    v280 = (struct s_142e1d060_184 *)sub_144f97130(104);
    if (v280 != NULL) {
        v280->f0x50_64 = (uint64_t)sub_142e200a0;
        v280->f0x58_64 = (uint64_t)sub_145955790;
        v280->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v277 = v280;
    sub_141704df0(4);
    sub_141902fd0(v270, 1);
    sub_1412ec180(110, 0, 1);
    sub_1412ec180(115, 0, 1);
    v281 = sub_1412ec1f0() + 217;
    *(uint8_t *)v281 = *(uint8_t *)v281 & 0xbf;
    *(ptr_u *)local_680 = local_779;
    *(ptr_u *)&local_680[8] = (void *)sub_142e201b0;
    *(ptr_u *)&local_680[16] = (void *)sub_140004380;
    *(ptr_u *)&local_680[24] = (void *)sub_140004380;
    v282 = (struct s_141c86590_16 *)sub_141c86590(local_680, 0x2af582e, 0);
    v283 = sub_1412ec1f0() + 232;
    v284 = *(ptr_u *)v283;
    if (v284 != NULL) {
        v285 = v284->f0x60_64;
        if (v285 != 0) {
            ((fn_t)v285)(((uint64_t)v284 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v284, 104);
    }
    v286 = (struct s_142e1d060_187 *)sub_144f97130(104);
    if (v286 != NULL) {
        v286->f0x50_64 = (uint64_t)sub_142e201c0;
        v286->f0x58_64 = (uint64_t)sub_145955790;
        v286->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v283 = v286;
    sub_141902fd0(v158, 1);
    sub_141902fd0(v164, 1);
    sub_141902fd0(*(uint64_u *)&local_779[57], 1);
    sub_141902fd0(v195, 1);
    sub_141902fd0(*(uint64_u *)&local_779[1], 1);
    sub_141902fd0(*(uint64_u *)&local_779[17], 1);
    sub_141902fd0(*(uint64_u *)&local_779[73], 1);
    sub_1412ec180(110, 0, 1);
    v287 = sub_1412ec1f0() + 217;
    *(uint8_t *)v287 = *(uint8_t *)v287 & 0xbf;
    *(ptr_u *)local_6a0 = local_779;
    *(ptr_u *)&local_6a0[8] = (void *)sub_142e201d0;
    *(ptr_u *)&local_6a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6a0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_779[17] = sub_141c86590(local_6a0, 0xd51cb1ef, 0);
    v288 = sub_1412ec1f0() + 232;
    v289 = *(ptr_u *)v288;
    if (v289 != NULL) {
        v290 = v289->f0x60_64;
        if (v290 != 0) {
            ((fn_t)v290)(((uint64_t)v289 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v289, 104);
    }
    v291 = (struct s_142e1d060_190 *)sub_144f97130(104);
    if (v291 != NULL) {
        v291->f0x50_64 = (uint64_t)sub_141fdf410;
        v291->f0x58_64 = (uint64_t)sub_145955790;
        v291->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v288 = v291;
    sub_141902fd0(v158, 1);
    sub_141902fd0(*(uint64_u *)&local_779[65], 1);
    sub_1412ec180(110, 0, 1);
    sub_1412ec180(115, 0, 1);
    v292 = sub_1412ec1f0() + 217;
    *(uint8_t *)v292 = *(uint8_t *)v292 & 0xbf;
    v293 = sub_1412ec1f0() + 217;
    *(uint8_t *)v293 = *(uint8_t *)v293 | 4;
    *(ptr_u *)local_6c0 = local_779;
    *(ptr_u *)&local_6c0[8] = (void *)sub_142e201e0;
    *(ptr_u *)&local_6c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6c0[24] = (void *)sub_140004380;
    v294 = (struct s_141c86590_16 *)sub_141c86590(local_6c0, 0x41d4d4a9, 0);
    v295 = sub_1412ec1f0() + 232;
    v296 = *(ptr_u *)v295;
    if (v296 != NULL) {
        v297 = v296->f0x60_64;
        if (v297 != 0) {
            ((fn_t)v297)(((uint64_t)v296 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v296, 104);
    }
    v298 = (struct s_142e1d060_194 *)sub_144f97130(104);
    if (v298 != NULL) {
        v298->f0x50_64 = (uint64_t)sub_142e201f0;
        v298->f0x58_64 = (uint64_t)sub_145955790;
        v298->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v295 = v298;
    sub_141902fd0(v158, 1);
    sub_141902fd0(*(uint64_u *)&local_779[9], 1);
    v299 = sub_1412ec1f0() + 217;
    *(uint8_t *)v299 = *(uint8_t *)v299 & 0xbf;
    v300 = a1->f0x3c_32;
    a1->f0x3c_32 = v300 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)v300 << 3) + 64) = v294;
    *(ptr_u *)local_6e0 = local_779;
    *(ptr_u *)&local_6e0[8] = (void *)sub_142e20200;
    *(ptr_u *)&local_6e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_6e0[24] = (void *)sub_140004380;
    v301 = (struct s_141c86590_16 *)sub_141c86590(local_6e0, 0x70b077ff, 0);
    v302 = sub_1412ec1f0() + 232;
    v303 = *(ptr_u *)v302;
    if (v303 != NULL) {
        v304 = v303->f0x60_64;
        if (v304 != 0) {
            ((fn_t)v304)(((uint64_t)v303 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v303, 104);
    }
    v305 = (struct s_142e1d060_197 *)sub_144f97130(104);
    if (v305 != NULL) {
        v305->f0x50_64 = (uint64_t)sub_142e201f0;
        v305->f0x58_64 = (uint64_t)sub_145955790;
        v305->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v302 = v305;
    sub_141902fd0(v158, 1);
    sub_141902fd0(*(uint64_u *)&local_779[9], 1);
    v306 = sub_1412ec1f0() + 217;
    *(uint8_t *)v306 = *(uint8_t *)v306 & 0xbf;
    *(ptr_u *)local_700 = local_779;
    *(ptr_u *)&local_700[8] = (void *)sub_142e20210;
    *(ptr_u *)&local_700[16] = (void *)sub_140004380;
    *(ptr_u *)&local_700[24] = (void *)sub_140004380;
    v307 = (struct s_141c86590_16 *)sub_141c86590(local_700, 0x17338e4e, 0);
    v308 = sub_1412ec1f0() + 232;
    v309 = *(ptr_u *)v308;
    if (v309 != NULL) {
        v310 = v309->f0x60_64;
        if (v310 != 0) {
            ((fn_t)v310)(((uint64_t)v309 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v309, 104);
    }
    v311 = (struct s_142e1d060_200 *)sub_144f97130(104);
    if (v311 != NULL) {
        v311->f0x50_64 = (uint64_t)sub_142e20220;
        v311->f0x58_64 = (uint64_t)sub_145955790;
        v311->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v308 = v311;
    sub_141902fd0(v294, 1);
    sub_141902fd0(v301, 1);
    v312 = sub_1412ec1f0() + 217;
    *(uint8_t *)v312 = *(uint8_t *)v312 & 0xbf;
    *(ptr_u *)local_720 = local_779;
    *(ptr_u *)&local_720[8] = (void *)sub_142e20230;
    *(ptr_u *)&local_720[16] = (void *)sub_140004380;
    *(ptr_u *)&local_720[24] = (void *)sub_140004380;
    v313 = (struct s_141c86590_16 *)sub_141c86590(local_720, 0x754acabb, 0);
    v314 = sub_1412ec1f0() + 232;
    v315 = *(ptr_u *)v314;
    if (v315 != NULL) {
        v316 = v315->f0x60_64;
        if (v316 != 0) {
            ((fn_t)v316)(((uint64_t)v315 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v315, 104);
    }
    v317 = (struct s_142e1d060_203 *)sub_144f97130(104);
    if (v317 != NULL) {
        v317->f0x50_64 = (uint64_t)sub_142e201f0;
        v317->f0x58_64 = (uint64_t)sub_145955790;
        v317->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v314 = v317;
    sub_141902fd0(v307, 1);
    sub_141902fd0(*(uint64_u *)&local_779[1], 1);
    sub_1412ec180(110, 0, 1);
    v318 = sub_1412ec1f0() + 217;
    *(uint8_t *)v318 = *(uint8_t *)v318 & 0xbf;
    v319 = *(uint64_u *)&local_779[33];
    v320 = *(uint64_u *)&local_779[49];
    v321 = *(uint64_u *)&local_779[17];
    v322 = a1->f0xe4_32;
    *(uint64_u *)((void *)a1 + ((uint64_t)v322 << 3) + 232) = v319;
    *(uint64_u *)((void *)a1 + ((uint64_t)(v322 + 1) << 3) + 232) = v320;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v322 + 2) << 3) + 232) = v276;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v322 + 3) << 3) + 232) = v282;
    *(uint64_u *)((void *)a1 + ((uint64_t)(v322 + 4) << 3) + 232) = v321;
    a1->f0xe4_32 = v322 + 6;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v322 + 5) << 3) + 232) = v313;
    v323 = a1->f0x124_32;
    *(uint64_u *)((void *)a1 + ((uint64_t)v323 << 3) + 296) = v319;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v323 + 1) << 3) + 296) = v276;
    a1->f0x124_32 = v323 + 3;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v323 + 2) << 3) + 296) = v282;
    return;
}
