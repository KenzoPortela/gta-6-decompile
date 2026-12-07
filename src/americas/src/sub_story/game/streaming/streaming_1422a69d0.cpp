#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140466210.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1aee0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbbb0.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416c37d0.h"
#include "americas/src/sub_story/game/scene/scene_141859f30.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/peds/peds_141b3f870.h"
#include "americas/src/sub_story/game/network/network_141b6d310.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7a70.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf720.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbf890.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0cb0.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69030.h"
#include "americas/src/sub_story/game/scene/scene_141fbeca0.h"
#include "americas/src/sub_story/game/audio/audio_1422590c0.h"
#include "americas/src/sub_story/game/audio/audio_1422595e0.h"
#include "americas/src/sub_story/game/audio/audio_14225b760.h"
#include "americas/src/sub_story/game/audio/audio_14225b870.h"
#include "americas/src/sub_story/game/audio/audio_14225ba30.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225d6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225d7b0.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/animation/animation_1422602a0.h"
#include "americas/src/sub_story/game/network/network_142262d40.h"
#include "americas/src/sub_story/game/network/network_142263d10.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a41f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc80.h"
#include "americas/src/sub_story/game/network/network_142318c70.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a120.h"
#include "americas/src/sub_story/game/system/system_14235bc10.h"
#include "americas/src/sub_story/game/scene/scene_142385d20.h"
#include "americas/src/sub_story/game/frontend/frontend_14238b760.h"
#include "americas/src/sub_story/game/peds/peds_1427d11f0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80a90.h"
#include "americas/src/sub_story/game/scene/scene_142a81960.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142a84bf0.h"
#include "americas/src/sub_story/game/audio/audio_142a85920.h"
#include "americas/src/sub_story/game/audio/audio_142a85b60.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144045de0.h"
#include "americas/src/sub_story/game/network/network_144045df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/network/network_14586f440.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/stats/stats_145897670.h"
#include "americas/src/sub_story/game/network/network_14589d220.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/network/network_145942820.h"
#include "americas/src/sub_story/game/scene/scene_145a35430.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1ee80.h"

void sub_1422a69d0(void)
{
    sub_1422a69e0(((struct s_1422a69e0_0 *)(&g_147455f40))); return;
}

void sub_1422a69e0(struct s_1422a69e0_0 *a1)
{
    uint64_t v1, v2, v3, v19, v20, v21, v22, v23, v24, v28, v30, v31, v56, v59, v60, v77, v78, v79, v82,
        v83, v103, v106, v107, v110, v114, v167, v171, v172, v189, v192, v199, v202, v203, v205, v206,
        v208, v218, v226, v227, v228, v231, v232, v235, v237, v238, v241, v243, v247, v248, v249, v251,
        v252, v253, v254, v255, v256, v258, v266, v267, v268, v270, v278, v306, v313, v316, v317, v319,
        v331, v343, v344, v345;
    struct s_1422a69e0_32 *v4, *v5;
    bool v6, v34, v45, v117, v133, v145, v156, v177, v284, v296, v322, v334;
    struct s_1422a69e0_33 *v7;
    void *v8, *v15, *v16, *v18, *v25, *v26, *v27, *v29, *v35, *v46, *v57, *v61, *v62, *v63, *v64, *v65,
        *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v80, *v84, *v85, *v86, *v87,
        *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v102, *v104, *v105,
        *v108, *v118, *v126, *v128, *v134, *v143, *v146, *v157, *v175, *v179, *v186, *v188, *v190, *v191,
        *v201, *v204, *v230, *v233, *v234, *v239, *v240, *v277, *v279, *v280, *v282, *v291, *v293, *v297,
        *v314, *v318, *v323, *v335;
    struct s_1422a69e0_127 *v9;
    struct s_1422a69e0_34 *v10, *v11;
    struct s_1422a69e0_35 *v12, *v13;
    struct s_1422a69e0_36 *v14;
    uint32_t v17, v58, v81, v101, v109, v111, v127, v129, v130, v166, v168, v187, v194, v195, v197, v198,
        v211, v213, v214, v221, v223, v224, v236, v242, v244, v250, v261, v263, v264, v273, v275, v276,
        v309, v311, v312, v315;
    struct s_1422a69e0_38 *v32, *v33;
    struct s_1422a69e0_39 *v36;
    struct s_1422a69e0_40 *v37;
    struct s_1422a69e0_41 *v38, *v42;
    struct s_1422a69e0_42 *v39, *v41;
    struct s_1422a69e0_43 *v40;
    struct s_1422a69e0_45 *v43, *v44;
    struct s_1422a69e0_46 *v47;
    struct s_1422a69e0_47 *v48;
    struct s_1422a69e0_48 *v49, *v53;
    struct s_1422a69e0_49 *v50, *v52;
    struct s_1422a69e0_50 *v51;
    struct s_1458fb770_0 *v54;
    struct s_1458fb770_0 *v55;
    struct s_1422a69e0_52 *v112, *v113;
    struct s_1422a69e0_53 *v115, *v116;
    struct s_1422a69e0_54 *v119;
    struct s_1422a69e0_55 *v120;
    struct s_1422a69e0_56 *v121, *v125;
    struct s_1422a69e0_57 *v122, *v124;
    struct s_1422a69e0_58 *v123;
    struct s_1422a69e0_60 *v131, *v132;
    struct s_1422a69e0_61 *v135;
    struct s_1422a69e0_62 *v136;
    struct s_1422a69e0_63 *v137, *v141;
    struct s_1422a69e0_64 *v138, *v140;
    struct s_1422a69e0_65 *v139;
    struct s_1422a69e0_67 *v142, *v144;
    struct s_1422a69e0_68 *v147;
    struct s_1422a69e0_69 *v148;
    struct s_1422a69e0_70 *v149, *v153;
    struct s_1422a69e0_71 *v150, *v152;
    struct s_1422a69e0_72 *v151;
    struct s_1422a69e0_74 *v154, *v155;
    struct s_1422a69e0_75 *v158;
    struct s_1422a69e0_76 *v159;
    struct s_1422a69e0_77 *v160, *v164;
    struct s_1422a69e0_78 *v161, *v163;
    struct s_1422a69e0_79 *v162;
    struct s_1450cb0e0_0 *v165;
    struct s_1422a69e0_81 *v169, *v170;
    struct s_1458fb770_0 *v173;
    struct s_1422a69e0_82 *v174, *v176;
    struct s_1422a69e0_83 *v178;
    struct s_1422a69e0_128 *v180;
    struct s_1422a69e0_84 *v181, *v182;
    struct s_1422a69e0_85 *v183, *v184;
    struct s_1422a69e0_86 *v185;
    struct s_1422a69e0_88 *v193;
    struct s_1422a69e0_89 *v196;
    uint16_t v200;
    struct s_1422a69e0_90 *v207;
    struct s_1457cdc30_0 *v209;
    struct s_1422a69e0_91 *v210, *v212;
    struct s_1452e2b10_0 *v215;
    struct s_1452e2b10_0 *v216;
    struct s_1422a69e0_92 *v217;
    struct s_1457cdc30_0 *v219;
    struct s_1422a69e0_93 *v220, *v222;
    struct s_1458fb770_0 *v225;
    struct s_1458fb770_0 *v229;
    struct s_1422a69e0_94 *v245, *v246;
    struct s_1422a69e0_95 *v257;
    struct s_1457cdc30_0 *v259;
    struct s_1422a69e0_96 *v260, *v262;
    struct s_1458fb770_0 *v265;
    struct s_1422a69e0_97 *v269;
    struct s_1457cdc30_0 *v271;
    struct class_146625660 *v272, *v274;
    struct s_1422a69e0_98 *v281, *v283;
    struct s_1422a69e0_99 *v285;
    struct s_1422a69e0_100 *v286;
    struct s_1422a69e0_101 *v287, *v288;
    struct s_1422a69e0_102 *v289, *v290;
    struct s_1422a69e0_103 *v292;
    struct s_1422a69e0_105 *v294, *v295;
    struct s_1422a69e0_106 *v298;
    struct s_1422a69e0_107 *v299;
    struct s_1422a69e0_108 *v300, *v304;
    struct s_1422a69e0_109 *v301, *v303;
    struct s_1422a69e0_110 *v302;
    struct s_1422a69e0_112 *v305;
    struct s_1457cdc30_0 *v307;
    struct class_146625660 *v308, *v310;
    struct s_1422a69e0_113 *v320, *v321;
    struct s_1422a69e0_114 *v324;
    struct s_1422a69e0_115 *v325;
    struct s_1422a69e0_116 *v326, *v330;
    struct s_1422a69e0_117 *v327, *v329;
    struct s_1422a69e0_118 *v328;
    struct s_1422a69e0_120 *v332, *v333;
    struct s_1422a69e0_121 *v336;
    struct s_1422a69e0_122 *v337;
    struct s_1422a69e0_123 *v338, *v342;
    struct s_1422a69e0_124 *v339, *v341;
    struct s_1422a69e0_125 *v340;
    uint8_t local_68[16];
    uint8_t local_58[24];

    ((struct class_1461969f8 *)((struct class_1461969f8 *)((uint64_t)a1 + 0xa0b20)))->dtor();
    v1 = a1->f0xa0ae0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa0ae0_64 = 0;
    a1->f0xa0ae8_32 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 0xa0ad0)));
    v2 = a1->f0xa0ad8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xa0ad8_64 = 0;
    if (a1->f0xa0aca_16 != 0) {
        v3 = a1->f0xa0ac0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = (struct s_1422a69e0_32 *)a1->f0xa0aa8_64;
    *(ptr_u *)&local_58[8] = a1;
    if (v4 != NULL) {
        v5 = (struct s_1422a69e0_32 *)atomic_cas64((uint64_t)&a1->f0xa0aa8_64, (uint64_t)v4, 0);
        v6 = v4 == v5;
        if ((uint64_t)v4 == (v6 ? (uint64_t)v4 : (uint64_t)v5)) {
            v7 = (struct s_1422a69e0_33 *)v4->f0x18_64;
            v8 = ((char *)((void *)a1)) + 0xa0a88;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                a1 = ((struct s_1422a69e0_0 *)(*(ptr_u *)&local_58[8]));
                do {
                    v9 = (struct s_1422a69e0_127 *)v7->f0x8_64;
                    if (((v8 == v9) & ((uint64_t)v9 != v7->f0x18_64)) == 1) {
                        v7->f0x8_64 = v9->f0x10_64;
                        v7->f0x28_8 = v7->f0x28_8 & 0xfe;
                    }
                    v7 = (struct s_1422a69e0_33 *)v7->f0x0_64;
                } while (v7 != NULL);
            }
            v10 = (struct s_1422a69e0_34 *)v4->f0x0_64;
            if (__builtin_expect(!!(v10 == v8), 0)) {
                v4->f0x0_64 = v10->f0x10_64;
                a1->f0xa0a98_64 = 0;
                v11 = (struct s_1422a69e0_34 *)v4->f0x0_64;
                if (v11 != NULL) {
                    v11->f0x18_64 = 0;
                } else {
                    v4->f0x8_64 = 0;
                }
            } else {
                v12 = (struct s_1422a69e0_35 *)v4->f0x8_64;
                if (v12 == v8) {
                    v4->f0x8_64 = v12->f0x18_64;
                    a1->f0xa0aa0_64 = 0;
                    v13 = (struct s_1422a69e0_35 *)v4->f0x8_64;
                    if (v13 != NULL) {
                        v13->f0x10_64 = 0;
                    }
                } else {
                    v14 = (struct s_1422a69e0_36 *)a1->f0xa0a98_64;
                    *(ptr_u *)(a1->f0xa0aa0_64 + 16) = v14;
                    v14->f0x18_64 = a1->f0xa0aa0_64;
                    *(uint128_u *)&a1->f0xa0a98_64 = 0;
                }
            }
            v4->f0x10_64 = v4->f0x10_64 - 1;
        }
    }
    sub_1422a8fa0(((struct s_1422a8fa0_0 *)(((char *)((void *)a1)) + 0xa08e0)));
    v15 = (void *)a1->f0xa08d8_64;
    if (v15 != NULL) {
        sub_14587b740(v15, a1->f0xa08d0_16);
    }
    a1->f0xa08d8_64 = 0;
    v16 = (void *)a1->f0xa08c0_64;
    v17 = a1->f0xa08bc_32;
    if (v17 != 0) {
        v18 = ((char *)(v16)) + 20;
        v19 = (uint64_t)v17 << 5;
        do {
            sub_144fefc30(v18);
            v18 = ((char *)(v18)) + 32;
            v19 = v19 - 32;
        } while (v19 != 0);
        v16 = (void *)a1->f0xa08c0_64;
    }
    a1->f0xa08bc_32 = 0;
    sub_144fc9930(local_68, 0);
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0xa08c0_64 = 0;
    a1->f0xa08b8_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0xa08c0_64 = 0;
    v20 = a1->f0xa08a8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = a1->f0xa08b0_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = a1->f0xa0888_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = a1->f0xa0890_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = a1->f0xa0868_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v25 = (void *)a1->f0xa0870_64;
    v26 = ((char *)((void *)a1)) + 0xa0830;
    if (v25 != NULL) {
        v27 = ((char *)(v25)) - 8;
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            v29 = ((char *)(v25)) - 12;
            v30 = v28 << 5;
            do {
                sub_144fefc30(((char *)(v29)) + v30);
                v30 = v30 - 32;
            } while (v30 != 0);
        }
        sub_140108890(v27);
    }
    sub_1427d1200(((struct s_1427d1200_0 *)(v26)));
    sub_1422a9070(((struct s_1422a9070_0 *)(((char *)((void *)a1)) + 0xa07f8)));
    sub_1422a9070(((struct s_1422a9070_0 *)(((char *)((void *)a1)) + 0xa07c0)));
    a1->f0xa0758_64 = (uint64_t)&g_1461a4e70;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 0xa0760)));
    v31 = a1->f0xa0768_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0xa0768_64 = 0;
    v32 = (struct s_1422a69e0_38 *)a1->f0xa0750_64;
    if (v32 != NULL) {
        v33 = (struct s_1422a69e0_38 *)atomic_cas64((uint64_t)&a1->f0xa0750_64, (uint64_t)v32, 0);
        v34 = v32 == v33;
        if ((uint64_t)v32 == (v34 ? (uint64_t)v32 : (uint64_t)v33)) {
            v35 = ((char *)((void *)a1)) + 0xa0730;
            v36 = (struct s_1422a69e0_39 *)v32->f0x18_64;
            for (; v36 != NULL; v36 = ((struct s_1422a69e0_39 *)(v36->f0x0_64))) {
                v37 = (struct s_1422a69e0_40 *)v36->f0x8_64;
                if (v37 == v35 && (uint64_t)v37 != v36->f0x18_64) {
                    v36->f0x8_64 = v37->f0x10_64;
                    v36->f0x28_8 = v36->f0x28_8 & 0xfe;
                }
            }
            v38 = (struct s_1422a69e0_41 *)v32->f0x0_64;
            if (v38 != v35) {
                v39 = (struct s_1422a69e0_42 *)v32->f0x8_64;
                if (v39 != v35) {
                    v40 = (struct s_1422a69e0_43 *)a1->f0xa0740_64;
                    *(ptr_u *)(a1->f0xa0748_64 + 16) = v40;
                    v40->f0x18_64 = a1->f0xa0748_64;
                    *(uint128_t *)&a1->f0xa0740_64 = 0;
                } else {
                    v32->f0x8_64 = v39->f0x18_64;
                    a1->f0xa0748_64 = 0;
                    v41 = (struct s_1422a69e0_42 *)v32->f0x8_64;
                    if (v41 != NULL) {
                        v41->f0x10_64 = 0;
                    }
                }
            } else {
                v32->f0x0_64 = v38->f0x10_64;
                a1->f0xa0740_64 = 0;
                v42 = (struct s_1422a69e0_41 *)v32->f0x0_64;
                if (__builtin_expect(!!(v42 != NULL), 0)) {
                    v42->f0x18_64 = 0;
                } else {
                    v32->f0x8_64 = 0;
                }
            }
            v32->f0x10_64 = v32->f0x10_64 - 1;
        }
    }
    v43 = (struct s_1422a69e0_45 *)a1->f0xa0728_64;
    if (v43 != NULL) {
        v44 = (struct s_1422a69e0_45 *)atomic_cas64((uint64_t)&a1->f0xa0728_64, (uint64_t)v43, 0);
        v45 = v43 == v44;
        if ((uint64_t)v43 == (v45 ? (uint64_t)v43 : (uint64_t)v44)) {
            v46 = ((char *)((void *)a1)) + 0xa0708;
            v47 = (struct s_1422a69e0_46 *)v43->f0x18_64;
            for (; v47 != NULL; v47 = ((struct s_1422a69e0_46 *)(v47->f0x0_64))) {
                v48 = (struct s_1422a69e0_47 *)v47->f0x8_64;
                if (v48 == v46 && (uint64_t)v48 != v47->f0x18_64) {
                    v47->f0x8_64 = v48->f0x10_64;
                    v47->f0x28_8 = v47->f0x28_8 & 0xfe;
                }
            }
            v49 = (struct s_1422a69e0_48 *)v43->f0x0_64;
            if (v49 != v46) {
                v50 = (struct s_1422a69e0_49 *)v43->f0x8_64;
                if (v50 != v46) {
                    v51 = (struct s_1422a69e0_50 *)a1->f0xa0718_64;
                    *(ptr_u *)(a1->f0xa0720_64 + 16) = v51;
                    v51->f0x18_64 = a1->f0xa0720_64;
                    *(uint128_u *)&a1->f0xa0718_64 = 0;
                } else {
                    v43->f0x8_64 = v50->f0x18_64;
                    a1->f0xa0720_64 = 0;
                    v52 = (struct s_1422a69e0_49 *)v43->f0x8_64;
                    if (v52 != NULL) {
                        v52->f0x10_64 = 0;
                    }
                }
            } else {
                v43->f0x0_64 = v49->f0x10_64;
                a1->f0xa0718_64 = 0;
                v53 = (struct s_1422a69e0_48 *)v43->f0x0_64;
                if (__builtin_expect(!!(v53 != NULL), 0)) {
                    v53->f0x18_64 = 0;
                } else {
                    v43->f0x8_64 = 0;
                }
            }
            v43->f0x10_64 = v43->f0x10_64 - 1;
        }
    }
    v54 = (struct s_1458fb770_0 *)a1->f0xa0700_64;
    if (v54 != NULL) {
        sub_1458fb770(v54, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 0xa06e0)));
    }
    sub_14225b500(((struct s_140652cf0_32 *)(((char *)((void *)a1)) + 0xa06a0)));
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 0xa0578)))->ctor_11();
    sub_14235a3a0(((struct s_14235a3a0_0 *)(((char *)((void *)a1)) + 0x9fc30)));
    v55 = (struct s_1458fb770_0 *)a1->f0x9fc00_64;
    if (v55 != NULL) {
        sub_1458fb770(v55, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 0x9fbe0)));
    }
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)a1)) + 0x9fbd0)));
    v56 = a1->f0x9fbd8_64;
    sub_144fc9930(local_68, 0);
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fbd8_64 = 0;
    v57 = (void *)a1->f0x9fbc8_64;
    v58 = a1->f0x9fbc0_32;
    if (v58 != 0) {
        v59 = (uint64_t)v58 * 1296;
        v60 = 0;
        do {
            v61 = ((char *)(v57)) + v60;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v61)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v61)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v61)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v61)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v61)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v61)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v61)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v61)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v61)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v61)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v61)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v61)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v61)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v61)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v61)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v60 = v60 + 1296;
        } while (v59 != v60);
        v57 = (void *)a1->f0x9fbc8_64;
    }
    a1->f0x9fbc4_32 = 0;
    sub_144fc9930(local_68, 0);
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fbc8_64 = 0;
    a1->f0x9fbc0_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fbc8_64 = 0;
    a1->f0x9fbb4_32 = 0;
    v77 = a1->f0x9fbb8_64;
    sub_144fc9930(local_68, 0);
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fbb8_64 = 0;
    a1->f0x9fbb0_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fbb8_64 = 0;
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)a1)) + 0x9fba0)));
    v78 = a1->f0x9fba8_64;
    sub_144fc9930(local_68, 0);
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fba8_64 = 0;
    a1->f0x9fb94_32 = 0;
    v79 = a1->f0x9fb98_64;
    sub_144fc9930(local_68, 0);
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fb98_64 = 0;
    a1->f0x9fb90_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fb98_64 = 0;
    v80 = (void *)a1->f0x9fb88_64;
    v81 = a1->f0x9fb80_32;
    if (v81 != 0) {
        v82 = (uint64_t)v81 * 208;
        v83 = 0;
        do {
            v84 = ((char *)(v80)) + v83;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v84)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v84)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v84)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v84)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v84)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v84)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v84)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v84)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v84)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v84)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v84)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v84)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v84)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v84)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v84)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v83 = v83 + 208;
        } while (v82 != v83);
        v80 = (void *)a1->f0x9fb88_64;
    }
    a1->f0x9fb84_32 = 0;
    sub_144fc9930(local_68, 0);
    if (v80 != NULL) {
        sub_144d9c130(((uint64_t)(v80)));
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fb88_64 = 0;
    a1->f0x9fb80_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fb88_64 = 0;
    v100 = (void *)a1->f0x9fb78_64;
    v101 = a1->f0x9fb70_32;
    if (v101 != 0) {
        *(ptr_u *)&local_58[16] = ((char *)(v100)) + (uint64_t)v101 * 400;
        v102 = ((char *)(v100)) + 32;
        do {
            v103 = 0;
            v104 = v102;
            do {
                v105 = ((char *)(v100)) + v103;
                if (sub_overflow_s8(0, *(uint8_t *)v105)) goto continue_b168;
                *(uint8_t *)v105 = 128;
                *(uint32_u *)(((char *)(v104)) - 4) = 0;
                v106 = *(uint64_u *)v104;
                sub_144fc9930(local_68, 0);
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
                sub_144fd9d80(*(uint64_u *)local_68);
                *(uint64_u *)v104 = 0;
                *(uint32_u *)(((char *)(v104)) - 8) = 0;
                sub_144fc9930(local_68, 0);
                sub_144fd9d80(*(uint64_u *)local_68);
                *(uint64_u *)v104 = 0;
            continue_b168:
                v103 = v103 + 1;
                v104 = ((char *)(v104)) + 24;
            } while (v103 != 16);
            v100 = ((char *)(v100)) + 400;
            v102 = ((char *)(v102)) + 400;
        } while ((uint64_t)v100 != *(uint64_u *)&local_58[16]);
        a1 = ((struct s_1422a69e0_0 *)(*(ptr_u *)&local_58[8]));
        v100 = (void *)a1->f0x9fb78_64;
    }
    a1->f0x9fb74_32 = 0;
    sub_144fc9930(local_68, 0);
    if (v100 != NULL) {
        sub_144d9c130(((uint64_t)(v100)));
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fb78_64 = 0;
    a1->f0x9fb70_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x9fb78_64 = 0;
    sub_1427f4bf0(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 0x9fb58)));
    sub_1422a9580(((struct s_1422a9580_0 *)(((char *)((void *)a1)) + 0x9f010)));
    a1->f0x9eff8_64 = (uint64_t)&g_1461a4e70;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 0x9f000)));
    v107 = a1->f0x9f008_64;
    if (v107 != 0) {
        sub_144d9c130(v107);
    }
    v108 = ((char *)((void *)a1)) + 0x9efe0;
    a1->f0x9f008_64 = 0;
    sub_142a85b60(((struct s_14046d820_33 *)(v108)));
    sub_1422a9650(((struct s_14046d820_33 *)(v108)));
    sub_1422a9700(((struct s_140cdbbe0_0 *)(((char *)((void *)a1)) + 0x8cd18)));
    ((struct class_1461a4e60 *)((struct class_1461a4e60 *)((uint64_t)a1 + 0x8ccd0)))->dtor();
    v109 = a1->f0x8cc88_32;
    if (v109 != 0) {
        v110 = 0;
        v111 = v109;
        do {
            v112 = ((struct s_1422a69e0_52 *)(*(ptr_u *)(a1->f0x8cc80_64 + (v110 << 3))));
            if (v112 == NULL) goto continue_b180;
            do {
                v113 = (struct s_1422a69e0_52 *)v112->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v112, 24);
                v112 = v113;
            } while (v112 != NULL);
            v111 = a1->f0x8cc88_32;
        continue_b180:
            v110 = v110 + 1;
        } while (v110 < v111);
    }
    v114 = a1->f0x8cc80_64;
    if (v114 != 0) {
        sub_144d9c130(v114);
    }
    a1->f0x8cc80_64 = 0;
    a1->f0x8cc90_32 = 0;
    a1->f0x8cc88_32 = 0;
    v115 = (struct s_1422a69e0_53 *)a1->f0x8cc78_64;
    if (v115 != NULL) {
        v116 = (struct s_1422a69e0_53 *)atomic_cas64((uint64_t)&a1->f0x8cc78_64, (uint64_t)v115, 0);
        v117 = v115 == v116;
        if ((uint64_t)v115 == (v117 ? (uint64_t)v115 : (uint64_t)v116)) {
            v118 = ((char *)((void *)a1)) + 0x8cc58;
            v119 = (struct s_1422a69e0_54 *)v115->f0x18_64;
            for (; v119 != NULL; v119 = ((struct s_1422a69e0_54 *)(v119->f0x0_64))) {
                v120 = (struct s_1422a69e0_55 *)v119->f0x8_64;
                if (v120 == v118 && (uint64_t)v120 != v119->f0x18_64) {
                    v119->f0x8_64 = v120->f0x10_64;
                    v119->f0x28_8 = v119->f0x28_8 & 0xfe;
                }
            }
            v121 = (struct s_1422a69e0_56 *)v115->f0x0_64;
            if (v121 != v118) {
                v122 = (struct s_1422a69e0_57 *)v115->f0x8_64;
                if (v122 != v118) {
                    v123 = (struct s_1422a69e0_58 *)a1->f0x8cc68_64;
                    *(ptr_u *)(a1->f0x8cc70_64 + 16) = v123;
                    v123->f0x18_64 = a1->f0x8cc70_64;
                    *(uint128_u *)&a1->f0x8cc68_64 = 0;
                } else {
                    v115->f0x8_64 = v122->f0x18_64;
                    a1->f0x8cc70_64 = 0;
                    v124 = (struct s_1422a69e0_57 *)v115->f0x8_64;
                    if (v124 != NULL) {
                        v124->f0x10_64 = 0;
                    }
                }
            } else {
                v115->f0x0_64 = v121->f0x10_64;
                a1->f0x8cc68_64 = 0;
                v125 = (struct s_1422a69e0_56 *)v115->f0x0_64;
                if (__builtin_expect(!!(v125 != NULL), 0)) {
                    v125->f0x18_64 = 0;
                } else {
                    v115->f0x8_64 = 0;
                }
            }
            v115->f0x10_64 = v115->f0x10_64 - 1;
        }
    }
    sub_1422a9a70(((struct s_1422a9a70_0 *)(((char *)((void *)a1)) + 0x8c840)));
    a1->f0x8c550_64 = (uint64_t)&g_1461abc90;
    a1->f0x8c760_64 = (uint64_t)&g_1461a4e30;
    sub_1416c37d0(((struct s_141077b30_0 *)(((char *)((void *)a1)) + 0x8c7b8)));
    v126 = (void *)a1->f0x8c770_64;
    v127 = a1->f0x8c76c_32;
    v128 = v126;
    v129 = v127;
    while (v129 != 0) {
        if (*(uint32_u *)v128 != 0) {
            v130 = v129 - 1;
            *(uint32_u *)v128 = 0;
            a1->f0x8c76c_32 = v130;
            v129 = v130;
        }
        v128 = ((char *)(v128)) + 4;
    }
    if (v126 != NULL) {
        sub_144d9c130(((uint64_t)(v126)));
    }
    a1->f0x8c768_32 = 0;
    a1->f0x8c770_64 = 0;
    ((struct class_14630e5b0 *)((struct class_14630e5b0 *)&a1->f0x8c550_64))->dtor();
    v131 = (struct s_1422a69e0_60 *)a1->f0x8c538_64;
    if (v131 != NULL) {
        v132 = (struct s_1422a69e0_60 *)atomic_cas64((uint64_t)&a1->f0x8c538_64, (uint64_t)v131, 0);
        v133 = v131 == v132;
        if ((uint64_t)v131 == (v133 ? (uint64_t)v131 : (uint64_t)v132)) {
            v134 = ((char *)((void *)a1)) + 0x8c518;
            v135 = (struct s_1422a69e0_61 *)v131->f0x18_64;
            for (; v135 != NULL; v135 = ((struct s_1422a69e0_61 *)(v135->f0x0_64))) {
                v136 = (struct s_1422a69e0_62 *)v135->f0x8_64;
                if (v136 == v134 && (uint64_t)v136 != v135->f0x18_64) {
                    v135->f0x8_64 = v136->f0x10_64;
                    v135->f0x28_8 = v135->f0x28_8 & 0xfe;
                }
            }
            v137 = (struct s_1422a69e0_63 *)v131->f0x0_64;
            if (v137 != v134) {
                v138 = (struct s_1422a69e0_64 *)v131->f0x8_64;
                if (v138 != v134) {
                    v139 = (struct s_1422a69e0_65 *)a1->f0x8c528_64;
                    *(ptr_u *)(a1->f0x8c530_64 + 16) = v139;
                    v139->f0x18_64 = a1->f0x8c530_64;
                    *(uint128_u *)&a1->f0x8c528_64 = 0;
                } else {
                    v131->f0x8_64 = v138->f0x18_64;
                    a1->f0x8c530_64 = 0;
                    v140 = (struct s_1422a69e0_64 *)v131->f0x8_64;
                    if (v140 != NULL) {
                        v140->f0x10_64 = 0;
                    }
                }
            } else {
                v131->f0x0_64 = v137->f0x10_64;
                a1->f0x8c528_64 = 0;
                v141 = (struct s_1422a69e0_63 *)v131->f0x0_64;
                if (__builtin_expect(!!(v141 != NULL), 0)) {
                    v141->f0x18_64 = 0;
                } else {
                    v131->f0x8_64 = 0;
                }
            }
            v131->f0x10_64 = v131->f0x10_64 - 1;
        }
    }
    v142 = (struct s_1422a69e0_67 *)a1->f0x8c510_64;
    v143 = ((char *)((void *)a1)) + 0x8b920;
    if (v142 != NULL) {
        v144 = (struct s_1422a69e0_67 *)atomic_cas64((uint64_t)&a1->f0x8c510_64, (uint64_t)v142, 0);
        v145 = v142 == v144;
        if ((uint64_t)v142 == (v145 ? (uint64_t)v142 : (uint64_t)v144)) {
            v146 = ((char *)((void *)a1)) + 0x8c4f0;
            v147 = (struct s_1422a69e0_68 *)v142->f0x18_64;
            for (; v147 != NULL; v147 = ((struct s_1422a69e0_68 *)(v147->f0x0_64))) {
                v148 = (struct s_1422a69e0_69 *)v147->f0x8_64;
                if (v148 == v146 && (uint64_t)v148 != v147->f0x18_64) {
                    v147->f0x8_64 = v148->f0x10_64;
                    v147->f0x28_8 = v147->f0x28_8 & 0xfe;
                }
            }
            v149 = (struct s_1422a69e0_70 *)v142->f0x0_64;
            if (v149 != v146) {
                v150 = (struct s_1422a69e0_71 *)v142->f0x8_64;
                if (v150 != v146) {
                    v151 = (struct s_1422a69e0_72 *)a1->f0x8c500_64;
                    *(ptr_u *)(a1->f0x8c508_64 + 16) = v151;
                    v151->f0x18_64 = a1->f0x8c508_64;
                    *(uint128_t *)&a1->f0x8c500_64 = 0;
                } else {
                    v142->f0x8_64 = v150->f0x18_64;
                    a1->f0x8c508_64 = 0;
                    v152 = (struct s_1422a69e0_71 *)v142->f0x8_64;
                    if (v152 != NULL) {
                        v152->f0x10_64 = 0;
                    }
                }
            } else {
                v142->f0x0_64 = v149->f0x10_64;
                a1->f0x8c500_64 = 0;
                v153 = (struct s_1422a69e0_70 *)v142->f0x0_64;
                if (__builtin_expect(!!(v153 != NULL), 0)) {
                    v153->f0x18_64 = 0;
                } else {
                    v142->f0x8_64 = 0;
                }
            }
            v142->f0x10_64 = v142->f0x10_64 - 1;
        }
    }
    ((struct class_1463153c0 *)((struct class_1463153c0 *)v143))->dtor();
    v154 = (struct s_1422a69e0_74 *)a1->f0x8b900_64;
    if (v154 != NULL) {
        v155 = (struct s_1422a69e0_74 *)atomic_cas64((uint64_t)&a1->f0x8b900_64, (uint64_t)v154, 0);
        v156 = v154 == v155;
        if ((uint64_t)v154 == (v156 ? (uint64_t)v154 : (uint64_t)v155)) {
            v157 = ((char *)((void *)a1)) + 0x8b8e0;
            v158 = (struct s_1422a69e0_75 *)v154->f0x18_64;
            for (; v158 != NULL; v158 = ((struct s_1422a69e0_75 *)(v158->f0x0_64))) {
                v159 = (struct s_1422a69e0_76 *)v158->f0x8_64;
                if (v159 == v157 && (uint64_t)v159 != v158->f0x18_64) {
                    v158->f0x8_64 = v159->f0x10_64;
                    v158->f0x28_8 = v158->f0x28_8 & 0xfe;
                }
            }
            v160 = (struct s_1422a69e0_77 *)v154->f0x0_64;
            if (v160 != v157) {
                v161 = (struct s_1422a69e0_78 *)v154->f0x8_64;
                if (v161 != v157) {
                    v162 = (struct s_1422a69e0_79 *)a1->f0x8b8f0_64;
                    *(ptr_u *)(a1->f0x8b8f8_64 + 16) = v162;
                    v162->f0x18_64 = a1->f0x8b8f8_64;
                    *(uint128_t *)&a1->f0x8b8f0_64 = 0;
                } else {
                    v154->f0x8_64 = v161->f0x18_64;
                    a1->f0x8b8f8_64 = 0;
                    v163 = (struct s_1422a69e0_78 *)v154->f0x8_64;
                    if (v163 != NULL) {
                        v163->f0x10_64 = 0;
                    }
                }
            } else {
                v154->f0x0_64 = v160->f0x10_64;
                a1->f0x8b8f0_64 = 0;
                v164 = (struct s_1422a69e0_77 *)v154->f0x0_64;
                if (__builtin_expect(!!(v164 != NULL), 0)) {
                    v164->f0x18_64 = 0;
                } else {
                    v154->f0x8_64 = 0;
                }
            }
            v154->f0x10_64 = v154->f0x10_64 - 1;
        }
    }
    v165 = (struct s_1450cb0e0_0 *)a1->f0x8b800_64;
    if (v165 != NULL) {
        sub_1450cb0e0(v165, ((char *)((void *)a1)) + 0x8b800);
    }
    a1->f0x8b800_64 = 0;
    v166 = a1->f0x8b650_32;
    if (v166 != 0) {
        v167 = 0;
        v168 = v166;
        do {
            v169 = ((struct s_1422a69e0_81 *)(*(ptr_u *)(a1->f0x8b648_64 + (v167 << 3))));
            if (v169 == NULL) goto continue_b265;
            do {
                v170 = (struct s_1422a69e0_81 *)v169->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v169, 16);
                v169 = v170;
            } while (v169 != NULL);
            v168 = a1->f0x8b650_32;
        continue_b265:
            v167 = v167 + 1;
        } while (v167 < v168);
    }
    v171 = a1->f0x8b648_64;
    if (v171 != 0) {
        sub_144d9c130(v171);
    }
    a1->f0x8b648_64 = 0;
    a1->f0x8b658_32 = 0;
    a1->f0x8b650_32 = 0;
    sub_1422a41f0(((struct s_1422a41f0_0 *)(((char *)((void *)a1)) + 0x8b450)));
    sub_145844170(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x8b400)));
    v172 = a1->f0x8b408_64;
    sub_144fc9930(local_68, 0);
    if (v172 != 0) {
        sub_144d9c130(v172);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x8b408_64 = 0;
    a1->f0x8b400_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x8b408_64 = 0;
    v173 = (struct s_1458fb770_0 *)a1->f0x8b3c8_64;
    if (v173 != NULL) {
        sub_1458fb770(v173, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 0x8b3a8)));
    }
    v174 = (struct s_1422a69e0_82 *)a1->f0x8b3a0_64;
    v175 = ((char *)((void *)a1)) + 0x8a340;
    if (v174 != NULL) {
        v176 = (struct s_1422a69e0_82 *)atomic_cas64((uint64_t)&a1->f0x8b3a0_64, (uint64_t)v174, 0);
        v177 = v174 == v176;
        if ((uint64_t)v174 == (v177 ? (uint64_t)v174 : (uint64_t)v176)) {
            v178 = (struct s_1422a69e0_83 *)v174->f0x18_64;
            v179 = ((char *)((void *)a1)) + 0x8b380;
            if (__builtin_expect(!!(v178 != NULL), 0)) {
                a1 = ((struct s_1422a69e0_0 *)(*(ptr_u *)&local_58[8]));
                do {
                    v180 = (struct s_1422a69e0_128 *)v178->f0x8_64;
                    if (((v179 == v180) & ((uint64_t)v180 != v178->f0x18_64)) == 1) {
                        v178->f0x8_64 = v180->f0x10_64;
                        v178->f0x28_8 = v178->f0x28_8 & 0xfe;
                    }
                    v178 = (struct s_1422a69e0_83 *)v178->f0x0_64;
                } while (v178 != NULL);
            }
            v181 = (struct s_1422a69e0_84 *)v174->f0x0_64;
            if (v181 == v179) {
                v174->f0x0_64 = v181->f0x10_64;
                a1->f0x8b390_64 = 0;
                v182 = (struct s_1422a69e0_84 *)v174->f0x0_64;
                if (v182 != NULL) {
                    v182->f0x18_64 = 0;
                } else {
                    v174->f0x8_64 = 0;
                }
            } else {
                v183 = (struct s_1422a69e0_85 *)v174->f0x8_64;
                if (v183 == v179) {
                    v174->f0x8_64 = v183->f0x18_64;
                    a1->f0x8b398_64 = 0;
                    v184 = (struct s_1422a69e0_85 *)v174->f0x8_64;
                    if (v184 != NULL) {
                        v184->f0x10_64 = 0;
                    }
                } else {
                    v185 = (struct s_1422a69e0_86 *)a1->f0x8b390_64;
                    *(ptr_u *)(a1->f0x8b398_64 + 16) = v185;
                    v185->f0x18_64 = a1->f0x8b398_64;
                    *(uint128_t *)&a1->f0x8b390_64 = 0;
                }
            }
            v174->f0x10_64 = v174->f0x10_64 - 1;
        }
    }
    ((struct class_1461a4d30 *)((struct class_1461a4d30 *)v175))->ctor();
    v186 = (void *)a1->f0x8a308_64;
    v187 = a1->f0x8a300_32;
    if (v187 != 0) {
        *(ptr_u *)&local_58[16] = ((char *)(v186)) + (uint64_t)v187 * 400;
        v188 = ((char *)(v186)) + 32;
        do {
            v189 = 0;
            v190 = v188;
            do {
                v191 = ((char *)(v186)) + v189;
                if (sub_overflow_s8(0, *(uint8_t *)v191)) goto continue_b286;
                *(uint8_t *)v191 = 128;
                *(uint32_u *)(((char *)(v190)) - 4) = 0;
                v192 = *(uint64_u *)v190;
                sub_144fc9930(local_68, 0);
                if (v192 != 0) {
                    sub_144d9c130(v192);
                }
                sub_144fd9d80(*(uint64_u *)local_68);
                *(uint64_u *)v190 = 0;
                *(uint32_u *)(((char *)(v190)) - 8) = 0;
                sub_144fc9930(local_68, 0);
                sub_144fd9d80(*(uint64_u *)local_68);
                *(uint64_u *)v190 = 0;
            continue_b286:
                v189 = v189 + 1;
                v190 = ((char *)(v190)) + 24;
            } while (v189 != 16);
            v186 = ((char *)(v186)) + 400;
            v188 = ((char *)(v188)) + 400;
        } while ((uint64_t)v186 != *(uint64_u *)&local_58[16]);
        a1 = ((struct s_1422a69e0_0 *)(*(ptr_u *)&local_58[8]));
        v186 = (void *)a1->f0x8a308_64;
    }
    a1->f0x8a304_32 = 0;
    sub_144fc9930(local_68, 0);
    if (v186 != NULL) {
        sub_144d9c130(((uint64_t)(v186)));
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x8a308_64 = 0;
    a1->f0x8a300_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x8a308_64 = 0;
    sub_1422aa390(((struct s_1422aa390_0 *)(((char *)((void *)a1)) + 0x8a140)));
    v193 = (struct s_1422a69e0_88 *)a1->f0x8a120_64;
    if (v193 != NULL) {
        v194 = atomic_add32((uint64_t)&v193->f0x8_32, 0xffffffff);
        if (v194 == 1) {
            VCALL(v193, 1)(v193);
            v195 = atomic_add32((uint64_t)&v193->f0xc_32, 0xffffffff);
            if (v195 == 1) {
                VCALL(v193, 2)(v193);
            }
        }
    }
    v196 = (struct s_1422a69e0_89 *)a1->f0x8a110_64;
    if (v196 != NULL) {
        v197 = atomic_add32((uint64_t)&v196->f0x8_32, 0xffffffff);
        if (v197 == 1) {
            VCALL(v196, 1)(v196);
            v198 = atomic_add32((uint64_t)&v196->f0xc_32, 0xffffffff);
            if (v198 == 1) {
                VCALL(v196, 2)(v196);
            }
        }
    }
    sub_14586f440(((struct class_146568950 *)(((char *)((void *)a1)) + 0x8a0a8)));
    a1->f0x8a094_32 = 0;
    v199 = a1->f0x8a098_64;
    if (v199 != 0) {
        sub_144d9c130(v199);
    }
    a1->f0x8a090_32 = 0;
    a1->f0x8a098_64 = 0;
    v200 = a1->f0x8a06a_16;
    if (v200 != 0) {
        v201 = (void *)a1->f0x8a060_64;
        v202 = (uint64_t)((uint32_t)v200 << 3) * 3;
        v203 = 0;
        do {
            v204 = ((char *)(v201)) + v203;
            if (*(uint16_u *)(((char *)(v204)) + 18) == 0) goto continue_b306;
            v205 = *(uint64_u *)(((char *)(v204)) + 8);
            if (v205 != 0) {
                sub_144d9c130(v205);
            }
        continue_b306:
            v203 = v203 + 24;
        } while (v202 != v203);
        if (v201 != NULL) {
            sub_144d9c130(((uint64_t)(v201)));
        }
    }
    sub_1422aa460(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x8a048)));
    v206 = a1->f0x8a050_64;
    sub_144fc9930(local_68, 0);
    if (v206 != 0) {
        sub_144d9c130(v206);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x8a050_64 = 0;
    sub_1422aa590(((struct s_1422aa590_0 *)(((char *)((void *)a1)) + 0x89f70)));
    sub_1422aa660(((struct s_1422aa660_0 *)(((char *)((void *)a1)) + 0x89f20)));
    sub_1422aa710(((struct s_1422aa710_0 *)(((char *)((void *)a1)) + 0x89b78)));
    v207 = (struct s_1422a69e0_90 *)a1->f0x89b68_64;
    sub_1414f55e0(local_68);
    v208 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v207->f0x18_64, 2))(((char *)((void *)v207)) + 24, local_68)   == 0 ? 0 : (uint64_t)v207 - 8;
    if (*(uint64_u *)(v208 + 1208) != 0 && *(uint64_u *)(v208 + 1216) != 0) {
        v209 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v209 != NULL) {
            v210 = (struct s_1422a69e0_91 *)a1->f0x89b70_64;
            *(uint128_t *)local_68 = *(uint128_u *)&a1->f0x89b68_64;
            if (v210 != NULL) {
                v211 = atomic_add32((uint64_t)&v210->f0x8_32, 1);
            }
            sub_1422f3700(v209, ((struct s_1422f3700_1 *)(local_68)));
        }
    }
    v212 = (struct s_1422a69e0_91 *)a1->f0x89b70_64;
    if (v212 != NULL) {
        v213 = atomic_add32((uint64_t)&v212->f0x8_32, 0xffffffff);
        if (v213 == 1) {
            VCALL(v212, 1)(v212);
            v214 = atomic_add32((uint64_t)&v212->f0xc_32, 0xffffffff);
            if (v214 == 1) {
                VCALL(v212, 2)(v212);
            }
        }
    }
    sub_144fb0750(((void *)(a1->f0x89b50_64)));
    sub_144fb0750(((void *)(a1->f0x89b48_64)));
    sub_1422aa7e0(((struct s_1422aa7e0_0 *)(((char *)((void *)a1)) + 0x89940)));
    sub_1422aa8d0(((struct s_1422aa8d0_0 *)(((char *)((void *)a1)) + 0x897f0)));
    sub_1422aa9a0(((struct s_1422aa9a0_0 *)(((char *)((void *)a1)) + 0x892a0)));
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)((uint64_t)a1 + 0x891f0)))->ctor_4();
    v215 = (struct s_1452e2b10_0 *)a1->f0x88a68_64;
    if (v215 != NULL) {
        sub_1452e2b10(v215, a1->f0x88a60_16);
    }
    a1->f0x88a68_64 = 0;
    v216 = (struct s_1452e2b10_0 *)a1->f0x88a58_64;
    if (v216 != NULL) {
        sub_1452e2b10(v216, a1->f0x88a50_16);
    }
    a1->f0x88a58_64 = 0;
    v217 = (struct s_1422a69e0_92 *)a1->f0x88950_64;
    sub_1414f55e0(local_68);
    v218 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v217->f0x18_64, 2))(((char *)((void *)v217)) + 24, local_68)   == 0 ? 0 : (uint64_t)v217 - 8;
    if (*(uint64_u *)(v218 + 1208) != 0 && *(uint64_u *)(v218 + 1216) != 0) {
        v219 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v219 != NULL) {
            v220 = (struct s_1422a69e0_93 *)a1->f0x88958_64;
            *(uint128_t *)local_68 = *(uint128_t *)&a1->f0x88950_64;
            if (v220 != NULL) {
                v221 = atomic_add32((uint64_t)&v220->f0x8_32, 1);
            }
            sub_1422f3700(v219, ((struct s_1422f3700_1 *)(local_68)));
        }
    }
    v222 = (struct s_1422a69e0_93 *)a1->f0x88958_64;
    if (v222 != NULL) {
        v223 = atomic_add32((uint64_t)&v222->f0x8_32, 0xffffffff);
        if (v223 == 1) {
            VCALL(v222, 1)(v222);
            v224 = atomic_add32((uint64_t)&v222->f0xc_32, 0xffffffff);
            if (v224 == 1) {
                VCALL(v222, 2)(v222);
            }
        }
    }
    v225 = (struct s_1458fb770_0 *)a1->f0x888f8_64;
    if (v225 != NULL) {
        sub_1458fb770(v225, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 0x888d8)));
    }
    sub_14235bec0(((struct s_140cac5a0_0 *)(((char *)((void *)a1)) + 0x881c8)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 0x88188)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 0x88178)));
    ((struct class_1461a4bd8 *)((struct class_1461a4bd8 *)((uint64_t)a1 + 0x880b8)))->dtor();
    ((struct class_1462f3328 *)((struct class_1462f3328 *)((uint64_t)a1 + 0x87ca8)))->ctor();
    a1->f0x87c74_32 = 0;
    v226 = a1->f0x87c78_64;
    sub_144fc9930(local_68, 0);
    if (v226 != 0) {
        sub_144d9c130(v226);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x87c78_64 = 0;
    a1->f0x87c70_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x87c78_64 = 0;
    a1->f0x87c64_32 = 0;
    v227 = a1->f0x87c68_64;
    sub_144fc9930(local_68, 0);
    if (v227 != 0) {
        sub_144d9c130(v227);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x87c68_64 = 0;
    a1->f0x87c60_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x87c68_64 = 0;
    if (a1->f0x87c5a_16 != 0) {
        v228 = a1->f0x87c50_64;
        if (v228 != 0) {
            sub_144d9c130(v228);
        }
    }
    sub_1422590c0(((char *)((void *)a1)) + 0x87c28);
    v229 = (struct s_1458fb770_0 *)a1->f0x87bb8_64;
    v230 = ((char *)((void *)a1)) + 0x87a18;
    if (v229 != NULL) {
        sub_1458fb770(v229, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 0x87b98)));
    }
    sub_142272760(((struct s_140fafca0_0 *)(v230)));
    a1->f0x87970_64 = (uint64_t)&g_1461a49e0;
    if (a1->f0x87a12_16 != 0) {
        v231 = a1->f0x87a08_64;
        sub_144fc9930(local_68, 0);
        if (v231 != 0) {
            sub_144d9c130(v231);
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    if (a1->f0x879fa_16 != 0) {
        v232 = a1->f0x879f0_64;
        if (v232 != 0) {
            sub_144d9c130(v232);
        }
    }
    v233 = ((char *)((void *)a1)) + 0x87990;
    sub_145897790(((struct class_146568950 *)(v233)));
    a1->f0x87988_64 = (uint64_t)&g_1461a4c28;
    sub_145897790(((struct class_146568950 *)(v233)));
    a1->f0x87988_64 = (uint64_t)&g_1461a4c30;
    while (a1->f0x879c0_32 != 0) {
        *(uint64_u *)local_58 = 0;
        sub_145272ec0(((struct class_146568950 *)(v233)), local_58, local_68);
        v234 = *(ptr_u *)local_58;
        if (v234 != NULL) {
            VCALL(v234, 6)(v234);
            sub_140440100(((struct class_146568950 *)(v233)));
        }
    }
    sub_141ba7a70(((struct class_146568950 *)(v233)));
    a1->f0x87970_64 = (uint64_t)&g_146597d30;
    v235 = sub_144de8620();
    if (v235 == a1->f0x87978_64) {
        v236 = atomic_add32((uint64_t)&a1->f0x87980_32, 0xffffffff);
        if (v236 == 1) {
            v237 = sub_144de8620();
            v238 = atomic_cas64((uint64_t)&a1->f0x87978_64, v237, 0xffffffffffffffff);
            VCALL(&a1->f0x87970_64, 8)(((char *)((void *)a1)) + 0x87970);
        }
    }
    v239 = ((char *)((void *)a1)) + 0x87908;
    sub_145897790(((struct class_146568950 *)(v239)));
    a1->f0x87900_64 = (uint64_t)&g_1461a4c28;
    sub_145897790(((struct class_146568950 *)(v239)));
    a1->f0x87900_64 = (uint64_t)&g_1461a4c30;
    while (a1->f0x87938_32 != 0) {
        *(uint64_u *)local_58 = 0;
        sub_145272ec0(((struct class_146568950 *)(v239)), local_58, local_68);
        v240 = *(ptr_u *)local_58;
        if (v240 != NULL) {
            VCALL(v240, 6)(v240);
            sub_140440100(((struct class_146568950 *)(v239)));
        }
    }
    sub_141ba7a70(((struct class_146568950 *)(v239)));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 0x878d0)));
    v241 = a1->f0x878d8_64;
    if (v241 != 0) {
        sub_144d9c130(v241);
    }
    a1->f0x878d8_64 = 0;
    v242 = a1->f0x878c0_32;
    if (v242 != 0) {
        v243 = 0;
        v244 = v242;
        do {
            v245 = ((struct s_1422a69e0_94 *)(*(ptr_u *)(a1->f0x878b8_64 + (v243 << 3))));
            if (v245 == NULL) goto continue_b373;
            do {
                v246 = (struct s_1422a69e0_94 *)v245->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v245, 24);
                v245 = v246;
            } while (v245 != NULL);
            v244 = a1->f0x878c0_32;
        continue_b373:
            v243 = v243 + 1;
        } while (v243 < v244);
    }
    v247 = a1->f0x878b8_64;
    if (v247 != 0) {
        sub_144d9c130(v247);
    }
    a1->f0x878b8_64 = 0;
    a1->f0x878c8_32 = 0;
    a1->f0x878c0_32 = 0;
    if (a1->f0x878b2_16 != 0) {
        v248 = a1->f0x878a8_64;
        if (v248 != 0) {
            sub_144d9c130(v248);
        }
    }
    a1->f0x87890_64 = (uint64_t)&g_146597d30;
    v249 = sub_144de8620();
    if (v249 == a1->f0x87898_64) {
        v250 = atomic_add32((uint64_t)&a1->f0x878a0_32, 0xffffffff);
        if (v250 == 1) {
            v251 = sub_144de8620();
            v252 = atomic_cas64((uint64_t)&a1->f0x87898_64, v251, 0xffffffffffffffff);
            VCALL(&a1->f0x87890_64, 8)(((char *)((void *)a1)) + 0x87890);
        }
    }
    sub_14225df00(((struct s_14225df00_0 *)(((char *)((void *)a1)) + 0x87618)));
    v253 = a1->f0x87600_64;
    if (v253 != 0) {
        sub_144d9c130(v253);
    }
    v254 = a1->f0x87608_64;
    if (v254 != 0) {
        sub_144d9c130(v254);
    }
    v255 = a1->f0x875d8_64;
    if (v255 != 0) {
        sub_144d9c130(v255);
    }
    v256 = a1->f0x875e0_64;
    if (v256 != 0) {
        sub_144d9c130(v256);
    }
    v257 = (struct s_1422a69e0_95 *)a1->f0x875b0_64;
    sub_1414f55e0(local_68);
    v258 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v257->f0x18_64, 2))(((char *)((void *)v257)) + 24, local_68)   != 0 ? (uint64_t)v257 - 8 : 0;
    if (*(uint64_u *)(v258 + 1208) != 0 && *(uint64_u *)(v258 + 1216) != 0) {
        v259 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v259 != NULL) {
            v260 = (struct s_1422a69e0_96 *)a1->f0x875b8_64;
            *(uint128_t *)local_68 = *(uint128_t *)&a1->f0x875b0_64;
            if (v260 != NULL) {
                v261 = atomic_add32((uint64_t)&v260->f0x8_32, 1);
            }
            sub_1422f3700(v259, ((struct s_1422f3700_1 *)(local_68)));
        }
    }
    v262 = (struct s_1422a69e0_96 *)a1->f0x875b8_64;
    if (v262 != NULL) {
        v263 = atomic_add32((uint64_t)&v262->f0x8_32, 0xffffffff);
        if (v263 == 1) {
            VCALL(v262, 1)(v262);
            v264 = atomic_add32((uint64_t)&v262->f0xc_32, 0xffffffff);
            if (v264 == 1) {
                VCALL(v262, 2)(v262);
            }
        }
    }
    sub_144fb0750(((void *)(a1->f0x87568_64)));
    sub_144fb0750(((void *)(a1->f0x87550_64)));
    sub_144fb0750(((void *)(a1->f0x87538_64)));
    v265 = (struct s_1458fb770_0 *)a1->f0x87528_64;
    if (v265 != NULL) {
        sub_1458fb770(v265, ((struct s_1419c5fc0_1 *)(((char *)((void *)a1)) + 0x87508)));
    }
    a1->f0x874e4_32 = 0;
    v266 = a1->f0x874e8_64;
    sub_144fc9930(local_68, 0);
    if (v266 != 0) {
        sub_144d9c130(v266);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x874e8_64 = 0;
    a1->f0x874e0_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x874e8_64 = 0;
    v267 = a1->f0x874d0_64;
    if (v267 != 0) {
        sub_144d9c130(v267);
    }
    v268 = a1->f0x874d8_64;
    if (v268 != 0) {
        sub_144d9c130(v268);
    }
    v269 = (struct s_1422a69e0_97 *)a1->f0x874b0_64;
    sub_1414f55e0(local_68);
    v270 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v269->f0x18_64, 2))(((char *)((void *)v269)) + 24, local_68)   != 0 ? (uint64_t)v269 - 8 : 0;
    if (*(uint64_u *)(v270 + 1208) != 0 && *(uint64_u *)(v270 + 1216) != 0) {
        v271 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v271 != NULL) {
            v272 = (struct class_146625660 *)a1->f0x874b8_64;
            *(uint128_t *)local_68 = *(uint128_t *)&a1->f0x874b0_64;
            if (v272 != NULL) {
                v273 = atomic_add32((uint64_t)&v272->f0x8_32, 1);
            }
            sub_1422f3700(v271, ((struct s_1422f3700_1 *)(local_68)));
        }
    }
    v274 = (struct class_146625660 *)a1->f0x874b8_64;
    if (v274 != NULL) {
        v275 = atomic_add32((uint64_t)&v274->f0x8_32, 0xffffffff);
        if (v275 == 1) {
            v274->vt->vf1(v274);
            v276 = atomic_add32((uint64_t)&v274->f0xc_32, 0xffffffff);
            if (v276 == 1) {
                v274->vt->vf2(v274);
            }
        }
    }
    v277 = ((char *)((void *)a1)) + 0x860a8;
    sub_14225ba30(((char *)((void *)a1)) + 0x86370);
    v278 = 592;
    do {
        v279 = ((char *)(v277)) + v278;
        v280 = ((char *)(v279)) - 8;
        v281 = ((struct s_1422a69e0_98 *)(*(ptr_u *)v280));
        if (v281 == NULL) goto continue_b436;
        v282 = ((char *)(v279)) - 40;
        v283 = (struct s_1422a69e0_98 *)atomic_cas64((uint64_t)v280, (uint64_t)v281, 0);
        v284 = v281 == v283;
        if ((uint64_t)v281 != (v284 ? (uint64_t)v281 : (uint64_t)v283)) goto continue_b436;
        v285 = (struct s_1422a69e0_99 *)v281->f0x18_64;
        for (; v285 != NULL; v285 = ((struct s_1422a69e0_99 *)(v285->f0x0_64))) {
            v286 = (struct s_1422a69e0_100 *)v285->f0x8_64;
            if (v286 == v282 && (uint64_t)v286 != v285->f0x18_64) {
                v285->f0x8_64 = v286->f0x10_64;
                v285->f0x28_8 = v285->f0x28_8 & 0xfe;
            }
        }
        v287 = (struct s_1422a69e0_101 *)v281->f0x0_64;
        if (v287 == v282) {
            v281->f0x0_64 = v287->f0x10_64;
            *(uint64_u *)(((char *)(v279)) - 24) = 0;
            v288 = (struct s_1422a69e0_101 *)v281->f0x0_64;
            if (v288 == NULL) {
                v281->f0x8_64 = 0;
            } else {
                v288->f0x18_64 = 0;
            }
        } else {
            v289 = (struct s_1422a69e0_102 *)v281->f0x8_64;
            if (v289 == v282) {
                v281->f0x8_64 = v289->f0x18_64;
                *(uint64_u *)(((char *)(v279)) - 16) = 0;
                v290 = (struct s_1422a69e0_102 *)v281->f0x8_64;
                if (v290 != NULL) {
                    v290->f0x10_64 = 0;
                }
            } else {
                v291 = ((char *)(v279)) - 24;
                v292 = ((struct s_140150ab0_32 *)(*(ptr_u *)v291));
                v293 = ((char *)(v279)) - 16;
                *(ptr_u *)(*(uint64_u *)v293 + 16) = v292;
                v292->f0x18_64 = *(uint64_u *)v293;
                *(uint128_u *)v291 = 0;
            }
        }
        v281->f0x10_64 = v281->f0x10_64 - 1;
    continue_b436:
        v278 = v278 - 40;
    } while (v278 != 32);
    sub_1422ab100(((struct s_140cac2c0_0 *)(((char *)((void *)a1)) + 0x860b8)));
    sub_1422ab100(((struct s_140cac2c0_0 *)(v277)));
    v294 = (struct s_1422a69e0_105 *)a1->f0x86070_64;
    if (v294 != NULL) {
        v295 = (struct s_1422a69e0_105 *)atomic_cas64((uint64_t)&a1->f0x86070_64, (uint64_t)v294, 0);
        v296 = v294 == v295;
        if ((uint64_t)v294 == (v296 ? (uint64_t)v294 : (uint64_t)v295)) {
            v297 = ((char *)((void *)a1)) + 0x86050;
            v298 = (struct s_1422a69e0_106 *)v294->f0x18_64;
            for (; v298 != NULL; v298 = ((struct s_1422a69e0_106 *)(v298->f0x0_64))) {
                v299 = (struct s_1422a69e0_107 *)v298->f0x8_64;
                if (v299 == v297 && (uint64_t)v299 != v298->f0x18_64) {
                    v298->f0x8_64 = v299->f0x10_64;
                    v298->f0x28_8 = v298->f0x28_8 & 0xfe;
                }
            }
            v300 = (struct s_1422a69e0_108 *)v294->f0x0_64;
            if (v300 != v297) {
                v301 = (struct s_1422a69e0_109 *)v294->f0x8_64;
                if (v301 != v297) {
                    v302 = (struct s_1422a69e0_110 *)a1->f0x86060_64;
                    *(ptr_u *)(a1->f0x86068_64 + 16) = v302;
                    v302->f0x18_64 = a1->f0x86068_64;
                    *(uint128_t *)&a1->f0x86060_64 = 0;
                } else {
                    v294->f0x8_64 = v301->f0x18_64;
                    a1->f0x86068_64 = 0;
                    v303 = (struct s_1422a69e0_109 *)v294->f0x8_64;
                    if (v303 != NULL) {
                        v303->f0x10_64 = 0;
                    }
                }
            } else {
                v294->f0x0_64 = v300->f0x10_64;
                a1->f0x86060_64 = 0;
                v304 = (struct s_1422a69e0_108 *)v294->f0x0_64;
                if (v304 != NULL) {
                    v304->f0x18_64 = 0;
                } else {
                    v294->f0x8_64 = 0;
                }
            }
            v294->f0x10_64 = v294->f0x10_64 - 1;
        }
    }
    v305 = (struct s_1422a69e0_112 *)a1->f0x86040_64;
    sub_1414f55e0(local_68);
    v306 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v305->f0x18_64, 2))(((char *)((void *)v305)) + 24, local_68)   != 0 ? (uint64_t)v305 - 8 : 0;
    if (*(uint64_u *)(v306 + 1208) != 0 && *(uint64_u *)(v306 + 1216) != 0) {
        v307 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v307 != NULL) {
            v308 = (struct class_146625660 *)a1->f0x86048_64;
            *(uint128_t *)local_68 = *(uint128_t *)&a1->f0x86040_64;
            if (v308 != NULL) {
                v309 = atomic_add32((uint64_t)&v308->f0x8_32, 1);
            }
            sub_1422f3700(v307, ((struct s_1422f3700_1 *)(local_68)));
        }
    }
    v310 = (struct class_146625660 *)a1->f0x86048_64;
    if (v310 != NULL) {
        v311 = atomic_add32((uint64_t)&v310->f0x8_32, 0xffffffff);
        if (v311 == 1) {
            v310->vt->vf1(v310);
            v312 = atomic_add32((uint64_t)&v310->f0xc_32, 0xffffffff);
            if (v312 == 1) {
                v310->vt->vf2(v310);
            }
        }
    }
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 0x85ee0)))->dtor();
    a1->f0x85ebc_32 = 0;
    v313 = a1->f0x85ec0_64;
    sub_144fc9930(local_68, 0);
    if (v313 != 0) {
        sub_144d9c130(v313);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85ec0_64 = 0;
    a1->f0x85eb8_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85ec0_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 0x85eb0);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 0x85e98)));
    v314 = (void *)a1->f0x85e90_64;
    v315 = a1->f0x85e8c_32;
    if (v315 != 0) {
        v316 = (uint64_t)v315 * 88;
        v317 = 0;
        do {
            v318 = ((char *)(v314)) + v317;
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v318)) + 16))));
            sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v318)) + 8))));
            v317 = v317 + 88;
        } while (v316 != v317);
        v314 = (void *)a1->f0x85e90_64;
    }
    a1->f0x85e8c_32 = 0;
    sub_144fc9930(local_68, 0);
    if (v314 != NULL) {
        sub_144d9c130(((uint64_t)(v314)));
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85e90_64 = 0;
    a1->f0x85e88_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85e90_64 = 0;
    sub_14225d6b0(((struct s_140cac2c0_0 *)(((char *)((void *)a1)) + 0x85e78)));
    sub_14225d7b0(((struct s_140cac2c0_0 *)(((char *)((void *)a1)) + 0x85e78)));
    v319 = a1->f0x85e80_64;
    sub_144fc9930(local_68, 0);
    if (v319 != 0) {
        sub_144d9c130(v319);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85e80_64 = 0;
    a1->f0x85e78_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85e80_64 = 0;
    v320 = (struct s_1422a69e0_113 *)a1->f0x85e50_64;
    if (v320 != NULL) {
        v321 = (struct s_1422a69e0_113 *)atomic_cas64((uint64_t)&a1->f0x85e50_64, (uint64_t)v320, 0);
        v322 = v320 == v321;
        if ((uint64_t)v320 == (v322 ? (uint64_t)v320 : (uint64_t)v321)) {
            v323 = ((char *)((void *)a1)) + 0x85e30;
            v324 = (struct s_1422a69e0_114 *)v320->f0x18_64;
            for (; v324 != NULL; v324 = ((struct s_1422a69e0_114 *)(v324->f0x0_64))) {
                v325 = (struct s_1422a69e0_115 *)v324->f0x8_64;
                if (v325 == v323 && (uint64_t)v325 != v324->f0x18_64) {
                    v324->f0x8_64 = v325->f0x10_64;
                    v324->f0x28_8 = v324->f0x28_8 & 0xfe;
                }
            }
            v326 = (struct s_1422a69e0_116 *)v320->f0x0_64;
            if (v326 != v323) {
                v327 = (struct s_1422a69e0_117 *)v320->f0x8_64;
                if (v327 != v323) {
                    v328 = (struct s_1422a69e0_118 *)a1->f0x85e40_64;
                    *(ptr_u *)(a1->f0x85e48_64 + 16) = v328;
                    v328->f0x18_64 = a1->f0x85e48_64;
                    *(uint128_t *)&a1->f0x85e40_64 = 0;
                } else {
                    v320->f0x8_64 = v327->f0x18_64;
                    a1->f0x85e48_64 = 0;
                    v329 = (struct s_1422a69e0_117 *)v320->f0x8_64;
                    if (v329 != NULL) {
                        v329->f0x10_64 = 0;
                    }
                }
            } else {
                v320->f0x0_64 = v326->f0x10_64;
                a1->f0x85e40_64 = 0;
                v330 = (struct s_1422a69e0_116 *)v320->f0x0_64;
                if (v330 != NULL) {
                    v330->f0x18_64 = 0;
                } else {
                    v320->f0x8_64 = 0;
                }
            }
            v320->f0x10_64 = v320->f0x10_64 - 1;
        }
    }
    ((struct class_1462f2bf8 *)((struct class_1462f2bf8 *)((uint64_t)a1 + 0x85de8)))->dtor();
    a1->f0x85d90_64 = (uint64_t)&g_1461a4b20;
    a1->f0x85d98_64 = (uint64_t)&g_1461a4bb0;
    a1->f0x85dbc_32 = 0;
    v331 = a1->f0x85dc0_64;
    if (v331 != 0) {
        sub_144d9c130(v331);
    }
    a1->f0x85db8_32 = 0;
    a1->f0x85dc0_64 = 0;
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 0x85da0)));
    a1->f0x85d30_64 = (uint64_t)&g_146187b70;
    v332 = (struct s_1422a69e0_120 *)a1->f0x85d70_64;
    if (v332 != NULL) {
        v333 = (struct s_1422a69e0_120 *)atomic_cas64((uint64_t)&a1->f0x85d70_64, (uint64_t)v332, 0);
        v334 = v332 == v333;
        if ((uint64_t)v332 == (v334 ? (uint64_t)v332 : (uint64_t)v333)) {
            v335 = ((char *)((void *)a1)) + 0x85d50;
            v336 = (struct s_1422a69e0_121 *)v332->f0x18_64;
            for (; v336 != NULL; v336 = ((struct s_1422a69e0_121 *)(v336->f0x0_64))) {
                v337 = (struct s_1422a69e0_122 *)v336->f0x8_64;
                if (v337 == v335 && (uint64_t)v337 != v336->f0x18_64) {
                    v336->f0x8_64 = v337->f0x10_64;
                    v336->f0x28_8 = v336->f0x28_8 & 0xfe;
                }
            }
            v338 = (struct s_1422a69e0_123 *)v332->f0x0_64;
            if (v338 != v335) {
                v339 = (struct s_1422a69e0_124 *)v332->f0x8_64;
                if (v339 != v335) {
                    v340 = (struct s_1422a69e0_125 *)a1->f0x85d60_64;
                    *(ptr_u *)(a1->f0x85d68_64 + 16) = v340;
                    v340->f0x18_64 = a1->f0x85d68_64;
                    *(uint128_t *)&a1->f0x85d60_64 = 0;
                } else {
                    v332->f0x8_64 = v339->f0x18_64;
                    a1->f0x85d68_64 = 0;
                    v341 = (struct s_1422a69e0_124 *)v332->f0x8_64;
                    if (v341 != NULL) {
                        v341->f0x10_64 = 0;
                    }
                }
            } else {
                v332->f0x0_64 = v338->f0x10_64;
                a1->f0x85d60_64 = 0;
                v342 = (struct s_1422a69e0_123 *)v332->f0x0_64;
                if (v342 != NULL) {
                    v342->f0x18_64 = 0;
                } else {
                    v332->f0x8_64 = 0;
                }
            }
            v332->f0x10_64 = v332->f0x10_64 - 1;
        }
    }
    sub_145b1ee80(((struct s_141ce5350_0 *)(((char *)((void *)a1)) + 0x85d38)));
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 0x85ce8)))->ctor_12();
    sub_14226cc60(((struct s_140005d90_32 *)(((char *)((void *)a1)) + 0x85cd0)));
    v343 = a1->f0x85cb0_64;
    if (v343 != 0) {
        sub_144d9c130(v343);
    }
    v344 = a1->f0x85cb8_64;
    if (v344 != 0) {
        sub_144d9c130(v344);
    }
    sub_142a84bf0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x85c90)));
    a1->f0x85c74_32 = 0;
    v345 = a1->f0x85c78_64;
    sub_144fc9930(local_68, 0);
    if (v345 != 0) {
        sub_144d9c130(v345);
    }
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85c78_64 = 0;
    a1->f0x85c70_32 = 0;
    sub_144fc9930(local_68, 0);
    sub_144fd9d80(*(uint64_u *)local_68);
    a1->f0x85c78_64 = 0;
    a1->f0x85be8_64 = (uint64_t)&g_14630d880;
    sub_142a536e0(((struct s_142a536e0_0 *)(((char *)((void *)a1)) + 0x85bf0)));
    ((struct class_1461adca0 *)((struct class_1461adca0 *)((uint64_t)a1 + 0x851c0)))->dtor();
    ((struct class_1465688a0 *)((struct class_1465688a0 *)((uint64_t)a1 + 0x850c8)))->ctor();
    ((struct class_146597d30 *)((struct class_146597d30 *)((uint64_t)a1 + 9648)))->ctor_3();
    sub_1422e4cd0(((struct s_140a4e3c0_0 *)(((char *)((void *)a1)) + 9608)));
    ((struct class_1461a8dd0 *)((struct class_1461a8dd0 *)a1))->ctor();
    return;
}

void sub_1422a8fa0(struct s_1422a8fa0_0 *a1)
{
    struct s_1422a8fa0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422a8fa0_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422a8fa0_32 *)a1->f0x20_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422a8fa0_33 *)a1->f0x28_64;
            local_38 = *(uint128_u *)&a1->f0x20_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422a8fa0_33 *)a1->f0x28_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    sub_144fb0750(((void *)(a1->f0x18_64)));
    sub_144fb0750(((void *)(a1->f0x10_64)));
    sub_144fb0750(((void *)(a1->f0x8_64)));
    return;
}

void sub_1422a9070(struct s_1422a9070_0 *a1)
{
    uint64_t v1;
    struct s_1422a9070_32 *v2, *v3;
    bool v4;
    struct s_1422a9070_33 *v5;
    struct s_1422a9070_34 *v6;
    struct s_1422a9070_35 *v7, *v8;
    struct s_1422a9070_36 *v9, *v10;
    struct s_1422a9070_37 *v11;

    *(uint128_u *)a1 = 0;
    if (a1->f0x32_16 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (struct s_1422a9070_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1422a9070_32 *)atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)v2, 0);
    v4 = v2 == v3;
    if ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
        return;
    }
    v5 = (struct s_1422a9070_33 *)v2->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1422a9070_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1422a9070_34 *)v5->f0x8_64;
        if ((void *)v6 == a1 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1422a9070_35 *)v2->f0x0_64;
    if ((void *)v7 == a1) {
        v2->f0x0_64 = v7->f0x10_64;
        a1->f0x10_64 = 0;
        v8 = (struct s_1422a9070_35 *)v2->f0x0_64;
        if (v8 == NULL) {
            v2->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1422a9070_36 *)v2->f0x8_64;
        if ((void *)v9 == a1) {
            v2->f0x8_64 = v9->f0x18_64;
            a1->f0x18_64 = 0;
            v10 = (struct s_1422a9070_36 *)v2->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1422a9070_37 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v11;
            v11->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    v2->f0x10_64 = v2->f0x10_64 - 1;
    return;
}

void class_146187b70::ctor_11()
{
    struct class_146187b70 *self = this;
    struct s_1422a9170_32 *v1, *v2;
    bool v3, v14, v25, v37;
    void *v4, *v15, *v26;
    struct s_1422a9170_33 *v5;
    struct s_1422a9170_34 *v6;
    struct s_1422a9170_35 *v7, *v8;
    struct s_1422a9170_36 *v9, *v10;
    struct s_1422a9170_37 *v11;
    struct s_1422a9170_39 *v12, *v13;
    struct s_1422a9170_40 *v16;
    struct s_1422a9170_41 *v17;
    struct s_1422a9170_42 *v18, *v19;
    struct s_1422a9170_43 *v20, *v21;
    struct s_1422a9170_44 *v22;
    struct s_1422a9170_46 *v23, *v24;
    struct s_1422a9170_47 *v27;
    struct s_1422a9170_48 *v28;
    struct s_1422a9170_49 *v29, *v30;
    struct s_1422a9170_50 *v31, *v32;
    struct s_1422a9170_51 *v33;
    struct s_1458fb770_0 *v34;
    struct s_1422a9170_53 *v35, *v41, *v42;
    uint64_t v36, v38, v46, v47;
    struct s_1422a9170_54 *v39;
    struct s_1422a9170_55 *v40;
    struct s_1422a9170_56 *v43, *v44;
    struct s_1422a9170_57 *v45;

    v1 = (struct s_1422a9170_32 *)self->f0x110_64;
    if (v1 != NULL) {
        v2 = (struct s_1422a9170_32 *)atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 240;
            v5 = (struct s_1422a9170_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1422a9170_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1422a9170_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1422a9170_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x100_64 = 0;
                v8 = (struct s_1422a9170_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1422a9170_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x108_64 = 0;
                    v10 = (struct s_1422a9170_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1422a9170_37 *)self->f0x100_64;
                    *(ptr_u *)(self->f0x108_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x108_64;
                    *(uint128_u *)&self->f0x100_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_1422a9170_39 *)self->f0xe8_64;
    if (v12 != NULL) {
        v13 = (struct s_1422a9170_39 *)atomic_cas64((uint64_t)&self->f0xe8_64, (uint64_t)v12, 0);
        v14 = v12 == v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = ((char *)((void *)self)) + 200;
            v16 = (struct s_1422a9170_40 *)v12->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_1422a9170_40 *)(v16->f0x0_64))) {
                v17 = (struct s_1422a9170_41 *)v16->f0x8_64;
                if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_1422a9170_42 *)v12->f0x0_64;
            if (v18 == v15) {
                v12->f0x0_64 = v18->f0x10_64;
                self->f0xd8_64 = 0;
                v19 = (struct s_1422a9170_42 *)v12->f0x0_64;
                if (v19 == NULL) {
                    v12->f0x8_64 = 0;
                } else {
                    v19->f0x18_64 = 0;
                }
            } else {
                v20 = (struct s_1422a9170_43 *)v12->f0x8_64;
                if (v20 == v15) {
                    v12->f0x8_64 = v20->f0x18_64;
                    self->f0xe0_64 = 0;
                    v21 = (struct s_1422a9170_43 *)v12->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_1422a9170_44 *)self->f0xd8_64;
                    *(ptr_u *)(self->f0xe0_64 + 16) = v22;
                    v22->f0x18_64 = self->f0xe0_64;
                    *(uint128_u *)&self->f0xd8_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    v23 = (struct s_1422a9170_46 *)self->f0xc0_64;
    if (v23 != NULL) {
        v24 = (struct s_1422a9170_46 *)atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v23, 0);
        v25 = v23 == v24;
        if ((uint64_t)v23 == (v25 ? (uint64_t)v23 : (uint64_t)v24)) {
            v26 = ((char *)((void *)self)) + 160;
            v27 = (struct s_1422a9170_47 *)v23->f0x18_64;
            for (; v27 != NULL; v27 = ((struct s_1422a9170_47 *)(v27->f0x0_64))) {
                v28 = (struct s_1422a9170_48 *)v27->f0x8_64;
                if (v28 == v26 && (uint64_t)v28 != v27->f0x18_64) {
                    v27->f0x8_64 = v28->f0x10_64;
                    v27->f0x28_8 = v27->f0x28_8 & 0xfe;
                }
            }
            v29 = (struct s_1422a9170_49 *)v23->f0x0_64;
            if (v29 == v26) {
                v23->f0x0_64 = v29->f0x10_64;
                self->f0xb0_64 = 0;
                v30 = (struct s_1422a9170_49 *)v23->f0x0_64;
                if (v30 == NULL) {
                    v23->f0x8_64 = 0;
                } else {
                    v30->f0x18_64 = 0;
                }
            } else {
                v31 = (struct s_1422a9170_50 *)v23->f0x8_64;
                if (v31 == v26) {
                    v23->f0x8_64 = v31->f0x18_64;
                    self->f0xb8_64 = 0;
                    v32 = (struct s_1422a9170_50 *)v23->f0x8_64;
                    if (v32 != NULL) {
                        v32->f0x10_64 = 0;
                    }
                } else {
                    v33 = (struct s_1422a9170_51 *)self->f0xb0_64;
                    *(ptr_u *)(self->f0xb8_64 + 16) = v33;
                    v33->f0x18_64 = self->f0xb8_64;
                    *(uint128_u *)&self->f0xb0_64 = 0;
                }
            }
            v23->f0x10_64 = v23->f0x10_64 - 1;
        }
    }
    v34 = (struct s_1458fb770_0 *)self->f0x98_64;
    if (__builtin_expect(!!(v34 != NULL), 0)) {
        sub_1458fb770(v34, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 120)));
    }
    if (__builtin_expect(!!(self->f0x68_64 != 0), 0)) {
        for (;;) {
            v35 = (struct s_1422a9170_53 *)self->f0x58_64;
            if (v35 == NULL) continue;
            v36 = atomic_cas64((uint64_t)&v35->f0x20_64, (uint64_t)&self->f0x58_64, 0);
            v37 = (uint64_t)&self->f0x58_64 == v36;
            if (__builtin_expect(!!((uint64_t)&self->f0x58_64 != (v37 ? (uint64_t)&self->f0x58_64 : v36)), 0)) {
                v38 = self->f0x68_64;
            } else {
                v39 = (struct s_1422a9170_54 *)self->f0x70_64;
                for (; v39 != NULL; v39 = ((struct s_1422a9170_54 *)(v39->f0x0_64))) {
                    v40 = (struct s_1422a9170_55 *)v39->f0x8_64;
                    if ((void *)v35 == v40 && (uint64_t)v40 != v39->f0x18_64) {
                        v39->f0x8_64 = v40->f0x10_64;
                        v39->f0x28_8 = v39->f0x28_8 & 0xfe;
                    }
                }
                v41 = (struct s_1422a9170_53 *)self->f0x58_64;
                if (__builtin_expect(!!(v41 == v35), 0)) {
                    self->f0x58_64 = v41->f0x10_64;
                    v35->f0x10_64 = 0;
                    v42 = (struct s_1422a9170_53 *)self->f0x58_64;
                    if (__builtin_expect(!!(v42 != NULL), 0)) {
                        v42->f0x18_64 = 0;
                    } else {
                        self->f0x60_64 = 0;
                    }
                } else {
                    v43 = (struct s_1422a9170_56 *)self->f0x60_64;
                    if ((void *)v43 == v35) {
                        self->f0x60_64 = v43->f0x18_64;
                        v35->f0x18_64 = 0;
                        v44 = (struct s_1422a9170_56 *)self->f0x60_64;
                        if (v44 != NULL) {
                            v44->f0x10_64 = 0;
                        }
                    } else {
                        v45 = (struct s_1422a9170_57 *)v35->f0x10_64;
                        *(ptr_u *)(v35->f0x18_64 + 16) = v45;
                        v45->f0x18_64 = v35->f0x18_64;
                        *(uint128_u *)&v35->f0x10_64 = 0;
                    }
                }
                v38 = self->f0x68_64 - 1;
                self->f0x68_64 = v38;
            }
            if (v38 == 0) break;
        }
    }
    self->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    if (self->f0x4a_16 != 0) {
        v46 = self->f0x40_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (self->f0x32_16 != 0) {
        v47 = self->f0x28_64;
        if (v47 != 0) {
            sub_144d9c130(v47); return;
        }
    }
    return;
}

void sub_1422a9580(struct s_1422a9580_0 *a1)
{
    struct s_1422a9580_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422a9580_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422a9580_32 *)a1->f0xb38_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422a9580_33 *)a1->f0xb40_64;
            local_38 = *(uint128_u *)&a1->f0xb38_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422a9580_33 *)a1->f0xb40_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    ((struct class_146597d30 *)((struct class_146597d30 *)((uint64_t)a1 + 8)))->ctor_2();
    return;
}

void sub_1422a9650(struct s_1422a9650_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1422a9650_32 *v4, *v5;
    uint64_t local_30;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1422a9650_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1422a9650_32 *)v4->f0x20_64;
                sub_142a85a90(((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 8)));
                sub_144fc9930(&local_30, 0);
                sub_144d9c130(((uint64_t)(v4)));
                sub_144fd9d80(local_30);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    sub_144fc9930(&local_30, 0);
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    sub_144fd9d80(local_30);
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1422a9700(struct s_1422a9700_0 *a1)
{
    struct s_1422a9700_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1422a9700_33 *v5;
    struct s_1422a9700_34 *v6;
    struct s_1422a9700_35 *v7, *v8;
    struct s_1422a9700_36 *v9, *v10;
    struct s_1422a9700_37 *v11;

    v1 = (struct s_1422a9700_32 *)a1->f0x122c0_64;
    if (v1 != NULL) {
        v2 = (struct s_1422a9700_32 *)atomic_cas64((uint64_t)&a1->f0x122c0_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 0x122a0;
            v5 = (struct s_1422a9700_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1422a9700_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1422a9700_34 *)v5->f0x8_64;
                if (((v4 == v6) & ((uint64_t)v6 != v5->f0x18_64)) == 1) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1422a9700_35 *)v1->f0x0_64;
            if (__builtin_expect(!!(v7 == v4), 0)) {
                a1->f0x122b0_64 = 0;
                v1->f0x0_64 = v7->f0x10_64;
                v8 = (struct s_1422a9700_35 *)v1->f0x0_64;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v8->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            } else {
                v9 = (struct s_1422a9700_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    a1->f0x122b8_64 = 0;
                    v1->f0x8_64 = v9->f0x18_64;
                    v10 = (struct s_1422a9700_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1422a9700_37 *)a1->f0x122b0_64;
                    *(ptr_u *)(a1->f0x122b8_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x122b8_64;
                    *(uint128_u *)&a1->f0x122b0_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x10f50)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xfc00)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xe8b0)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xd560)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xc210)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xaec0)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x9b70)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x8820)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x74d0)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x6180)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x4e30)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x3ae0)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x2790)));
    sub_1457cd550(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 5184)));
    ((struct class_14630f5b0 *)((struct class_14630f5b0 *)a1))->dtor(); return;
}

void class_1461a4e60::dtor()
{
    uint64_t v1, v4, v5;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;
    uint64_t local_20;

    this->vt = ((struct class_1461a4e60_vtbl *)((void *)&g_1461a4e60));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0x8_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_20);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x10_64 = 0;
    return;
}

void sub_1422a9a70(struct s_1422a9a70_0 *a1)
{
    struct s_1422a9a70_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422a9a70_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422a9a70_32 *)a1->f0x400_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422a9a70_33 *)a1->f0x408_64;
            local_38 = *(uint128_u *)&a1->f0x400_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422a9a70_33 *)a1->f0x408_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    ((struct class_1461a5c80 *)((struct class_1461a5c80 *)((uint64_t)a1 + 8)))->ctor();
    return;
}

void class_14630e5b0::dtor()
{
    struct class_14630e5b0 *self = this;
    struct s_1458fb770_0 *v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    uint32_t v6;
    uint64_t local_20;

    self->vt = ((struct class_14630e5b0_vtbl *)((void *)&g_14630e5b0));
    v1 = (struct s_1458fb770_0 *)self->f0x90_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 112)));
    }
    self->f0x44_32 = 0;
    v2 = self->f0x48_64;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    self->f0x48_64 = 0;
    self->f0x40_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    self->f0x48_64 = 0;
    self->f0x34_32 = 0;
    v3 = self->f0x38_64;
    sub_144fc9930(&local_20, 0);
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    sub_144fd9d80(local_20);
    self->f0x38_64 = 0;
    self->f0x30_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    self->f0x38_64 = 0;
    sub_145844530(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 32)));
    v4 = self->f0x28_64;
    sub_144fc9930(&local_20, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_20);
    self->f0x28_64 = 0;
    self->vt = ((struct class_14630e5b0_vtbl *)((void *)&g_146597d30));
    v5 = sub_144de8620();
    if (v5 == self->f0x8_64) {
        v6 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v7 = sub_144de8620();
            v8 = atomic_cas64((uint64_t)&self->f0x8_64, v7, 0xffffffffffffffff);
            self->vt->vf8(self);
        }
    }
    return;
}

void class_1463153c0::dtor()
{
    uint64_t v1, v2, v3, v4, v7, v14, v15, v16;
    uint16_t v5;
    struct s_1422a9c90_32 *v6, *v8;
    void *v9, *v11;
    uint32_t v10, v12, v13;
    uint64_t local_28;

    this->vt = ((struct class_1463153c0_vtbl *)((void *)&g_1463153c0));
    this->f0x210_64 = (uint64_t)&g_146315468;
    if (this->f0xbb2_16 != 0) {
        v1 = this->f0xba8_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
        }
    }
    if (this->f0xba2_16 != 0) {
        v2 = this->f0xb98_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xb82_16 != 0) {
        v3 = this->f0xb78_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0xb72_16 != 0) {
        v4 = this->f0xb68_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = this->f0xb52_16;
    if (v5 != 0) {
        v6 = (struct s_1422a9c90_32 *)this->f0xb48_64;
        v7 = ((uint32_t)v5 << 5) + (uint64_t)v6;
        v8 = v6;
        do {
            v9 = (void *)v8->f0x10_64;
            v10 = v8->f0xc_32;
            v11 = v9;
            v12 = v10;
            while (v12 != 0) {
                if (*(uint32_u *)v11 != 0) {
                    v13 = v12 - 1;
                    *(uint32_u *)v11 = 0;
                    v8->f0xc_32 = v13;
                    v12 = v13;
                }
                v11 = ((char *)(v11)) + 4;
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v8->f0x8_32 = 0;
            v8->f0x10_64 = 0;
            v8 = ((struct s_14000cce0_41 *)(((char *)((void *)v8)) + 32));
        } while ((uint64_t)v8 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    this->f0xa5c_32 = 0;
    v14 = this->f0xa60_64;
    sub_144fc9930(&local_28, 0);
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144fd9d80(local_28);
    this->f0xa60_64 = 0;
    this->f0xa58_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0xa60_64 = 0;
    this->f0xa4c_32 = 0;
    v15 = this->f0xa50_64;
    sub_144fc9930(&local_28, 0);
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    sub_144fd9d80(local_28);
    this->f0xa50_64 = 0;
    this->f0xa48_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0xa50_64 = 0;
    this->f0xa3c_32 = 0;
    v16 = this->f0xa40_64;
    sub_144fc9930(&local_28, 0);
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    sub_144fd9d80(local_28);
    this->f0xa40_64 = 0;
    this->f0xa38_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0xa40_64 = 0;
    ((struct class_14630e5b0 *)((struct class_14630e5b0 *)this))->dtor();
    return;
}

void class_1461a4d30::ctor()
{
    uint64_t v1, v4, v5, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;
    uint64_t local_20;

    this->vt = ((struct class_1461a4d30_vtbl *)((void *)&g_1461a4d30));
    sub_141b3f9f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1600)));
    v1 = this->f0x648_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x648_64 = 0;
    v2 = (void *)this->f0x498_64;
    v3 = this->f0x490_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)this->f0x498_64;
    }
    this->f0x494_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_20);
    this->f0x498_64 = 0;
    this->f0x490_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x498_64 = 0;
    this->f0x484_32 = 0;
    v22 = this->f0x488_64;
    sub_144fc9930(&local_20, 0);
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    sub_144fd9d80(local_20);
    this->f0x488_64 = 0;
    this->f0x480_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x488_64 = 0;
    this->f0x404_32 = 0;
    v23 = this->f0x408_64;
    sub_144fc9930(&local_20, 0);
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    sub_144fd9d80(local_20);
    this->f0x408_64 = 0;
    this->f0x400_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x408_64 = 0;
    this->f0x384_32 = 0;
    v24 = this->f0x388_64;
    sub_144fc9930(&local_20, 0);
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    sub_144fd9d80(local_20);
    this->f0x388_64 = 0;
    this->f0x380_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x388_64 = 0;
    this->f0x304_32 = 0;
    v25 = this->f0x308_64;
    sub_144fc9930(&local_20, 0);
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    sub_144fd9d80(local_20);
    this->f0x308_64 = 0;
    this->f0x300_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x308_64 = 0;
    this->f0x284_32 = 0;
    v26 = this->f0x288_64;
    sub_144fc9930(&local_20, 0);
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    sub_144fd9d80(local_20);
    this->f0x288_64 = 0;
    this->f0x280_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x288_64 = 0;
    this->f0x204_32 = 0;
    v27 = this->f0x208_64;
    sub_144fc9930(&local_20, 0);
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    sub_144fd9d80(local_20);
    this->f0x208_64 = 0;
    this->f0x200_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x208_64 = 0;
    this->f0x184_32 = 0;
    v28 = this->f0x188_64;
    sub_144fc9930(&local_20, 0);
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    sub_144fd9d80(local_20);
    this->f0x188_64 = 0;
    this->f0x180_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x188_64 = 0;
    this->f0x104_32 = 0;
    v29 = this->f0x108_64;
    sub_144fc9930(&local_20, 0);
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    sub_144fd9d80(local_20);
    this->f0x108_64 = 0;
    this->f0x100_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x108_64 = 0;
    this->f0x84_32 = 0;
    v30 = this->f0x88_64;
    sub_144fc9930(&local_20, 0);
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    sub_144fd9d80(local_20);
    this->f0x88_64 = 0;
    this->f0x80_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x88_64 = 0;
    return;
}

void sub_1422aa390(struct s_1422aa390_0 *a1)
{
    struct s_1422aa390_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422aa390_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422aa390_32 *)a1->f0x1a8_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422aa390_33 *)a1->f0x1b0_64;
            local_38 = *(uint128_u *)&a1->f0x1a8_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422aa390_33 *)a1->f0x1b0_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    sub_144fb0750(((void *)(a1->f0x158_64)));
    return;
}

void sub_1422aa460(struct s_1422aa460_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 0x7a10;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 0x7a10;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1422aa590(struct s_1422aa590_0 *a1)
{
    struct s_1422aa590_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1422aa590_33 *v5;
    struct s_1422aa590_34 *v6;
    struct s_1422aa590_35 *v7, *v8;
    struct s_1422aa590_36 *v9, *v10;
    struct s_1422aa590_37 *v11;

    v1 = (struct s_1422aa590_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1422aa590_32 *)atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = ((char *)((void *)a1)) + 16;
    v5 = (struct s_1422aa590_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1422aa590_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1422aa590_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1422aa590_35 *)v1->f0x0_64;
    if (v7 == v4) {
        v1->f0x0_64 = v7->f0x10_64;
        a1->f0x20_64 = 0;
        v8 = (struct s_1422aa590_35 *)v1->f0x0_64;
        if (v8 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1422aa590_36 *)v1->f0x8_64;
        if (v9 == v4) {
            v1->f0x8_64 = v9->f0x18_64;
            a1->f0x28_64 = 0;
            v10 = (struct s_1422aa590_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1422aa590_37 *)a1->f0x20_64;
            *(ptr_u *)(a1->f0x28_64 + 16) = v11;
            v11->f0x18_64 = a1->f0x28_64;
            *(uint128_u *)&a1->f0x20_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_1422aa660(struct s_1422aa660_0 *a1)
{
    struct s_1422aa660_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422aa660_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422aa660_32 *)a1->f0x18_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422aa660_33 *)a1->f0x20_64;
            local_38 = *(uint128_u *)&a1->f0x18_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422aa660_33 *)a1->f0x20_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    return;
}

void sub_1422aa710(struct s_1422aa710_0 *a1)
{
    struct s_1422aa710_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422aa710_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422aa710_32 *)a1->f0x398_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422aa710_33 *)a1->f0x3a0_64;
            local_38 = *(uint128_u *)&a1->f0x398_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422aa710_33 *)a1->f0x3a0_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    ((struct class_1461cb980 *)((struct class_1461cb980 *)((uint64_t)a1 + 8)))->dtor();
    return;
}

void sub_1422aa7e0(struct s_1422aa7e0_0 *a1)
{
    struct s_1422aa7e0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422aa7e0_33 *v4, *v6;
    uint32_t v5, v7, v8;
    void *v9;
    uint128_t local_38;

    v1 = (struct s_1422aa7e0_32 *)a1->f0x1e8_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422aa7e0_33 *)a1->f0x1f0_64;
            local_38 = *(uint128_u *)&a1->f0x1e8_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422aa7e0_33 *)a1->f0x1f0_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    v9 = ((char *)((void *)a1)) + 8;
    sub_142386050(((struct s_142386050_0 *)(((char *)((void *)a1)) + 328)));
    sub_142386050(((struct s_142386050_0 *)(((char *)((void *)a1)) + 168)));
    sub_142386050(((struct s_142386050_0 *)(v9)));
    return;
}

void sub_1422aa8d0(struct s_1422aa8d0_0 *a1)
{
    struct s_1422aa8d0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422aa8d0_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422aa8d0_32 *)a1->f0x140_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422aa8d0_33 *)a1->f0x148_64;
            local_38 = *(uint128_u *)&a1->f0x140_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422aa8d0_33 *)a1->f0x148_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 16)))->dtor();
    return;
}

void sub_1422aa9a0(struct s_1422aa9a0_0 *a1)
{
    struct s_1422aa9a0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422aa9a0_33 *v4, *v6;
    uint32_t v5, v7, v8;
    uint128_t local_38;

    v1 = (struct s_1422aa9a0_32 *)a1->f0x540_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1422aa9a0_33 *)a1->f0x548_64;
            local_38 = *(uint128_u *)&a1->f0x540_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v6 = (struct s_1422aa9a0_33 *)a1->f0x548_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 8)))->dtor();
    return;
}

void class_1461ae0e0::ctor_4()
{
    struct class_1461ae0e0 *self = this;
    void *v1, *v4, *v6, *v7, *v14, *v25, *v28, *v29;
    uint32_t v2, v9, v10;
    uint64_t v3, v5, v22, v23, v26, v27, v30, v31;
    struct s_1422aaa70_32 *v8;
    struct s_1422aaa70_33 *v11, *v12;
    bool v13;
    struct s_1422aaa70_34 *v15;
    struct s_1422aaa70_35 *v16;
    struct s_1422aaa70_36 *v17, *v18;
    struct s_1422aaa70_37 *v19, *v20;
    struct s_1422aaa70_38 *v21;
    uint16_t v24;
    uint8_t local_50[16];

    self->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    v1 = (void *)self->f0xa8_64;
    v2 = self->f0xa0_32;
    if (v2 != 0) {
        *(ptr_u *)&local_50[8] = self;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 32;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)v6));
                if (v8 == NULL) goto continue_b8;
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                if (v9 != 1) goto continue_b8;
                VCALL(v8, 1)(v8);
                v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 2)(v8);
                }
            continue_b8:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 24;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
            v4 = ((char *)(v4)) + 400;
        } while ((uint64_t)v1 != v3);
        self = ((struct class_1461ae0e0 *)(*(ptr_u *)&local_50[8]));
        v1 = (void *)self->f0xa8_64;
    }
    self->f0xa4_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    self->f0xa8_64 = 0;
    self->f0xa0_32 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    self->f0xa8_64 = 0;
    v11 = (struct s_1422aaa70_33 *)self->f0x90_64;
    if (v11 != NULL) {
        v12 = (struct s_1422aaa70_33 *)atomic_cas64((uint64_t)&self->f0x90_64, (uint64_t)v11, 0);
        v13 = v11 == v12;
        if ((uint64_t)v11 == (v13 ? (uint64_t)v11 : (uint64_t)v12)) {
            v14 = ((char *)((void *)self)) + 112;
            v15 = (struct s_1422aaa70_34 *)v11->f0x18_64;
            for (; v15 != NULL; v15 = ((struct s_1422aaa70_34 *)(v15->f0x0_64))) {
                v16 = (struct s_1422aaa70_35 *)v15->f0x8_64;
                if (v16 == v14 && (uint64_t)v16 != v15->f0x18_64) {
                    v15->f0x8_64 = v16->f0x10_64;
                    v15->f0x28_8 = v15->f0x28_8 & 0xfe;
                }
            }
            v17 = (struct s_1422aaa70_36 *)v11->f0x0_64;
            if (v17 == v14) {
                v11->f0x0_64 = v17->f0x10_64;
                self->f0x80_64 = 0;
                v18 = (struct s_1422aaa70_36 *)v11->f0x0_64;
                if (v18 == NULL) {
                    v11->f0x8_64 = 0;
                } else {
                    v18->f0x18_64 = 0;
                }
            } else {
                v19 = (struct s_1422aaa70_37 *)v11->f0x8_64;
                if (v19 == v14) {
                    v11->f0x8_64 = v19->f0x18_64;
                    self->f0x88_64 = 0;
                    v20 = (struct s_1422aaa70_37 *)v11->f0x8_64;
                    if (v20 != NULL) {
                        v20->f0x10_64 = 0;
                    }
                } else {
                    v21 = (struct s_1422aaa70_38 *)self->f0x80_64;
                    *(ptr_u *)(self->f0x88_64 + 16) = v21;
                    v21->f0x18_64 = self->f0x88_64;
                    *(uint128_u *)&self->f0x80_64 = 0;
                }
            }
            v11->f0x10_64 = v11->f0x10_64 - 1;
        }
    }
    sub_141dc0cb0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 96)));
    v22 = self->f0x68_64;
    sub_144fc9930(local_50, 0);
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    self->f0x68_64 = 0;
    sub_141dc0cb0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 80)));
    v23 = self->f0x58_64;
    sub_144fc9930(local_50, 0);
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    self->f0x58_64 = 0;
    v24 = self->f0x4a_16;
    if (v24 != 0) {
        v25 = (void *)self->f0x40_64;
        v26 = (uint64_t)((uint32_t)v24 << 3) * 3;
        v27 = 0;
        do {
            v28 = ((char *)(v25)) + v27;
            *(ptr_u *)(((char *)(v28)) + 8) = (void *)&g_14671a010;
            v29 = *(ptr_u *)(((char *)(v28)) + 16);
            if (v29 != NULL) {
                VCALL(v29, 0)(v29, 1);
            }
            v27 = v27 + 24;
        } while (v26 != v27);
        if (v25 != NULL) {
            sub_144d9c130(((uint64_t)(v25)));
        }
    }
    if (self->f0x32_16 != 0) {
        v30 = self->f0x28_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (self->f0x1a_16 != 0) {
        v31 = self->f0x10_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    return;
}

void class_1461a4bd8::dtor()
{
    struct class_1461a4bd8 *self = this;
    uint64_t v1, v2, v3, v9, v11, v12;
    uint32_t v4, v10;
    void *v5, *v6, *v7, *v8;
    uint64_t local_40;
    uint8_t local_38[8];

    self->vt = ((struct class_1461a4bd8_vtbl *)((void *)&g_1461a4bd8));
    self->f0x8_64 = (uint64_t)&g_1461a4be0;
    v1 = self->f0x10_64;
    if (sub_144de8620() != v1) {
        VCALL(&self->f0x8_64, 7)(((char *)((void *)self)) + 8);
        v2 = sub_144de8620();
        v3 = atomic_cas64((uint64_t)&self->f0x10_64, 0xffffffffffffffff, v2);
    }
    v4 = atomic_add32((uint64_t)&self->f0x18_32, 1);
    v5 = ((char *)((void *)self)) + 152;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v6 = ((char *)((void *)self)) + 32;
    sub_1422ab440(((struct s_14046d820_33 *)(v6)));
    v7 = ((char *)((void *)self)) + 64;
    sub_145897790(((struct class_146568950 *)(v7)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v5)));
    VCALL(&self->f0x8_64, 2)(((char *)((void *)self)) + 8);
    sub_145897790(((struct class_146568950 *)(v7)));
    self->f0x38_64 = (uint64_t)&g_1461a4c28;
    sub_145897790(((struct class_146568950 *)(v7)));
    self->f0x38_64 = (uint64_t)&g_1461a4c30;
    while (self->f0x70_32 != 0) {
        local_40 = 0;
        sub_145272ec0(((struct class_146568950 *)(v7)), &local_40, local_38);
        v8 = (void *)local_40;
        if (v8 != NULL) {
            VCALL(v8, 6)(v8);
            sub_140440100(((struct class_146568950 *)(v7)));
        }
    }
    sub_141ba7a70(((struct class_146568950 *)(v7)));
    sub_1422ab440(((struct s_14046d820_33 *)(v6)));
    self->f0x8_64 = (uint64_t)&g_146597d30;
    v9 = sub_144de8620();
    if (v9 == self->f0x10_64) {
        v10 = atomic_add32((uint64_t)&self->f0x18_32, 0xffffffff);
        if (v10 == 1) {
            v11 = sub_144de8620();
            v12 = atomic_cas64((uint64_t)&self->f0x10_64, v11, 0xffffffffffffffff);
            VCALL(&self->f0x8_64, 8)(((char *)((void *)self)) + 8); return;
        }
    }
    return;
}

void class_1465688a0::ctor()
{
    void *v1;
    uint32_t v2, v7, v8, v10, v11;
    uint64_t v3, v5;
    uint16_t v4;
    struct s_1422aaed0_32 *v6;
    struct s_1422aaed0_33 *v9;
    uint64_t local_20;

    this->vt = ((struct class_1465688a0_vtbl *)((void *)&g_1465688a0));
    v1 = (void *)this->f0xe8_64;
    v2 = this->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14525fba0(v1);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xe8_64;
    }
    this->f0xe4_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    this->f0xe8_64 = 0;
    this->f0xe0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0xe8_64 = 0;
    sub_144045de0(((char *)((void *)this)) + 216);
    sub_144045de0(((char *)((void *)this)) + 208);
    sub_144045df0(((char *)((void *)this)) + 168);
    sub_144045df0(((char *)((void *)this)) + 144);
    v4 = this->f0x6a_16;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_145942820(((void *)(this->f0x60_64)), v4);
    }
    if (this->f0x42_16 != 0) {
        v5 = this->f0x38_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = (struct s_1422aaed0_32 *)this->f0x28_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    v9 = (struct s_1422aaed0_33 *)this->f0x18_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9); return;
            }
        }
    }
    return;
}

struct class_1461a4bb0 *class_1461a4bb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461a4bb0_vtbl *)((void *)&g_1461a4bb0));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_1461a4b20 *class_1461a4b20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461a4b20_vtbl *)((void *)&g_1461a4b20));
    this->f0x8_64 = (uint64_t)&g_1461a4bb0;
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_1422ab100(struct s_1422ab100_0 *a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_14225d6b0(a1);
    sub_14225d7b0(a1);
    v1 = a1->f0x8_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}

struct class_1461a4c30 *class_1461a4c30::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;
    uint64_t local_38;
    uint8_t local_30[8];

    this->vt = ((struct class_1461a4c30_vtbl *)((void *)&g_1461a4c30));
    if (this->f0x38_32 != 0) {
        v1 = ((char *)((void *)this)) + 8;
        do {
            local_38 = 0;
            sub_145272ec0(((struct class_146568950 *)(v1)), &local_38, local_30);
            v2 = (void *)local_38;
            if (v2 != NULL) {
                VCALL(v2, 6)(v2);
                sub_140440100(((struct class_146568950 *)(v1)));
            }
        } while (this->f0x38_32 != 0);
    }
    sub_141ba7a70(((struct class_146568950 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1461a4c28 *class_1461a4c28::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_1461a4c28_vtbl *)((void *)&g_1461a4c28));
    sub_145897790(((struct class_146568950 *)(v1)));
    this->vt = ((struct class_1461a4c28_vtbl *)((void *)&g_1461a4c30));
    while (this->f0x38_32 != 0) {
        local_38 = 0;
        sub_145272ec0(((struct class_146568950 *)(v1)), &local_38, local_30);
        v2 = (void *)local_38;
        if (v2 != NULL) {
            VCALL(v2, 6)(v2);
            sub_140440100(((struct class_146568950 *)(v1)));
        }
    }
    sub_141ba7a70(((struct class_146568950 *)(v1)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_146597d30 *class_146597d30::deleting_dtor(uint32_t a2)
{
    struct class_146597d30 *self = this;
    uint64_t v1, v3, v4;
    uint32_t v2;

    self->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v1 = sub_144de8620();
    if (v1 == self->f0x8_64) {
        v2 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = atomic_cas64((uint64_t)&self->f0x8_64, v3, 0xffffffffffffffff);
            self->vt->vf8(self);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 24);
    }
    return self;
}

struct class_1461a49e0 *class_1461a49e0::deleting_dtor(uint32_t a2)
{
    struct class_1461a49e0 *self = this;
    uint64_t v1, v2, v5, v7, v8;
    void *v3, *v4;
    uint32_t v6;
    uint64_t local_38;
    uint64_t local_30;

    self->vt = ((struct class_1461a49e0_vtbl *)((void *)&g_1461a49e0));
    if (self->f0xa2_16 != 0) {
        v1 = self->f0x98_64;
        sub_144fc9930(&local_30, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_30);
    }
    if (self->f0x8a_16 != 0) {
        v2 = self->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = ((char *)((void *)self)) + 32;
    sub_145897790(((struct class_146568950 *)(v3)));
    self->f0x18_64 = (uint64_t)&g_1461a4c28;
    sub_145897790(((struct class_146568950 *)(v3)));
    self->f0x18_64 = (uint64_t)&g_1461a4c30;
    while (self->f0x50_32 != 0) {
        local_38 = 0;
        sub_145272ec0(((struct class_146568950 *)(v3)), &local_38, &local_30);
        v4 = (void *)local_38;
        if (v4 != NULL) {
            VCALL(v4, 6)(v4);
            sub_140440100(((struct class_146568950 *)(v3)));
        }
    }
    sub_141ba7a70(((struct class_146568950 *)(v3)));
    self->vt = ((struct class_1461a49e0_vtbl *)((void *)&g_146597d30));
    v5 = sub_144de8620();
    if (v5 == self->f0x8_64) {
        v6 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v7 = sub_144de8620();
            v8 = atomic_cas64((uint64_t)&self->f0x8_64, v7, 0xffffffffffffffff);
            self->vt->vf8(self);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 168);
    }
    return self;
}

void sub_1422ab440(struct s_1422ab440_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v16, v17;
    struct s_1422ab440_32 *v4, *v5;
    struct s_1422ab440_33 *v6, *v11, *v12;
    bool v8;
    struct s_1422ab440_34 *v9;
    struct s_1422ab440_35 *v10;
    struct s_1422ab440_36 *v13, *v14;
    struct s_1422ab440_37 *v15;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1422ab440_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b26;
            do {
                v5 = (struct s_1422ab440_32 *)v4->f0x28_64;
                if (v4->f0x18_64 == 0) goto continue_b24;
                for (;;) {
                    v6 = (struct s_1422ab440_33 *)v4->f0x8_64;
                    if (v6 == NULL) continue;
                    v7 = atomic_cas64((uint64_t)&v6->f0x20_64, (uint64_t)&v4->f0x8_64, 0);
                    v8 = (uint64_t)&v4->f0x8_64 == v7;
                    if (__builtin_expect(!!((uint64_t)&v4->f0x8_64 == (v8 ? (uint64_t)&v4->f0x8_64 : v7)), 0)) {
                        v9 = (struct s_1422ab440_34 *)v4->f0x20_64;
                        for (; v9 != NULL; v9 = ((struct s_1422ab440_34 *)(v9->f0x0_64))) {
                            v10 = (struct s_1422ab440_35 *)v9->f0x8_64;
                            if ((void *)v10 == v6 && (uint64_t)v10 != v9->f0x18_64) {
                                v9->f0x8_64 = v10->f0x10_64;
                                v9->f0x28_8 = v9->f0x28_8 & 0xfe;
                            }
                        }
                        v11 = (struct s_1422ab440_33 *)v4->f0x8_64;
                        if (v11 == v6) {
                            v4->f0x8_64 = v11->f0x10_64;
                            v6->f0x10_64 = 0;
                            v12 = (struct s_1422ab440_33 *)v4->f0x8_64;
                            if (v12 == NULL) {
                                v4->f0x10_64 = 0;
                            } else {
                                v12->f0x18_64 = 0;
                            }
                        } else {
                            v13 = (struct s_1422ab440_36 *)v4->f0x10_64;
                            if ((void *)v13 == v6) {
                                v4->f0x10_64 = v13->f0x18_64;
                                v6->f0x18_64 = 0;
                                v14 = (struct s_1422ab440_36 *)v4->f0x10_64;
                                if (v14 != NULL) {
                                    v14->f0x10_64 = 0;
                                }
                            } else {
                                v15 = (struct s_1422ab440_37 *)v6->f0x10_64;
                                *(ptr_u *)(v6->f0x18_64 + 16) = v15;
                                v15->f0x18_64 = v6->f0x18_64;
                                *(uint128_u *)&v6->f0x10_64 = 0;
                            }
                        }
                        v16 = v4->f0x18_64 - 1;
                        v4->f0x18_64 = v16;
                    } else {
                        v16 = v4->f0x18_64;
                    }
                    if (v16 == 0) break;
                }
            continue_b24:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b26:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v17 = a1->f0x0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_1461a4bd8 *sub_1422ab5b0(void *a1, uint32_t a2)
{
    struct class_1461a4bd8 *v1;

    v1 = ((struct class_1461a4bd8 *)(((char *)(a1)) - 8));
    ((struct class_1461a4bd8 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    }
    return v1;
}

struct class_1461a4bd8 *class_1461a4bd8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

uint64_t class_14671a010::vf1()
{
    struct class_146694670 *v1;
    struct class_146694670 *v2;

    v1 = (struct class_146694670 *)sub_144f97130(48);
    if (v1 == NULL) {
        v2 = (struct class_146694670 *)v1;
    } else {
        v2 = (struct class_146694670 *)((struct class_146694670 *)(v1))->ctor();
    }
    this->f0x8_64 = (uint64_t)v1;
    return (uint64_t)v2;
}

int32_t class_1461a4d30__vf3(void)
{
    return 4160;
}

struct class_1463153c0 *sub_1422ab660(void *a1, uint32_t a2)
{
    struct class_1463153c0 *v1;

    v1 = ((struct class_1463153c0 *)(((char *)(a1)) - 528));
    ((struct class_1463153c0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    return v1;
}

struct class_1463153c0 *class_1463153c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

struct class_14630e5b0 *class_1461a4e30::vf0(uint32_t a2)
{
    struct class_14630e5b0 *v1;
    void *v2, *v4;
    uint32_t v3, v5, v6;

    v1 = ((struct class_14630e5b0 *)(((char *)((void *)this)) - 528));
    v1->vt = ((struct class_14630e5b0_vtbl *)((void *)&g_1461abc90));
    this->vt = ((struct class_1461a4e30_vtbl *)((void *)&g_1461a4e30));
    sub_1416c37d0(((struct s_141077b30_0 *)(((char *)((void *)this)) + 88)));
    v2 = (void *)this->f0x10_64;
    v3 = this->f0xc_32;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint32_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint32_u *)v4 = 0;
            this->f0xc_32 = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 4;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    ((struct class_14630e5b0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    return v1;
}

struct class_1461abc90 *class_1461abc90::deleting_dtor(uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    this->vt = ((struct class_1461abc90_vtbl *)((void *)&g_1461abc90));
    this->f0x210_64 = (uint64_t)&g_1461a4e30;
    sub_1416c37d0(((struct s_141077b30_0 *)(((char *)((void *)this)) + 616)));
    v1 = (void *)this->f0x220_64;
    v2 = this->f0x21c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            this->f0x21c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x218_32 = 0;
    this->f0x220_64 = 0;
    ((struct class_14630e5b0 *)((struct class_14630e5b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1461a5c80::ctor()
{
    struct class_1461a5c80 *self = this;
    struct s_1422ab810_32 *v1, *v2;
    bool v3, v14;
    void *v4, *v15, *v27, *v30, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49;
    struct s_1422ab810_33 *v5;
    struct s_1422ab810_34 *v6;
    struct s_1422ab810_35 *v7, *v8;
    struct s_1422ab810_36 *v9, *v10;
    struct s_1422ab810_37 *v11;
    struct s_1422ab810_39 *v12, *v13;
    struct s_1422ab810_40 *v16;
    struct s_1422ab810_41 *v17;
    struct s_1422ab810_42 *v18, *v19;
    struct s_1422ab810_43 *v20, *v21;
    struct s_1422ab810_44 *v22;
    uint64_t v23, v28, v29, v32, v33;
    struct s_1422ab810_46 *v24;
    uint32_t v25, v31;
    uint16_t v26;
    uint64_t local_28;

    v1 = (struct s_1422ab810_32 *)self->f0x3e8_64;
    if (v1 != NULL) {
        v2 = (struct s_1422ab810_32 *)atomic_cas64((uint64_t)&self->f0x3e8_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 968;
            v5 = (struct s_1422ab810_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1422ab810_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1422ab810_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1422ab810_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x3d8_64 = 0;
                v8 = (struct s_1422ab810_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1422ab810_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x3e0_64 = 0;
                    v10 = (struct s_1422ab810_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1422ab810_37 *)self->f0x3d8_64;
                    *(ptr_u *)(self->f0x3e0_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x3e0_64;
                    *(uint128_u *)&self->f0x3d8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_1422ab810_39 *)self->f0x3c0_64;
    if (v12 != NULL) {
        v13 = (struct s_1422ab810_39 *)atomic_cas64((uint64_t)&self->f0x3c0_64, (uint64_t)v12, 0);
        v14 = v12 == v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = ((char *)((void *)self)) + 928;
            v16 = (struct s_1422ab810_40 *)v12->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_1422ab810_40 *)(v16->f0x0_64))) {
                v17 = (struct s_1422ab810_41 *)v16->f0x8_64;
                if (v17 == v15 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_1422ab810_42 *)v12->f0x0_64;
            if (v18 == v15) {
                v12->f0x0_64 = v18->f0x10_64;
                self->f0x3b0_64 = 0;
                v19 = (struct s_1422ab810_42 *)v12->f0x0_64;
                if (v19 == NULL) {
                    v12->f0x8_64 = 0;
                } else {
                    v19->f0x18_64 = 0;
                }
            } else {
                v20 = (struct s_1422ab810_43 *)v12->f0x8_64;
                if (v20 == v15) {
                    v12->f0x8_64 = v20->f0x18_64;
                    self->f0x3b8_64 = 0;
                    v21 = (struct s_1422ab810_43 *)v12->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_1422ab810_44 *)self->f0x3b0_64;
                    *(ptr_u *)(self->f0x3b8_64 + 16) = v22;
                    v22->f0x18_64 = self->f0x3b8_64;
                    *(uint128_u *)&self->f0x3b0_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    self->vt = ((struct class_1461a5c80_vtbl *)((void *)&g_1461a5c80));
    sub_142a87fc0(self);
    self->f0x394_32 = 0;
    v23 = self->f0x398_64;
    sub_144fc9930(&local_28, 0);
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    sub_144fd9d80(local_28);
    self->f0x398_64 = 0;
    self->f0x390_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    self->f0x398_64 = 0;
    v24 = (struct s_1422ab810_46 *)self->f0x368_64;
    if (v24 != NULL) {
        v25 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
        if (v25 == 1) {
            VCALL(v24, 2)(v24);
        }
    }
    v26 = self->f0x35a_16;
    if (v26 != 0) {
        v27 = (void *)self->f0x350_64;
        v28 = (uint64_t)((uint32_t)v26 << 3) * 3;
        v29 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v27)) + v29 + 8))));
            v29 = v29 + 24;
        } while (v28 != v29);
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
    }
    v30 = (void *)self->f0x340_64;
    v31 = self->f0x338_32;
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 7);
        v33 = 0;
        do {
            v34 = ((char *)(v30)) + v33;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v34)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v34)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v34)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v34)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v34)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v34)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v34)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v34)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v34)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v34)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v34)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v34)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v34)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v34)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v34)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v33 = v33 + 144;
        } while (v32 != v33);
        v30 = (void *)self->f0x340_64;
    }
    self->f0x33c_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    sub_144fd9d80(local_28);
    self->f0x340_64 = 0;
    self->f0x338_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    self->f0x340_64 = 0;
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)self + 8)))->dtor();
    return;
}

struct class_14659e650 *class_1461a5c80__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146977e48));
}

struct class_1461a4e60 *class_1461a4e60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1461a4e70 *class_1461a4e70::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461a4e70_vtbl *)((void *)&g_1461a4e70));
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146597d30::ctor_2()
{
    struct class_146597d30 *self = this;
    void *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;
    uint64_t local_18;

    sub_1422abd70(self);
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)self + 2320)))->dtor();
    ((struct class_1461a57a0 *)((struct class_1461a57a0 *)((uint64_t)self + 72)))->dtor();
    v1 = (void *)self->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, self->f0x30_16);
    }
    self->f0x38_64 = 0;
    if (self->f0x2a_16 != 0) {
        v2 = self->f0x20_64;
        sub_144fc9930(&local_18, 0);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(local_18);
    }
    self->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v3 = sub_144de8620();
    if (v3 == self->f0x8_64) {
        v4 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            v5 = sub_144de8620();
            v6 = atomic_cas64((uint64_t)&self->f0x8_64, v5, 0xffffffffffffffff);
            self->vt->vf8(self);
        }
    }
    return;
}

void sub_1422abd70(struct class_146597d30 *a1)
{
    void *v1;
    struct s_145a35620_0 *v2;
    struct s_14148f720_1 *v3;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x38_64 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 48;
        sub_144ec8b40();
        v2 = (struct s_145a35620_0 *)sub_1411407a0();
        v3 = (struct s_14148f720_1 *)sub_14589d220(((void *)(*(uint64_u *)(a1->f0x38_64 + 8))));
        local_1c = 0xe8ea183f;
        sub_142a81960(v2, &local_1c, v3);
        sub_141baef90(((struct s_141baef90_0 *)(v1)), 0); return;
    }
    return;
}

void class_1461a57a0::dtor()
{
    struct class_1461a57a0 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    uint64_t v14, v15, v17, v18;
    uint32_t v16;
    uint64_t local_20;

    v1 = ((char *)((void *)self)) + 1144;
    self->vt = ((struct class_1461a57a0_vtbl *)((void *)&g_1461a57a0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 1176)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 1160)));
    sub_1403c9020(((struct s_140008d40_0 *)(v1)));
    v2 = ((char *)((void *)self)) + 1080;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 1112)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 1096)));
    sub_1403c9020(((struct s_140008d40_0 *)(v2)));
    v3 = ((char *)((void *)self)) + 1016;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 1048)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 1032)));
    sub_1403c9020(((struct s_140008d40_0 *)(v3)));
    v4 = ((char *)((void *)self)) + 952;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 984)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 968)));
    sub_1403c9020(((struct s_140008d40_0 *)(v4)));
    v5 = ((char *)((void *)self)) + 888;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 920)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 904)));
    sub_1403c9020(((struct s_140008d40_0 *)(v5)));
    v6 = ((char *)((void *)self)) + 824;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 856)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 840)));
    sub_1403c9020(((struct s_140008d40_0 *)(v6)));
    v7 = ((char *)((void *)self)) + 760;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 792)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 776)));
    sub_1403c9020(((struct s_140008d40_0 *)(v7)));
    v8 = ((char *)((void *)self)) + 696;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 728)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 712)));
    sub_1403c9020(((struct s_140008d40_0 *)(v8)));
    v9 = ((char *)((void *)self)) + 632;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 664)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 648)));
    sub_1403c9020(((struct s_140008d40_0 *)(v9)));
    v10 = ((char *)((void *)self)) + 568;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 600)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 584)));
    sub_1403c9020(((struct s_140008d40_0 *)(v10)));
    v11 = ((char *)((void *)self)) + 504;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 536)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 520)));
    sub_1403c9020(((struct s_140008d40_0 *)(v11)));
    v12 = ((char *)((void *)self)) + 440;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 472)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 456)));
    sub_1403c9020(((struct s_140008d40_0 *)(v12)));
    v13 = ((char *)((void *)self)) + 368;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 384)));
    sub_1403c9020(((struct s_140008d40_0 *)(v13)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)self + 64)))->dtor();
    v14 = self->f0x20_64;
    self->f0x1c_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144fd9d80(local_20);
    self->f0x20_64 = 0;
    self->f0x18_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    self->f0x20_64 = 0;
    self->vt = ((struct class_1461a57a0_vtbl *)((void *)&g_146597d30));
    v15 = sub_144de8620();
    if (v15 == self->f0x8_64) {
        v16 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v16 == 1) {
            v17 = sub_144de8620();
            v18 = atomic_cas64((uint64_t)&self->f0x8_64, v17, 0xffffffffffffffff);
            self->vt->vf8(self);
        }
    }
    return;
}

struct class_1461a57a0 *class_1461a57a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

struct class_14659e650 *class_1461a57a0__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146853978));
}

uint64_t sub_1422ac0c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d6c : 0;
}

void sub_1422ac0e0(struct s_1422ac0e0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_146187b70 *sub_1422ac210(struct class_146187b70 *a1, uint32_t a2)
{
    ((struct class_146187b70 *)(a1))->ctor_11();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40);
    }
    return a1;
}

struct class_1463158c0 *sub_1422ac240(void *a1, uint32_t a2)
{
    struct class_1463158c0 *v1;

    v1 = ((struct class_1463158c0 *)(((char *)(a1)) - 64));
    ((struct class_1463158c0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_1463158c0 *sub_1422ac270(void *a1, uint32_t a2)
{
    struct class_1463158c0 *v1;

    v1 = ((struct class_1463158c0 *)(((char *)(a1)) - 56));
    ((struct class_1463158c0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

uint64_t sub_1422ac2a0(void *a1, struct s_1422ac2a0_1 *a2)
{
    uint64_t local_20;
    uint64_t local_18;

    VCALL(&a2->f0x30_64, 14)(((char *)((void *)a2)) + 48, &local_18);
    local_20 = local_18;
    return VCALL(a1, 1)(a1, &local_20);
}

struct class_1463158c0 *sub_1422ac2e0(void *a1, uint32_t a2)
{
    struct class_1463158c0 *v1;

    v1 = ((struct class_1463158c0 *)(((char *)(a1)) - 48));
    ((struct class_1463158c0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

struct class_1463158c0 *sub_1422ac310(void *a1, uint32_t a2)
{
    struct class_1463158c0 *v1;

    v1 = ((struct class_1463158c0 *)(((char *)(a1)) - 40));
    ((struct class_1463158c0 *)(v1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(v1)));
    }
    return v1;
}

uint64_t sub_1422ac340(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_48[32];

    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 != 0) {
        v2 = 0;
        do {
            *(v256_u *)local_48 = *(v256_u *)a2;
            v3 = VCALL(a1, 2)(a1, v2, local_48);
            v4 = v2 + 1;
            v2 = v4;
        } while ((uint32_t)v1 != v2);
        v1 = v3;
    }
    return v1;
}

uint64_t sub_1422ac390(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_28[8];
    uint8_t local_20[32];

    return VCALL(a1, 2)(a1, a2, local_20, sub_140004380, a3, local_28, sub_1422ac430, sub_1401167b0, sub_140004380);
}

uint64_t sub_1422ac3e0(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_48[32];

    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 != 0) {
        v2 = 0;
        do {
            *(v256_u *)local_48 = *(v256_u *)a2;
            v3 = VCALL(a1, 5)(a1, v2, local_48);
            v4 = v2 + 1;
            v2 = v4;
        } while ((uint32_t)v1 != v2);
        v1 = v3;
    }
    return v1;
}

uint64_t sub_1422ac430(void *a1, uint64_t a2)
{
    struct s_1422ac430_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    if (v2 == 0) {
        return ((fn_t)v3)(a2, a2);
    }
    return ((fn_t)v3)(v2, a2);
}

struct class_14659e650 *class_146315ad0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146978060));
}

int32_t sub_1422ac460(void)
{
    return 304;
}

struct class_146597d30 *sub_1422ac470(struct class_146597d30 *a1, uint32_t a2)
{
    ((struct class_146597d30 *)(a1))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

struct class_14659e650 *sub_1422ac4a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146853760));
}

uint64_t sub_1422ac4b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d60 : 0;
}

uint64_t sub_1422ac4d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146858d5c : 0;
}

struct s_1422a9580_0 *sub_1422ac4f0(struct s_1422a9580_0 *a1, uint32_t a2)
{
    sub_1422a9580(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    }
    return a1;
}

uint64_t sub_1422ac520(struct s_1422ac520_0 *a1)
{
    struct s_1422ac520_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint32_t v7;
    uint8_t local_1c[4];

    v1 = (struct s_1422ac520_32 *)a1->f0xb38_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x8_64;
        v2 = sub_144de8620();
        if (v2 != v3) {
            VCALL(v1, 7)(v1);
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v4);
            v6 = v5 == -1;
            v2 = v6 ? 0xffffffffffffffff : v5;
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    return v2;
}

uint64_t sub_1422ac590(struct s_1422ac590_0 *a1)
{
    struct s_1422ac590_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1422ac590_32 *)a1->f0xb38_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v4 = sub_144de8620();
            v5 = atomic_cas64((uint64_t)&v1->f0x8_64, v4, 0xffffffffffffffff);
            v2 = VCALL(v1, 8)(v1);
        }
    }
    return v2;
}

int8_t sub_1422ac5f0(struct s_1422ac5f0_0 *a1)
{
    struct s_1422ac5f0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1422ac5f0_32 *)a1->f0xb38_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t sub_1422ac640(struct s_1422ac640_0 *a1)
{
    struct s_1422ac640_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1422ac640_32 *)a1->f0xb38_64;
    sub_1414f55e0(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_1422ac690(struct s_1422ac690_0 *a1)
{
    struct s_1422ac690_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_1422ac690_32 *)a1->f0xb38_64;
    sub_1414f55e0(local_1c);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_1c)   == 0), 1)) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

struct s_1422a9700_0 *sub_1422ac6e0(struct s_1422a9700_0 *a1, uint32_t a2)
{
    sub_1422a9700(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 200);
    }
    return a1;
}

void sub_1422ac710(struct class_14630f5b0 *a1)
{
    uint64_t v1;
    struct s_1422ac890_0 *v2;
    void *v3;
    uint8_t local_78[15];
    uint8_t local_69[89];

    if (__builtin_expect(!!((uint8_t)sub_140bbb130(a1) != 0), 0)) {
        ((struct class_14630f5b0 *)(a1))->vf3();
        *(ptr_u *)&local_69[65] = (void *)sub_1422ac870;
        *(ptr_u *)&local_69[73] = (void *)sub_140004380;
        *(ptr_u *)&local_69[81] = (void *)sub_140004380;
        sub_144de83e0(a1, ((struct s_14005bce0_47 *)(local_78)));
        v1 = *(uint64_u *)&local_69[81];
        if (v1 != 0) {
            ((fn_t)v1)((uint64_t)local_69 & 0xfffffffffffffff0);
        }
        sub_144ec8b40();
        v2 = (struct s_1422ac890_0 *)sub_14047e780();
        v3 = ((char *)((void *)a1)) + 0x122a0;
        sub_1422ac890(v2, ((struct s_1422ac890_1 *)(v3)));
        *(uint128_u *)v3 = 0;
        ((struct class_14630f5b0 *)(a1))->sub_1422ac960();
        ((struct class_14630f5b0 *)(a1))->sub_1422aca40();
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 5184)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x2790)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x3ae0)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x4e30)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x6180)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x74d0)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x8820)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x9b70)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xaec0)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xc210)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xd560)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xe8b0)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0xfc00)));
        sub_1457cd980(((struct class_14630f5d0 *)(((char *)((void *)a1)) + 0x10f50)));
    }
    return;
}

int32_t sub_1422ac870(uint64_t a1, struct s_1422ac870_1 *a2)
{
    sub_1457cd9d0(a2);
    return sub_1457cda00(a2->f0x14c_32);
}

void sub_1422ac890(struct s_1422ac890_0 *a1, struct s_1422ac890_1 *a2)
{
    uint64_t v1;
    bool v2;
    struct s_1422ac890_32 *v3;
    struct s_1422ac890_33 *v4;
    struct s_1422ac890_34 *v5, *v6;
    struct s_1422ac890_35 *v7, *v8;
    struct s_1422ac890_36 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, (uint64_t)&a1->f0x58_64, 0);
    v2 = (uint64_t)&a1->f0x58_64 == v1;
    if ((uint64_t)&a1->f0x58_64 != (v2 ? (uint64_t)&a1->f0x58_64 : v1)) {
        return;
    }
    v3 = (struct s_1422ac890_32 *)a1->f0x70_64;
    for (; v3 != NULL; v3 = ((struct s_1422ac890_32 *)(v3->f0x0_64))) {
        v4 = (struct s_1422ac890_33 *)v3->f0x8_64;
        if ((void *)v4 == a2 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = (struct s_1422ac890_34 *)a1->f0x58_64;
    if (__builtin_expect(!!((void *)v5 == a2), 0)) {
        a1->f0x58_64 = v5->f0x10_64;
        a2->f0x10_64 = 0;
        v6 = (struct s_1422ac890_34 *)a1->f0x58_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v6->f0x18_64 = 0;
        } else {
            a1->f0x60_64 = 0;
        }
    } else {
        v7 = (struct s_1422ac890_35 *)a1->f0x60_64;
        if ((void *)v7 == a2) {
            a1->f0x60_64 = v7->f0x18_64;
            a2->f0x18_64 = 0;
            v8 = (struct s_1422ac890_35 *)a1->f0x60_64;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_1422ac890_36 *)a2->f0x10_64;
            *(ptr_u *)(a2->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a2->f0x18_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
    }
    a1->f0x68_64 = a1->f0x68_64 - 1;
    return;
}

void class_14630f5b0::sub_1422ac960()
{
    void *v1;
    struct s_142309bc0_0 *v2;

    v1 = ((char *)((void *)this)) + 5152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_144ec8b40();
    v2 = (struct s_142309bc0_0 *)sub_144ec8b50();
    sub_142309bc0(v2, 16);
    sub_142309bc0(v2, 17);
    if ((uint8_t)sub_140466210(this->f0x1fcc_32, ((void *)(this->f0x1fd0_64))) != 0) {
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 5184)), 0x546f6afe);
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0x2790)), 0xc9a06d6f);
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0x3ae0)), 0xeeadcda0);
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0x4e30)), 0xa6eaafee);
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0x9b70)), 0x1810960a);
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0xaec0)), 0x8e8fc858);
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0xc210)), 0x70acb9bd);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_14630f5b0::sub_1422aca40()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 5152;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_145a354e0(((struct s_145a354e0_0 *)(this))) != 0) {
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0x6180)), 0xe0bb84a3);
        sub_142a81e70(((struct class_14630f5d0 *)(((char *)((void *)this)) + 0x74d0)), 0x2d5c6b7c);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_14659e650 *class_1461cdda8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885fc8));
}

struct s_1422acab0_0 *sub_1422acab0(struct s_1422acab0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1422acab0_32 *v4, *v5;
    struct s_1422acab0_33 *v7, *v8;
    bool v9;
    void *v10;
    struct s_1422acab0_34 *v11;
    struct s_1422acab0_35 *v12;
    struct s_1422acab0_36 *v13, *v14;
    struct s_1422acab0_37 *v15, *v16;
    struct s_1422acab0_38 *v17;

    v1 = a1->f0x38_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1422acab0_32 *)(*(ptr_u *)(a1->f0x30_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1422acab0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x38_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v7 = (struct s_1422acab0_33 *)a1->f0x28_64;
    if (v7 != NULL) {
        v8 = (struct s_1422acab0_33 *)atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v7, 0);
        v9 = v7 == v8;
        if ((uint64_t)v7 == (v9 ? (uint64_t)v7 : (uint64_t)v8)) {
            v10 = ((char *)((void *)a1)) + 8;
            v11 = (struct s_1422acab0_34 *)v7->f0x18_64;
            for (; v11 != NULL; v11 = ((struct s_1422acab0_34 *)(v11->f0x0_64))) {
                v12 = (struct s_1422acab0_35 *)v11->f0x8_64;
                if (v12 == v10 && (uint64_t)v12 != v11->f0x18_64) {
                    v11->f0x8_64 = v12->f0x10_64;
                    v11->f0x28_8 = v11->f0x28_8 & 0xfe;
                }
            }
            v13 = (struct s_1422acab0_36 *)v7->f0x0_64;
            if (v13 == v10) {
                v7->f0x0_64 = v13->f0x10_64;
                a1->f0x18_64 = 0;
                v14 = (struct s_1422acab0_36 *)v7->f0x0_64;
                if (v14 == NULL) {
                    v7->f0x8_64 = 0;
                } else {
                    v14->f0x18_64 = 0;
                }
            } else {
                v15 = (struct s_1422acab0_37 *)v7->f0x8_64;
                if (v15 == v10) {
                    v7->f0x8_64 = v15->f0x18_64;
                    a1->f0x20_64 = 0;
                    v16 = (struct s_1422acab0_37 *)v7->f0x8_64;
                    if (v16 != NULL) {
                        v16->f0x10_64 = 0;
                    }
                } else {
                    v17 = (struct s_1422acab0_38 *)a1->f0x18_64;
                    *(ptr_u *)(a1->f0x20_64 + 16) = v17;
                    v17->f0x18_64 = a1->f0x20_64;
                    *(uint128_u *)&a1->f0x18_64 = 0;
                }
            }
            v7->f0x10_64 = v7->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}

struct class_1461a5c80 *sub_1422acc10(struct class_1461a5c80 *a1, uint32_t a2)
{
    ((struct class_1461a5c80 *)(a1))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 248);
    }
    return a1;
}

struct s_1422a9a70_0 *sub_1422acc40(struct s_1422a9a70_0 *a1, uint32_t a2)
{
    sub_1422a9a70(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}
