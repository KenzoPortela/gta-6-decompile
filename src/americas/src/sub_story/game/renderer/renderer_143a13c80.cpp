#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e90.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/camera/camera_1406c0e60.h"
#include "americas/src/sub_story/game/audio/audio_1406f0380.h"
#include "americas/src/sub_story/game/renderer/renderer_14072d620.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/system/system_140764360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/audio/audio_1409efd90.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/control/control_140bb7ac0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/physics/physics_140c06350.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a0b0.h"
#include "americas/src/sub_story/game/audio/audio_140fbb4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/audio/audio_140fcdb60.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141051fb0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1411d8b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5e70.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/control/control_1416136b0.h"
#include "americas/src/sub_story/game/control/control_1416138c0.h"
#include "americas/src/sub_story/game/physics/physics_141745e00.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/text/text_1418aa500.h"
#include "americas/src/sub_story/game/physics/physics_1418be880.h"
#include "americas/src/sub_story/game/physics/physics_14192a2e0.h"
#include "americas/src/sub_story/game/system/system_141946220.h"
#include "americas/src/sub_story/game/audio/audio_14194c780.h"
#include "americas/src/sub_story/game/audio/audio_1419780b0.h"
#include "americas/src/sub_story/game/system/system_14199ef10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30020.h"
#include "americas/src/sub_story/game/network/network_141a3f700.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfc80.h"
#include "americas/src/sub_story/game/audio/audio_141acff50.h"
#include "americas/src/sub_story/game/system/system_141b55ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b56030.h"
#include "americas/src/sub_story/game/network/network_141bc2dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c73b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c74310.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/peds/peds_141d89ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb650.h"
#include "americas/src/sub_story/game/network/network_141df78c0.h"
#include "americas/src/sub_story/game/network/network_141e02df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/weapons/weapons_141e777e0.h"
#include "americas/src/sub_story/game/peds/peds_14206d250.h"
#include "americas/src/sub_story/game/peds/peds_14206d290.h"
#include "americas/src/sub_story/game/network/network_1420dab90.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/renderer/renderer_142f20760.h"
#include "americas/src/sub_story/game/scene/scene_143091cb0.h"
#include "americas/src/sub_story/game/task/ai_1430bd6e0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1440564d0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/physics/physics_14442fe60.h"
#include "americas/src/sub_story/game/physics/physics_14442fe70.h"
#include "americas/src/sub_story/game/physics/physics_14442fe80.h"
#include "americas/src/sub_story/game/physics/physics_14442fe90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/peds/peds_144e713b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144e94180.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/peds/peds_144ed8a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/peds/peds_144f655d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4590.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_1451da760.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145200550.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/audio/audio_145446590.h"
#include "americas/src/sub_story/game/renderer/renderer_145447390.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/audio/audio_1454616c0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/animation/animation_145536e00.h"
#include "americas/src/sub_story/game/network/network_14553d6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a3f0.h"
#include "americas/src/sub_story/game/task/ai_145586550.h"
#include "americas/src/sub_story/game/network/network_1455c3800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"
#include "americas/src/sub_story/game/scene/scene_14591edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d9b7f0.h"
#include "americas/src/sub_story/game/peds/peds_145d9b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef54c0.h"

void sub_143a13c80(void)
{
    struct s_143a13c80_32 *v1;
    uint16_t v2, v8, v25, v40;
    struct s_143a13c80_33 *v3;
    uint64_t v4, v10, v18, v19, v22, v23, v27, v35, v36, v37, v38, v42, v56, v57, v58, v59, v98, v100,
        v101, v102, v140, v141, v163, v164, v166, v167, v192, v193, v194, v196, v215, v216, v217, v239,
        v240, v241, v242, v270, v271, v272, v274, v293, v294;
    uint8_t v5, v11, v28, v43, v44;
    struct s_144fb0380_0 *v6;
    struct s_143a13c80_34 *v7;
    struct s_143a13c80_35 *v9;
    struct s_144fb0380_0 *v12;
    uint32_t v13, v15, v16, v17, v20, v21, v30, v32, v33, v34, v45, v46, v47, v49, v51, v52, v53, v54,
        v55, v60, v61, v63, v64, v65, v66, v68, v69, v72, v74, v75, v76, v77, v78, v80, v81, v82, v83,
        v85, v86, v89, v91, v92, v93, v94, v95, v97, v103, v105, v106, v107, v108, v110, v111, v114, v116,
        v117, v118, v119, v120, v122, v123, v124, v125, v127, v128, v131, v132, v133, v134, v135, v136,
        v137, v139, v158, v160, v161, v162, v165, v168, v170, v171, v172, v173, v174, v177, v178, v181,
        v182, v183, v184, v185, v186, v187, v189, v190, v191, v195, v197, v199, v200, v201, v202, v204,
        v205, v208, v209, v210, v211, v212, v213, v234, v236, v237, v238, v243, v244, v245, v246, v247,
        v248, v251, v252, v255, v257, v258, v259, v260, v261, v262, v263, v265, v267, v268, v269, v273,
        v275, v277, v278, v279, v280, v282, v283, v286, v287, v288, v289, v290, v291;
    void *v14, *v24, *v39, *v41, *v50, *v62, *v70, *v73, *v79, *v87, *v90, *v96, *v104, *v112, *v115,
        *v121, *v129, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153,
        *v154, *v155, *v156, *v157, *v159, *v169, *v175, *v179, *v198, *v206, *v218, *v219, *v220, *v221,
        *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v235, *v249,
        *v253, *v256, *v266, *v276, *v284, *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302, *v303,
        *v304, *v305, *v306, *v307, *v308, *v309, *v310;
    struct s_143a13c80_36 *v26;
    struct s_144fb0380_0 *v29;
    bool v31, v48, v138, v188, v214, v264, v292;
    uint128_t v67, v71, v84, v88, v109, v113, v126, v130, v176, v180, v203, v207, v250, v254, v281, v285;
    struct s_143a13c80_37 *v99;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_60[32];

    v1 = (struct s_143a13c80_32 *)sub_141b56030(0);
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (struct s_143a13c80_33 *)v1->f0x0_64;
        v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
        do {
            if (v3->f0x12_8 != 2) {
                if (v3->f0x13_8 == 1) {
                    v5 = v3->f0x14_8;
                    if (v5 != 0 && v5 != 5) {
                        sub_143a14fa0(v3);
                    }
                }
                if (v3->f0x14_8 != 5) goto continue_b16;
                if (*(uint32_u *)&g_14a9437ac - v3->f0x18_32 < 300) goto continue_b16;
            } else {
                if (v3->f0x14_8 != 5) {
                    sub_143a14fa0(v3);
                    goto continue_b16;
                }
                if (*(uint32_u *)&g_14a9437ac - v3->f0x18_32 <= 999) goto continue_b16;
            }
            v6 = (struct s_144fb0380_0 *)v3->f0x20_64;
            if (v6 != NULL) {
                sub_144fb0380(v6);
                v3->f0x20_64 = 0;
            }
            sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)v3)) + 40)));
            v3->f0x0_64 = 0;
            v3->f0x8_32 = 0;
            v3->f0x10_16 = 0xffff;
            v3->f0x13_16 = 0;
        continue_b16:
            v3 = ((struct s_143a13c80_33 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    v7 = (struct s_143a13c80_34 *)sub_141b56030(1);
    v8 = v7->f0x8_16;
    if (v8 != 0) {
        v9 = (struct s_143a13c80_35 *)v7->f0x0_64;
        v10 = (uint64_t)((uint32_t)v8 << 4) * 3;
        do {
            if (v9->f0x12_8 != 2) {
                if (v9->f0x13_8 == 1) {
                    v11 = v9->f0x14_8;
                    if (v11 != 0 && v11 != 5) {
                        sub_143a14fa0(v9);
                    }
                }
                if (v9->f0x14_8 != 5) goto continue_b33;
                if (*(uint32_u *)&g_14a9437ac - v9->f0x18_32 < 300) goto continue_b33;
            } else {
                if (v9->f0x14_8 != 5) {
                    sub_143a14fa0(v9);
                    goto continue_b33;
                }
                if (*(uint32_u *)&g_14a9437ac - v9->f0x18_32 <= 999) goto continue_b33;
            }
            v12 = (struct s_144fb0380_0 *)v9->f0x20_64;
            if (v12 != NULL) {
                sub_144fb0380(v12);
                v9->f0x20_64 = 0;
            }
            sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)v9)) + 40)));
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
            v9->f0x10_16 = 0xffff;
            v9->f0x13_16 = 0;
        continue_b33:
            v9 = ((struct s_143a13c80_33 *)(((char *)((void *)v9)) + 48));
            v10 = v10 - 48;
        } while (v10 != 0);
    }
    v13 = *(uint32_u *)&g_149165aa0;
    v14 = *(ptr_u *)&g_149165aa8;
    v15 = v13 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 400;
    v19 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
    if (v19 == v18) {
        v20 = v15;
        v21 = v13;
    } else {
        v22 = v18 + 16;
        v23 = v19 + 16;
        do {
            v24 = ((char *)(v14)) + v23;
            v25 = *(uint16_u *)(((char *)(v24)) + 16);
            if (v25 != 0) {
                v26 = ((struct s_143a13c80_33 *)(*(ptr_u *)(((char *)(v24)) + 8)));
                v27 = (uint64_t)((uint32_t)v25 << 4) * 3;
                do {
                    if (v26->f0x12_8 != 2) {
                        if (v26->f0x13_8 == 1) {
                            v28 = v26->f0x14_8;
                            if (v28 != 0 && v28 != 5) {
                                sub_143a14fa0(v26);
                            }
                        }
                        if (v26->f0x14_8 != 5) goto continue_b58;
                        if (*(uint32_u *)&g_14a9437ac - v26->f0x18_32 < 300) goto continue_b58;
                    } else {
                        if (v26->f0x14_8 != 5) {
                            sub_143a14fa0(v26);
                            goto continue_b58;
                        }
                        if (*(uint32_u *)&g_14a9437ac - v26->f0x18_32 <= 999) goto continue_b58;
                    }
                    v29 = (struct s_144fb0380_0 *)v26->f0x20_64;
                    if (v29 != NULL) {
                        sub_144fb0380(v29);
                        v26->f0x20_64 = 0;
                    }
                    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)v26)) + 40)));
                    v26->f0x0_64 = 0;
                    v26->f0x8_32 = 0;
                    v26->f0x10_16 = 0xffff;
                    v26->f0x13_16 = 0;
                continue_b58:
                    v26 = ((struct s_143a13c80_33 *)(((char *)((void *)v26)) + 48));
                    v27 = v27 - 48;
                } while (v27 != 0);
            }
            if (v16 == v15) {
                v30 = v15;
                goto continue_b67;
            }
            v30 = v16 + 1;
            for (;;) {
                v31 = v30 == v15;
                if (v30 >= v15) {
                    if (v31) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) goto continue_b67;
                v30 = v30 + 1;
            }
            v30 = v15;
        continue_b67:
            v23 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24 + 16;
            v16 = v30;
        } while (v23 != v22);
        v32 = *(uint32_u *)&g_149165aa0;
        v20 = v32 << 4;
        v14 = *(ptr_u *)&g_149165aa8;
        v21 = v32;
    }
    *(uint128_t *)local_78 = 0;
    if (v20 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf)))) break;
            v34 = v33 + 1;
            if (v20 == v34) {
                v33 = v20;
                break;
            }
            v33 = v34;
        }
    }
    v35 = (uint64_t)(v21 & 0xfffffff) * 400;
    v36 = (uint64_t)(v33 >> 4) * 400 + (v33 & 0xf) * 24;
    if (v36 != v35) {
        v37 = v35 + 16;
        v38 = v36 + 16;
        do {
            v39 = ((char *)(v14)) + v38;
            v40 = *(uint16_u *)(((char *)(v39)) + 16);
            if (v40 != 0) {
                v41 = *(ptr_u *)(((char *)(v39)) + 8);
                v42 = ((uint32_t)((uint64_t)v40 * 3) << 4) + (uint64_t)v41;
                v43 = 1;
                for (;;) {
                    if ((v43 & 1) == 0) {
                        v41 = ((char *)(v41)) + 48;
                        if ((uint64_t)v41 == v42) break;
                        v43 = 0;
                    } else {
                        v44 = *(uint8_t *)(((char *)(v41)) + 20);
                        v41 = ((char *)(v41)) + 48;
                        if ((uint64_t)v41 == v42) {
                            if (v44 != 0) goto L_b86;
                            goto L_143a14098;
                        }
                        v43 = v44 == 0;
                    }
                }
                goto L_b86;
            }
        L_143a14098:
            sub_1454e3820(((struct s_14016dd30_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_60)), v39);
            if (*(uint8_t *)&local_60[16] == 1) {
                v45 = *(uint32_u *)&local_60[12];
                *(uint32_u *)((uint64_t)(v45 >> 4) * 80 + *(uint64_u *)local_60 + ((uint64_t)(v45 & 0xf) << 2) + 16) = *(uint32_u *)v39;
            }
        L_b86:
            v46 = v20;
            if (v33 == v20) goto continue_b94;
            v47 = v33 + 1;
            for (;;) {
                v48 = v47 == v20;
                if (v47 >= v20) {
                    if (v48) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) {
                    v46 = v47;
                    goto continue_b94;
                }
                v47 = v47 + 1;
            }
        continue_b94:
            v36 = (v46 & 0xf) * 24;
            v38 = (uint64_t)(v46 >> 4) * 400 + v36 + 16;
            v33 = v46;
        } while (v38 != v37);
        v49 = *(uint32_u *)local_78;
        v50 = *(ptr_u *)&local_78[8];
        v51 = v49 << 4;
        if (v51 == 0) {
            v52 = v49;
            v53 = 0;
            v54 = 0;
        } else {
            v53 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v53 >> 4) * 80 + (v53 & 0xf)))) {
                    v52 = v49;
                    v54 = v51;
                    break;
                }
                v55 = v53 + 1;
                if (v51 == v55) {
                    v53 = v51;
                    v52 = v49;
                    v54 = v51;
                    break;
                }
                v53 = v55;
            }
        }
    } else {
        v52 = 0;
        v50 = NULL;
        v53 = 0;
        v54 = 0;
    }
    *(uint32_u *)&local_60[28] = v52;
    v56 = (uint64_t)(v52 << 4) * 5;
    v57 = (uint64_t)(v53 >> 4) * 80 + ((uint64_t)(v53 & 0xf) << 2);
    if (v57 != v56) {
        v58 = v56 + 16;
        v59 = v57 + 16;
        do {
            v60 = *(uint32_u *)(((char *)(v50)) + v59);
            v61 = *(uint32_u *)&g_149165a50;
            local_7c = v60;
            if (v61 != 0) {
                v62 = *(ptr_u *)&g_149165a58;
                v63 = v61 - 1;
                v64 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                v66 = (v65 >> 16) ^ v65;
                v67 = (uint8_t)v66 & 0x7f;
                v68 = v66 >> 7;
                for (;;) {
                    v69 = v68 & v63;
                    v70 = ((char *)(v62)) + (uint64_t)v69 * 208;
                    v71 = *(uint128_t *)v70;
                    v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v72 != 0) {
                        v73 = ((char *)(v70)) + 16;
                        v74 = (uint16_t)v72;
                        do {
                            v75 = ctz32(v74);
                            if (*(uint32_u *)(((char *)(v73)) + (uint64_t)v75 * 12) != v60) goto continue_143a14381;
                            v76 = v75 | (v69 << 4);
                            if (v76 == -1) goto break_b153;
                            sub_145d9b7f0(v76);
                            goto break_b153;
                        continue_143a14381:
                            v77 = (v74 - 1) & v74;
                            v74 = v77;
                        } while (v74 != 0);
                    }
                    if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
                    v68 = v69 + 1;
                }
            }
        break_b153:
            v78 = *(uint32_u *)&g_149165aa0;
            if (v78 != 0) {
                v79 = *(ptr_u *)&g_149165aa8;
                v80 = v78 - 1;
                v81 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
                v83 = (v82 >> 16) ^ v82;
                v84 = (uint8_t)v83 & 0x7f;
                v85 = v83 >> 7;
                for (;;) {
                    v86 = v85 & v80;
                    v87 = ((char *)(v79)) + (uint64_t)v86 * 400;
                    v88 = *(uint128_t *)v87;
                    v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v89 != 0) {
                        v90 = ((char *)(v87)) + 16;
                        v91 = (uint16_t)v89;
                        do {
                            v92 = ctz32(v91);
                            if (*(uint32_u *)(((char *)(v90)) + (uint64_t)v92 * 24) != v60) goto continue_143a14425;
                            v93 = v92 | (v86 << 4);
                            if (v93 == -1) goto break_b162;
                            sub_145d9b9e0(v93);
                            goto break_b162;
                        continue_143a14425:
                            v94 = (v91 - 1) & v91;
                            v91 = v94;
                        } while (v91 != 0);
                    }
                    if (movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0)) != 0) break;
                    v85 = v86 + 1;
                }
            }
        break_b162:
            sub_141df78c0(((struct s_140005570_0 *)(&g_149165a60)), ((struct s_1400155c0_1 *)(local_60)), &local_7c);
            v95 = *(uint32_u *)&local_60[12];
            v96 = *(ptr_u *)local_60;
            v97 = v95 & 0xf;
            v98 = v95 >> 4;
            if (*(uint8_t *)&local_60[16] == 1) {
                *(uint32_u *)(((char *)(v96)) + v98 * 272 + (v97 << 4) + 16) = v60;
            }
            v99 = ((struct s_140fd44a0_32 *)(*(ptr_u *)(((char *)(v96)) + v98 * 272 + (v97 << 4) + 24)));
            if (v99 != NULL) {
                if (v99->f0x2a_16 != 0) {
                    v100 = v99->f0x20_64;
                    if (v100 != 0) {
                        sub_144d9c130(v100);
                    }
                }
                if (v99->f0x1a_16 != 0) {
                    v101 = v99->f0x10_64;
                    if (v101 != 0) {
                        sub_144d9c130(v101);
                    }
                }
                if (v99->f0xa_16 != 0) {
                    v102 = v99->f0x0_64;
                    if (v102 != 0) {
                        sub_144d9c130(v102);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v99, 56);
            }
            v103 = *(uint32_u *)&g_149165a60;
            if (v103 != 0) {
                v104 = *(ptr_u *)&g_149165a68;
                v105 = v103 - 1;
                v106 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                v107 = ((v106 >> 13) ^ v106) * 0xc2b2ae35;
                v108 = (v107 >> 16) ^ v107;
                v109 = (uint8_t)v108 & 0x7f;
                v110 = v108 >> 7;
                for (;;) {
                    v111 = v110 & v105;
                    v112 = ((char *)(v104)) + (uint64_t)v111 * 272;
                    v113 = *(uint128_t *)v112;
                    v114 = movemask8x16(v_eq8x16(v113, v_shuffle8x16(v109, v109, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v114 != 0) {
                        v115 = ((char *)(v112)) + 16;
                        v116 = (uint16_t)v114;
                        do {
                            v117 = ctz32(v116);
                            if (*(uint32_u *)(((char *)(v115)) + (v117 << 4)) != v60) goto continue_143a14571;
                            v118 = v117 | (v111 << 4);
                            if (v118 == -1) goto break_b185;
                            sub_140794e90(((struct s_140005570_0 *)(&g_149165a60)), v118);
                            goto break_b185;
                        continue_143a14571:
                            v119 = (v116 - 1) & v116;
                            v116 = v119;
                        } while (v116 != 0);
                    }
                    if (movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0)) != 0) break;
                    v110 = v111 + 1;
                }
            }
        break_b185:
            sub_141abfc80(v60, 0);
            v120 = *(uint32_u *)&g_149165a70;
            if (v120 != 0) {
                v121 = *(ptr_u *)&g_149165a78;
                v122 = v120 - 1;
                v123 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
                v124 = ((v123 >> 13) ^ v123) * 0xc2b2ae35;
                v125 = (v124 >> 16) ^ v124;
                v126 = (uint8_t)v125 & 0x7f;
                v127 = v125 >> 7;
                for (;;) {
                    v128 = v127 & v122;
                    v129 = ((char *)(v121)) + (uint64_t)v128 * 80;
                    v130 = *(uint128_t *)v129;
                    v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16(v126, v126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v131 != 0) {
                        v132 = (uint16_t)v131;
                        do {
                            v133 = ctz32(v132);
                            if (*(uint32_u *)(((char *)(v129)) + ((uint64_t)v133 << 2) + 16) != v60) goto continue_143a1461c;
                            v134 = v133 | (v128 << 4);
                            if (v134 == -1) goto break_b195;
                            sub_14152d220(((struct s_14016dd30_0 *)(&g_149165a70)), v134);
                            goto break_b195;
                        continue_143a1461c:
                            v135 = (v132 - 1) & v132;
                            v132 = v135;
                        } while (v132 != 0);
                    }
                    if (movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0)) != 0) break;
                    v127 = v128 + 1;
                }
            }
        break_b195:
            v136 = v54;
            if (v53 == v54) goto continue_b203;
            v137 = v53 + 1;
            for (;;) {
                v138 = v137 == v54;
                if (v137 >= v54) {
                    if (v138) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v137 >> 4) * 80 + (v137 & 0xf)))) {
                    v136 = v137;
                    goto continue_b203;
                }
                v137 = v137 + 1;
            }
        continue_b203:
            v59 = (uint64_t)(v136 >> 4) * 80 + ((uint64_t)(v136 & 0xf) << 2) + 16;
            v53 = v136;
        } while (v59 != v58);
    }
    v139 = *(uint32_u *)&local_60[28];
    if (v139 != 0) {
        v140 = ((uint64_t)v139 << 4) + ((uint64_t)v139 << 6);
        v141 = 0;
        do {
            v142 = ((char *)(v50)) + v141;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = ((char *)(v142)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = ((char *)(v142)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = ((char *)(v142)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = ((char *)(v142)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = ((char *)(v142)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = ((char *)(v142)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = ((char *)(v142)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = ((char *)(v142)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = ((char *)(v142)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = ((char *)(v142)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = ((char *)(v142)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v142)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = ((char *)(v142)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = ((char *)(v142)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = ((char *)(v142)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v141 = v141 + 80;
        } while (v140 != v141);
    }
    v158 = *(uint32_u *)&g_149165af8;
    v159 = *(ptr_u *)&g_149165b00;
    *(uint32_u *)&local_78[4] = 0;
    v160 = v158 << 4;
    if (v160 == 0) {
        v161 = 0;
    } else {
        v161 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v161 >> 4) * 144 + (v161 & 0xf)))) break;
            v162 = v161 + 1;
            if (v160 == v162) {
                v161 = v160;
                break;
            }
            v161 = v162;
        }
    }
    v163 = (uint64_t)v160 * 9;
    v164 = (uint64_t)(v161 >> 4) * 144 + ((uint64_t)(v161 & 0xf) << 3);
    if (v164 == v163) {
        v165 = v139;
    } else {
        v166 = v163 + 16;
        v167 = v164 + 16;
        do {
            v168 = *(uint32_u *)&g_149165af8;
            if (v168 != 0) {
                v169 = ((char *)(v159)) + v167;
                v170 = v168 - 1;
                v171 = *(uint32_u *)v169;
                v172 = ((v171 >> 16) ^ v171) * 0x85ebca6b;
                v173 = ((v172 >> 13) ^ v172) * 0xc2b2ae35;
                v174 = (v173 >> 16) ^ v173;
                v175 = *(ptr_u *)&g_149165b00;
                v176 = (uint8_t)v174 & 0x7f;
                v177 = v174 >> 7;
                for (;;) {
                    v178 = v177 & v170;
                    v179 = ((char *)(v175)) + (uint64_t)v178 * 144;
                    v180 = *(uint128_t *)v179;
                    v181 = movemask8x16(v_eq8x16(v180, v_shuffle8x16(v176, v176, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v181 != 0) {
                        v182 = (uint16_t)v181;
                        do {
                            v183 = ctz32(v182);
                            if (*(uint32_u *)(((char *)(v179)) + ((uint64_t)v183 << 3) + 16) != v171) goto continue_143a14787;
                            v184 = (v178 << 4) | v183;
                            if (v184 == -1) goto break_b222;
                            if (sub_140051b60(*(uint32_u *)(((char *)(v175)) + (uint64_t)(v184 >> 4) * 144 + ((uint64_t)(v183 & 0xf) << 3) + 20)) != 0) goto break_b222;
                            sub_1454e3820(((struct s_14016dd30_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_60)), v169);
                            if (*(uint8_t *)&local_60[16] != 1) goto break_b222;
                            v185 = *(uint32_u *)&local_60[12];
                            *(uint32_u *)((uint64_t)(v185 >> 4) * 80 + *(uint64_u *)local_60 + ((uint64_t)(v185 & 0xf) << 2) + 16) = *(uint32_u *)v169;
                            goto break_b222;
                        continue_143a14787:
                            v186 = (v182 - 1) & v182;
                            v182 = v186;
                        } while (v182 != 0);
                    }
                    if (movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0)) != 0) break;
                    v177 = v178 + 1;
                }
            }
        break_b222:
            if (v161 == v160) {
                v187 = v160;
                goto continue_b230;
            }
            v187 = v161 + 1;
            for (;;) {
                v188 = v187 == v160;
                if (v187 >= v160) {
                    if (v188) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v187 >> 4) * 144 + (v187 & 0xf)))) goto continue_b230;
                v187 = v187 + 1;
            }
            v187 = v160;
        continue_b230:
            v167 = (uint64_t)(v187 >> 4) * 144 + ((uint64_t)(v187 & 0xf) << 3) + 16;
            v161 = v187;
        } while (v167 != v166);
        v165 = *(uint32_u *)local_78;
        v50 = *(ptr_u *)&local_78[8];
    }
    v189 = v165 << 4;
    if (v189 == 0) {
        v190 = 0;
    } else {
        v190 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v190 >> 4) * 80 + (v190 & 0xf)))) break;
            v191 = v190 + 1;
            if (v189 == v191) {
                v190 = v189;
                break;
            }
            v190 = v191;
        }
    }
    v192 = (uint64_t)v189 * 5;
    v193 = (uint64_t)(v190 >> 4) * 80 + ((uint64_t)(v190 & 0xf) << 2);
    if (v193 != v192) {
        v194 = v192 + 16;
        v195 = *(uint32_u *)&g_149165af8;
        v196 = v193 + 16;
        do {
            if (v195 != 0) {
                v197 = *(uint32_u *)(((char *)(v50)) + v196);
                v198 = *(ptr_u *)&g_149165b00;
                v199 = v195 - 1;
                v200 = ((v197 >> 16) ^ v197) * 0x85ebca6b;
                v201 = ((v200 >> 13) ^ v200) * 0xc2b2ae35;
                v202 = (v201 >> 16) ^ v201;
                v203 = (uint8_t)v202 & 0x7f;
                v204 = v202 >> 7;
                for (;;) {
                    v205 = v204 & v199;
                    v206 = ((char *)(v198)) + (uint64_t)v205 * 144;
                    v207 = *(uint128_t *)v206;
                    v208 = movemask8x16(v_eq8x16(v207, v_shuffle8x16(v203, v203, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v208 != 0) {
                        v209 = (uint16_t)v208;
                        do {
                            v210 = ctz32(v209);
                            if (*(uint32_u *)(((char *)(v206)) + ((uint64_t)v210 << 3) + 16) != v197) goto continue_143a14aa7;
                            v211 = v210 | (v205 << 4);
                            if (v211 == -1) {
                                v195 = v195;
                                goto L_b290;
                            }
                            sub_140fbb4e0(((struct s_140003fc0_0 *)(&g_149165af8)), v211);
                            v195 = *(uint32_u *)&g_149165af8;
                            goto L_b290;
                        continue_143a14aa7:
                            v212 = (v209 - 1) & v209;
                            v209 = v212;
                        } while (v209 != 0);
                    }
                    if (movemask8x16(v_select8x16(v207, v_neg8x16(v207), v207) & v_ne8x16(v207, 0)) != 0) break;
                    v204 = v205 + 1;
                }
                v195 = v195;
            }
        L_b290:
            if (v190 == v189) {
                v213 = v189;
                goto continue_b298;
            }
            v213 = v190 + 1;
            for (;;) {
                v214 = v213 == v189;
                if (v213 >= v189) {
                    if (v214) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v213 >> 4) * 80 + (v213 & 0xf)))) goto continue_b298;
                v213 = v213 + 1;
            }
            v213 = v189;
        continue_b298:
            v196 = (uint64_t)(v213 >> 4) * 80 + ((uint64_t)(v213 & 0xf) << 2) + 16;
            v190 = v213;
        } while (v196 != v194);
    }
    if (v165 != 0) {
        v215 = v165;
        v216 = (v215 << 4) + (v215 << 6);
        v217 = 0;
        do {
            v218 = ((char *)(v50)) + v217;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = ((char *)(v218)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = ((char *)(v218)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v218)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v218)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v218)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v218)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v218)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v218)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v218)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v218)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v218)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v218)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v218)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v218)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v218)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v217 = v217 + 80;
        } while (v216 != v217);
    }
    v234 = *(uint32_u *)&g_149165ac0;
    v235 = *(ptr_u *)&g_149165ac8;
    *(uint32_u *)&local_78[4] = 0;
    v236 = v234 << 4;
    if (v236 == 0) {
        v237 = 0;
    } else {
        v237 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v235)) + (uint64_t)(v237 >> 4) * 80 + (v237 & 0xf)))) break;
            v238 = v237 + 1;
            if (v236 == v238) {
                v237 = v236;
                break;
            }
            v237 = v238;
        }
    }
    v239 = (uint64_t)v236 * 5;
    v240 = (uint64_t)(v237 >> 4) * 80 + ((uint64_t)(v237 & 0xf) << 2);
    if (v240 != v239) {
        v241 = v239 + 16;
        v242 = v240 + 16;
        do {
            v243 = *(uint32_u *)(((char *)(v235)) + v242);
            v244 = *(uint32_u *)&g_149165ab0;
            local_7c = v243;
            if (v244 != 0) {
                v245 = v244 - 1;
                v246 = ((v243 >> 16) ^ v243) * 0x85ebca6b;
                v247 = ((v246 >> 13) ^ v246) * 0xc2b2ae35;
                v248 = (v247 >> 16) ^ v247;
                v249 = *(ptr_u *)&g_149165ab8;
                v250 = (uint8_t)v248 & 0x7f;
                v251 = v248 >> 7;
                for (;;) {
                    v252 = v251 & v245;
                    v253 = ((char *)(v249)) + (uint64_t)v252 * 272;
                    v254 = *(uint128_t *)v253;
                    v255 = movemask8x16(v_eq8x16(v254, v_shuffle8x16(v250, v250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v255 != 0) {
                        v256 = ((char *)(v253)) + 16;
                        v257 = (uint16_t)v255;
                        do {
                            v258 = ctz32(v257);
                            if (*(uint32_u *)(((char *)(v256)) + (v258 << 4)) != v243) goto continue_143a14c11;
                            v259 = (v252 << 4) | v258;
                            if (v259 == -1) goto break_b316;
                            if (*(uint8_t *)(*(uint64_u *)(((char *)(v249)) + (uint64_t)(v259 >> 4) * 272 + ((v258 & 0xf) << 4) + 24) + 48) == 0) goto break_b316;
                            v260 = local_7c;
                            sub_141d89ab0(1, v260, 1, 0);
                            sub_1454e3820(((struct s_14016dd30_0 *)(local_78)), ((struct s_1400155c0_1 *)(local_60)), &local_7c);
                            if (*(uint8_t *)&local_60[16] != 1) goto break_b316;
                            v261 = *(uint32_u *)&local_60[12];
                            *(uint32_u *)((uint64_t)(v261 >> 4) * 80 + *(uint64_u *)local_60 + ((uint64_t)(v261 & 0xf) << 2) + 16) = v260;
                            goto break_b316;
                        continue_143a14c11:
                            v262 = (v257 - 1) & v257;
                            v257 = v262;
                        } while (v257 != 0);
                    }
                    if (movemask8x16(v_select8x16(v254, v_neg8x16(v254), v254) & v_ne8x16(v254, 0)) != 0) break;
                    v251 = v252 + 1;
                }
            }
        break_b316:
            if (v237 == v236) {
                v263 = v236;
                goto continue_b324;
            }
            v263 = v237 + 1;
            for (;;) {
                v264 = v263 == v236;
                if (v263 >= v236) {
                    if (v264) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v235)) + (uint64_t)(v263 >> 4) * 80 + (v263 & 0xf)))) goto continue_b324;
                v263 = v263 + 1;
            }
            v263 = v236;
        continue_b324:
            v242 = (uint64_t)(v263 >> 4) * 80 + ((uint64_t)(v263 & 0xf) << 2) + 16;
            v237 = v263;
        } while (v242 != v241);
    }
    v265 = *(uint32_u *)local_78;
    v266 = *(ptr_u *)&local_78[8];
    v267 = v265 << 4;
    if (v267 == 0) {
        v268 = 0;
    } else {
        v268 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v266)) + (uint64_t)(v268 >> 4) * 80 + (v268 & 0xf)))) break;
            v269 = v268 + 1;
            if (v267 == v269) {
                v268 = v267;
                break;
            }
            v268 = v269;
        }
    }
    v270 = (uint64_t)v267 * 5;
    v271 = (uint64_t)(v268 >> 4) * 80 + ((uint64_t)(v268 & 0xf) << 2);
    if (__builtin_expect(!!(v271 != v270), 0)) {
        v272 = v270 + 16;
        v273 = *(uint32_u *)&g_149165ac0;
        v274 = v271 + 16;
        do {
            if (v273 != 0) {
                v275 = *(uint32_u *)(((char *)(v266)) + v274);
                v276 = *(ptr_u *)&g_149165ac8;
                v277 = v273 - 1;
                v278 = ((v275 >> 16) ^ v275) * 0x85ebca6b;
                v279 = ((v278 >> 13) ^ v278) * 0xc2b2ae35;
                v280 = (v279 >> 16) ^ v279;
                v281 = (uint8_t)v280 & 0x7f;
                v282 = v280 >> 7;
                for (;;) {
                    v283 = v282 & v277;
                    v284 = ((char *)(v276)) + (uint64_t)v283 * 80;
                    v285 = *(uint128_t *)v284;
                    v286 = movemask8x16(v_eq8x16(v285, v_shuffle8x16(v281, v281, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v286 != 0) {
                        v287 = (uint16_t)v286;
                        do {
                            v288 = ctz32(v287);
                            if (*(uint32_u *)(((char *)(v284)) + ((uint64_t)v288 << 2) + 16) != v275) goto continue_143a14e06;
                            v289 = v288 | (v283 << 4);
                            if (v289 == -1) {
                                v273 = v273;
                                goto L_b344;
                            }
                            sub_14152d220(((struct s_14016dd30_0 *)(&g_149165ac0)), v289);
                            v273 = *(uint32_u *)&g_149165ac0;
                            goto L_b344;
                        continue_143a14e06:
                            v290 = (v287 - 1) & v287;
                            v287 = v290;
                        } while (v287 != 0);
                    }
                    if (movemask8x16(v_select8x16(v285, v_neg8x16(v285), v285) & v_ne8x16(v285, 0)) != 0) break;
                    v282 = v283 + 1;
                }
                v273 = v273;
            }
        L_b344:
            if (v268 == v267) {
                v291 = v267;
                goto continue_b352;
            }
            v291 = v268 + 1;
            for (;;) {
                v292 = v291 == v267;
                if (v291 >= v267) {
                    if (v292) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v266)) + (uint64_t)(v291 >> 4) * 80 + (v291 & 0xf)))) goto continue_b352;
                v291 = v291 + 1;
            }
            v291 = v267;
        continue_b352:
            v274 = (uint64_t)(v291 >> 4) * 80 + ((uint64_t)(v291 & 0xf) << 2) + 16;
            v268 = v291;
        } while (v274 != v272);
    }
    if (__builtin_expect(!!(v265 == 0), 1)) {
        if (__builtin_expect(!!(v266 == NULL), 1)) {
            return;
        }
        sub_144d9c130(((uint64_t)(v266))); return;
    }
    v293 = ((uint64_t)v265 << 4) + ((uint64_t)v265 << 6);
    v294 = 0;
    do {
        v295 = ((char *)(v266)) + v294;
        if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
            *(uint8_t *)v295 = 128;
        }
        v296 = ((char *)(v295)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
            *(uint8_t *)v296 = 128;
        }
        v297 = ((char *)(v295)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
            *(uint8_t *)v297 = 128;
        }
        v298 = ((char *)(v295)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
            *(uint8_t *)v298 = 128;
        }
        v299 = ((char *)(v295)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
            *(uint8_t *)v299 = 128;
        }
        v300 = ((char *)(v295)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
            *(uint8_t *)v300 = 128;
        }
        v301 = ((char *)(v295)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
            *(uint8_t *)v301 = 128;
        }
        v302 = ((char *)(v295)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
            *(uint8_t *)v302 = 128;
        }
        v303 = ((char *)(v295)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
            *(uint8_t *)v303 = 128;
        }
        v304 = ((char *)(v295)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
            *(uint8_t *)v304 = 128;
        }
        v305 = ((char *)(v295)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
            *(uint8_t *)v305 = 128;
        }
        v306 = ((char *)(v295)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
            *(uint8_t *)v306 = 128;
        }
        v307 = ((char *)(v295)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
            *(uint8_t *)v307 = 128;
        }
        v308 = ((char *)(v295)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
            *(uint8_t *)v308 = 128;
        }
        v309 = ((char *)(v295)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v309)) {
            *(uint8_t *)v309 = 128;
        }
        v310 = ((char *)(v295)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v310)) {
            *(uint8_t *)v310 = 128;
        }
        v294 = v294 + 80;
    } while (v293 != v294);
    if (v266 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v266))); return;
}

int32_t sub_143a14fa0(struct s_143a14fa0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    uint8_t v3;
    uint32_t local_24;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)(a1->f0x14_8 - 2) < 3) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 40;
    sub_144f16940(v2, &local_24);
    if ((~local_24 & 0xfffffff) != 0) {
        if ((uint8_t)sub_1455347e0(v2) == 0) {
            return 0;
        }
        v3 = 2;
    } else {
        sub_141420e90(((struct s_140001550_33 *)(v2)), a1->f0x8_32, 3, a1->f0x10_16, 0);
        v3 = 1;
    }
    a1->f0x14_8 = v3;
    return v1;
}

void sub_143a15020(void)
{
    struct s_143a15020_32 *v1;
    uint16_t v2, v8, v14, v29, v64, v73;
    struct s_1406b9940_0 *v3;
    uint64_t v4, v10, v16, v24, v25, v26, v27, v31, v41, v44, v45, v46, v49, v55, v58, v59, v60, v63,
        v68, v70, v74, v75, v76, v78, v81;
    void *v5, *v11, *v17, *v20, *v28, *v32, *v37, *v51, *v65, *v66, *v69, *v71, *v72, *v77;
    struct s_144fb0380_0 *v6;
    struct s_143a15020_33 *v7;
    struct s_1406b9940_0 *v9;
    struct s_144fb0380_0 *v12;
    struct s_143a15020_34 *v13;
    struct s_1406b9940_0 *v15;
    struct s_144fb0380_0 *v18;
    uint32_t v19, v21, v22, v23, v34, v36, v38, v39, v40, v47, v50, v52, v53, v54, v61, v67, v80;
    struct s_1406b9940_0 *v30;
    struct s_144fb0380_0 *v33;
    bool v35, v48, v62;
    struct s_143a15020_35 *v42;
    struct s_143a15020_36 *v43;
    struct s_143a15020_37 *v56;
    struct s_143a15020_38 *v57;
    struct s_1406b9940_0 *v79;
    uint64_t local_48;

    v1 = (struct s_143a15020_32 *)sub_141b56030(0);
    v2 = v1->f0x8_16;
    if (v2 != 0) {
        v3 = (struct s_1406b9940_0 *)(v1->f0x0_64 + 40);
        v4 = (uint64_t)((uint32_t)v2 << 4) * 3;
        do {
            v5 = ((char *)((void *)v3)) - 8;
            v6 = ((struct class_1461ecdb0 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_144fb0380(v6);
                *(uint64_u *)v5 = 0;
            }
            sub_1406b9940(v3);
            v3 = ((struct s_140001550_33 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    v7 = (struct s_143a15020_33 *)sub_141b56030(1);
    v8 = v7->f0x8_16;
    if (v8 != 0) {
        v9 = (struct s_1406b9940_0 *)(v7->f0x0_64 + 40);
        v10 = (uint64_t)((uint32_t)v8 << 4) * 3;
        do {
            v11 = ((char *)((void *)v9)) - 8;
            v12 = ((struct class_1461ecdb0 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_144fb0380(v12);
                *(uint64_u *)v11 = 0;
            }
            sub_1406b9940(v9);
            v9 = ((struct s_140001550_33 *)(((char *)((void *)v9)) + 48));
            v10 = v10 - 48;
        } while (v10 != 0);
    }
    v13 = (struct s_143a15020_34 *)sub_141b56030(2);
    v14 = v13->f0x8_16;
    if (v14 != 0) {
        v15 = (struct s_1406b9940_0 *)(v13->f0x0_64 + 40);
        v16 = (uint64_t)((uint32_t)v14 << 4) * 3;
        do {
            v17 = ((char *)((void *)v15)) - 8;
            v18 = ((struct class_1461ecdb0 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_144fb0380(v18);
                *(uint64_u *)v17 = 0;
            }
            sub_1406b9940(v15);
            v15 = ((struct s_140001550_33 *)(((char *)((void *)v15)) + 48));
            v16 = v16 - 48;
        } while (v16 != 0);
    }
    v19 = *(uint32_u *)&g_149165aa0;
    v21 = v19 << 4;
    v20 = *(ptr_u *)&g_149165aa8;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 400;
    v25 = (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf) * 24;
    if (v25 != v24) {
        v26 = v24 + 16;
        v27 = v25 + 16;
        do {
            v28 = ((char *)(v20)) + v27;
            v29 = *(uint16_u *)(((char *)(v28)) + 16);
            if (v29 != 0) {
                v30 = (struct s_1406b9940_0 *)(*(uint64_u *)(((char *)(v28)) + 8) + 40);
                v31 = (uint64_t)((uint32_t)v29 << 4) * 3;
                do {
                    v32 = ((char *)((void *)v30)) - 8;
                    v33 = ((struct class_1461ecdb0 *)(*(ptr_u *)v32));
                    if (v33 != NULL) {
                        sub_144fb0380(v33);
                        *(uint64_u *)v32 = 0;
                    }
                    sub_1406b9940(v30);
                    v30 = ((struct s_140001550_33 *)(((char *)((void *)v30)) + 48));
                    v31 = v31 - 48;
                } while (v31 != 0);
            }
            if (v22 == v21) {
                v34 = v21;
                goto continue_b36;
            }
            v34 = v22 + 1;
            for (;;) {
                v35 = v34 == v21;
                if (v34 >= v21) {
                    if (v35) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) goto continue_b36;
                v34 = v34 + 1;
            }
            v34 = v21;
        continue_b36:
            v27 = (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf) * 24 + 16;
            v22 = v34;
        } while (v27 != v26);
    }
    v36 = *(uint32_u *)&g_149165a60;
    v38 = v36 << 4;
    v37 = *(ptr_u *)&g_149165a68;
    if (v38 == 0) {
        v39 = 0;
    } else {
        v39 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) break;
            v40 = v39 + 1;
            if (v38 == v40) {
                v39 = v38;
                break;
            }
            v39 = v40;
        }
    }
    v41 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4);
    if (v41 != (uint64_t)(v36 & 0xfffffff) * 272) {
        v42 = ((struct s_143a15020_35 *)(((char *)(v37)) + (v41 + 16)));
        do {
            v43 = (struct s_143a15020_36 *)v42->f0x8_64;
            if (v43 != NULL) {
                if (v43->f0x2a_16 != 0) {
                    v44 = v43->f0x20_64;
                    if (v44 != 0) {
                        sub_144d9c130(v44);
                    }
                }
                if (v43->f0x1a_16 != 0) {
                    v45 = v43->f0x10_64;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                }
                if (v43->f0xa_16 != 0) {
                    v46 = v43->f0x0_64;
                    if (v46 != 0) {
                        sub_144d9c130(v46);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 56);
            }
            if (v39 == v38) {
                v47 = v38;
                goto continue_b64;
            }
            v47 = v39 + 1;
            for (;;) {
                v48 = v47 == v38;
                if (v47 >= v38) {
                    if (v48) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) goto continue_b64;
                v47 = v47 + 1;
            }
            v47 = v38;
        continue_b64:
            v49 = ((v47 & 0xf) << 4) + ((uint64_t)(v47 >> 4) * 272 + (uint64_t)v37);
            v42 = (struct s_143a15020_35 *)(v49 + 16);
            v39 = v47;
        } while (v49 != (uint64_t)(*(uint32_u *)&g_149165a60 & 0xfffffff) * 272 + *(uint64_u *)&g_149165a68);
    }
    v50 = *(uint32_u *)&g_149165ab0;
    v52 = v50 << 4;
    v51 = *(ptr_u *)&g_149165ab8;
    if (v52 == 0) {
        v53 = 0;
    } else {
        v53 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) break;
            v54 = v53 + 1;
            if (v52 == v54) {
                v53 = v52;
                break;
            }
            v53 = v54;
        }
    }
    v55 = (uint64_t)(v53 >> 4) * 272 + (uint8_t)(v53 << 4);
    if (v55 != (uint64_t)(v50 & 0xfffffff) * 272) {
        v56 = ((struct s_143a15020_37 *)(((char *)(v51)) + (v55 + 16)));
        do {
            v57 = (struct s_143a15020_38 *)v56->f0x8_64;
            if (v57 != NULL) {
                if (v57->f0x2a_16 != 0) {
                    v58 = v57->f0x20_64;
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                }
                if (v57->f0x1a_16 != 0) {
                    v59 = v57->f0x10_64;
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                }
                if (v57->f0xa_16 != 0) {
                    v60 = v57->f0x0_64;
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 56);
            }
            if (v53 == v52) {
                v61 = v52;
                goto continue_b92;
            }
            v61 = v53 + 1;
            for (;;) {
                v62 = v61 == v52;
                if (v61 >= v52) {
                    if (v62) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)(v61 >> 4) * 272 + (v61 & 0xf)))) goto continue_b92;
                v61 = v61 + 1;
            }
            v61 = v52;
        continue_b92:
            v63 = ((v61 & 0xf) << 4) + ((uint64_t)(v61 >> 4) * 272 + (uint64_t)v51);
            v56 = (struct s_143a15020_37 *)(v63 + 16);
            v53 = v61;
        } while (v63 != (uint64_t)(*(uint32_u *)&g_149165ab0 & 0xfffffff) * 272 + *(uint64_u *)&g_149165ab8);
    }
    sub_141c74310(((void *)(*(uint64_u *)&g_149165a80)), *(uint16_u *)&g_149165a8a);
    v64 = *(uint16_u *)&g_149165a9a;
    v65 = *(ptr_u *)&g_149165a90;
    *(uint64_u *)&g_149165a80 = 0;
    *(uint32_u *)&g_149165a88 = 0;
    sub_141c74310(v65, v64);
    *(uint64_u *)&g_149165a90 = 0;
    *(uint32_u *)&g_149165a98 = 0;
    v66 = *(ptr_u *)&g_149165aa8;
    v67 = *(uint32_u *)&g_149165aa0;
    if (v67 != 0) {
        v68 = (uint64_t)v67 * 400 + (uint64_t)v66;
        local_48 = v68;
        do {
            v69 = ((char *)(v66)) + 16;
            v70 = 0;
            do {
                v71 = ((char *)(v66)) + v70;
                if (sub_overflow_s8(0, *(uint8_t *)v71)) goto continue_b102;
                *(uint8_t *)v71 = 128;
                v72 = ((char *)(v69)) + v70 * 24;
                v73 = *(uint16_u *)(((char *)(v72)) + 18);
                if (v73 == 0) goto continue_b102;
                v74 = *(uint64_u *)(((char *)(v72)) + 8);
                v75 = (uint64_t)((uint32_t)v73 << 4) * 0xfffffffffffffffd;
                v76 = 40;
                for (;;) {
                    v77 = (void *)(v74 + v76);
                    sub_1406b9940(((struct s_140001550_33 *)(v77)));
                    sub_144fefc30(v77);
                    if (v75 + v76 != -8) {
                        v76 = v76 + 48;
                    } else {
                        break;
                    }
                }
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
            continue_b102:
                v70 = v70 + 1;
            } while (v70 != 16);
            v66 = ((char *)(v66)) + 400;
        } while ((uint64_t)v66 != v68);
        v66 = *(ptr_u *)&g_149165aa8;
    }
    *(uint32_u *)&g_149165aa4 = 0;
    if (v66 != NULL) {
        sub_144d9c130(((uint64_t)(v66)));
    }
    *(uint64_u *)&g_149165aa8 = 0;
    *(uint32_u *)&g_149165aa0 = 0;
    sub_1439cc7b0();
    v78 = *(uint64_u *)&g_149165a58;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    v79 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149165a28));
    v80 = *(uint32_u *)&g_149165a24;
    *(uint64_u *)&g_149165a58 = 0;
    *(uint32_u *)&g_149165a50 = 0;
    if (v80 != 0) {
        v81 = (uint64_t)v80 << 3;
        do {
            sub_1406b9940(v79);
            sub_144fefc30(v79);
            v79 = ((struct s_140001550_33 *)(((char *)((void *)v79)) + 8));
            v81 = v81 - 8;
        } while (v81 != 0);
        v79 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149165a28));
    }
    *(uint32_u *)&g_149165a24 = 0;
    if (v79 != NULL) {
        sub_144d9c130(((uint64_t)(v79)));
    }
    *(uint64_u *)&g_149165a28 = 0;
    *(uint32_u *)&g_149165a20 = 0;
    return;
}

int32_t sub_143a15680(uint8_t a1, uint32_t a2, uint32_t a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1, v8;
    struct s_143a15680_32 *v2;
    uint16_t v3, v14;
    struct s_143a15680_2 *v4, *v5, *v12;
    uint32_t v6, v9, v10;
    uint64_t v7, v15, v16;
    void *v11, *v13;

    v1 = a5;
    v2 = (struct s_143a15680_32 *)sub_141b56030(a1);
    v3 = v2->f0x8_16;
    if (v3 != 0) {
        v4 = (struct s_143a15680_2 *)v2->f0x0_64;
        v5 = v4;
        v6 = 0xffffffff;
        v7 = 0;
        do {
            v8 = v5->f0x14_8;
            if (((((v5->f0xc_32 ^ 0x1000) | ((v5->f0x4_32 ^ a3) | (v5->f0x0_32 ^ a2))) == 0) & (v8 == 5)) != 0) {
                v9 = v7;
                goto L_b12;
            }
            v10 = v8 == 0 ? (v6 != -1 ? v6 : (uint32_t)v7) : v6;
            v7 = v7 + 1;
            v5 = ((struct s_140f9a8d0_33 *)(((char *)((void *)v5)) + 48));
            v6 = v10;
        } while (v3 != v7);
        if (v10 != -1) {
            v11 = ((char *)((void *)v4)) + (uint64_t)v10 * 48;
            *(uint8_t *)(((char *)(v11)) + 20) = 0;
            *(uint32_u *)v11 = a2;
            *(uint32_u *)(((char *)(v11)) + 4) = a3;
            *(uint32_u *)(((char *)(v11)) + 8) = ((a2 + 255) & 0xffffff00) * a3;
            *(uint32_u *)(((char *)(v11)) + 12) = 4096;
            *(uint16_u *)(((char *)(v11)) + 16) = a4;
            *(uint8_t *)(((char *)(v11)) + 18) = a1;
            *(uint8_t *)(((char *)(v11)) + 19) = (a1 == 2) | v1;
            if (__builtin_expect(!!((uint8_t)sub_143a15850(((struct s_143a13c80_33 *)(v11))) != 0), 0)) {
                v9 = v10;
                goto L_b12;
            }
            return 0xffffffff;
        }
    }
    if (v3 == v2->f0xa_16) {
        return 0xffffffff;
    }
    v12 = (struct s_143a15680_2 *)v2->f0x0_64;
    v2->f0x8_16 = v3 + 1;
    v13 = ((char *)((void *)v12)) + ((uint32_t)((uint64_t)v3 * 3) << 4);
    *(uint8_t *)(((char *)(v13)) + 20) = 0;
    *(uint32_u *)v13 = a2;
    *(uint32_u *)(((char *)(v13)) + 4) = a3;
    *(uint32_u *)(((char *)(v13)) + 8) = ((a2 + 255) & 0xffffff00) * a3;
    *(uint32_u *)(((char *)(v13)) + 12) = 4096;
    *(uint16_u *)(((char *)(v13)) + 16) = a4;
    *(uint8_t *)(((char *)(v13)) + 18) = a1;
    *(uint8_t *)(((char *)(v13)) + 19) = (a1 == 2) | v1;
    if ((uint8_t)sub_143a15850(((struct s_143a13c80_33 *)(v13))) == 0) {
        return 0xffffffff;
    }
    v14 = v2->f0x8_16;
    if (v14 == 0) {
        return 0xffffffff;
    }
    v9 = (uint32_t)v14 - 1;
L_b12:
    v15 = v9;
    v16 = v2->f0x0_64 + v15 * 48 + 20;
    if (*(uint8_t *)v16 != 1) {
        *(uint8_t *)v16 = 3;
    }
    return v15;
}

int32_t sub_143a15850(struct s_143a15850_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    if (a1->f0x13_8 == 1) {
        return sub_143a14fa0(a1);
    }
    v1 = ((char *)((void *)a1)) + 40;
    sub_144f16940(v1, &local_1c);
    if (__builtin_expect(!!((~local_1c & 0xfffffff) != 0), 0)) {
        v2 = 0;
    } else {
        sub_141420e90(((struct s_140001550_33 *)(v1)), a1->f0x8_32, 3, a1->f0x10_16, 0);
        for (;;) {
            v3 = sub_1455347e0(v1);
            if ((uint8_t)v3 != 0) break;
            Sleep(1);
        }
        a1->f0x14_8 = 2;
        v2 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_143a158e0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v16, v24, v26, v28;
    void *v2, *v7, *v10, *v19, *v22, *v23, *v27;
    uint128_t v4, v8;
    uint64_t v15, v17, v18, v20, v21;
    uint16_t v25;
    uint32_t v29;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165b08)));
    v1 = *(uint32_u *)&g_149165b28;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149165b30;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 592;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 36) == a1) {
                        if ((v12 | (v6 << 4)) != -1) goto L_b11;
                        goto break_b9;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    sub_143a15aa0(((struct s_1400155c0_1 *)(local_28)), &local_2c);
    if (*(uint8_t *)&local_28[16] == 1) {
        v14 = *(uint32_u *)&local_28[12];
        v15 = (uint64_t)(v14 >> 4) * 592 + *(uint64_u *)local_28 + (uint64_t)(v14 & 0xf) * 36;
        *(uint32_u *)(v15 + 16) = a1;
        *(uint16_u *)(v15 + 20) = 0;
        *(uint64_u *)(v15 + 40) = 0;
        *(uint32_u *)(v15 + 48) = 0;
    }
L_b11:
    sub_143a15aa0(((struct s_1400155c0_1 *)(local_28)), &local_2c);
    v16 = *(uint32_u *)&local_28[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_28[16] == 0), 1)) {
        v17 = v16 >> 4;
        v18 = v16 & 0xf;
        v19 = *(ptr_u *)local_28;
    } else {
        v19 = *(ptr_u *)local_28;
        v18 = v16 & 0xf;
        v17 = v16 >> 4;
        v20 = v17 * 592 + (uint64_t)v19 + v18 * 36;
        *(uint32_u *)(v20 + 16) = a1;
        *(uint16_u *)(v20 + 20) = 0;
        *(uint64_u *)(v20 + 40) = 0;
        *(uint32_u *)(v20 + 48) = 0;
    }
    v21 = v17 * 592 + (uint64_t)v19 + v18 * 36;
    v22 = (void *)(v21 + 20);
    v23 = (void *)(v21 + 48);
    v24 = *(uint32_u *)v23;
    if (v24 == 0) {
        v25 = *(uint16_u *)v22;
        if (v25 > 7) {
            v26 = ((uint64_t)a1 & 0xffffffffffff0000) | 0xffff;
        } else {
            *(uint16_u *)v22 = (uint64_t)v25 + 1;
            v26 = v25;
        }
    } else {
        *(uint32_u *)v23 = v24 - 1;
        v27 = (void *)(v21 + 44);
        v28 = *(uint32_u *)v27;
        v29 = v28 != 7 ? v28 + 1 : 0;
        *(uint32_u *)v27 = v29;
        v26 = *(uint16_u *)(((char *)(v22)) + ((int64_t)v29 << 1) + 4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08)));
    return v26;
}

void sub_143a15aa0(struct s_143a15aa0_0 *a1, void *a2)
{
    void *v1, *v9, *v12, *v38, *v43, *v44, *v46, *v47, *v50, *v54;
    uint64_t v2, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49, v53;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v40, v41, v48, v52;
    uint8_t v7;
    uint128_t v10, v51;

    v2 = *(uint32_u *)&g_149165b28;
    v1 = *(ptr_u *)&g_149165b30;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v1)) + (uint64_t)v8 * 592;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 36) != v6) goto continue_143a15b45;
                        v15 = (uint32_t)v2 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v18 >> 4) * 592 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_143a15b45:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_149165b2c;
            if (__builtin_expect(!!(v22 != (uint32_t)v2 * 1392 / 100), 0)) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v2 << 4;
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                v25 = (v8 << 4) | v23;
                *(uint32_u *)&g_149165b2c = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                } else {
                    v27 = v25;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v27 >> 4) * 592 + (v27 & 0xf)))) {
                            v26 = v27;
                            goto L_b38;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v24 != v27);
                    v26 = v24;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v24;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v22;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = v35 >> 4;
        v37 = v36 * 592;
        v38 = (void *)sub_144d9c140(16, v37);
        *(ptr_u *)&g_149165b30 = v38;
        *(uint32_u *)&g_149165b28 = (uint32_t)(v35 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(((char *)(v38)) + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v38)) + v39 + 8) = 0x8080808080808080;
            v39 = v39 + 592;
        } while (v37 != v39);
        if (!v3) {
            v41 = v36 - 1;
            v40 = v36 + 0x1ffffff;
            v42 = (uint64_t)(uint32_t)v2 * 592 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = ((char *)(v44)) + v45 * 36;
                    v48 = *(uint32_u *)v47;
                    v49 = (v48 >> 7) & v40;
                    for (;;) {
                        v50 = ((char *)(v38)) + v49 * 592;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v41;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v48 & 0x7f;
                    v54 = ((char *)(v50)) + v53 * 36;
                    *(uint32_u *)(((char *)(v54)) + 48) = *(uint32_u *)(((char *)(v47)) + 32);
                    *(v256_u *)(((char *)(v54)) + 16) = *(v256_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 592;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 == NULL) {
            v1 = v38;
            v2 = (uint32_t)(v35 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v1)));
            v1 = *(ptr_u *)&g_149165b30;
            v2 = *(uint32_u *)&g_149165b28;
        }
    }
    return;
}

int32_t sub_143a15db0(struct s_143a15db0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2, v6, v8;
    uint8_t v3;
    bool v4;
    uint64_t v5, v7;
    struct s_143a15db0_32 *v9;
    uint32_t local_8c;
    uint8_t local_88[120];

    v1 = as_f32(a6);
    v2 = a7;
    v3 = a5;
    a1->f0x0_f32 = v1;
    a1->f0x8_32 = a4;
    a1->f0x4_32 = v2;
    a1->f0xc_32 = a2;
    a1->f0x10_32 = a3;
    a1->f0x15_8 = v3;
    if (a1->f0x14_8 != 1) {
        v4 = f32_unordered(v1, 0.0f);
        if (!(f32_lessgreater(v1, 0.0f) || v4)) {
            v7 = sub_143a15f00(a3, 0, a4, 0, 1);
            a1->f0x18_32 = v7;
            a1->f0x14_8 = (uint32_t)v7 != -1;
        } else {
            *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_88[48] = 0;
            *(uint128_u *)&local_88[32] = 0;
            *(v256_u *)&local_88[88] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(uint32_u *)local_88 = a3;
            *(uint16_u *)&local_88[4] = 43;
            *(uint8_t *)&local_88[6] = 0;
            *(uint128_u *)&local_88[8] = 0;
            *(uint8_t *)&local_88[27] = 0;
            *(uint8_t *)&local_88[42] = v3;
            *(uint32_u *)&local_88[23] = 0;
            *(uint32_u *)&local_88[28] = a4;
            *(uint8_t *)&local_88[44] = 1;
            v5 = sub_143a16090(((struct s_1418501e0_1 *)(local_88)));
            if ((uint32_t)v5 != -1) {
                a1->f0x18_32 = v5;
                sub_140dc57f0(&local_8c, (uint32_t)v5);
                v6 = local_8c;
                if (v6 != 0) {
                    sub_14184ff80(v6, a1->f0x0_32);
                    a1->f0x14_8 = 1;
                    a1->f0x0_32 = 0;
                }
            }
            v7 = a1->f0x18_32;
        }
        if ((uint32_t)v7 == -1) {
            v8 = 0xffffffff;
        } else {
            sub_140dc57f0(local_88, (uint32_t)v7);
            v9 = (struct s_143a15db0_32 *)sub_1439ccc50(*(uint32_u *)local_88, &local_8c, 0);
            if (v9 != NULL) {
                v9->f0x5fa_8 = 1;
            }
            v8 = v7;
        }
    } else {
        v8 = a1->f0x18_32;
    }
    return v8;
}

int32_t sub_143a15f00(uint32_t a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint128_t xmm1;
    uint128_t ymm1h;
    uint8_t v1, v4;
    struct s_143a15f00_32 *v2;
    uint32_t v3, v7;
    uint64_t v5;
    v256_t v6;
    struct s_143a15f00_33 *v8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[120];

    v1 = a5;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_143a15f00_32 *)sub_143a161b0(a1);
        if (v2 != NULL) {
            v3 = v2->f0x4c8_32;
            v4 = 1;
            local_b8 = 0xffffffff;
            if (*(uint32_u *)g_14ab42e40 == v3) {
                v5 = 0;
                goto L_b12;
            }
            if (*(uint32_u *)&g_14ab42e44 == v3) {
                v5 = 1;
                goto L_b12;
            }
            if (*(uint32_u *)&g_14ab42e48 == v3) {
                v5 = 2;
                goto L_b12;
            }
            if (*(uint32_u *)&g_14ab42e4c == v3) {
                v5 = 3;
                goto L_b12;
            }
            if (*(uint32_u *)&g_14ab42e50 == v3) {
                v5 = 4;
                goto L_b12;
            }
            if (*(uint32_u *)&g_14ab42e54 == v3) {
                v5 = 5;
                goto L_b12;
            }
            if (*(uint32_u *)&g_14ab42e58 == v3) {
                v5 = 6;
                goto L_b12;
            }
            v5 = (uint32_t)(((uint64_t)(*(uint32_u *)&g_14ab42e5c == v3) << 3) - 1);
            goto L_b12;
        }
    }
    local_b8 = 0xffffffff;
    if ((uint8_t)sub_143a161d0(&local_b8) == 0) {
        return 0xffffffff;
    }
    v4 = 0;
    v5 = 0xffffffff;
L_b12:
    v6 = concat256_128(ymm1h, xmm1);
    *(v256_u *)&local_b0[56] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_b0[32] = 0;
    *(v256_u *)&local_b0[88] = v_eq32x8(v6, v6);
    *(uint32_u *)local_b0 = a1;
    *(uint16_u *)&local_b0[4] = 43;
    *(uint8_t *)&local_b0[6] = 0;
    *(uint128_u *)&local_b0[8] = 0;
    *(uint8_t *)&local_b0[27] = a4;
    *(uint8_t *)&local_b0[42] = v1;
    *(uint16_u *)&local_b0[24] = 0;
    *(uint8_t *)&local_b0[26] = a2;
    *(uint32_u *)&local_b0[28] = a3;
    *(uint8_t *)&local_b0[44] = 1;
    *(uint8_t *)&local_b0[48] = 1;
    sub_1418501e0(&local_b4, ((struct s_1418501e0_1 *)(local_b0)));
    if (v4 != 0) {
        return v5;
    }
    v7 = local_b4;
    if (v7 == 0) {
        return 0xffffffff;
    }
    v8 = (struct s_143a15f00_33 *)sub_140051b60(v7);
    if (v8 != NULL) {
        v8->f0x520_16 = 43;
    }
    v5 = (int32_t)local_b8;
    *(uint32_u *)(g_14ab42e40 + (v5 << 2)) = v7;
    return v5;
}

int32_t sub_143a16090(struct s_143a16090_0 *a1)
{
    struct s_143a16090_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_143a16090_33 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x2a_8 == 0), 1)) {
        v1 = (struct s_143a16090_32 *)sub_143a161b0(a1->f0x0_32);
        if (v1 != NULL) {
            v2 = v1->f0x4c8_32;
            if (*(uint32_u *)g_14ab42e40 == v2) {
                v3 = 0;
            } else if (*(uint32_u *)&g_14ab42e44 == v2) {
                v3 = 1;
            } else if (*(uint32_u *)&g_14ab42e48 == v2) {
                v3 = 2;
            } else if (*(uint32_u *)&g_14ab42e4c == v2) {
                v3 = 3;
            } else if (*(uint32_u *)&g_14ab42e50 == v2) {
                v3 = 4;
            } else if (*(uint32_u *)&g_14ab42e54 == v2) {
                v3 = 5;
            } else if (*(uint32_u *)&g_14ab42e58 == v2) {
                v3 = 6;
            } else {
                v3 = (uint32_t)(((uint64_t)(*(uint32_u *)&g_14ab42e5c == v2) << 3) - 1);
            }
            a1->f0x30_8 = 1;
            a1->f0x2b_8 = 0;
            sub_1418501e0(&local_20, a1);
            return v3;
        }
    }
    local_1c = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_143a161d0(&local_1c) == 0), 0)) {
        return 0xffffffff;
    }
    a1->f0x30_8 = 1;
    a1->f0x2b_8 = 0;
    sub_1418501e0(&local_20, a1);
    v4 = local_20;
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = (struct s_143a16090_33 *)sub_140051b60(v4);
    if (v5 != NULL) {
        v5->f0x520_16 = a1->f0x4_16;
    }
    v3 = (int32_t)local_1c;
    *(uint32_u *)(g_14ab42e40 + (v3 << 2)) = v4;
    return v3;
}

void *sub_143a161b0(uint32_t a1)
{
    uint8_t local_4[4];

    return (void *)sub_1439ccc50(a1, local_4, 1);
}

int8_t sub_143a161d0(void *a1)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14ab42e40 == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&g_14ab42e44 == 0) {
        v1 = 1;
    } else if (*(uint32_u *)&g_14ab42e48 == 0) {
        v1 = 2;
    } else if (*(uint32_u *)&g_14ab42e4c == 0) {
        v1 = 3;
    } else if (*(uint32_u *)&g_14ab42e50 == 0) {
        v1 = 4;
    } else if (*(uint32_u *)&g_14ab42e54 == 0) {
        v1 = 5;
    } else if (*(uint32_u *)&g_14ab42e58 == 0) {
        v1 = 6;
    } else {
        if (*(uint32_u *)&g_14ab42e5c != 0) {
            return 0;
        }
        v1 = 7;
    }
    *(uint32_u *)a1 = v1;
    return 1;
}

void sub_143a16260(void *a1, struct s_143a16260_1 *a2)
{
    uint32_t v1, v5, v12, v14;
    void *v2, *v18;
    struct s_143a16260_32 *v3;
    uint64_t v4;
    struct s_143a16260_33 *v6, *v7;
    bool v8;
    uint8_t v9, v10, v16, v17, v19, v20;
    struct s_143a16260_34 *v11;
    int16_t v13;
    uint16_t v15;
    uint64_t local_698;
    uint8_t local_690;
    uint8_t local_590[284];
    uint8_t local_470[52];
    uint8_t local_438[32];
    uint8_t local_418[41];
    uint8_t local_3e8[256];
    uint8_t local_2e8[680];

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 == 0xb7003dff), 0)) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_470)));
    local_690 = 0;
    *(uint8_t *)local_590 = 0;
    *(uint32_u *)&local_590[280] = 0;
    *(uint128_u *)&local_590[256] = 0;
    *(uint64_u *)&local_590[271] = 0;
    *(uint64_u *)&local_470[40] = 0;
    *(uint32_u *)&local_470[48] = 0xffff0000;
    sub_1416138c0(((struct s_1400548c0_2 *)(local_438)), 0, 1);
    sub_1416138c0(((struct s_1400548c0_2 *)(local_418)), 0, 1);
    *(uint64_u *)&local_418[32] = 0;
    *(uint8_t *)&local_418[40] = 0;
    local_698 = 0;
    v2 = (void *)sub_141a3f700(v1, &local_698);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    strcpy(&local_690, v2);
    v3 = (struct s_143a16260_32 *)sub_143a161b0(v1);
    v4 = ((uint64_t)(sub_140051b60(v1)));
    if (__builtin_expect(!!(v3 != NULL && (a2->f0x2a_8 & 1) == 0), 1)) {
        v5 = v3->f0x4f8_32;
        if (((uint8_t)v5 & 4) != 0) {
            v3->f0x4f8_32 = v5 & 0xfffffffb;
            sub_14206d250(v3, 0);
            v3->f0x4f8_8 = v3->f0x4f8_8 | 8;
            sub_14442e940(((struct s_140060330_0 *)(v3->f0x8_64)));
        }
        v3->f0x4fc_32 = v3->f0x4fc_32 + 1;
        if (a2->f0x18_8 != 1) {
            *(uint32_u *)a1 = v3->f0x4c8_32;
            return;
        }
        v6 = (struct s_143a16260_33 *)v3->f0x8_64;
        if (v6 == NULL) {
            *(uint32_u *)a1 = v3->f0x4c8_32;
            return;
        }
        v7 = (struct s_143a16260_33 *)v3->f0x8_64;
        v8 = v6->f0x1c4_8 == 9;
        v9 = v8;
        if (v7 != NULL && v3->f0x5f2_8 == 1) {
            v10 = v3->f0x8ae_8;
            v9 = v8 | v10;
            if (__builtin_expect(!!(!v8 && v10 != 0), 0)) {
                if (v7->f0x1c4_8 == 6) goto L_b13;
                *(uint32_u *)a1 = v3->f0x4c8_32;
                return;
            }
        }
        if (v9 == 0) {
            *(uint32_u *)a1 = v3->f0x4c8_32;
            return;
        }
    L_b13:
        if (v3->f0x50c_8 == 0) {
            if (sub_140051b80(v3->f0x4c8_32) == 0) {
                *(uint32_u *)a1 = v3->f0x4c8_32;
                return;
            }
        }
        sub_143a166c0(v3);
        *(uint32_u *)a1 = v3->f0x4c8_32;
        return;
    }
    v11 = (struct s_143a16260_34 *)sub_143a16770();
    if (v11 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (v4 == 0) {
        v11->f0x4c8_32 = v1;
        v12 = v1;
    } else {
        v13 = (uint16_t)sub_143a158e0(a2->f0x0_32);
        if (v13 == -1) {
            *(uint32_u *)a1 = 0;
            return;
        }
        v11->f0x4d0_16 = v13;
        sub_144e4cc20(local_3e8, ((void *)("%i_%i")), a2->f0x0_32, (uint32_t)v13);
        v14 = (uint32_t)sub_144fc21d0(local_3e8, 0);
        v11->f0x4c8_32 = v14;
        v12 = v14;
    }
    sub_1416136e0(((struct s_140060330_0 *)(v11->f0x8_64)));
    v11->f0x4cc_32 = a2->f0x0_32;
    v11->f0x50d_8 = a2->f0x2b_8;
    v11->f0x510_8 = a2->f0x2c_8;
    v15 = a2->f0x4_16;
    v11->f0x520_16 = v15;
    v16 = a2->f0x28_8;
    v11->f0x50c_8 = v16;
    v17 = a2->f0x30_8;
    v11->f0x50e_8 = v17;
    if (v17 == 1 && a2->f0x2a_8 == 0) {
        v11->f0x50f_8 = 1;
    }
    v18 = (void *)local_698;
    *(uint32_u *)&local_470[40] = a2->f0x0_32;
    strcpy(local_590, v18);
    *(uint8_t *)&local_470[48] = a2->f0x2d_8;
    *(uint8_t *)&local_590[276] = a2->f0x6_8;
    *(uint8_t *)&local_590[277] = a2->f0x1a_8;
    *(uint32_u *)&local_590[280] = a2->f0x1c_32;
    *(uint64_u *)&local_590[264] = a2->f0x20_64;
    *(uint8_t *)&local_590[278] = a2->f0x29_8;
    *(uint32_u *)&local_470[44] = v11->f0x4c8_32;
    *(uint64_u *)&local_590[256] = a2->f0x10_64;
    *(uint32_u *)&local_590[272] = 0x100000;
    *(uint16_u *)&local_470[50] = v15;
    *(uint8_t *)&local_470[49] = a2->f0x2e_8;
    sub_1416138c0(((struct s_1400548c0_2 *)(local_438)), ((struct s_1400548c0_2 *)(((char *)((void *)a2)) + 56)), 0);
    sub_1416138c0(((struct s_1400548c0_2 *)(local_418)), ((struct s_1400548c0_2 *)(((char *)((void *)a2)) + 88)), 0);
    if (*(uint8_t *)&local_470[48] == 1) {
        *(uint16_u *)&local_590[276] = 1;
        *(uint32_u *)&local_590[280] = 0;
        *(uint64_u *)&local_590[264] = 0;
        *(uint8_t *)&local_590[278] = 1;
    }
    v11->f0x574_8 = a2->f0x2f_8;
    v11->f0x5f9_8 = v16 ^ 1;
    v19 = a2->f0x19_8;
    v20 = a2->f0x1b_8;
    memcpy(local_2e8, &local_690, 680);
    sub_143a167e0(v11, ((struct s_143a167e0_1 *)(local_2e8)), v19, v20);
    *(uint32_u *)a1 = v12;
    return;
}

void sub_143a16650(struct s_143a16650_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    if (a2 == NULL) {
        sub_14442f6e0(((struct s_140060330_0 *)(a1->f0x8_64)), a3);
        *(uint128_u *)&a1->f0x4d8_64 = 0;
        return;
    }
    *(uint128_u *)&a1->f0x4d8_64 = *(uint128_u *)a2;
    v1 = a1->f0x4c8_32;
    v2 = a1->f0x4d8_64;
    v3 = a1->f0x4e0_64;
    if (v2 == 0) {
        ((fn_t)v3)(v1, 0);
    } else {
        ((fn_t)v3)(v2, v1, 0);
    }
    sub_14442f620(((struct s_140060330_0 *)(a1->f0x8_64))); return;
}

void sub_143a166c0(struct s_143a166c0_0 *a1)
{
    struct s_143a166c0_32 *v1, *v2;
    bool v3;
    uint8_t v4, v5;

    v1 = (struct s_143a166c0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x4f9_8 = a1->f0x4f9_8 | 0x10;
        return;
    }
    v2 = (struct s_143a166c0_32 *)a1->f0x8_64;
    v3 = v1->f0x1c4_8 == 9;
    v4 = v3;
    if (v2 != NULL && a1->f0x5f2_8 == 1) {
        v5 = a1->f0x8ae_8;
        v4 = v3 | v5;
        if (__builtin_expect(!!(!v3 && v5 != 0), 0)) {
            if (v2->f0x1c4_8 == 6) goto L_b6;
            a1->f0x4f9_8 = a1->f0x4f9_8 | 0x10;
            return;
        }
    }
    if (v4 == 0) {
        a1->f0x4f9_8 = a1->f0x4f9_8 | 0x10;
        return;
    }
L_b6:
    if (a1->f0x50c_8 == 0) {
        if (sub_140051b80(a1->f0x4c8_32) == 0) {
            a1->f0x4f9_8 = a1->f0x4f9_8 | 0x10;
            return;
        }
    }
    a1->f0x4f8_8 = a1->f0x4f8_8 & 0x3c;
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_145200550(a1);
    sub_14442f2e0(((struct s_1402ef0e0_0 *)(a1->f0x8_64))); return;
}

void *sub_143a16770(void)
{
    int32_t v1;
    struct s_143a16770_32 *v2;
    uint64_t v3;
    struct s_143a16770_33 *v4;

    v1 = *(uint32_u *)&g_149187418;
    if (v1 < 1) {
        return NULL;
    }
    v2 = (struct s_143a16770_32 *)&g_149165b98;
    v3 = v1;
    for (;;) {
        if (v2->f0x8_64 == 0) break;
        if (v3 == 1) {
            return NULL;
        }
        v2 = ((struct s_143a16770_32 *)(((char *)((void *)v2)) + 2368));
        v3 = v3 - 1;
    }
    v4 = (struct s_143a16770_33 *)sub_1416136b0();
    if (*(uint64_u *)&g_14a924088 != 0) {
        v4->f0x231_8 = *(uint8_t *)&g_149dd6ee8;
    }
    v2->f0x500_8 = 0;
    v2->f0x8_64 = (uint64_t)v4;
    return (void *)v2;
}

void sub_143a167e0(struct s_143a167e0_0 *a1, struct s_143a167e0_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143a167e0_32 *v1, *v7;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v9;
    uint8_t local_140[8];
    uint8_t local_138[12];
    uint8_t local_128[264];

    v1 = (struct s_143a167e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x1c9_8 = a4;
        sub_1416136e0(v1);
        v2 = ((char *)((void *)a1)) + 1688;
        a1->f0x512_8 = a2->f0x250_8;
        a1->f0x5c0_8 = a3;
        a1->f0x5f0_16 = 0;
        memcpy(v2, a2, 680);
        if (a1->f0x50d_8 == 1) {
            v3 = a2->f0x258_64;
            a1->f0x8f0_64 = v3;
            a1->f0x5c8_64 = v3;
            a1->f0x910_64 = a2->f0x278_64;
            v4 = a2->f0x260_64;
            a1->f0x8f8_64 = v4;
            a1->f0x5d0_64 = v4;
            a1->f0x918_64 = a2->f0x280_64;
            v5 = a2->f0x268_64;
            a1->f0x900_64 = v5;
            a1->f0x5d8_64 = v5;
            a1->f0x920_64 = a2->f0x288_64;
            v6 = a2->f0x270_64;
            a1->f0x908_64 = v6;
            a1->f0x5e0_64 = v6;
            a1->f0x928_64 = a2->f0x290_64;
            a1->f0x5e8_64 = a2->f0x208_64;
            v7 = (struct s_143a167e0_32 *)a1->f0x8_64;
            if (a3 == 0) {
                sub_14442ef10(v7);
                sub_14442fd00(((struct s_140060330_0 *)(a1->f0x8_64)));
                sub_14442fe60(((struct s_140060330_0 *)(a1->f0x8_64)));
                a1->f0x5f4_32 = 0xffffffff;
            } else {
                sub_14442fe20(v7, ((struct s_14199ef20_1 *)(v2)));
                a1->f0x5f0_8 = 1;
            }
        }
        if (a1->f0x50e_8 != 0 || a1->f0x520_16 == 14) {
            a1->f0x690_32 = *(uint32_u *)&g_14abbef44;
        }
        sub_140060330(((struct s_140060330_0 *)(a1->f0x8_64)), *(uint64_u *)&g_149f361d0);
        v8 = (void *)sub_141a3f700(a2->f0x248_32, local_140);
        if (v8 != NULL) {
            sub_140643cd0();
            sub_141a30190(local_128, v8);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_128,   &v9);
            a1->f0x2a0_64 = v9;
            *(ptr_u *)local_138 = ((char *)((void *)a1)) + 672;
            *(uint32_u *)&local_138[8] = 1;
            sub_1402eaeb0(((char *)((void *)a1)) + 668, ((struct s_14001b020_1 *)(local_138)), 3, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            sub_1400602e0(a1);
        }
        a1->f0x4fc_32 = a1->f0x4fc_32 + 1;
        sub_143a16a00(a1, a2);
    }
    a1->f0x4f9_8 = a1->f0x4f9_8 & 0xfe;
    a1->f0x694_8 = 1;
    return;
}

void sub_143a16a00(struct s_143a16a00_0 *a1, void *a2)
{
    void *v1, *v5, *v7, *v14;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v10, v11, v12;
    uint16_t v13;
    uint32_t local_ac;
    uint8_t local_a8[128];

    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    sub_140643cd0();
    sub_140643cd0();
    v1 = (void *)sub_1454524e0(a2);
    sub_14553d6e0(local_a8, 128, v1);
    v2 = sub_144fc21d0(local_a8, 0);
    v3 = (uint32_t)sub_14086a0c0((uint32_t)v2);
    a1->f0x538_64 = 0xffffffff00000000;
    a1->f0x528_32 = 0;
    *(uint8_t *)&g_149165b90 = 0;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v3 % *(uint32_u *)&g_14abcc550) << 2));
    if (v4 == -1) {
        a1->f0x524_32 = 0x3fffff;
        return;
    }
    v5 = *(ptr_u *)&g_14abcc538;
    v6 = v4;
    for (;;) {
        v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
        if (*(uint32_u *)v7 == v3) break;
        v8 = *(uint32_u *)(((char *)(v7)) + 8);
        if (v8 == -1) {
            a1->f0x524_32 = 0x3fffff;
            return;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(((char *)(v7)) + 4);
    if (v9 != -1) {
        v10 = *(uint32_u *)&g_14abcc4c4;
        v11 = v9 & 0x3fffff;
        v12 = ((v10 & 0x3f) << 22) | v11;
        a1->f0x524_32 = v12;
        if (v11 == 0x3fffff) {
            return;
        }
        v13 = a1->f0x520_16;
        v14 = ((char *)((void *)a1)) + 1352;
        sub_1451d0a60(&local_ac, v12, v10);
        sub_144fefc40(v14, local_ac, v13);
        a1->f0x528_32 = 1;
        return;
    }
    a1->f0x524_32 = 0x3fffff;
    return;
}

int32_t sub_143a16b40(void *a1, struct class_146521850 *a2, struct s_143a16b40_2 *a3)
{
    uint32_t v1, v5, v9, v15, v21, v30, v39;
    void *v2, *v12, *v13, *v14, *v18, *v19, *v20, *v23, *v24, *v25, *v35;
    uint64_t v3, v6, v27, v28, v29, v31, v32, v33, v34, v36, v37, v38;
    uint8_t v4, v7;
    int64_t v8, v26;
    uint16_t v10, v11, v16, v17, v22;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[37];
    uint8_t local_76[14];
    uint128_t local_68;

    local_c0 = (uint64_t)a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165a30)));
    v1 = *(uint32_u *)(((char *)(a1)) + 4);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149165a80;
        v3 = 0;
        v4 = 1;
        do {
            v5 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) + 8);
            if (v5 == -2) goto continue_b6;
            if ((v4 & 1) == 0) {
                v4 = 0;
            } else {
                v6 = (uint64_t)v5 * 48;
                v4 = (*(uint8_t *)(((char *)(v2)) + v6 + 20) & 0xfe) == 2;
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v1 != v3);
        if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
            v7 = 0;
            goto L_b31;
        }
    }
    v8 = *(int32_u *)local_c0;
    v9 = v8 * 5;
    if (v9 <= a3->f0x1a_16) {
        v10 = v9;
    } else {
        v11 = a3->f0x18_16;
        v12 = (void *)a3->f0x10_64;
        v13 = (void *)sub_144d9c140(8, v8 * 40);
        memcpy(v13, v12, (uint32_t)v11 << 3);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v14 = (void *)local_c0;
        a3->f0x1a_16 = v9;
        a3->f0x10_64 = (uint64_t)v13;
        v15 = *(uint32_u *)v14;
        v10 = v9;
        v9 = v15 * 5;
        v8 = v15;
    }
    a3->f0x18_16 = v10;
    if (v9 <= a3->f0xa_16) {
        v16 = v9;
    } else {
        v17 = a3->f0x8_16;
        v18 = (void *)a3->f0x0_64;
        v19 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v9 << 3);
        memcpy(v19, v18, (uint32_t)v17 << 3);
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v20 = (void *)local_c0;
        a3->f0xa_16 = v9;
        a3->f0x0_64 = (uint64_t)v19;
        v21 = *(uint32_u *)v20;
        v16 = v9;
        v9 = v21 * 5;
        v8 = v21;
    }
    a3->f0x8_16 = v16;
    if (v9 > a3->f0x2a_16) {
        v22 = a3->f0x28_16;
        v23 = (void *)a3->f0x20_64;
        v24 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v9 << 2);
        if (v22 != 0) {
            memcpy(v24, v23, (uint32_t)v22 << 2);
        }
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        v25 = (void *)local_c0;
        a3->f0x2a_16 = v9;
        a3->f0x20_64 = (uint64_t)v24;
        v8 = *(uint32_u *)v25;
    }
    a3->f0x28_16 = v9;
    if ((int32_t)v8 >= 1) {
        v26 = 0;
        a1 = ((char *)(a1)) + 8;
        v27 = 0;
        v28 = 0;
        do {
            local_b8 = v26;
            local_b0 = (uint64_t)a1;
            v29 = 0;
            do {
                v30 = *(uint32_u *)(((char *)(a1)) + v29);
                v31 = v29 << 1;
                *(uint64_u *)(a3->f0x10_64 + v27 + v31) = 0;
                *(uint64_u *)(a3->f0x0_64 + v27 + v31) = 0;
                if (v30 == -2) goto continue_b27;
                v32 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 5);
                v33 = ((uint64_t (*)(FD_ANYARGS))sub_140f83c30)(*(uint64_u *)&g_149165a80 + v32 + 40, 0);
                *(uint64_u *)(a3->f0x10_64 + v27 + v31) = v33;
                v34 = *(uint64_u *)&g_149165a80 + v32;
                v35 = (void *)(v34 + 32);
                v36 = *(uint64_u *)v35;
                if (v36 == 0) {
                    sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 61, (uint16_t)*(uint32_u *)v34, (uint16_t)*(uint32_u *)(v34 + 4), 1, 0, 0, 1, 1);
                    v37 = *(uint32_u *)(v34 + 8);
                    v38 = sub_140f83c30(((void *)(v34 + 40)));
                    *(uint128_t *)local_a8 = 0;
                    *(uint64_u *)&local_a8[16] = v38;
                    *(uint64_u *)&local_a8[24] = v37;
                    *(uint32_u *)&local_a8[32] = 0;
                    *(uint8_t *)&local_a8[36] = 0;
                    local_68 = 0;
                    *(uint128_u *)local_d8 = 0;
                    v36 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_76)), 2, 2, ((uint64_t)(local_a8)), 264, 1, ((uint64_t)(&local_68)), *(uint64_u *)local_d8, __unset(stack_50));
                    *(uint64_u *)v35 = v36;
                }
                *(uint8_t *)(v34 + 20) = 4;
                a1 = (void *)local_b0;
                *(uint64_u *)(a3->f0x0_64 + v27 + v31) = v36;
            continue_b27:
                *(uint32_u *)(v29 + (a3->f0x20_64 + v28)) = v30;
                v29 = v29 + 4;
            } while (v29 != 20);
            a1 = ((char *)(a1)) + 20;
            v8 = *(int32_u *)local_c0;
            v26 = local_b8 + 1;
            v27 = v27 + 40;
            v28 = v28 + 20;
        } while (v26 < v8);
    }
    v7 = 1;
L_b31:
    a3->f0x30_8 = v7;
    v39 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(a3->f0x30_8 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
    return v39;
}

int8_t sub_143a16f20(struct s_143a16f20_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v12, v18, v20, v24, v25, v26, v27, v29, v30, v33, v34, v35,
        v36, v37, v41, v55, v57;
    void *v2, *v14, *v16, *v19, *v31, *v40, *v42, *v48, *v51;
    uint64_t v10, v11, v13, v21, v38, v39, v43, v44, v45, v46, v47, v52, v53, v54, v56;
    uint16_t v15, v49;
    struct s_143a16f20_32 *v17;
    int32_t v22, v23;
    uint128_t v28, v32;
    uint8_t v50;
    bool v58;
    uint8_t local_108[176];
    uint8_t local_58[17];

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)&g_149165aa8;
    *(ptr_u *)&local_108[160] = a1;
    *(uint32_u *)&local_108[112] = v1;
    v3 = a1->f0xc_32;
    *(uint32_u *)&local_108[116] = v3;
    *(uint32_u *)&local_108[120] = v3;
    *(uint32_u *)&local_108[124] = v1;
    *(uint32_u *)&local_108[128] = v1;
    v4 = a1->f0x8_32;
    *(uint32_u *)&local_108[80] = v4;
    v5 = a1->f0x10_32;
    *(uint32_u *)&local_108[84] = v5;
    *(uint32_u *)&local_108[88] = v5;
    *(uint32_u *)&local_108[92] = v4;
    *(uint32_u *)&local_108[96] = v4;
    v6 = *(uint32_u *)&g_149165aa0;
    *(uint32_u *)&local_108[40] = pshufb(v_eq32x4(insert128(insert128(insert128(*(uint128_u *)(((char *)((void *)a1)) + 32), a1->f0x30_32, 32, 32), a1->f0x40_32, 64, 32), a1->f0x50_32, 96, 32), u128(0x100000001, 0x100000001)), 0xc080400) & u128(0x101010101010101, 0x101010101010101);
    v7 = v6 << 4;
    *(uint8_t *)&local_108[44] = a1->f0x60_32 == 1;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (__builtin_expect(!!(v7 == v9), 1)) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v6 & 0xfffffff) * 400;
    v11 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
    if (v11 == v10) {
        return 0;
    }
    *(uint64_u *)&local_108[144] = a3;
    v12 = *(uint32_u *)&g_14a9437ac;
    *(uint64_u *)&local_108[136] = a2;
    *(ptr_u *)&local_108[64] = v2;
    *(uint32_u *)&local_108[48] = v7;
    *(uint64_u *)&local_108[152] = v10 + 16;
    *(uint32_u *)&local_108[52] = v12;
    v13 = v11 + 16;
    do {
        v14 = ((char *)(v2)) + v13;
        v15 = *(uint16_u *)(((char *)(v14)) + 16);
        if (__builtin_expect(!!(v15 != 0), 1)) {
            v16 = *(ptr_u *)&local_108[160];
            v17 = ((struct s_143a16f20_32 *)(*(ptr_u *)(((char *)(v14)) + 8)));
            v18 = *(uint32_u *)&g_149165af8;
            v19 = *(ptr_u *)&g_149165b00;
            *(uint64_u *)&local_108[72] = v13;
            v20 = *(uint32_u *)v16;
            v21 = ((uint32_t)((uint64_t)v15 * 3) << 4) + (uint64_t)v17;
            *(ptr_u *)&local_108[168] = v17;
            *(uint32_u *)&local_108[60] = v18 - 1;
            *(uint32_u *)&local_108[56] = v20;
            v22 = 0;
            r12 = (r12 & 0xffffffffffffff00) | 1;
            for (;;) {
                v23 = v22 % *(int32_u *)&local_108[56];
                if (v18 != 0) {
                    v24 = *(uint32_u *)(((char *)(v2)) + v13);
                    v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v28 = (uint8_t)v27 & 0x7f;
                    v29 = v27 >> 7;
                    for (;;) {
                        v30 = v29 & *(uint32_u *)&local_108[60];
                        v31 = ((char *)(v19)) + (uint64_t)v30 * 144;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = (uint16_t)v33;
                            do {
                                v35 = ctz32(v34);
                                if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) != v24) goto continue_143a17153;
                                v36 = (v30 << 4) | v35;
                                if (v36 == -1) goto break_b22;
                                if (sub_140051b60(*(uint32_u *)(((char *)(v19)) + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 20)) == 0) {
                                    v2 = *(ptr_u *)&local_108[64];
                                    v13 = *(uint64_u *)&local_108[72];
                                    goto break_b22;
                                }
                                return 0;
                            continue_143a17153:
                                v37 = (v34 - 1) & v34;
                                v34 = v37;
                            } while (v34 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v29 = v30 + 1;
                    }
                }
            break_b22:
                if (((uint8_t)r12 & 1) == 0) {
                    r12 = 0;
                } else if (v17->f0x14_8 != 5) {
                    r12 = 0;
                } else if (*(uint32_u *)&local_108[52] - v17->f0x18_32 < 3) {
                    r12 = 0;
                } else {
                    if (__builtin_expect(!!(*(uint8_t *)(local_108 + (uint32_t)v23 + 40) != 1), 1)) {
                        v17 = ((struct s_143a16f20_32 *)(((char *)((void *)v17)) + 48));
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                        if ((uint64_t)v17 != v21) goto continue_b30;
                        break;
                    }
                    v38 = *(uint64_u *)&local_108[168] + (uint64_t)(uint32_t)v23 * 48;
                    v39 = (uint64_t)local_108 + ((uint64_t)(uint32_t)v23 << 2);
                    if (*(uint32_u *)v38 != *(uint32_u *)(v39 + 112)) {
                        r12 = 0;
                    } else {
                        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v38 + 4) == *(uint32_u *)(v39 + 80));
                    }
                }
                v17 = ((struct s_143a16f20_32 *)(((char *)((void *)v17)) + 48));
                if ((uint64_t)v17 == v21) {
                    if ((uint8_t)r12 != 0) break;
                    goto L_b34;
                }
            continue_b30:
                v22 = v22 + 1;
            }
            v40 = *(ptr_u *)&local_108[144];
            *(uint32_u *)v40 = *(uint32_u *)(((char *)(v2)) + v13);
            sub_14184fa20(((struct s_1400155c0_1 *)(local_58)), v40);
            v41 = *(uint32_u *)&local_58[12];
            v42 = *(ptr_u *)local_58;
            v43 = v41 & 0xf;
            v44 = v41 >> 4;
            if (__builtin_expect(!!(*(uint8_t *)&local_58[16] == 1), 0)) {
                v45 = v44 * 208 + (uint64_t)v42 + v43 * 12;
                *(uint32_u *)(v45 + 16) = *(uint32_u *)v40;
                *(uint64_u *)(v45 + 20) = 0xfffffff;
            }
            v46 = sub_1459a9de0(((char *)(v42)) + v44 * 208 + v43 * 12 + 20);
            v2 = *(ptr_u *)&local_108[64];
            v47 = *(uint64_u *)&local_108[72];
            if (v46 >= *(uint64_u *)&local_108[136]) {
                v48 = ((char *)(v2)) + v47;
                v49 = *(uint16_u *)(((char *)(v48)) + 16);
                v50 = 1;
                if (v49 == 0) {
                    return v50;
                }
                v51 = *(ptr_u *)(((char *)(v48)) + 8);
                v52 = (uint64_t)((uint32_t)v49 << 4) * 3;
                v53 = 0;
                do {
                    v54 = (uint64_t)v51 + v53 + 20;
                    if (*(uint8_t *)v54 != 1) {
                        *(uint8_t *)v54 = 3;
                    }
                    v53 = v53 + 48;
                } while (v52 != v53);
                return v50;
            }
        }
    L_b34:
        v55 = *(uint32_u *)&local_108[48];
        v56 = *(uint64_u *)&local_108[152];
        if (v8 == v55) {
            v57 = v55;
            goto continue_b42;
        }
        v57 = v8 + 1;
        for (;;) {
            v58 = v57 == v55;
            if (v57 >= v55) {
                if (v58) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) goto continue_b42;
            v57 = v57 + 1;
        }
        v57 = v55;
    continue_b42:
        v13 = (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf) * 24 + 16;
        v8 = v57;
    } while (v13 != v56);
    return 0;
}

int32_t sub_143a17360(struct s_143a17360_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v10;
    void *v4, *v8;
    struct s_143a17360_32 *v6, *v7, *v9;
    uint32_t local_1c;

    v1 = a1->f0x528_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1344)));
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v3 = 3;
    } else {
        if (v1 != 1) {
            return (uint64_t)v1;
        }
        v4 = ((char *)((void *)a1)) + 1352;
        sub_144f16940(v4, &local_1c);
        v5 = ~local_1c;
        if ((v5 & 0xfffffff) == 0) {
            return (uint64_t)v5;
        }
        v2 = sub_144e7ac10(v4);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v6 = ((struct s_143a17360_32 *)(*(ptr_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a1->f0x524_32)));
        a1->f0x530_64 = (uint64_t)v6;
        sub_1440564d0(((struct s_1440564d0_0 *)(v6)));
        v7 = (struct s_143a17360_32 *)a1->f0x530_64;
        v8 = ((char *)((void *)a1)) + 1344;
        v9 = (struct s_143a17360_32 *)v7->f0x0_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v7->f0xf_8 < 0 ? (uint64_t)v7 : (v9 != NULL ? (uint64_t)v9 : (uint64_t)&g_14678d1bb),   &v10);
        v2 = sub_141ca1780(((struct s_140196350_32 *)(v8)), (uint32_t)v10, 0);
        v3 = 2;
    }
    a1->f0x528_32 = v3;
    return v2;
}

uint64_t sub_143a17450(struct s_143a17450_0 *a1)
{
    struct s_143a17450_32 *v1, *v3;
    uint128_t v2;
    void *v4;
    int32_t v5;
    int32_t v6, v13, v15, v16, v17;
    struct s_143a17450_33 *v7, *v11;
    float v8, v12, v14;
    uint64_t v9;
    struct s_143a17450_34 *v10;
    struct s_1414194c0_0 *v18;
    bool v19;
    uint8_t local_108[16];
    uint8_t local_f8[80];
    uint8_t local_a8[96];

    v1 = (struct s_143a17450_32 *)sub_143a17360(a1);
    if (a1->f0x528_32 != 3) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        *(uint8_t *)&g_149165b90 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_143a17450_32 *)sub_144f7b6a0();
    if ((uint8_t)(uint64_t)v1 != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        *(uint8_t *)&g_149165b90 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_143a17450_32 *)a1->f0x530_64;
    if (__builtin_expect(!!(v1->f0x28_16 == 0 || *(uint8_t *)&g_149165b90 == 1), 1)) {
        *(uint8_t *)&g_149165b90 = 0;
        return (uint64_t)v1;
    }
    v2 = sub_140c06910(((struct s_140060330_0 *)(a1->f0x8_64)));
    v3 = (struct s_143a17450_32 *)a1->f0x530_64;
    v1 = (struct s_143a17450_32 *)(uint64_t)a1->f0x538_32;
    v4 = (void *)v3->f0x20_64;
    if (*(float_u *)*(uint64_u *)(((char *)(v4)) + ((uint64_t)v1 << 3)) > as_f32((uint32_t)v2)) {
        a1->f0x538_32 = 0;
        v1 = NULL;
    }
    v5 = v3->f0x28_16;
    if ((int32_t)(uint64_t)v1 < v5) {
        v6 = (uint32_t)(uint64_t)v1;
        v7 = NULL;
        v8 = 0.0f;
        do {
            v9 = v6;
            v10 = ((struct s_143a17450_34 *)(*(ptr_u *)(((char *)(v4)) + (v9 << 3))));
            if (v10->f0x4_32 != 30) goto continue_b18;
            v11 = (struct s_143a17450_33 *)v10->f0x10_64;
            if (v11 == NULL) goto continue_b18;
            v12 = v10->f0x0_f32;
            if (v12 > as_f32((uint32_t)v2)) break;
            if (!(as_f32((uint32_t)v2) >= v12)) goto continue_b18;
            if (v12 + v11->f0x8_f32 > as_f32((uint32_t)v2)) {
                a1->f0x538_32 = v6;
                v7 = v11;
                v1 = (struct s_143a17450_32 *)v9;
                v8 = as_f32((uint32_t)v2) - v12;
            }
        continue_b18:
            v13 = v6 + 1;
            v6 = v13;
        } while ((uint32_t)v5 != v6);
        if (v7 != NULL) {
            if ((uint32_t)(uint64_t)v1 == a1->f0x53c_32) {
                return (uint64_t)v1;
            }
            v14 = v7->f0x8_f32;
            v15 = v7->f0x0_32;
            v16 = v7->f0x4_32;
            a1->f0x53c_32 = (uint32_t)(uint64_t)v1;
            v17 = (uint32_t)sub_14035f150();
            v1 = (struct s_143a17450_32 *)sub_14375e680(a1->f0x540_64, v15);
            if (v1 == NULL || *(uint8_t *)v1 == 0) {
                return (uint64_t)v1;
            }
            sub_142a91b50(((struct s_142a91b50_0 *)(local_108)), 1, f32_to_i64_trunc((v14 - v8) * 1000.0f), v1, v16, 0xb5ee7624);
            sub_142a91960(((struct s_140036d30_32 *)(local_108)), 2);
            sub_142a919e0(((struct s_140068c00_35 *)(local_108)), ((struct s_1400016d0_33 *)(sub_145447390(a1, 0))));
            sub_140be55e0(((struct class_1465ea210 *)(local_108)), a1->f0x4cc_32);
            v18 = ((struct s_14050ee90_32 *)(*(ptr_u *)&g_14ab7eca0));
            v19 = v17 == 0;
            sub_141419580(((struct s_141419580_0 *)(local_a8)), ((struct s_141419580_1 *)(local_108)));
            sub_141419460(v18, ((struct s_1400776a0_33 *)(local_a8)), v19);
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_f8,   &v1);
            return (uint64_t)v1;
        }
    }
    if (a1->f0x53c_32 == -1) {
        return (uint64_t)v1;
    }
    a1->f0x53c_32 = 0xffffffff;
    return (uint64_t)v1;
}

void sub_143a17680(struct s_143a17680_0 *a1, uint8_t a2)
{
    struct s_143a17680_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x575_8 = a1->f0x4f8_8 & 1;
    }
    v1 = (struct s_143a17680_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x4f8_32;
        if (((uint8_t)v2 & 4) == 0 && v1->f0x1c7_8 == 1) {
            a1->f0x4f8_32 = v2 | 0x80;
        }
    }
    return;
}

float sub_143a176c0(struct s_14442f530_0 *a1)
{
    if (a1 != NULL) {
        return sub_14442f530(a1);
    }
    return 0.0f;
}

void sub_143a176d0(void)
{
    sub_14072d9a0(0); return;
}

int8_t sub_143a176e0(struct s_143a176e0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL || *(uint8_t *)(((char *)(v1)) + 452) != 11) {
        return 0;
    }
    return *(uint8_t *)(a1->f0x8_64 + 576);
}

void sub_143a17710(struct s_143a17710_0 *a1, uint32_t a2)
{
    ((struct class_146521cc0 *)((struct class_146521cc0 *)((uint64_t)a1 + 680)))->vf2();
    if (a1->f0x500_8 != 1) {
        return;
    }
    a1->f0x20_32 = *(uint32_u *)(g_149ce1e00 + ((uint64_t)*(uint8_t *)&g_149ce1e0c << 2));
    if (a2 != 0xe38fcf16) {
        if (__builtin_expect(!!((uint8_t)sub_1443db880(a2) != 0), 1)) {
            a1->f0x14_32 = a2;
            a1->f0x18_32 = 0xffffffff;
            return;
        }
    }
    a1->f0x14_32 = 0xeea3a4fd;
    a1->f0x18_32 = 0xffffffff;
    return;
}

float sub_143a17780(struct s_143a17780_0 *a1, struct s_143a17780_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_143a17780_32 *v3;
    struct s_143a17780_33 *v5;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    if (a1->f0x10_32 != v1) {
        if (a1->f0x24_32 != v1) {
            if (a1->f0x38_32 != v1) {
                if (a1->f0x4c_32 != v1) {
                    if (a1->f0x60_32 != v1) {
                        if (a1->f0x74_32 != v1) {
                            if (a1->f0x88_32 != v1) {
                                if (a1->f0x9c_32 != v1) {
                                    if (a1->f0xb0_32 != v1) {
                                        if (a1->f0xc4_32 != v1) {
                                            if (a1->f0xd8_32 != v1) {
                                                if (a1->f0xec_32 != v1) {
                                                    if (a1->f0x100_32 != v1) {
                                                        if (a1->f0x114_32 != v1) {
                                                            if (a1->f0x128_32 != v1) {
                                                                if (a1->f0x13c_32 != v1) {
                                                                    if (a1->f0x150_32 != v1) {
                                                                        if (a1->f0x164_32 != v1) {
                                                                            if (a1->f0x178_32 != v1) {
                                                                                if (a1->f0x18c_32 != v1) {
                                                                                    if (a1->f0x1a0_32 != v1) {
                                                                                        if (a1->f0x1b4_32 != v1) {
                                                                                            if (a1->f0x1c8_32 != v1) {
                                                                                                if (a1->f0x1dc_32 != v1) {
                                                                                                    if (a1->f0x1f0_32 != v1) {
                                                                                                        if (a1->f0x204_32 != v1) {
                                                                                                            if (a1->f0x218_32 != v1) {
                                                                                                                if (a1->f0x22c_32 != v1) {
                                                                                                                    if (a1->f0x240_32 != v1) {
                                                                                                                        if (a1->f0x254_32 != v1) {
                                                                                                                            if (a1->f0x268_32 != v1) {
                                                                                                                                if (a1->f0x27c_32 != v1) {
                                                                                                                                    return -100.0f;
                                                                                                                                }
                                                                                                                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 636));
                                                                                                                            } else {
                                                                                                                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 616));
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 596));
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 576));
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 556));
                                                                                                                }
                                                                                                            } else {
                                                                                                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 536));
                                                                                                            }
                                                                                                        } else {
                                                                                                            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 516));
                                                                                                        }
                                                                                                    } else {
                                                                                                        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 496));
                                                                                                    }
                                                                                                } else {
                                                                                                    v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 476));
                                                                                                }
                                                                                            } else {
                                                                                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 456));
                                                                                            }
                                                                                        } else {
                                                                                            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 436));
                                                                                        }
                                                                                    } else {
                                                                                        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 416));
                                                                                    }
                                                                                } else {
                                                                                    v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 396));
                                                                                }
                                                                            } else {
                                                                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 376));
                                                                            }
                                                                        } else {
                                                                            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 356));
                                                                        }
                                                                    } else {
                                                                        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 336));
                                                                    }
                                                                } else {
                                                                    v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 316));
                                                                }
                                                            } else {
                                                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 296));
                                                            }
                                                        } else {
                                                            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 276));
                                                        }
                                                    } else {
                                                        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 256));
                                                    }
                                                } else {
                                                    v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 236));
                                                }
                                            } else {
                                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 216));
                                            }
                                        } else {
                                            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 196));
                                        }
                                    } else {
                                        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 176));
                                    }
                                } else {
                                    v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 156));
                                }
                            } else {
                                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 136));
                            }
                        } else {
                            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 116));
                        }
                    } else {
                        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 96));
                    }
                } else {
                    v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 76));
                }
            } else {
                v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 56));
            }
        } else {
            v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 36));
        }
    } else {
        v5 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + 16));
    }
    return as_f32(v5->f0x10_32);
}

void sub_143a17a40(struct s_143a17a40_0 *a1, struct s_143a17a40_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v8, v16, v19, v20, v21, v23, v26, v27, v28, v29, v34, v39, v40, v46, v49;
    uint8_t v3, v9, v47;
    struct s_143a17a40_32 *v4;
    uint64_t v6, v10, v12, v17, v18, v24, v25, v33, v35, v36, v38, v41, v42;
    void *v7, *v11, *v13, *v30, *v31, *v43, *v45;
    struct s_143a17a40_33 *v14;
    struct s_1451fcd90_0 *v15;
    struct s_1451fcd90_0 *v22;
    int32_t v32;
    struct s_143a17a40_34 *v37;
    struct s_143a17a40_35 *v44;
    struct s_143a17a40_36 *v48;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint32_t local_48;

    v1 = a3;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    ((struct class_146521cc0 *)((struct class_146521cc0 *)((uint64_t)a1 + 680)))->vf2();
    *(ptr_u *)&local_58[8] = a2;
    if (__builtin_expect(!!((int32_t)a3 > 98014561), 0)) {
        if (__builtin_expect(!!(a3 == 0x5d79562), 0)) {
            v6 = *(uint8_t *)&g_149ce1e0c;
            local_5c = 0x5d79562;
            v7 = (void *)g_149ce1e00;
            v8 = *(uint32_u *)(((char *)(v7)) + (v6 << 2));
            v9 = 0;
            goto L_b44;
        }
        if (a3 == 0x36e3a96b) {
            local_5c = a3;
            v8 = 0xc2c80000;
            v9 = 0;
            goto L_b44;
        }
        if (a3 != 0x515f8e76) goto L_143a17b57;
    } else if (a3 != 0x8872f3d6) {
        if (a3 == 0xbaaab8b6) {
            v10 = *(uint8_t *)&g_149ce1e1c;
            local_5c = 0xbaaab8b6;
            v11 = (void *)&g_149ce1e10;
            v8 = *(uint32_u *)(((char *)(v11)) + (v10 << 2));
            v9 = 0;
            goto L_b44;
        }
        if (a3 != 0xd8b150f9) goto L_143a17b57;
        v12 = *(uint8_t *)&g_149ce1dfc;
        local_5c = 0xd8b150f9;
        v13 = (void *)&g_149ce1df0;
        v8 = *(uint32_u *)(((char *)(v13)) + (v12 << 2));
        v9 = 0;
        goto L_b44;
    }
    v14 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
    if (__builtin_expect(!!(v14->f0xfff_8 == 0), 1)) {
        if ((uint8_t)sub_1443dd7f0() == 0) goto L_b26;
        if ((uint8_t)sub_1405dbdf0(v14) == 0) goto L_b26;
        v1 = a3 == 0x8872f3d6 ? 0xa6b70a67 : a3;
    }
    a1->f0x519_8 = 1;
    *(uint8_t *)&g_14ab43570 = 1;
L_b26:
    v15 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149ce1da8));
    v16 = (uint32_t)sub_1451fcdb0(v15);
    if (__builtin_expect(!!(v16 == 0), 0)) {
        *(uint64_u *)local_58 = 0xffffffffffffffff;
    } else if (v15 == NULL) {
        *(uint64_u *)local_58 = 0xffffffffffffffff;
    } else {
        v17 = 0;
        v18 = v16 - 1;
        do {
            v19 = (uint32_t)(v17 + v18) >> 1;
            v20 = (uint32_t)sub_1451fcd90(v15, v19);
            if (v20 < v1) {
                v17 = v19 + 1;
            } else {
                if (v20 <= v1) {
                    sub_145213f90(((struct s_140196350_32 *)(local_58)), v15, *(uint32_u *)&g_149ce1db4, v19);
                    goto L_b36;
                }
                v18 = v19 - 1;
            }
        } while ((int32_t)v17 <= (int32_t)v18);
        *(uint64_u *)local_58 = 0xffffffffffffffff;
    }
L_b36:
    sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(&local_48)));
    v21 = local_48 - 1;
    v9 = v21 < 0xfffffffd;
    if (__builtin_expect(!!(v21 > 0xfffffffc), 0)) {
        v8 = 0xc2c80000;
    } else {
        v8 = *(uint32_u *)(g_149ce1e00 + ((uint64_t)*(uint8_t *)&g_149ce1e0c << 2));
    }
    local_5c = v1;
    goto L_b44;
L_143a17b57:
    v22 = ((struct s_1407e85d0_32 *)(*(ptr_u *)&g_149ce1da8));
    v23 = (uint32_t)sub_1451fcdb0(v22);
    if (v23 == 0) {
        *(uint64_u *)local_58 = 0xffffffffffffffff;
    } else if (v22 == NULL) {
        *(uint64_u *)local_58 = 0xffffffffffffffff;
    } else {
        v24 = 0;
        v25 = v23 - 1;
        do {
            v26 = (uint32_t)(v24 + v25) >> 1;
            v27 = (uint32_t)sub_1451fcd90(v22, v26);
            if (v27 < a3) {
                v24 = v26 + 1;
            } else {
                if (v27 <= a3) {
                    sub_145213f90(((struct s_140196350_32 *)(local_58)), v22, *(uint32_u *)&g_149ce1db4, v26);
                    goto L_b59;
                }
                v25 = v26 - 1;
            }
        } while ((int32_t)v24 <= (int32_t)v25);
        *(uint64_u *)local_58 = 0xffffffffffffffff;
    }
L_b59:
    sub_145213ee0(((struct s_140196350_32 *)(local_58)), ((struct s_140196350_32 *)(&local_48)));
    v28 = local_48;
    local_5c = a3;
    v29 = v28 - 1;
    v9 = v29 < 0xfffffffd;
    if (v29 > 0xfffffffc) {
        v8 = 0xc2c80000;
    } else {
        v8 = *(uint32_u *)(g_149ce1e00 + ((uint64_t)*(uint8_t *)&g_149ce1e0c << 2));
    }
L_b44:
    v30 = ((char *)((void *)a1)) + 16;
    v31 = v30;
    v32 = 0xffffffff;
    v33 = 0;
    for (;;) {
        v34 = *(uint32_u *)v31;
        if (v32 == -1) {
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 == 0x1ffff) {
                v36 = 0;
                v32 = -(int32_t)(v36 != 0) | (uint32_t)v33;
            } else {
                v37 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v37 == NULL) {
                    v38 = 0;
                    v32 = -(int32_t)(v38 != 0) | (uint32_t)v33;
                } else {
                    v39 = v37->f0x30_32;
                    v40 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
                    if ((((v34 >> 22) ^ ((v40 >> 17) & 0x3ff)) | ((v40 & v39) ^ v39)) == 0) {
                        v41 = (uint32_t)v35 * v37->f0x8_32 + v37->f0x0_64;
                        v32 = -(int32_t)(v41 != 0) | (uint32_t)v33;
                    } else {
                        v42 = 0;
                        v32 = -(int32_t)(v42 != 0) | (uint32_t)v33;
                    }
                }
            }
        }
        if (v34 != v2) goto continue_143a17d2f;
        v43 = ((char *)(v30)) + v33 * 20 + 16;
        *(uint32_u *)v43 = v8;
        return;
    continue_143a17d2f:
        if (v33 == 31) {
            if (v32 == -1) break;
            v44 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_58[8]));
            v45 = ((char *)(v30)) + (int64_t)v32 * 20;
            if (v44 == NULL) {
                v46 = 0x1ffff;
            } else {
                v47 = v44->f0x30_8;
                v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3))));
                v49 = (uint32_t)(((uint64_t)v44 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                v46 = (((uint32_t)v47 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)v45 = v46;
            *(uint32_u *)(((char *)(v45)) + 4) = v9 != 0 ? local_5c : 0x5d79562;
            *(uint32_u *)(((char *)(v45)) + 8) = 0xffffffff;
            v43 = ((char *)(v45)) + 16;
            *(uint32_u *)v43 = v8;
            return;
        }
        v31 = ((char *)(v31)) + 20;
        v33 = v33 + 1;
    }
    return;
}

uint64_t sub_143a17e60(struct s_143a17e60_0 *a1, struct s_143a17e60_1 *a2)
{
    uint8_t v1;
    struct s_143a17e60_32 *v2;
    uint32_t v3, v4, v6;
    struct s_143a17e60_33 *v5;
    uint64_t v7;

    if (a1->f0x519_8 == 1) {
        a1->f0x519_8 = 0;
        *(uint8_t *)&g_14ab43570 = 0;
    }
    v1 = a2->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (a1->f0x10_32 != v4) {
        if (a1->f0x24_32 != v4) {
            if (a1->f0x38_32 != v4) {
                if (a1->f0x4c_32 != v4) {
                    if (a1->f0x60_32 != v4) {
                        if (a1->f0x74_32 != v4) {
                            if (a1->f0x88_32 != v4) {
                                if (a1->f0x9c_32 != v4) {
                                    if (a1->f0xb0_32 != v4) {
                                        if (a1->f0xc4_32 != v4) {
                                            if (a1->f0xd8_32 != v4) {
                                                if (a1->f0xec_32 != v4) {
                                                    if (a1->f0x100_32 != v4) {
                                                        if (a1->f0x114_32 != v4) {
                                                            if (a1->f0x128_32 != v4) {
                                                                if (a1->f0x13c_32 != v4) {
                                                                    if (a1->f0x150_32 != v4) {
                                                                        if (a1->f0x164_32 != v4) {
                                                                            if (a1->f0x178_32 != v4) {
                                                                                if (a1->f0x18c_32 != v4) {
                                                                                    if (a1->f0x1a0_32 != v4) {
                                                                                        if (a1->f0x1b4_32 != v4) {
                                                                                            if (a1->f0x1c8_32 != v4) {
                                                                                                if (a1->f0x1dc_32 != v4) {
                                                                                                    if (a1->f0x1f0_32 != v4) {
                                                                                                        if (a1->f0x204_32 != v4) {
                                                                                                            if (a1->f0x218_32 != v4) {
                                                                                                                if (a1->f0x22c_32 != v4) {
                                                                                                                    if (a1->f0x240_32 != v4) {
                                                                                                                        if (a1->f0x254_32 != v4) {
                                                                                                                            if (a1->f0x268_32 != v4) {
                                                                                                                                if (a1->f0x27c_32 != v4) {
                                                                                                                                    return v3;
                                                                                                                                }
                                                                                                                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 636));
                                                                                                                            } else {
                                                                                                                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 616));
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 596));
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 576));
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 556));
                                                                                                                }
                                                                                                            } else {
                                                                                                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 536));
                                                                                                            }
                                                                                                        } else {
                                                                                                            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 516));
                                                                                                        }
                                                                                                    } else {
                                                                                                        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 496));
                                                                                                    }
                                                                                                } else {
                                                                                                    v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 476));
                                                                                                }
                                                                                            } else {
                                                                                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 456));
                                                                                            }
                                                                                        } else {
                                                                                            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 436));
                                                                                        }
                                                                                    } else {
                                                                                        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 416));
                                                                                    }
                                                                                } else {
                                                                                    v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 396));
                                                                                }
                                                                            } else {
                                                                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 376));
                                                                            }
                                                                        } else {
                                                                            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 356));
                                                                        }
                                                                    } else {
                                                                        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 336));
                                                                    }
                                                                } else {
                                                                    v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 316));
                                                                }
                                                            } else {
                                                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 296));
                                                            }
                                                        } else {
                                                            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 276));
                                                        }
                                                    } else {
                                                        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 256));
                                                    }
                                                } else {
                                                    v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 236));
                                                }
                                            } else {
                                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 216));
                                            }
                                        } else {
                                            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 196));
                                        }
                                    } else {
                                        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 176));
                                    }
                                } else {
                                    v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 156));
                                }
                            } else {
                                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 136));
                            }
                        } else {
                            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 116));
                        }
                    } else {
                        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 96));
                    }
                } else {
                    v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 76));
                }
            } else {
                v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 56));
            }
        } else {
            v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 36));
        }
    } else {
        v5 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 16));
    }
    v6 = v5->f0x8_32;
    if (v6 == -1) {
        v7 = v3;
    } else {
        v7 = sub_140346ef0(((struct class_146521cc0 *)(((char *)((void *)a1)) + 680)), v6);
    }
    *(uint64_u *)v5 = 0xe38fcf160001ffff;
    *(uint64_u *)(((char *)((void *)v5)) + 8) = 0x7f7fffffffffffff;
    return v7;
}

int8_t sub_143a18150(struct s_143a18150_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x200_8;
}

void sub_143a18160(struct s_1406f0380_0 *a1, struct s_1406f0380_1 *a2, uint8_t a3, uint128_t a4)
{
    if (a1 != NULL) {
        sub_1406f0380(a1, a2, a3, a4); return;
    }
    return;
}

void sub_143a18170(struct s_143a18170_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint8_t v1;
    struct s_141052060_1 *v2;
    struct s_143a18170_34 *v3;
    struct s_143a18170_35 *v4, *v8, *v16;
    struct s_143a18170_47 *v5;
    struct s_140122630_2 *v6;
    float v7;
    uint64_t v9, v12, v14, v15, v18, v20, v22, v24, v25, v27, v28, v30, v32;
    int32_t v10;
    uint32_t v11, v13;
    void *v17, *v21, *v31;
    struct s_143a18170_38 *v19;
    struct s_143a18170_40 *v23;
    struct s_143a18170_42 *v26;
    struct s_143a18170_44 *v29;
    uint64_t local_60;

    v1 = a1->f0x514_8;
    if ((((uint8_t)sub_1439cccc0(a1) | v1) & 1) == 0) {
        return;
    }
    v2 = (struct s_141052060_1 *)a8;
    sub_144e55d80(1.0f);
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 1);
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_60 = a2;
    sub_1402aab70(((struct s_140004430_0 *)(v3->f0x12a8_64)), a2 != 0, &local_60, 0, 0, 0);
    if ((uint8_t)sub_141051fb0(a1, v2, __noarg, __noarg) == 0) {
        if ((v1 & 1) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = (struct s_143a18170_35 *)v3->f0x12a8_64;
            v5 = (struct s_143a18170_47 *)a1->f0x8_64;
            if (!(v5 == NULL || v5->f0x201_8 == 0)) {
                v6 = (struct s_140122630_2 *)&g_146622610;
            } else {
                v6 = (struct s_140122630_2 *)&g_146520df0;
            }
            v4->f0x121a4_8 = 1;
            sub_14011f830(v4, 255, v6, 0, 0, 0, 0);
            a1->f0x514_8 = 0;
        }
    } else {
        v7 = as_f32(a7) * 255.0f;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (struct s_143a18170_35 *)v3->f0x12a8_64;
        v9 = *(uint64_u *)&g_149dd6f38;
        v10 = f32_to_i32_trunc(v7);
        if (v8->f0x12320_64 != v9) {
            v8->f0x12320_64 = v9;
            v8->f0x12522_8 = v8->f0x12522_8 | 0x80;
        }
        v11 = v10 << 24;
        if (v8->f0x1237d_8 != 5) {
            v8->f0x1237d_8 = 5;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123fd_8 != 5) << 18) | (v8->f0x12520_64 & 0xfffffffffffbffff);
        }
        v12 = v8->f0x12190_32;
        v13 = v11 | 0xffffff;
        v14 = v12 << 2;
        *(uint32_u *)(g_149ab3b80 + v14) = 1;
        *(uint32_u *)(g_149ab3be0 + v14) = 4;
        v8->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v12 << 3)) = ((uint64_u)(sub_14517a290(v8, 4, 24, g_149ab3bb0 + v14)));
        v15 = *(uint128_t *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = (struct s_143a18170_35 *)v3->f0x12a8_64;
        v17 = (void *)a5;
        v18 = ((uint64_t)v16->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v19 = ((struct s_140fbc780_37 *)(*(ptr_u *)v18));
        *(ptr_u *)v18 = ((char *)((void *)v19)) + 24;
        v19->f0x0_64 = v15;
        v19->f0x8_32 = 0;
        v19->f0xc_32 = v13;
        v19->f0x10_64 = 0x3f80000000000000;
        v20 = *(uint128_t *)a4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = (struct s_143a18170_35 *)v3->f0x12a8_64;
        }
        v21 = (void *)a6;
        v22 = ((uint64_t)v16->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v23 = ((struct s_140fbc780_37 *)(*(ptr_u *)v22));
        *(ptr_u *)v22 = ((char *)((void *)v23)) + 24;
        v23->f0x0_64 = v20;
        v23->f0x8_32 = 0;
        v23->f0xc_32 = v13;
        v23->f0x10_64 = 0;
        v24 = *(uint128_t *)v17;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = (struct s_143a18170_35 *)v3->f0x12a8_64;
        }
        v25 = ((uint64_t)v16->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v26 = ((struct s_140fbc780_37 *)(*(ptr_u *)v25));
        *(ptr_u *)v25 = ((char *)((void *)v26)) + 24;
        v26->f0x0_64 = v24;
        v26->f0x8_32 = 0;
        v26->f0xc_32 = v13;
        v26->f0x10_64 = 0x3f8000003f800000;
        v27 = *(uint128_t *)v21;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = (struct s_143a18170_35 *)v3->f0x12a8_64;
        }
        v28 = ((uint64_t)v16->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v29 = ((struct s_140fbc780_37 *)(*(ptr_u *)v28));
        *(ptr_u *)v28 = ((char *)((void *)v29)) + 24;
        v29->f0x0_64 = v27;
        v29->f0x8_32 = 0;
        v29->f0xc_32 = v13;
        v29->f0x10_64 = 0x3f800000;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = (struct s_143a18170_35 *)v3->f0x12a8_64;
        }
        v30 = (uint64_t)v16->f0x12190_32 << 2;
        sub_144f54050(v16, *(uint32_u *)(g_149ab3be0 + v30), ((void *)(*(uint32_u *)(g_149ab3b80 + v30))), *(uint32_u *)(g_149ab3bb0 + v30));
        if (__builtin_expect(!!((*(uint32_u *)v16->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v16) != 0) {
                v31 = (void *)v16->f0x12198_64;
                while ((*(uint32_u *)v31 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v31, 0, 1);
                }
                sub_140056cb0(v16, __noarg, __noarg);
            }
        }
        sub_14517a220(v16);
        sub_140bb7ac0(a1);
        a1->f0x514_8 = 0;
    }
    sub_1400c4de0(1);
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v32 == 1) {
        *(uint8_t *)v32 = 0;
    }
    return;
}

void sub_143a18620(struct s_143a18620_0 *a1)
{
    uint64_t rbp;
    struct s_143a18620_32 *v1, *v116, *v157, *v158, *v163, *v210, *v221;
    void *v2, *v4, *v11, *v21, *v24, *v34, *v35, *v36, *v37, *v40, *v43, *v51, *v57, *v63, *v65, *v67,
        *v73, *v83, *v86, *v93, *v103, *v106, *v112, *v115, *v117, *v125, *v135, *v138, *v142, *v145,
        *v172, *v176, *v185, *v187, *v199, *v203;
    uint8_t v3, v29, v70, v114, v118, v119, v159, v160, v161, v222;
    uint64_t v5, v27, v28, v30, v31, v32, v33, v49, v50, v52, v53, v55, v56, v58, v61, v62, v64, v66,
        v69, v91, v111, v113, v121, v151, v154, v165, v184, v186, v188, v189, v215, v216, v217, v218,
        v219;
    uint32_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v19, v20, v23, v25, v26, v38, v39, v42, v44,
        v45, v47, v48, v54, v59, v60, v71, v72, v74, v75, v76, v77, v78, v79, v81, v82, v85, v87, v88,
        v89, v92, v94, v95, v96, v97, v98, v99, v101, v102, v105, v107, v108, v109, v123, v124, v126,
        v127, v128, v129, v130, v133, v134, v137, v139, v140, v141, v144, v146, v147, v148, v149, v150,
        v152, v153, v155, v156, v162, v164, v166, v167, v168, v169, v170, v171, v174, v175, v178, v179,
        v180, v181, v182, v183, v190, v191, v192, v193, v194, v195, v196, v197, v198, v201, v202, v205,
        v206, v207, v208, v211, v213, v214, v220, v223, v224, v225;
    uint128_t v17, v18, v22, v41, v80, v84, v100, v104, v131, v132, v136, v143, v173, v177, v200, v204;
    int32_t v46, v120;
    bool v68, v90, v110;
    struct s_143a18620_33 *v122;
    struct s_143a18620_34 *v209;
    struct s_140c06950_0 *v212;
    uint8_t local_2e8[593];
    uint8_t local_90[73];

    v1 = (struct s_143a18620_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x694_8 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1688;
    v3 = (a1->f0x898_64 != 0) | a1->f0x8ad_8;
    a1->f0x5f2_8 = v3;
    if (v3 == 1 && a1->f0x5f0_8 == 0) {
        v4 = ((char *)((void *)a1)) + 1432;
        sub_144f16940(v4, local_2e8);
        if ((~*(uint32_u *)local_2e8 & 0xfffffff) == 0) {
            memcpy(local_2e8, v2, 680);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            sub_1416138c0(((struct s_1400548c0_2 *)(local_90)), 0, 1);
            *(uint8_t *)&local_2e8[592] = 1;
            *(uint16_u *)&local_2e8[532] = 1;
            *(uint32_u *)&local_2e8[536] = 0;
            *(uint64_u *)&local_2e8[520] = 0;
            *(uint8_t *)&local_2e8[534] = 1;
            *(uint8_t *)&local_90[72] = 1;
            v5 = sub_14442e970(((struct s_140060330_0 *)(a1->f0x8_64)), ((struct s_140c9ef60_32 *)(local_2e8)), 0);
            if (v5 == 0) {
                sub_1419463d0(v1, 3);
            } else {
                sub_141420e90(((struct s_140001550_33 *)(v4)), v5, 1, a1->f0x520_16, 0);
            }
        }
    }
    if (a1->f0x5f2_8 != 1) {
        v6 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v6 = (rbp & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x8_64 + 574);
        a1->f0x5f8_8 = 0;
    }
    if (__builtin_expect(!!(a1->f0x50e_8 != 0 || a1->f0x520_16 == 14), 1)) {
        if ((int32_t)(*(uint32_u *)&g_14abbef44 - a1->f0x690_32) < 6 || a1->f0x5fa_8 == 1) {
            if (a1->f0x4fc_32 == 0) {
                sub_1419463d0(v1, 0);
                ((int8_t (*)(FD_ANYARGS))sub_14442e8a0)(v1, 0);
                a1->f0x5fa_8 = 0;
                v6 = 0;
            } else {
                v6 = 0;
            }
        }
    }
    v7 = a1->f0x5f4_32;
    if (__builtin_expect(!!(v7 != -1 && (uint8_t)v6 != 0 && a1->f0x5f0_8 == 0), 0)) {
        if (v7 == 0 && a1->f0x517_8 == 0) {
            if (a1->f0x910_64 == 0) {
                a1->f0x910_64 = 0xffffffffffffffff;
            }
            if (a1->f0x918_64 == 0) {
                a1->f0x918_64 = 0xffffffffffffffff;
            }
            if (a1->f0x920_64 == 0) {
                a1->f0x920_64 = 0xffffffffffffffff;
            }
            if (a1->f0x928_64 == 0) {
                a1->f0x928_64 = 0xffffffffffffffff;
            }
        }
        if (v1->f0x1c4_8 != 11) {
            v8 = a1->f0x5f4_32;
            if (v8 != -1 && a1->f0x5c8_64 == 0) {
                v9 = *(uint32_u *)&g_149165b80;
                if (v9 != 0) {
                    v10 = a1->f0x4cc_32;
                    v11 = *(ptr_u *)&g_149165b88;
                    v12 = v9 - 1;
                    v13 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
                    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                    v15 = (v14 >> 16) ^ v14;
                    v16 = v15 >> 7;
                    v17 = (uint8_t)v15 & 0x7f;
                    v18 = v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v19 = v16;
                    for (;;) {
                        v20 = v19 & v12;
                        v21 = ((char *)(v11)) + (uint64_t)v20 * 912;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v18));
                        if (__builtin_expect(!!(v23 != 0), 0)) {
                            v24 = ((char *)(v21)) + 16;
                            v6 = (uint16_t)v23;
                            for (;;) {
                                v25 = ctz32(v6);
                                if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v25 * 56) == v10) {
                                    v26 = (v20 << 4) | v25;
                                    v27 = (uint64_t)(v25 & 0xf) * 56 + ((uint64_t)(v26 >> 4) * 912 + (uint64_t)v11);
                                    v28 = v26 != -1 ? v27 + 16 : 0;
                                    if (v26 == -1 || a1->f0x5f8_8 == 0) goto break_b47;
                                    v29 = a1->f0x517_8;
                                    if (__builtin_expect(!!((((*(uint32_u *)(v27 + 64) != 2) | v29) & 1) == 0), 1)) {
                                        v30 = *(uint64_u *)(v28 + 16);
                                        a1->f0x910_64 = v30;
                                        a1->f0x5a0_64 = v30;
                                        if (v30 + 1 >= 2) {
                                            sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1400)), v30, 1, a1->f0x520_16, 0);
                                        }
                                        v31 = *(uint64_u *)(v28 + 24);
                                        a1->f0x918_64 = v31;
                                        a1->f0x5a8_64 = v31;
                                        if (v31 + 1 >= 2) {
                                            sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1408)), v31, 1, a1->f0x520_16, 0);
                                        }
                                        v32 = *(uint64_u *)(v28 + 32);
                                        a1->f0x920_64 = v32;
                                        a1->f0x5b0_64 = v32;
                                        if (v32 + 1 >= 2) {
                                            sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1416)), v32, 1, a1->f0x520_16, 0);
                                        }
                                        v33 = *(uint64_u *)(v28 + 40);
                                        a1->f0x928_64 = v33;
                                        a1->f0x5b8_64 = v33;
                                        if (v33 + 1 >= 2) {
                                            sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1424)), v33, 1, a1->f0x520_16, 0);
                                        }
                                        a1->f0x517_8 = 1;
                                    } else if ((v29 & 1) == 0) goto L_b132;
                                    v34 = ((char *)((void *)a1)) + 1400;
                                    sub_144f16940(v34, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        if ((uint8_t)sub_1455347e0(v34) == 0) goto L_b132;
                                    }
                                    v35 = ((char *)((void *)a1)) + 1408;
                                    sub_144f16940(v35, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        if ((uint8_t)sub_1455347e0(v35) == 0) goto L_b132;
                                    }
                                    v36 = ((char *)((void *)a1)) + 1416;
                                    sub_144f16940(v36, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        if ((uint8_t)sub_1455347e0(v36) == 0) goto L_b132;
                                    }
                                    v37 = ((char *)((void *)a1)) + 1424;
                                    sub_144f16940(v37, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        if ((uint8_t)sub_1455347e0(v37) == 0) {
                                            v6 = (uint32_t)(uint64_t)local_2e8;
                                            goto L_b132;
                                        }
                                    }
                                    sub_144f16940(v34, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        a1->f0x8f0_64 = sub_140f83c30(v34);
                                    }
                                    sub_144f16940(v35, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        a1->f0x8f8_64 = sub_140f83c30(v35);
                                    }
                                    sub_144f16940(v36, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        a1->f0x900_64 = sub_140f83c30(v36);
                                    }
                                    sub_144f16940(v37, local_2e8);
                                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
                                        a1->f0x908_64 = sub_140f83c30(v37);
                                    }
                                    a1->f0x5f4_32 = 0xffffffff;
                                    sub_14442ef10(v1);
                                    sub_14442fd00(v1);
                                    v6 = (uint32_t)(uint64_t)local_2e8;
                                    sub_14442fe60(v1);
                                    goto L_b132;
                                }
                                v38 = (v6 - 1) & v6;
                                if (v38 == 0) {
                                    v6 = v38;
                                    break;
                                }
                                v6 = v38;
                            }
                        } else {
                            v6 = v23;
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                    for (;;) {
                    break_b47:
                        v39 = v16 & v12;
                        v40 = ((char *)(v11)) + (uint64_t)v39 * 912;
                        v41 = *(uint128_t *)v40;
                        v42 = movemask8x16(v_eq8x16(v41, v18));
                        if (v42 != 0) {
                            v43 = ((char *)(v40)) + 16;
                            v44 = (uint16_t)v42;
                            for (;;) {
                                v45 = ctz32(v44);
                                if (*(uint32_u *)(((char *)(v43)) + (uint64_t)v45 * 56) == v10) {
                                    if ((v45 | (v39 << 4)) == -1) goto break_b55;
                                    v46 = v8;
                                    goto L_b65;
                                }
                                v47 = (v44 - 1) & v44;
                                if (v47 == 0) break;
                                v44 = v47;
                            }
                        }
                        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
                        v16 = v39 + 1;
                    }
                }
            break_b55:
                sub_141e02df0(((struct class_146521850 *)(local_2e8)), ((char *)((void *)a1)) + 1228);
                v48 = *(uint32_u *)&local_2e8[12];
                v49 = v48 & 0xf;
                v50 = v48 >> 4;
                if (*(uint8_t *)&local_2e8[16] != 0) {
                    v51 = *(ptr_u *)local_2e8;
                    v52 = v49 * 56 + (v50 * 912 + (uint64_t)v51);
                    *(uint32_u *)(v52 + 16) = a1->f0x4cc_32;
                    *(uint64_u *)(v52 + 24) = 4;
                    *(uint64_u *)(v52 + 64) = 0;
                } else {
                    v51 = *(ptr_u *)local_2e8;
                }
                v53 = v49 * 56 + (v50 * 912 + (uint64_t)v51);
                *(uint64_u *)(v53 + 24) = 4;
                *(uint64_u *)(v53 + 64) = 0;
                sub_141e02df0(((struct class_146521850 *)(local_2e8)), ((char *)((void *)a1)) + 1228);
                v54 = *(uint32_u *)&local_2e8[12];
                v55 = v54 & 0xf;
                v56 = v54 >> 4;
                if (*(uint8_t *)&local_2e8[16] != 0) {
                    v57 = *(ptr_u *)local_2e8;
                    v58 = v55 * 56 + (v56 * 912 + (uint64_t)v57);
                    *(uint32_u *)(v58 + 16) = a1->f0x4cc_32;
                    *(uint64_u *)(v58 + 24) = 4;
                    *(uint64_u *)(v58 + 64) = 0;
                } else {
                    v57 = *(ptr_u *)local_2e8;
                }
                *(uint32_u *)(((char *)(v57)) + v56 * 912 + v55 * 56 + 64) = 1;
                v59 = a1->f0x4c8_32;
                sub_141e02df0(((struct class_146521850 *)(local_2e8)), ((char *)((void *)a1)) + 1228);
                v60 = *(uint32_u *)&local_2e8[12];
                v61 = v60 & 0xf;
                v62 = v60 >> 4;
                if (*(uint8_t *)&local_2e8[16] != 0) {
                    v63 = *(ptr_u *)local_2e8;
                    v64 = v61 * 56 + (v62 * 912 + (uint64_t)v63);
                    *(uint32_u *)(v64 + 16) = a1->f0x4cc_32;
                    *(uint64_u *)(v64 + 24) = 4;
                    *(uint64_u *)(v64 + 64) = 0;
                    *(uint32_u *)(((char *)(v63)) + v62 * 912 + v61 * 56 + 68) = v59;
                    v46 = a1->f0x5f4_32;
                    v6 = v59;
                } else {
                    v65 = *(ptr_u *)local_2e8;
                    *(uint32_u *)(((char *)(v65)) + v62 * 912 + v61 * 56 + 68) = v59;
                    v46 = a1->f0x5f4_32;
                    v6 = v59;
                }
            L_b65:
                a1->f0x5f8_8 = 0;
                if (v46 != 0) {
                    v66 = v46;
                    v67 = ((char *)((void *)a1)) + (v66 << 3) + 1392;
                    sub_144f16940(v67, local_2e8);
                    if ((~*(uint32_u *)local_2e8 & 0xfffffff) == 0) goto L_b132;
                    v68 = (uint8_t)sub_1455347e0(v67) == 0;
                    if (v68 || a1->f0x5f4_32 == 0) {
                        if (v68) goto L_b132;
                    } else {
                        v69 = v66 - 1;
                        *(uint64_u *)(((char *)((void *)a1)) + (v69 << 3) + 2288) = sub_140f83c30(v67);
                    }
                }
                v70 = v1->f0x1c4_8;
                if (a1->f0x5f2_8 != 1) {
                    if (v70 == 1) {
                        sub_14442ee50(v1, v2);
                    }
                } else if (v70 == 3) {
                    sub_14442ee50(v1, v2);
                }
                if (v1->f0x1c4_8 == 5) {
                    if (v1->f0x23d_8 != 1) {
                        v71 = a1->f0x5f4_32;
                        a1->f0x5f4_32 = 0xffffffff;
                        if (v71 == 0) {
                            v72 = *(uint32_u *)&g_149165b80;
                            v73 = *(ptr_u *)&g_149165b88;
                            if (v72 == 0) {
                                v74 = 0xffffffff;
                            } else {
                                v75 = a1->f0x4cc_32;
                                v76 = v72 - 1;
                                v77 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
                                v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                                v79 = (v78 >> 16) ^ v78;
                                v80 = (uint8_t)v79 & 0x7f;
                                v81 = v79 >> 7;
                                for (;;) {
                                    v82 = v81 & v76;
                                    v83 = ((char *)(v73)) + (uint64_t)v82 * 912;
                                    v84 = *(uint128_t *)v83;
                                    v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v85 != 0) {
                                        v86 = ((char *)(v83)) + 16;
                                        v87 = (uint16_t)v85;
                                        for (;;) {
                                            v88 = ctz32(v87);
                                            if (*(uint32_u *)(((char *)(v86)) + (uint64_t)v88 * 56) == v75) {
                                                v74 = v88 | (v82 << 4);
                                                goto break_b128;
                                            }
                                            v89 = (v87 - 1) & v87;
                                            if (v89 == 0) break;
                                            v87 = v89;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0)) != 0) {
                                        v74 = 0xffffffff;
                                        break;
                                    }
                                    v81 = v82 + 1;
                                }
                            }
                        break_b128:
                            v90 = v74 == -1;
                            v91 = v90 ? 0 : (v90 ? 0 : (uint64_t)(v74 & 0xf) * 56 + ((uint64_t)v73 + (uint64_t)(v74 >> 4) * 912) + 16) + 8;
                            *(uint32_u *)(v91 + 4) = 4;
                            *(uint64_u *)(v91 + 8) = 0;
                            a1->f0x5a0_64 = 0;
                            *(uint64_u *)(v91 + 16) = 0;
                            a1->f0x5a8_64 = 0;
                            *(uint64_u *)(v91 + 24) = 0;
                            a1->f0x5b0_64 = 0;
                            *(uint64_u *)(v91 + 32) = 0;
                            a1->f0x5b8_64 = 0;
                            *(uint32_u *)(v91 + 40) = 2;
                            sub_1416138c0(((struct s_1400548c0_2 *)(((char *)((void *)a1)) + 2320)), 0, 1);
                            sub_14442fe60(v1);
                        } else if (a1->f0x512_8 != 0) {
                            sub_14442fe60(v1);
                        } else {
                            v92 = *(uint32_u *)&g_149165b80;
                            v93 = *(ptr_u *)&g_149165b88;
                            if (v92 == 0) {
                                v94 = 0xffffffff;
                            } else {
                                v95 = a1->f0x4cc_32;
                                v96 = v92 - 1;
                                v97 = ((v95 >> 16) ^ v95) * 0x85ebca6b;
                                v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                                v99 = (v98 >> 16) ^ v98;
                                v100 = (uint8_t)v99 & 0x7f;
                                v101 = v99 >> 7;
                                for (;;) {
                                    v102 = v101 & v96;
                                    v103 = ((char *)(v93)) + (uint64_t)v102 * 912;
                                    v104 = *(uint128_t *)v103;
                                    v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v105 != 0) {
                                        v106 = ((char *)(v103)) + 16;
                                        v107 = (uint16_t)v105;
                                        for (;;) {
                                            v108 = ctz32(v107);
                                            if (*(uint32_u *)(((char *)(v106)) + (uint64_t)v108 * 56) == v95) {
                                                v94 = v108 | (v102 << 4);
                                                goto break_b130;
                                            }
                                            v109 = (v107 - 1) & v107;
                                            if (v109 == 0) break;
                                            v107 = v109;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0)) != 0) {
                                        v94 = 0xffffffff;
                                        break;
                                    }
                                    v101 = v102 + 1;
                                }
                            }
                        break_b130:
                            v110 = v94 == -1;
                            v111 = v110 ? 0 : (v110 ? 0 : (uint64_t)(v94 & 0xf) * 56 + ((uint64_t)v93 + (uint64_t)(v94 >> 4) * 912) + 16) + 8;
                            *(uint32_u *)(v111 + 4) = 4;
                            *(uint64_u *)(v111 + 8) = a1->f0x5a0_64;
                            *(uint64_u *)(v111 + 16) = a1->f0x5a8_64;
                            *(uint64_u *)(v111 + 24) = a1->f0x5b0_64;
                            *(uint64_u *)(v111 + 32) = a1->f0x5b8_64;
                            *(uint32_u *)(v111 + 40) = 2;
                            sub_14442fe60(v1);
                        }
                    } else {
                        v112 = ((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x5f4_32 << 3);
                        v113 = *(uint64_u *)(((char *)(v112)) + 2320);
                        *(uint64_u *)(((char *)(v112)) + 1440) = v113;
                        sub_141420e90(((struct s_140001550_33 *)(((char *)(v112)) + 1400)), v113, 1, a1->f0x520_16, 0);
                        a1->f0x5f4_32 = a1->f0x5f4_32 + 1;
                        if (a1->f0x5f2_8 != 1) {
                            sub_1416136e0(v1);
                        } else {
                            sub_14442efd0(v1);
                        }
                    }
                }
            }
        }
    }
L_b132:
    if (v1->f0x1c4_8 != 11) {
        if (a1->f0x5f0_8 == 0) {
            if (a1->f0x5f2_8 != 1) {
                v114 = v1->f0x1c4_8 == 6;
            } else {
                v115 = ((char *)((void *)a1)) + 1432;
                v114 = (uint8_t)sub_1455347e0(v115);
                if ((uint8_t)sub_1455347e0(v115) != 0) {
                    if (a1->f0x930_64 == 0) {
                        a1->f0x930_64 = sub_140f83c30(v115);
                    }
                }
            }
            if (v114 != 0) {
                if (a1->f0x5f2_8 == 0) {
                    v116 = (struct s_143a18620_32 *)a1->f0x8_64;
                    if (a1->f0x5c0_8 != 1) {
                        sub_14442f260(v116, v2);
                        a1->f0x5f0_8 = 1;
                    } else {
                        sub_14442fe20(v116, ((struct s_14199ef20_1 *)(v2)));
                        a1->f0x5f0_8 = 1;
                    }
                } else {
                    if (a1->f0x5f1_8 == 0) {
                        sub_14442edc0(((struct s_140060330_0 *)(a1->f0x8_64)), v2);
                        a1->f0x5f1_8 = 1;
                    }
                    if (*(uint8_t *)(a1->f0x8_64 + 452) == 6) {
                        if (a1->f0x8ae_8 != 0) {
                            a1->f0x5f0_8 = 1;
                        } else {
                            sub_14199ef10(((struct s_140060330_0 *)(a1->f0x8_64)), ((struct s_14199ef20_1 *)(v2)));
                            a1->f0x5f0_8 = 1;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v1->f0x1c4_8 != 11 && *(uint8_t *)(a1->f0x8_64 + 452) == 7), 1)) {
        if (a1->f0x5e8_64 != 0 || a1->f0x8ae_8 != 0) {
            sub_14442f0b0(((struct s_140060330_0 *)(a1->f0x8_64)), ((struct s_14199ef20_1 *)(v2)));
        } else {
            a1->f0x5fb_8 = 1;
        }
    }
    if (a1->f0x5fb_8 == 1) {
        if (a1->f0x5fc_8 == 0) {
            memcpy(local_2e8, ((void *)(a1->f0x8_64 + 88)), 264);
            sub_141bc2dd0(0, ((struct s_14010ff10_33 *)(local_2e8)), ((struct s_141bc2de0_2 *)(((char *)((void *)a1)) + 1624)), a1->f0x4c8_32, a1->f0x520_16, 1);
            a1->f0x5fc_8 = 1;
        } else {
            memcpy(local_2e8, ((void *)(a1->f0x8_64 + 88)), 264);
            v117 = ((char *)((void *)a1)) + 1624;
            if ((uint8_t)sub_143a16b40(((char *)((void *)a1)) + 1536, ((struct class_146521850 *)(local_2e8)), ((struct s_143a16b40_2 *)(v117))) != 0) {
                a1->f0x8a0_64 = (uint64_t)v117;
                sub_14442f0b0(((struct s_140060330_0 *)(a1->f0x8_64)), ((struct s_14199ef20_1 *)(v2)));
                a1->f0x8a0_64 = 0;
                a1->f0x5fb_8 = 0;
            }
        }
    }
    if (a1->f0x5f2_8 == 1) {
        if (a1->f0x515_8 == 1) {
            if (*(uint8_t *)(a1->f0x8_64 + 453) != 3) {
                v118 = 0;
                a1->f0x515_8 = v118;
            } else {
                a1->f0x8a0_64 = a1->f0x5e8_64;
                if ((uint8_t)sub_1418aa500(((struct s_140060330_0 *)(a1->f0x8_64)), ((struct s_14199ef20_1 *)(v2))) == 0) {
                    v119 = 0;
                } else {
                    sub_14442f0b0(((struct s_140060330_0 *)(a1->f0x8_64)), ((struct s_14199ef20_1 *)(v2)));
                    a1->f0x8a0_64 = 0;
                    v119 = 1;
                }
                a1->f0x515_8 = v119;
            }
        }
    }
    v120 = a1->f0x5f4_32;
    if (v120 != -1) {
        sub_144f16940(((char *)((void *)a1)) + ((int64_t)v120 << 3) + 1400, local_2e8);
        if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
            if ((uint8_t)sub_1455347e0(((char *)((void *)a1)) + 1400 + ((int64_t)(int32_t)a1->f0x5f4_32 << 3)) == 0) goto L_b171;
        }
    }
    v121 = (uint64_t)a1 + 1432;
    sub_144f16940(((void *)(v121)), local_2e8);
    if ((~*(uint32_u *)local_2e8 & 0xfffffff) != 0) {
        sub_1455347e0(((void *)(v121)));
    }
L_b171:
    if (v1->f0x230_8 == 0) {
        if (v1->f0x1c4_8 == 9) {
            v122 = (struct s_143a18620_33 *)v1->f0x50_64;
            if (v122 != NULL) {
                if ((int32_t)v122->f0x38_32 >= 1) {
                    v123 = *(uint32_u *)&g_149165b80;
                    if (v123 != 0) {
                        v124 = a1->f0x4cc_32;
                        v125 = *(ptr_u *)&g_149165b88;
                        v126 = v123 - 1;
                        v127 = ((v124 >> 16) ^ v124) * 0x85ebca6b;
                        v128 = ((v127 >> 13) ^ v127) * 0xc2b2ae35;
                        v129 = (v128 >> 16) ^ v128;
                        v130 = v129 >> 7;
                        v131 = (uint8_t)v129 & 0x7f;
                        v132 = v_shuffle8x16(v131, v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v133 = v130;
                        for (;;) {
                            v134 = v133 & v126;
                            v135 = ((char *)(v125)) + (uint64_t)v134 * 912;
                            v136 = *(uint128_t *)v135;
                            v137 = movemask8x16(v_eq8x16(v136, v132));
                            if (__builtin_expect(!!(v137 != 0), 0)) {
                                v138 = ((char *)(v135)) + 16;
                                v139 = (uint16_t)v137;
                                for (;;) {
                                    v140 = ctz32(v139);
                                    if (*(uint32_u *)(((char *)(v138)) + (uint64_t)v140 * 56) == v124) {
                                        if ((v140 | (v134 << 4)) == -1) goto break_b195;
                                        for (;;) {
                                            v141 = v130 & v126;
                                            v142 = ((char *)(v125)) + (uint64_t)v141 * 912;
                                            v143 = *(uint128_t *)v142;
                                            v144 = movemask8x16(v_eq8x16(v143, v132));
                                            if (v144 != 0) {
                                                v145 = ((char *)(v142)) + 16;
                                                v146 = (uint16_t)v144;
                                                for (;;) {
                                                    v147 = ctz32(v146);
                                                    if (*(uint32_u *)(((char *)(v145)) + (uint64_t)v147 * 56) == v124) {
                                                        v148 = v147 | (v141 << 4);
                                                        if (v148 == -1) goto break_b195;
                                                        sub_145ef54c0(v148);
                                                        goto break_b195;
                                                    }
                                                    v149 = (v146 - 1) & v146;
                                                    if (v149 == 0) break;
                                                    v146 = v149;
                                                }
                                            }
                                            if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) goto break_b195;
                                            v130 = v141 + 1;
                                        }
                                    }
                                    v150 = (v139 - 1) & v139;
                                    if (v150 == 0) break;
                                    v139 = v150;
                                }
                            }
                            if (movemask8x16(v_select8x16(v136, v_neg8x16(v136), v136) & v_ne8x16(v136, 0)) != 0) break;
                            v133 = v134 + 1;
                        }
                    }
                }
            }
        }
    }
break_b195:
    sub_145536e00(v1);
    a1->f0x573_8 = a1->f0x572_8;
    sub_1454616c0(a1, 0);
    if (v1->f0x1e4_8 != 1) {
        a1->f0x0_8 = 0;
    } else {
        v151 = *(uint64_u *)&g_14ab6c898;
        if (__builtin_expect(!!(v151 == 0), 0)) {
            sub_145bd9220();
            v151 = *(uint64_u *)&g_14ab6c898;
            if (v151 == 0) goto L_b201;
        }
        v152 = a1->f0x4c8_32;
        v153 = (uint32_t)sub_1439cc4c0(v152);
        if (v153 != -1 && a1->f0x0_8 == 0) {
            ((struct class_146209880 *)((struct class_146209880 *)local_2e8))->ctor();
            *(ptr_u *)local_2e8 = (void *)&g_146521850;
            *(uint32_u *)&local_2e8[160] = v153;
            *(uint32_u *)&local_2e8[164] = v152;
            *(uint32_u *)&local_2e8[16] = 0x420c9fd5;
            ((struct class_1462b0740 *)((struct class_1462b0740 *)v151))->vf1(((struct s_1401b3190_35 *)(local_2e8)), 0);
            a1->f0x0_8 = 1;
            ((struct class_146209880 *)((struct class_146209880 *)local_2e8))->dtor();
        }
    }
L_b201:
    v154 = sub_14020b840(a1->f0x4c8_32, 0, 0);
    if (a1->f0x4_32 != (uint32_t)v154) {
        sub_1439cc270(a1->f0x4c8_32, (uint32_t)v154);
        a1->f0x4_32 = v154;
    }
    v155 = a1->f0x4f8_32;
    if (((uint8_t)v155 & 8) == 0) {
        if (((uint8_t)v155 & 0x40) == 0) {
            v156 = v155;
        } else {
            a1->f0x4f8_32 = v155 & 0xffffffb4;
            sub_145200550(a1);
            sub_1411d8b90(v1);
            v156 = a1->f0x4f8_32;
        }
        if ((int8_t)v156 <= -1) {
            a1->f0x4f8_32 = (v156 & 0xffffff7c) + 1;
            sub_1411d8ba0(v1);
        }
    }
    v157 = (struct s_143a18620_32 *)a1->f0x8_64;
    if (v157 != NULL) {
        v158 = (struct s_143a18620_32 *)a1->f0x8_64;
        v159 = v157->f0x1c4_8 == 9;
        v160 = v159;
        if (v158 != NULL && a1->f0x5f2_8 == 1) {
            v161 = a1->f0x8ae_8;
            if (((v161 ^ 1) | v159) == 0) {
                if (v158->f0x1c4_8 != 6) goto L_b268;
                v160 = 1;
            } else {
                v160 = v161 | v159;
            }
        }
        if (v160 != 0) {
            if (a1->f0x50c_8 == 0) {
                v162 = a1->f0x4c8_32;
                if ((uint8_t)sub_1406c0e60(v162) == 0) {
                    v163 = (struct s_143a18620_32 *)a1->f0x8_64;
                    v164 = (uint32_t)sub_14020b580(((struct s_14020b580_0 *)(v163)));
                    v165 = sub_14020b540(((struct s_14020b540_0 *)(v163)));
                    sub_141dbb650(v162, a1->f0x520_16, 0, (uint32_t)v165, v164);
                }
            }
            v166 = a1->f0x4f0_32;
            if (v166 != -1) {
                v167 = *(uint32_u *)&g_149165b70;
                if (v167 != 0) {
                    v168 = v167 - 1;
                    v169 = ((v166 >> 16) ^ v166) * 0x85ebca6b;
                    v170 = ((v169 >> 13) ^ v169) * 0xc2b2ae35;
                    v171 = (v170 >> 16) ^ v170;
                    v172 = *(ptr_u *)&g_149165b78;
                    v173 = (uint8_t)v171 & 0x7f;
                    v174 = v171 >> 7;
                    for (;;) {
                        v175 = v174 & v168;
                        v176 = ((char *)(v172)) + (uint64_t)v175 * 144;
                        v177 = *(uint128_t *)v176;
                        v178 = movemask8x16(v_eq8x16(v177, v_shuffle8x16(v173, v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v178 != 0) {
                            v179 = (uint16_t)v178;
                            do {
                                v180 = ctz32(v179);
                                if (*(uint32_u *)(((char *)(v176)) + ((uint64_t)v180 << 3) + 16) == v166) {
                                    if ((v180 | (v175 << 4)) != -1) goto L_b233;
                                    goto break_b227;
                                }
                                v181 = (v179 - 1) & v179;
                                v179 = v181;
                            } while (v179 != 0);
                        }
                        if (movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0)) != 0) break;
                        v174 = v175 + 1;
                    }
                }
            break_b227:
                v182 = a1->f0x4c8_32;
                sub_144e94180(((struct s_1400598b0_0 *)(&g_149165b70)), ((struct s_1400155c0_1 *)(local_2e8)), ((char *)((void *)a1)) + 1264);
                v183 = *(uint32_u *)&local_2e8[12];
                if (*(uint8_t *)&local_2e8[16] == 0) {
                    v184 = v183 >> 4;
                    v185 = *(ptr_u *)local_2e8;
                    v186 = v183 & 0xf;
                    *(uint32_u *)(((char *)(v185)) + v184 * 144 + (v186 << 3) + 20) = v182;
                } else {
                    v187 = *(ptr_u *)local_2e8;
                    v188 = v183 & 0xf;
                    v189 = v183 >> 4;
                    *(uint32_u *)(((char *)(v187)) + v189 * 144 + (v188 << 3) + 16) = a1->f0x4f0_32;
                    *(uint32_u *)(((char *)(v187)) + v189 * 144 + (v188 << 3) + 20) = v182;
                }
            }
        L_b233:
            v190 = a1->f0x4f8_32;
            if ((v190 >> 11) & 1 && *(uint8_t *)&g_14abbe2e0 == 0) {
                if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
                    v191 = v190;
                } else {
                    if ((v190 >> 12) & 1 && a1->f0x5f2_8 != 0) {
                        v192 = v190 & 0xffffefff;
                        a1->f0x4f8_32 = v192;
                        v191 = v192;
                    } else {
                        v191 = v190;
                    }
                    v193 = a1->f0x4f0_32;
                    if (v193 != -1) {
                        v194 = *(uint32_u *)&g_149165b70;
                        if (v194 == 0) goto L_b257;
                        v195 = v194 - 1;
                        v196 = ((v193 >> 16) ^ v193) * 0x85ebca6b;
                        v197 = ((v196 >> 13) ^ v196) * 0xc2b2ae35;
                        v198 = (v197 >> 16) ^ v197;
                        v199 = *(ptr_u *)&g_149165b78;
                        v200 = (uint8_t)v198 & 0x7f;
                        v201 = v198 >> 7;
                        for (;;) {
                            v202 = v201 & v195;
                            v203 = ((char *)(v199)) + (uint64_t)v202 * 144;
                            v204 = *(uint128_t *)v203;
                            v205 = movemask8x16(v_eq8x16(v204, v_shuffle8x16(v200, v200, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v205 != 0) {
                                v206 = (uint16_t)v205;
                                do {
                                    v207 = ctz32(v206);
                                    if (*(uint32_u *)(((char *)(v203)) + ((uint64_t)v207 << 3) + 16) != v193) goto continue_143a1993d;
                                    v208 = (v202 << 4) | v207;
                                    if (v208 == -1) goto L_b257;
                                    v209 = (struct s_143a18620_34 *)sub_140051b60(*(uint32_u *)(((char *)(v199)) + (uint64_t)(v208 >> 4) * 144 + ((uint64_t)(v207 & 0xf) << 3) + 20));
                                    if (v209 == NULL) goto L_b257;
                                    v210 = (struct s_143a18620_32 *)a1->f0x8_64;
                                    if (v210 == NULL) {
                                        v211 = 0;
                                    } else {
                                        v211 = (uint32_t)sub_140c06950(v210);
                                    }
                                    v212 = (struct s_140c06950_0 *)v209->f0x8_64;
                                    if (v212 == NULL) {
                                        v213 = 0;
                                    } else {
                                        v213 = (uint32_t)sub_140c06950(v212);
                                    }
                                    v191 = a1->f0x4f8_32;
                                    if (v211 != v213) goto L_b257;
                                    goto break_b256;
                                continue_143a1993d:
                                    v214 = (v206 - 1) & v206;
                                    v206 = v214;
                                } while (v206 != 0);
                            }
                            if (movemask8x16(v_select8x16(v204, v_neg8x16(v204), v204) & v_ne8x16(v204, 0)) != 0) goto L_b257;
                            v201 = v202 + 1;
                        }
                    }
                break_b256:
                    a1->f0x4f8_32 = v191 & 0xfffff7ff;
                    sub_1418be880(a1);
                    v191 = a1->f0x4f8_32;
                }
            } else {
                v191 = v190;
            }
        L_b257:
            if ((v191 >> 12) & 1) {
                a1->f0x4f8_32 = v191 & 0xffffefff;
                sub_143a166c0(a1);
                v191 = a1->f0x4f8_32;
            }
            if (((uint8_t)v191 & 3) == 0) {
                sub_145200550(a1);
            }
            sub_145446590(a1);
            sub_143a17450(a1);
            if ((a1->f0x4f8_8 & 2) != 0 && a1->f0x4fc_32 != 0) {
                v215 = a1->f0x4d8_64;
                v216 = a1->f0x4e0_64;
                if ((uint8_t)sub_143a19bd0(v215, v216, 0) != 0) {
                    v217 = a1->f0x4c8_32;
                    if (v215 == 0) {
                        v218 = ((fn_t)v216)(v217, 1, 0);
                        sub_14442f630(((struct s_140060330_0 *)(a1->f0x8_64)), (uint32_t)v218);
                    } else {
                        v219 = ((fn_t)v216)(v215, v217, 1);
                        sub_14442f630(((struct s_140060330_0 *)(a1->f0x8_64)), (uint32_t)v219);
                    }
                }
            }
        }
    }
L_b268:
    v220 = atomic_add32((uint64_t)&a1->f0x550_32, 1);
    if (a1->f0x570_8 == 0) {
        if ((a1->f0x4f8_8 & 8) != 0 || v1->f0x1c4_8 != 11) {
            v221 = (struct s_143a18620_32 *)a1->f0x8_64;
            if (v221 != NULL && v221->f0x1c4_8 != 1) {
                v222 = a1->f0x574_8;
                v223 = a1->f0x4c8_32;
                if (__builtin_expect(!!(v223 == 0 || a1->f0x4fc_32 != 0), 0)) {
                    v224 = v223;
                } else {
                    sub_143a19c50(v223);
                    v224 = a1->f0x4c8_32;
                }
                if (v224 == 0 && v222 != 0) {
                    *(uint8_t *)&g_1491ac9fa = 1;
                }
            }
        } else if (a1->f0x50e_8 != 1 || a1->f0x4fc_32 == 0) {
            sub_143a19c00(a1->f0x4c8_32);
        }
        if (a1->f0x516_8 == 1) {
            if (*(uint8_t *)(a1->f0x8_64 + 453) == 1) {
                sub_14442fe70(((struct s_140060330_0 *)(a1->f0x8_64)));
            }
            if (*(uint8_t *)(a1->f0x8_64 + 453) == 2) {
                sub_141978140(((struct s_140060330_0 *)(a1->f0x8_64)), 0);
            }
            if (*(uint8_t *)(a1->f0x8_64 + 453) == 3) {
                a1->f0x516_8 = 0;
                if (*(uint8_t *)(a1->f0x8_64 + 452) == 10) {
                    sub_14442fe60(((struct s_140060330_0 *)(a1->f0x8_64)));
                }
            }
        }
    }
    v225 = atomic_add32((uint64_t)&a1->f0x550_32, 0xffffffff);
    if (v225 == 0x80000001) {
        SetEvent(((void *)(a1->f0x558_64)));
    }
    sub_1414a5ee0(a1);
    return;
}

int8_t sub_143a19bd0(uint64_t a1, uint64_t a2, struct s_143a19bd0_2 *a3)
{
    if (a3 == NULL) {
        return a2 != 0;
    }
    if (a2 == 0) {
        return 0;
    }
    return ((a2 ^ a3->f0x8_64) | (a1 ^ a3->f0x0_64)) == 0;
}

void sub_143a19c00(uint32_t a1)
{
    struct s_143a19c00_32 *v1;
    void *v2;

    v1 = (struct s_143a19c00_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    while (v1->f0x4fc_32 != 0) {
        sub_14175b290(a1);
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 != NULL) {
        sub_1419463d0(v2, 3);
    }
    sub_143a19c50(a1); return;
}

void sub_143a19c50(uint32_t a1)
{
    struct s_143a19c50_32 *v1;
    uint32_t v2;
    struct s_143a19c50_33 *v3, *v4, *v5, *v9;
    bool v6;
    uint8_t v7, v8;

    v1 = (struct s_143a19c50_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143a17680(v1, 0);
    v2 = v1->f0x4f8_32;
    v1->f0x504_32 = 0;
    v1->f0x4f8_32 = (v2 & 0xfffffff3) | 4;
    v3 = (struct s_143a19c50_33 *)v1->f0x8_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_143a19c50_33 *)v1->f0x8_64;
        v6 = v3->f0x1c4_8 == 9;
        v7 = v6;
        if (__builtin_expect(!!(v5 != NULL && v1->f0x5f2_8 == 1), 0)) {
            v8 = v1->f0x8ae_8;
            v7 = v6 | v8;
            if (__builtin_expect(!!(!v6 && v8 != 0), 1)) {
                if (v5->f0x1c4_8 != 6) goto L_b9;
                goto L_b7;
            }
        }
        if (v7 == 0) goto L_b9;
    L_b7:
        if (__builtin_expect(!!(v1->f0x50c_8 == 0), 0)) {
            if (sub_140051b80(v1->f0x4c8_32) != 0) {
                sub_143a16650(v1, 0, 0);
            }
        } else {
            sub_143a16650(v1, 0, 0);
        }
    L_b9:
        v4 = (struct s_143a19c50_33 *)v1->f0x8_64;
        if (v1->f0x5f2_8 == 1) {
            if (__builtin_expect(!!(v4 != NULL), 1)) {
                v9 = (struct s_143a19c50_33 *)v1->f0x8_64;
                if (v4->f0x1c5_8 != 3) {
                    v4 = v9;
                } else {
                    v4 = (struct s_143a19c50_33 *)v1->f0x8_64;
                    if (v9->f0x1c4_8 == 6) {
                        sub_14442e8a0(v4);
                        v4 = (struct s_143a19c50_33 *)v1->f0x8_64;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1419780b0(((struct s_1419780b0_0 *)(v4)), 0) != 0) {
        sub_140346ea0(v1); return;
    }
    return;
}

void sub_143a19d90(void *a1)
{
    void *v1;
    int64_t v2;

    if (*(int32_u *)&g_149187418 >= 1) {
        v1 = (void *)&g_149166060;
        v2 = 0;
        do {
            *(uint32_u *)(((char *)(a1)) + (v2 << 2)) = *(uint32_u *)v1;
            v2 = v2 + 1;
            v1 = ((char *)(v1)) + 2368;
        } while (v2 < *(int32_u *)&g_149187418);
    }
    return;
}

void sub_143a19dc0(uint8_t a1, struct s_143a19dc0_1 *a2)
{
    struct s_143a19dc0_35 *v1;
    struct s_143a19dc0_36 *v2;
    uint64_t v3, v5, v7, v9, v10;
    struct s_143a19dc0_37 *v4, *v8;
    uint16_t v6;
    uint32_t v11, v12;
    struct s_143a19dc0_39 *v13;
    uint8_t v14;
    struct s_14517acd0_3 *v15;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_143a19dc0_35 *)a2->f0x28_64;
    v2 = (struct s_143a19dc0_36 *)v1->f0x8_64;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    if ((uint16_t)((uint32_t)v2->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        v4->f0x121a4_8 = 1;
        *(uint32_u *)local_2e = 0xffffffff;
        *(uint16_u *)&local_2e[4] = 0xffff;
        v5 = (uint64_t)local_2e;
    } else {
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b8;
        *(uint16_u *)&local_34[4] = v1->f0x16_16;
        *(uint32_u *)local_34 = v1->f0x12_32;
        v4->f0x121a4_8 = 1;
        v5 = (uint64_t)local_34;
    }
    sub_144dbce00(v4, 0, v2, ((struct s_140037f30_1 *)(v5)), 259);
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_1491874b0;
    if (v6 != 0) {
        v7 = a2->f0x28_64;
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v9 = (uint32_t)v6 >> 2;
        v10 = (uint64_t)v8 + (v9 << 3) + 64;
        if (*(uint64_u *)v10 != v7) {
            *(uint64_u *)v10 = v7;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
            sub_144d9dcb0(v8, v6, 0);
            *(uint16_u *)(((char *)((void *)v8)) + (v9 << 1) + 0x6200) = 0;
        }
    }
    sub_1400c4de0(0);
    v11 = a1;
    if (a1 <= 3) {
        if ((uint8_t)sub_144fd22c0() != 0) {
            v12 = a1;
            v11 = *(uint8_t *)&g_14a9438f4 != 0 ? v12 | 4 : v12;
        }
    }
    v13 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_149187430));
    v14 = *(uint8_t *)&g_146be96dc;
    v15 = ((struct s_140032520_35 *)(*(ptr_u *)(g_149187440 + ((uint64_t)v11 << 3))));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(64);
    }
    sub_14517acd0(((void *)(v13->f0xc68_64)), ((void *)(v13->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v3)), v15, v14, v11 & 3);
    return;
}

void sub_143a19f90(void)
{
    struct s_143a19f90_35 *v1;
    struct s_143a19f90_36 *v2, *v14;
    uint8_t v3, v4;
    uint64_t v5, v6, v8, v9, v11, v12;
    uint16_t v7, v13;
    uint32_t v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143a19f90_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v2 = (struct s_143a19f90_36 *)v1->f0x12748_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0xa_8;
        if ((v3 & 0xf) != 0) {
            if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
                v4 = v1->f0x12750_8;
                if (v1->f0x1236c_8 != v4) {
                    v1->f0x1236c_8 = v4;
                    v5 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123ec_8 == v4), 0)) {
                        v6 = v5 & 0xfffffffffff7ffff;
                    } else {
                        v6 = v5 | 0x80000;
                    }
                    v1->f0x12520_64 = v6;
                }
            }
            if ((v3 & 2) != 0) {
                v7 = v1->f0x12752_16;
                if (v1->f0x1236e_16 != v7) {
                    v1->f0x1236e_16 = v7;
                    v8 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123ee_16 == v7), 0)) {
                        v9 = v8 & 0xffffffffffefffff;
                    } else {
                        v9 = v8 | 0x100000;
                    }
                    v1->f0x12520_64 = v9;
                }
            }
            if (__builtin_expect(!!((v3 & 8) != 0), 1)) {
                v10 = v1->f0x12758_32;
                if (v1->f0x12368_32 != v10) {
                    v1->f0x12368_32 = v10;
                    v11 = v1->f0x12520_64;
                    if (__builtin_expect(!!(v1->f0x123e8_32 == v10), 0)) {
                        v12 = v11 & 0xfffffffffdffffff;
                    } else {
                        v12 = v11 | 0x2000000;
                    }
                    v1->f0x12520_64 = v12;
                }
            }
            if ((v3 & 4) != 0) {
                v13 = v1->f0x12754_16;
                if (v1->f0x12378_16 != v13) {
                    v1->f0x12378_16 = v13;
                    v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v1->f0x12748_64 = 0;
    if (v1->f0x12330_64 != 0) {
        v1->f0x12330_64 = 0;
        v14 = (struct s_143a19f90_36 *)v1->f0x12520_64;
        v1->f0x12520_64 = v1->f0x123b0_64 == 0 ? (uint64_t)v14 & 0xfffffff37f46ffff : (uint64_t)v14 | 0x480b90000;
    }
    sub_1400c4de0(1); return;
}

void sub_143a1a160(void)
{
    *(uint8_t *)&g_149165b90 = 1;
    return;
}

uint64_t sub_143a1a170(uint64_t a1)
{
    return sub_1404f9e90(a1, 32);
}

void sub_143a1a180(void)
{
    uint8_t v1;
    uint32_t v2, v7, v10, v13, v15, v22, v26;
    void *v3, *v4, *v5, *v8, *v9, *v28;
    uint64_t v6, v11, v12, v27;
    int64_t v14, v16, v18, v19, v20, v23, v24;
    bool v17, v21, v25;
    uint8_t local_60[8];
    uint8_t local_58[24];

    v1 = *(uint8_t *)&g_14ab42e18;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    if (v1 != 0) {
        return;
    }
    do {
        if (*(uint32_u *)&g_14ab42df8 != 0) {
            v2 = atomic_add32((uint64_t)&g_14ab42df8, 0x80000000);
            if (v2 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&g_14ab42e00)));
            }
            *(uint32_u *)&g_14ab42df8 = 0;
        }
        Sleep(1);
        v4 = *(ptr_u *)&g_14ab42e28;
        v3 = *(ptr_u *)&g_14ab42e20;
        *(uint64_u *)&local_58[8] = *(uint64_u *)local_58;
        while (v3 != v4) {
            v5 = *(ptr_u *)&local_58[8];
            v6 = (uint64_t)*(uint32_u *)v3 * 2368;
            v7 = *(uint32_u *)(g_149166060 + v6);
            *(uint32_u *)local_60 = v7;
            if ((uint64_t)v5 == *(uint64_u *)&local_58[16]) {
                sub_14591edb0(((struct s_140594db0_1 *)(local_58)), v5, local_60);
            } else {
                if (v5 != NULL) {
                    *(uint32_u *)v5 = v7;
                }
                *(ptr_u *)&local_58[8] = ((char *)(v5)) + 4;
            }
            sub_1455c3800(((struct s_142aaa9a0_0 *)(*(uint64_u *)(g_149165ba0 + v6))));
            v3 = ((char *)(v3)) + 4;
        }
        if ((uint8_t)sub_1454f50f0(((struct s_140004b40_0 *)(&g_149dc6e28))) == 0) goto continue_b47;
        v8 = *(ptr_u *)&local_58[8];
        v9 = *(ptr_u *)local_58;
        while (v9 != v8) {
            v10 = *(uint32_u *)v9;
            v11 = sub_144f655d0(v10);
            v12 = sub_144e713b0(v10);
            if ((uint8_t)v11 == 0) {
                if ((uint8_t)v12 == 0) goto L_b45;
                if ((uint8_t)sub_145586550(v10) == 0) {
                    sub_144ed8a50(v10, 0);
                    sub_1451b4590(v10);
                }
            } else {
                if ((uint8_t)v12 == 0) goto L_b45;
                if ((uint8_t)sub_145586550(v10) != 0) goto L_b45;
                sub_143a1a780(v10);
                v13 = ((uint32_t)*(uint64_u *)&g_149187528 >> 7) & 0xffffff;
                if (__builtin_expect(!!(v13 != 0), 1)) {
                    v14 = *(uint64_u *)&g_149187528;
                    v15 = v13;
                    for (;;) {
                        if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                            pause();
                            v14 = *(uint64_u *)&g_149187528;
                        } else {
                            v16 = atomic_cas64((uint64_t)&g_149187528, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                            v17 = v14 == v16;
                            v18 = v17 ? v14 : v16;
                            if (v14 == v18) goto L_b35;
                            v14 = v18;
                        }
                        if (v15 == 1) break;
                        v15 = v15 - 1;
                    }
                }
                v19 = *(uint64_u *)&g_149187528;
                do {
                    *(uint64_u *)local_60 = v19;
                    for (; v19 <= 4294967295; v19 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(&g_149187528, 1, local_60) != 0) goto L_b35;
                    }
                    v20 = atomic_cas64((uint64_t)&g_149187528, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v21 = v19 == v20;
                    v19 = v21 ? v19 : v20;
                } while (*(uint64_u *)local_60 != (uint64_t)v19);
            L_b35:
                sub_144e9b640(((struct s_140c75480_0 *)(&g_149187548)));
                if (*(uint32_u *)&g_149187568 != 5) {
                    v22 = *(uint32_u *)&g_149187560;
                    *(uint32_u *)&g_149187560 = v22 + 1;
                    if (v22 == 4) {
                        *(uint32_u *)&g_149187560 = 0;
                    }
                    *(uint32_u *)(g_149187530 + ((int64_t)*(int32_u *)&g_149187560 << 2)) = v10;
                    *(uint32_u *)&g_149187568 = *(uint32_u *)&g_149187568 + 1;
                    sub_144e9b630(((struct s_140c75480_0 *)(&g_149187548)));
                    v23 = *(uint64_u *)&g_149187570;
                    do {
                        *(uint64_u *)local_60 = v23;
                        for (; v23 <= -1; v23 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_1400062d0(&g_149187570, 1, local_60) != 0) goto L_b45;
                        }
                        v24 = atomic_cas64((uint64_t)&g_149187570, (uint64_t)v23, (uint64_t)(v23 + 4294967296));
                        v25 = v23 == v24;
                        v23 = v25 ? v23 : v24;
                    } while (*(uint64_u *)local_60 != (uint64_t)v23);
                } else {
                    sub_144e9b630(((struct s_140c75480_0 *)(&g_149187548)));
                }
            }
        L_b45:
            v9 = ((char *)(v9)) + 4;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dc6e28)));
    continue_b47:
        sub_140004b40(((struct s_140004b40_0 *)(&g_1491874b8)));
        v26 = atomic_add32((uint64_t)&g_14ab42df8, 1);
        *(uint8_t *)&g_1491874d8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491874b8)));
    } while (*(uint8_t *)&g_14ab42e18 != 1);
    v27 = *(uint64_u *)local_58;
    if (v27 == 0) {
        return;
    }
    if (*(uint64_u *)&local_58[16] - v27 >= 4096) {
        v28 = (void *)(v27 - 8);
        v27 = *(uint64_u *)v28;
        if ((uint64_t)v28 - v27 > 31) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(v27); return;
}

uint64_t sub_143a1a500(void)
{
    uint32_t v1, v3, v10, v11;
    uint64_t v2, v4, v6, v7, v8, v12, v13;
    bool v5, v9, v14;
    uint64_t local_40;

    for (;;) {
        *(uint8_t *)&g_1491874d9 = 0;
        v1 = ((uint32_t)*(uint64_u *)&g_149187570 >> 7) & 0xffffff;
        if (v1 != 0) {
            v2 = *(uint64_u *)&g_149187570;
            v3 = v1;
            for (;;) {
                if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                    pause();
                    v2 = *(uint64_u *)&g_149187570;
                } else {
                    v4 = atomic_cas64((uint64_t)&g_149187570, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                    v5 = v2 == v4;
                    v6 = v5 ? v2 : v4;
                    if (v2 == v6) goto L_b13;
                    v2 = v6;
                }
                if (v3 == 1) break;
                v3 = v3 - 1;
            }
        }
        v7 = *(uint64_u *)&g_149187570;
        do {
            local_40 = v7;
            for (; v7 <= 4294967295; v7 = local_40) {
                if ((uint8_t)sub_140006180(&g_149187570, 1, &local_40) != 0) goto L_b13;
            }
            v8 = atomic_cas64((uint64_t)&g_149187570, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
        } while (local_40 != (uint64_t)v7);
    L_b13:
        sub_144e9b640(((struct s_140c75480_0 *)(&g_149187548)));
        v10 = *(uint32_u *)&g_149187564;
        *(uint32_u *)&g_149187564 = v10 + 1;
        if (__builtin_expect(!!(v10 == 4), 0)) {
            *(uint32_u *)&g_149187564 = 0;
        }
        v11 = *(uint32_u *)(g_149187530 + ((int64_t)*(int32_u *)&g_149187564 << 2));
        *(uint32_u *)&g_149187568 = *(uint32_u *)&g_149187568 - 1;
        sub_144e9b630(((struct s_140c75480_0 *)(&g_149187548)));
        v12 = *(uint64_u *)&g_149187528;
        for (;;) {
            local_40 = v12;
            for (; v12 <= -1; v12 = local_40) {
                v12 = sub_1400062d0(&g_149187528, 1, &local_40);
                if ((uint8_t)v12 == 0) continue;
            L_b21:
                if (*(uint8_t *)&g_14ab42e18 != 0) {
                    return v12;
                }
                *(uint8_t *)&g_1491874d9 = 1;
                if ((uint8_t)sub_144e713b0(v11) == 0) goto break_b24;
                sub_144ed8a50(v11, 2);
                sub_1451b4590(v11);
                goto break_b24;
            }
            v13 = atomic_cas64((uint64_t)&g_149187528, (uint64_t)v12, (uint64_t)(v12 + 4294967296));
            v14 = v12 == v13;
            v12 = v14 ? v12 : v13;
            if (local_40 == (uint64_t)v12) goto L_b21;
        }
    break_b24:
        sub_14184fe30(v11, 0);
        sub_143a1a6a0(v11);
    }
}

void sub_143a1a6a0(uint32_t a1)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1491874e0)));
    if (*(uint32_u *)&g_149187500 != a1) {
        if (*(uint32_u *)&g_149187504 != a1) {
            if (*(uint32_u *)&g_149187508 != a1) {
                if (*(uint32_u *)&g_14918750c != a1) {
                    if (*(uint32_u *)&g_149187510 != a1) {
                        if (*(uint32_u *)&g_149187514 != a1) {
                            if (*(uint32_u *)&g_149187518 != a1) {
                                if (*(uint32_u *)&g_14918751c != a1) {
                                    if (*(uint32_u *)&g_149187520 != a1) {
                                        if (*(uint32_u *)&g_149187524 != a1) {
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491874e0))); return;
                                        }
                                        v1 = (void *)&g_149187524;
                                    } else {
                                        v1 = (void *)&g_149187520;
                                    }
                                } else {
                                    v1 = (void *)&g_14918751c;
                                }
                            } else {
                                v1 = (void *)&g_149187518;
                            }
                        } else {
                            v1 = (void *)&g_149187514;
                        }
                    } else {
                        v1 = (void *)&g_149187510;
                    }
                } else {
                    v1 = (void *)&g_14918750c;
                }
            } else {
                v1 = (void *)&g_149187508;
            }
        } else {
            v1 = (void *)&g_149187504;
        }
    } else {
        v1 = (void *)&g_149187500;
    }
    *(uint32_u *)v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491874e0))); return;
}

void sub_143a1a780(uint32_t a1)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1491874e0)));
    if (*(uint32_u *)&g_149187500 == 0) {
        v1 = (void *)&g_149187500;
    } else if (*(uint32_u *)&g_149187504 == 0) {
        v1 = (void *)&g_149187504;
    } else if (*(uint32_u *)&g_149187508 == 0) {
        v1 = (void *)&g_149187508;
    } else if (*(uint32_u *)&g_14918750c == 0) {
        v1 = (void *)&g_14918750c;
    } else if (*(uint32_u *)&g_149187510 == 0) {
        v1 = (void *)&g_149187510;
    } else if (*(uint32_u *)&g_149187514 == 0) {
        v1 = (void *)&g_149187514;
    } else if (*(uint32_u *)&g_149187518 == 0) {
        v1 = (void *)&g_149187518;
    } else if (*(uint32_u *)&g_14918751c == 0) {
        v1 = (void *)&g_14918751c;
    } else if (*(uint32_u *)&g_149187520 == 0) {
        v1 = (void *)&g_149187520;
    } else {
        if (*(uint32_u *)&g_149187524 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491874e0))); return;
        }
        v1 = (void *)&g_149187524;
    }
    *(uint32_u *)v1 = a1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1491874e0))); return;
}

__regs_t sub_143a1a860(uint32_t a1)
{
    uint64_t v1, v11;
    uint128_t v2, v17, v21;
    struct s_143a1a860_33 *v3;
    int64_t v4, v9;
    struct s_143a1a860_34 *v5;
    uint32_t v6, v7, v12, v14, v16, v18, v19, v22, v23, v24, v25;
    int32_t v8, v10;
    struct s_143a1a860_32 *v13;
    void *v15, *v20, *v26;

    ((void (*)(FD_ANYARGS))sub_143a1aab0)(a1,   &v1,   &v2);
    if (__builtin_expect(!!(a1 != 8), 0)) {
        if (a1 != 1) {
            return __regs(  v1,   v2);
        }
        if (*(int32_u *)&g_149187418 >= 1) {
            v3 = (struct s_143a1a860_33 *)g_149165b98;
            v4 = 0;
            do {
                v5 = (struct s_143a1a860_34 *)sub_140051b60(v3->f0x4c8_32);
                if (v5 != NULL) {
                    sub_14442e950(((struct s_140060330_0 *)(v5->f0x8_64)));
                }
                sub_140347140(v3);
                v4 = v4 + 1;
                v3 = ((struct s_140346ea0_0 *)(((char *)((void *)v3)) + 2368));
            } while (v4 < *(int32_u *)&g_149187418);
        }
        sub_14442fd10();
        sub_143a15020();
        *(uint8_t *)&g_14ab42e18 = 1;
        sub_143a1aac0();
        v6 = atomic_add32((uint64_t)&g_14ab42df8, 0xffffffff);
        if (v6 == 0x80000001) {
            SetEvent(((void *)(*(uint64_u *)&g_14ab42e00)));
        }
        sub_145b32780(((void *)(*(uint64_u *)&g_14ab42e08)));
        sub_145b32780(((void *)(*(uint64_u *)&g_14ab42e10)));
        v7 = atomic_add32((uint64_t)&g_14ab42df8, 0xffffffff);
        if (v7 == 0x80000001) {
            SetEvent(((void *)(*(uint64_u *)&g_14ab42e00)));
        }
        *(uint8_t *)&g_1491874d8 = 1;
        *(uint8_t *)&g_1491874d9 = 0;
        ((void (*)(FD_ANYARGS))sub_1439cc5c0)(  &v2,   &v1);
        *(uint8_t *)&g_1491874b2 = 0;
        return __regs(  v1,   v2);
    }
    if (*(uint8_t *)&g_14ab42de0 == 1) {
        if ((*(uint8_t *)&g_1491874d8 & 1) != 0) {
            do {
                Sleep(2);
            } while (*(uint8_t *)&g_1491874d8 != 0);
        }
    }
    if (*(uint8_t *)&g_1491874d9 == 1) {
        do {
            Sleep(2);
        } while (*(uint8_t *)&g_1491874d9 != 0);
    }
    v8 = *(uint32_u *)&g_149187418;
    if (v8 >= 1) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = v9 * 2368;
            v12 = *(uint32_u *)(g_149166060 + v11);
            v13 = (struct s_143a1a860_32 *)sub_140051b60(v12);
            if (v13 == NULL) goto continue_b21;
            v14 = *(uint32_u *)&g_149187420;
            if (v14 != 0) {
                v15 = *(ptr_u *)&g_149187428;
                v16 = v14 - 1;
                v17 = (uint8_t)v12 & 0x7f;
                v18 = v12 >> 7;
                for (;;) {
                    v19 = v18 & v16;
                    v20 = ((char *)(v15)) + (uint64_t)v19 * 80;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2) + 16) == v12) {
                                if ((v24 | (v19 << 4)) != -1) goto continue_b21;
                                goto break_b20;
                            }
                            v25 = (v23 - 1) & v23;
                            v23 = v25;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                    v18 = v19 + 1;
                }
            }
        break_b20:
            v26 = ((char *)((void *)g_149165b98)) + v11;
            sub_14442e950(((struct s_140060330_0 *)(v13->f0x8_64)));
            sub_140347140(((struct s_140346ea0_0 *)(v26)));
            v10 = *(uint32_u *)&g_149187418;
        continue_b21:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    sub_14442fe80(1);
    for (;;) {
        if ((uint8_t)sub_14442fe90() != 0) break;
        Sleep(2);
    }
    return __tailcall(sub_14442fe80(0));
}

void sub_143a1aab0(uint32_t a1)
{
    sub_1439ccaf0(a1); return;
}

void sub_143a1aac0(void)
{
    uint32_t v1, v3, v10;
    int64_t v2, v4, v6, v7, v8, v11, v12;
    bool v5, v9, v13;
    uint64_t local_28;

    v1 = ((uint32_t)*(uint64_u *)&g_149187528 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_149187528;
        v3 = v1;
        for (;;) {
            if (__builtin_expect(!!(v2 < 4294967296), 0)) {
                pause();
                v2 = *(uint64_u *)&g_149187528;
            } else {
                v4 = atomic_cas64((uint64_t)&g_149187528, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_149187528;
    local_28 = v7;
    for (;;) {
        if (__builtin_expect(!!(v7 > 4294967295), 0)) {
            v8 = atomic_cas64((uint64_t)&g_149187528, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (local_28 == (uint64_t)v7) break;
            local_28 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_149187528, 1, &local_28) != 0) break;
            v7 = local_28;
        }
    }
L_b12:
    sub_144e9b640(((struct s_140c75480_0 *)(&g_149187548)));
    if (*(uint32_u *)&g_149187568 == 5) {
        sub_144e9b630(((struct s_140c75480_0 *)(&g_149187548))); return;
    }
    v10 = *(uint32_u *)&g_149187560;
    *(uint32_u *)&g_149187560 = v10 + 1;
    if (__builtin_expect(!!(v10 == 4), 0)) {
        *(uint32_u *)&g_149187560 = 0;
    }
    *(uint32_u *)(g_149187530 + ((int64_t)*(int32_u *)&g_149187560 << 2)) = 0;
    *(uint32_u *)&g_149187568 = *(uint32_u *)&g_149187568 + 1;
    sub_144e9b630(((struct s_140c75480_0 *)(&g_149187548)));
    v11 = *(uint64_u *)&g_149187570;
    local_28 = v11;
    for (;;) {
        if (v11 < 0) {
            if ((uint8_t)sub_1400062d0(&g_149187570, 1, &local_28) != 0) break;
            v11 = local_28;
        } else {
            v12 = atomic_cas64((uint64_t)&g_149187570, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (local_28 == (uint64_t)v11) break;
            local_28 = v11;
        }
    }
    return;
}

void sub_143a1ac50(void)
{
    uint8_t v1;
    struct s_143a1ac50_33 *v2;
    int64_t v3, v5;
    struct s_143a1ac50_32 *v4;

    sub_143a13c80();
    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0), 0)) {
            v1 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    if (*(int32_u *)&g_149187418 < 1) {
        *(uint8_t *)&g_14ab42e39 = v1;
        sub_140c06350(); return;
    }
    if (v1 == 0) {
        v2 = (struct s_143a1ac50_33 *)&g_149165b98;
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)&g_14ab42e39 == v1) goto continue_b13;
            if ((uint8_t)sub_143a19bd0(v2->f0x4d8_64, v2->f0x4e0_64, 0) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14206d250)(v2, 1, 0);
            }
        continue_b13:
            sub_143a18620(v2);
            v3 = v3 + 1;
            if (v3 >= *(int32_u *)&g_149187418) {
                *(uint8_t *)&g_14ab42e39 = v1;
                sub_140c06350(); return;
            }
            v2 = ((struct s_140346ea0_0 *)(((char *)((void *)v2)) + 2368));
        }
    } else {
        v4 = (struct s_143a1ac50_32 *)&g_149165b98;
        v5 = 0;
    }
    do {
        if (*(uint8_t *)&g_14ab42e39 == v1) goto continue_b8;
        if ((uint8_t)sub_143a19bd0(v4->f0x4d8_64, v4->f0x4e0_64, 0) == 0) {
            ((void (*)(FD_ANYARGS))sub_143a17680)(v4, 1, 0);
        }
    continue_b8:
        sub_143a18620(v4);
        v5 = v5 + 1;
        v4 = ((struct s_140346ea0_0 *)(((char *)((void *)v4)) + 2368));
    } while (v5 < *(int32_u *)&g_149187418);
    *(uint8_t *)&g_14ab42e39 = v1;
    sub_140c06350(); return;
}

int32_t sub_143a1ad40(int32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;
    void *v6;

    v1 = a5;
    v2 = a6;
    v3 = a1;
    v4 = *(uint32_u *)(g_14ab42e40 + (v3 << 2));
    v5 = v3 * 9 + v3 * 18 + v3;
    v6 = ((char *)((void *)g_149165920)) + v5;
    if ((*(uint32_u *)(g_149165930 + v5) | *(uint32_u *)(g_14916592c + v5)) != 0) {
        *(uint128_u *)v6 = 0;
        *(uint64_u *)(g_14916592d + v5) = 0;
        *(uint32_u *)(g_149165938 + v5) = 0xffffffff;
        *(uint8_t *)(g_149165935 + v5) = 0;
    }
    return sub_143a15db0(((struct s_143a15db0_0 *)(v6)), v4, a2, a3, a4, v1, v2);
}

void sub_143a1add0(uint32_t a1, struct s_1406f0380_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_143a1add0_32 *v1;

    v1 = (struct s_143a1add0_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143a18160(((struct s_1406f0380_0 *)(v1->f0x8_64)), a2, __noarg, a4); return;
}

void sub_143a1ae00(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_143a18170_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143a18170_0 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v2 = (void *)a5;
        v3 = a7;
        v4 = a8;
        local_38 = *(uint128_t *)v2;
        local_28 = *(uint128_t *)a6;
        local_48 = *(uint128_t *)a4;
        local_58 = *(uint128_t *)a3;
        sub_143a18170(v1, ((uint64_t)(a2)), &local_58, &local_48, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), v3, v4);
    }
    return;
}

void sub_143a1aeb0(void)
{
    uint64_t v1, v3, v4, v5, v6;
    uint32_t v2;
    void *v7, *v9, *v12;
    int32_t v8, v11;
    int64_t v10;
    uint32_t local_24;

    if (*(uint8_t *)&g_1491874b2 != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_14ab42e20;
    v2 = *(uint32_u *)&g_149187418;
    *(uint64_u *)&g_14ab42e28 = v1;
    if (__builtin_expect(!!((uint64_t)((int64_t)(*(uint64_u *)&g_14ab42e30 - v1) >> 2) < (uint64_t)(int32_t)v2), 0)) {
        if (__builtin_expect(!!((int32_t)v2 < 0), 0)) {
            sub_14217bc60();
            v3 = __clobbered_rcx;
            v4 = ((uint64_t)(sub_1456e18f0(v3)));
        } else {
            v5 = (int64_t)(int32_t)v2 << 2;
            if (__builtin_expect(!!(v2 > 1023), 0)) {
                v4 = ((uint64_t)(sub_1456e18f0(v5)));
            } else {
                v4 = sub_144f97130(v5);
            }
        }
        sub_14554a3f0(((void *)(*(uint64_u *)&g_14ab42e20)), ((void *)(*(uint64_u *)&g_14ab42e28)), ((void *)(v4)));
        v6 = *(uint64_u *)&g_14ab42e20;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            if (*(uint64_u *)&g_14ab42e30 - v6 >= 4096) {
                v7 = (void *)(v6 - 8);
                v6 = *(uint64_u *)v7;
                if (__builtin_expect(!!((uint64_t)v7 - v6 > 31), 1)) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_14ab42e20 = v4;
        *(uint64_u *)&g_14ab42e28 = v4;
        *(uint64_u *)&g_14ab42e30 = v4 + ((int64_t)(int32_t)v2 << 2);
    }
    sub_143a1ac50();
    sub_1451da760();
    v8 = *(uint32_u *)&g_149187418;
    if (v8 < 1) {
        *(uint8_t *)&g_14ab42de0 = 0;
        return;
    }
    v9 = (void *)&g_149166094;
    v10 = 0;
    v11 = v8;
    do {
        if (*(uint32_u *)(((char *)(v9)) - 52) == 0 || *(uint32_u *)v9 == 0) goto continue_b11;
        v12 = *(ptr_u *)&g_14ab42e28;
        local_24 = v10;
        if (__builtin_expect(!!((uint64_t)v12 == *(uint64_u *)&g_14ab42e30), 0)) {
            sub_14591edb0(((struct s_140594db0_1 *)(&g_14ab42e20)), v12, &local_24);
        } else {
            if (v12 != NULL) {
                *(uint32_u *)v12 = v10;
            }
            *(ptr_u *)&g_14ab42e28 = ((char *)(v12)) + 4;
        }
        v11 = *(uint32_u *)&g_149187418;
    continue_b11:
        v10 = v10 + 1;
        v9 = ((char *)(v9)) + 2368;
    } while (v10 < v11);
    *(uint8_t *)&g_14ab42de0 = 0;
    return;
}

void sub_143a1b030(uint32_t a1)
{
    sub_141d89ab0(1, a1, 1, 0); return;
}

uint64_t sub_143a1b040(uint32_t a1, struct s_143a1b040_1 *a2)
{
    uint32_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v26, v28, v29, v32, v34, v35, v36,
        v37;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24;
    void *v25, *v30, *v33;
    uint128_t v27, v31;
    uint8_t local_38[17];

    if (__builtin_expect(!!(*(int32_u *)&g_149187588 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149187588);
        if (*(uint32_u *)&g_149187588 == -1) {
            *(uint128_u *)&g_149187578 = 0;
            sub_142f21550(((struct s_140005570_0 *)(&g_149187578)), 10);
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e00)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v1 = *(uint32_u *)&local_38[12];
                v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v2 + 16) = 0x8df7a647;
                *(uint64_u *)(v2 + 24) = 0x84a060;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e10)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v3 = *(uint32_u *)&local_38[12];
                v4 = ((v3 & 0xf) << 4) + ((uint64_t)(v3 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v4 + 16) = 0x1dbdbd97;
                *(uint64_u *)(v4 + 24) = 0x531c60;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e20)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v5 = *(uint32_u *)&local_38[12];
                v6 = ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v6 + 16) = 0xf803fa2e;
                *(uint64_u *)(v6 + 24) = 0x5b1860;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e30)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v7 = *(uint32_u *)&local_38[12];
                v8 = ((v7 & 0xf) << 4) + ((uint64_t)(v7 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v8 + 16) = 0x9d5ac4dd;
                *(uint64_u *)(v8 + 24) = 0x772060;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e40)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v9 = *(uint32_u *)&local_38[12];
                v10 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v10 + 16) = 0x373477a2;
                *(uint64_u *)(v10 + 24) = 0x671c60;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e50)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v11 = *(uint32_u *)&local_38[12];
                v12 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v12 + 16) = 0xc7df98f6;
                *(uint64_u *)(v12 + 24) = 0x691860;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e60)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v13 = *(uint32_u *)&local_38[12];
                v14 = ((v13 & 0xf) << 4) + ((uint64_t)(v13 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v14 + 16) = 0x9227ad87;
                *(uint64_u *)(v14 + 24) = 0x5d1860;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e70)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v15 = *(uint32_u *)&local_38[12];
                v16 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v16 + 16) = 0xb3fef135;
                *(uint64_u *)(v16 + 24) = 0x5f1c60;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e80)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v17 = *(uint32_u *)&local_38[12];
                v18 = ((v17 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v18 + 16) = 0xf0cb6acd;
                *(uint64_u *)(v18 + 24) = 0x5f1860;
            }
            sub_142f213d0(((struct s_140005570_0 *)(&g_149187578)), ((struct s_1400155c0_1 *)(local_38)), ((void *)(&g_146520e90)));
            if (*(uint8_t *)&local_38[16] == 1) {
                v19 = *(uint32_u *)&local_38[12];
                v20 = ((v19 & 0xf) << 4) + ((uint64_t)(v19 >> 4) * 272 + *(uint64_u *)local_38);
                *(uint32_u *)(v20 + 16) = 0x82880e48;
                *(uint64_u *)(v20 + 24) = 0x66a860;
            }
            atexit(sub_143a1b4b0);
            sub_1455db934(&g_149187588);
        }
    }
    v21 = a2->f0x4_32;
    if (v21 <= 3) {
        v22 = (uint64_t)v21 << 3;
        memset(((char *)((void *)a2)) + v22 + 8, 0, 32 - v22);
    }
    a2->f0x4_32 = 4;
    v23 = *(uint32_u *)&g_149187578;
    if (v23 == 0) {
        v24 = 0x500000;
        a2->f0x8_64 = v24;
        return v24;
    }
    v25 = *(ptr_u *)&g_149187580;
    v26 = v23 - 1;
    v27 = (uint8_t)a1 & 0x7f;
    v28 = a1 >> 7;
    for (;;) {
        v29 = v28 & v26;
        v30 = ((char *)(v25)) + (uint64_t)v29 * 272;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v32 != 0) {
            v33 = ((char *)(v30)) + 16;
            v34 = (uint16_t)v32;
            do {
                v35 = ctz32(v34);
                if (*(uint32_u *)(((char *)(v33)) + (v35 << 4)) != a1) goto continue_143a1b10a;
                v36 = (v29 << 4) | v35;
                if (v36 == -1) {
                    v24 = 0x500000;
                    a2->f0x8_64 = v24;
                    return v24;
                }
                v24 = *(uint64_u *)(((char *)(v25)) + (uint64_t)(v36 >> 4) * 272 + ((v35 & 0xf) << 4) + 24);
                a2->f0x8_64 = v24;
                return v24;
            continue_143a1b10a:
                v37 = (v34 - 1) & v34;
                v34 = v37;
            } while (v34 != 0);
        }
        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
            v24 = 0x500000;
            break;
        }
        v28 = v29 + 1;
    }
    a2->f0x8_64 = v24;
    return v24;
}

void sub_143a1b4b0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149187578)));
    v1 = *(uint64_u *)&g_149187580;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149187580 = 0;
    return;
}

void sub_143a1b4f0(void *a1, uint32_t a2)
{
    uint128_t xmm1;
    uint128_t ymm1h;
    v256_t v1;
    uint8_t local_78[120];

    if (a2 != 0xb7003dff) {
        v1 = concat256_128(ymm1h, xmm1);
        *(v256_u *)&local_78[56] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_78[48] = 0;
        *(uint128_u *)&local_78[32] = 0;
        *(v256_u *)&local_78[88] = v_eq32x8(v1, v1);
        *(uint32_u *)local_78 = a2;
        *(uint16_u *)&local_78[4] = 36;
        *(uint8_t *)&local_78[6] = 0;
        *(uint128_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[24] = 0;
        sub_1418501e0(a1, ((struct s_1418501e0_1 *)(local_78)));
    } else {
        *(uint32_u *)a1 = 0;
    }
    return;
}

struct s_143a17e60_0 *sub_143a1b560(uint32_t a1, struct s_143a17e60_1 *a2)
{
    struct s_143a17e60_0 *v1;

    v1 = (struct s_143a17e60_0 *)sub_140051b60(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_143a17e60_0 *)(sub_143a17e60(v1, a2)));
}

void sub_143a1b590(uint32_t a1, struct s_143a17780_1 *a2)
{
    struct s_143a17780_0 *v1;

    v1 = (struct s_143a17780_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143a17780(v1, a2); return;
}

uint64_t sub_143a1b5c0(uint32_t a1)
{
    struct class_1466315c0 *v1;

    v1 = (struct class_1466315c0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(((struct class_1466315c0 *)(v1))->vf30()));
}

void sub_143a1b5f0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_143a16650_0 *v1;

    v1 = (struct s_143a16650_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143a16650(v1, a2, a3); return;
}

void sub_143a1b630(uint32_t a1)
{
    struct s_143a1b630_32 *v1;

    v1 = (struct s_143a1b630_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143a176c0(((struct s_140060330_0 *)(v1->f0x8_64))); return;
}

void sub_143a1b660(uint32_t a1)
{
    struct s_143a1b660_32 *v1;

    v1 = (struct s_143a1b660_32 *)sub_140051b60(a1);
    if (v1 == NULL || (v1->f0x4f8_32 & 3) != 2) {
        return;
    }
    sub_143a17680(v1, 0); return;
}

struct s_143a1b690_16 *sub_143a1b690(uint32_t a1)
{
    struct s_143a1b690_16 *v1;

    v1 = (struct s_143a1b690_16 *)sub_140051b60(a1);
    if (v1 == NULL || (v1->f0x4f8_32 & 3) != 1) {
        return v1;
    }
    return ((struct s_140346ea0_0 *)(sub_14206d250(v1, 0)));
}

void sub_143a1b6c0(uint32_t a1, uint8_t a2)
{
    struct s_143a1b6c0_32 *v1;

    v1 = (struct s_143a1b6c0_32 *)sub_140051b60(a1);
    if (v1 != NULL && (v1->f0x4f8_8 & 2) != 0) {
        *(uint8_t *)(v1->f0x8_64 + 457) = a2;
    }
    return;
}

int8_t sub_143a1b6f0(uint32_t a1)
{
    struct s_143a1b6f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_143a1b6f0_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4f8_8 & 1;
    }
    return v2;
}

int8_t sub_143a1b710(uint32_t a1)
{
    struct s_143a1b710_32 *v1;
    struct s_143a1b710_33 *v2;

    v1 = (struct s_143a1b710_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v2 = (struct s_143a1b710_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            return v2->f0x1c4_8 == 11;
        }
    }
    return 0;
}

int8_t sub_143a1b740(uint32_t a1)
{
    struct s_143a1b740_32 *v1;
    uint8_t v2;

    v1 = (struct s_143a1b740_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4f8_8 & 2) >> 1;
    }
    return v2;
}

int8_t sub_143a1b770(uint32_t a1)
{
    struct s_143a1b770_32 *v1;
    uint8_t v2;
    struct s_143a1b770_33 *v3;

    v1 = (struct s_143a1b770_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143a1b770_33 *)v1->f0x8_64;
        v2 = v3->f0x1e4_8;
    }
    return v2;
}

int32_t sub_143a1b7a0(uint32_t a1)
{
    struct s_143a1b7a0_32 *v1;

    v1 = (struct s_143a1b7a0_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143a18150(((struct s_143091cb0_0 *)(v1->f0x8_64)));
}

int8_t sub_143a1b7d0(uint32_t a1)
{
    bool v1;
    uint8_t local_8[8];

    v1 = sub_141a3f700(a1, local_8) != 0;
    return v1;
}

int32_t sub_143a1b7f0(void)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = *(uint32_u *)&g_149187418;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 2368;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v4 + 1 - (*(uint64_u *)(g_149165ba0 + v3) == 0);
        v3 = v3 + 2368;
        v4 = v5;
    } while (v2 != v3);
    return v5;
}

void sub_143a1b830(uint32_t a1)
{
    struct s_143a1b830_32 *v1;
    struct s_140c06910_0 *v2;

    v1 = (struct s_143a1b830_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v2 = (struct s_140c06910_0 *)v1->f0x8_64;
        if (v2 != NULL) {
            sub_140c06910(v2); return;
        }
    }
    return;
}

void sub_143a1b860(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v22;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v8, v10, v12, v13, v15, v16, v18, v19, v21;
    struct s_143a1b860_35 *v5, *v9;
    struct s_143a1b860_37 *v11;
    struct s_143a1b860_39 *v14;
    struct s_143a1b860_41 *v17;
    struct s_143a1b860_43 *v20;

    v1 = (void *)a5;
    v2 = a6;
    sub_143a19dc0(a1, ((struct s_143a19dc0_1 *)(a7)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_149dd6f38;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    if (v5->f0x12320_64 != v3) {
        v5->f0x12320_64 = v3;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
    }
    if (v5->f0x1237d_8 != 5) {
        v5->f0x1237d_8 = 5;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123fd_8 != 5) << 18) | (v5->f0x12520_64 & 0xfffffffffffbffff);
    }
    v6 = v5->f0x12190_32;
    v7 = v6 << 2;
    *(uint32_u *)(g_149ab3b80 + v7) = 1;
    *(uint32_u *)(g_149ab3be0 + v7) = 4;
    v5->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v6 << 3)) = ((uint64_u)(sub_14517a290(v5, 4, 24, g_149ab3bb0 + v7)));
    v8 = *(uint64_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    v10 = ((uint64_t)v9->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v11 = ((struct s_140fbc780_37 *)(*(ptr_u *)v10));
    *(ptr_u *)v10 = ((char *)((void *)v11)) + 24;
    v11->f0x0_64 = v8;
    v11->f0x8_32 = 0;
    v11->f0xc_32 = v2;
    v11->f0x10_64 = 0x3f80000000000000;
    v12 = *(uint64_u *)a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v13 = ((uint64_t)v9->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v14 = ((struct s_140fbc780_37 *)(*(ptr_u *)v13));
    *(ptr_u *)v13 = ((char *)((void *)v14)) + 24;
    v14->f0x0_64 = v12;
    v14->f0x8_32 = 0;
    v14->f0xc_32 = v2;
    v14->f0x10_64 = 0;
    v15 = *(uint64_u *)a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v16 = ((uint64_t)v9->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v17 = ((struct s_140fbc780_37 *)(*(ptr_u *)v16));
    *(ptr_u *)v16 = ((char *)((void *)v17)) + 24;
    v17->f0x0_64 = v15;
    v17->f0x8_32 = 0;
    v17->f0xc_32 = v2;
    v17->f0x10_64 = 0x3f8000003f800000;
    v18 = *(uint64_u *)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v19 = ((uint64_t)v9->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v20 = ((struct s_140fbc780_37 *)(*(ptr_u *)v19));
    *(ptr_u *)v19 = ((char *)((void *)v20)) + 24;
    v20->f0x0_64 = v18;
    v20->f0x8_32 = 0;
    v20->f0xc_32 = v2;
    v20->f0x10_64 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v4));
    }
    v21 = (uint64_t)v9->f0x12190_32 << 2;
    sub_144f54050(v9, *(uint32_u *)(g_149ab3be0 + v21), ((void *)(*(uint32_u *)(g_149ab3b80 + v21))), *(uint32_u *)(g_149ab3bb0 + v21));
    if (__builtin_expect(!!((*(uint32_u *)v9->f0x12198_64 & 0xc000000) != 0), 1)) {
        sub_14517a220(v9);
        sub_143a19f90(); return;
    }
    if ((uint8_t)sub_144e88f60(v9) == 0) {
        sub_14517a220(v9);
        sub_143a19f90(); return;
    }
    v22 = (void *)v9->f0x12198_64;
    while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
        sub_140037a50(v22, 0, 1);
    }
    sub_140056cb0(v9, __noarg, __noarg);
    sub_14517a220(v9);
    sub_143a19f90(); return;
}
