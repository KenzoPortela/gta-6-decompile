#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/audio/audio_140395060.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65020.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/vfx/vfx_140f033a0.h"
#include "americas/src/sub_story/game/camera/camera_140f09090.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f10.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/frontend/frontend_141206e60.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_1412d84f0.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/audio/audio_1413ad900.h"
#include "americas/src/sub_story/game/audio/audio_1413adb00.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2460.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_1416eae90.h"
#include "americas/src/sub_story/game/vfx/vfx_14185c480.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/physics/physics_141e0a510.h"
#include "americas/src/sub_story/game/audio/audio_141f725f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82320.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82830.h"
#include "americas/src/sub_story/game/vfx/vfx_141f828d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82a60.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82b00.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82b90.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82d10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82d70.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82e00.h"
#include "americas/src/sub_story/game/scene/scene_141fe3e20.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/system/system_14246d6a0.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/renderer/renderer_14253c6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f51e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/audio/audio_1432eb900.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/system/system_1438fa390.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145caf620.h"

void sub_142516c90(struct s_142516c90_0 *a1)
{
    struct s_142516c90_33 *v1;
    void *v2, *v7, *v51, *v57, *v60, *v62, *v78, *v83, *v108, *v115, *v116, *v123, *v134, *v135, *v137,
        *v141, *v142, *v145, *v154, *v155, *v188, *v204, *v227, *v229, *v233, *v265, *v268, *v275, *v281,
        *v296;
    uint64_t v3, v6, v10, v11, v12, v13, v14, v15, v16, v18, v20, v26, v27, v29, v30, v33, v34, v35, v37,
        v38, v52, v53, v55, v58, v61, v63, v64, v65, v74, v75, v76, v77, v80, v81, v82, v84, v86, v87,
        v89, v92, v94, v96, v97, v98, v100, v101, v103, v107, v113, v114, v117, v118, v119, v122, v131,
        v138, v140, v149, v151, v159, v161, v162, v165, v166, v169, v170, v171, v179, v190, v194, v195,
        v196, v197, v199, v205, v207, v210, v211, v213, v217, v219, v220, v223, v224, v226, v228, v230,
        v236, v238, v239, v241, v243, v244, v248, v249, v250, v251, v252, v253, v254, v256, v258, v260,
        v267, v272, v274, v277, v278, v280, v284, v285, v292, v294, v298, v306, v307;
    int64_t v4;
    uint128_t v5, v43, v44, v45, v46, v47, v48, v49, v66, v67, v68, v69, v126, v127, v128, v129, v132,
        v152, v158, v173, v174, v175, v176, v177, v181, v191, v192, v193, v200, v201, v202, v300, v301,
        v302;
    uint16_t v8, v56, v109, v225, v291, v295;
    uint32_t v9, v17, v19, v39, v88, v102, v160, v164, v167, v198, v208, v215, v231, v232, v234, v237,
        v257, v259, v264, v271, v273, v276, v279, v282, v283, v288, v297;
    struct s_142516c90_35 *v21;
    struct s_142516c90_36 *v22, *v32, *v42;
    struct s_142516c90_37 *v23;
    uint8_t v24, v25, v28, v40, v203, v214, v222, v235, v263, v266, v286, v287, v289, v290;
    int32_t v31, v72, v216, v221, v299;
    struct s_142516c90_59 *v36;
    bool v41, v121, v146, v209, v240, v255;
    struct s_1416eaeb0_0 *v50;
    struct s_143d56e90_0 *v54;
    float v59, v70, v71, v133, v147, v153, v178, v182, v183, v184, v303, v304, v305, v308;
    struct s_141f82b00_0 *v73;
    v256_t v79, v124, v125, v136, v143, v144, v156, v206, v218, v269, v270;
    struct class_1466228f0 *v85;
    struct s_142516c90_39 *v90;
    struct s_1413ad900_0 *v91;
    struct class_14651c7e0 *v93;
    struct s_142516c90_41 *v95;
    struct class_1466228f0 *v99;
    struct s_142516c90_44 *v104;
    struct s_141f82b90_0 *v105;
    struct s_142516c90_45 *v106;
    struct s_142516c90_46 *v110, *v187;
    struct s_14251b4c0_0 *v111;
    struct class_1466228f0 *v112;
    struct s_142516c90_47 *v120;
    struct s_14251b510_0 *v130;
    struct s_142516c90_69 *v139;
    struct s_142516c90_50 *v148;
    struct s_14251b510_0 *v150;
    struct s_14251b510_0 *v157;
    struct s_142516c90_52 *v163;
    struct s_142516c90_67 *v168;
    struct s_142516c90_68 *v172;
    struct s_142516c90_53 *v180;
    struct s_142516c90_54 *v185;
    struct s_142516c90_55 *v186;
    struct s_142516c90_70 *v189;
    struct s_141f725f0_1 *v212;
    int8_t v242;
    struct s_142516c90_71 *v245, *v246;
    struct s_142516c90_34 *v247;
    struct s_142516c90_74 *v261;
    struct s_142516c90_75 *v262;
    struct class_1466228f0 *v293;
    uint8_t local_13b8[166];
    uint8_t local_1312;
    uint8_t local_1311[17];
    uint8_t local_1300[48];
    uint8_t local_12cc[92];
    uint64_t local_1270;
    uint128_t local_1268;
    uint128_t local_1258;
    uint128_t local_1248;
    uint128_t local_1238;
    uint128_t local_1228;
    uint128_t local_1218;
    uint8_t local_1208[108];
    uint8_t local_1198[64];
    uint8_t local_1148[1524];
    uint8_t local_b48[37];
    uint8_t local_b18[176];
    uint8_t local_a58[480];
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_858[240];
    uint8_t local_768[100];
    uint8_t local_700[244];
    uint8_t local_608[440];

    __chkstk();
    a1->f0x260_32 = 0;
    *(uint8_t *)local_1311 = 0;
    v1 = (struct s_142516c90_33 *)a1->f0x268_64;
    sub_141f82a60(((struct s_1400016d0_33 *)(a1->f0x100_64)), a1->f0x1f0_32, ((void *)(v1->f0x8_64)), local_1311);
    *(uint64_u *)&local_1198[7] = 0;
    *(uint64_u *)local_1198 = 0;
    *(v256_u *)&local_1198[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1198[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1198[48] = 0xffffffff00000000;
    *(uint16_u *)&local_1198[56] = 0xffff;
    *(v256_u *)&local_1148[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1148 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[40] = 0xffff;
    *(uint16_u *)&local_1148[64] = 0;
    *(uint64_u *)&local_1148[80] = 0;
    *(uint64_u *)&local_1148[87] = 0;
    *(v256_u *)&local_1148[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[128] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[136] = 0xffff;
    *(v256_u *)&local_1148[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[160] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[192] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[200] = 0xffff;
    *(uint16_u *)&local_1148[224] = 0;
    *(uint64_u *)&local_1148[247] = 0;
    *(uint64_u *)&local_1148[240] = 0;
    *(v256_u *)&local_1148[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[296] = 0xffff;
    *(v256_u *)&local_1148[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[360] = 0xffff;
    *(uint16_u *)&local_1148[384] = 0;
    *(uint64_u *)&local_1148[407] = 0;
    *(uint64_u *)&local_1148[400] = 0;
    *(v256_u *)&local_1148[432] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[416] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[448] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[456] = 0xffff;
    *(v256_u *)&local_1148[496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[480] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[512] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[520] = 0xffff;
    *(uint16_u *)&local_1148[544] = 0;
    *(uint64_u *)&local_1148[567] = 0;
    *(uint64_u *)&local_1148[560] = 0;
    *(v256_u *)&local_1148[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[616] = 0xffff;
    *(v256_u *)&local_1148[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[680] = 0xffff;
    *(uint16_u *)&local_1148[704] = 0;
    *(uint64_u *)&local_1148[727] = 0;
    *(uint64_u *)&local_1148[720] = 0;
    *(v256_u *)&local_1148[752] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[736] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[768] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[776] = 0xffff;
    *(v256_u *)&local_1148[816] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[800] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[832] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[840] = 0xffff;
    *(uint16_u *)&local_1148[864] = 0;
    *(uint64_u *)&local_1148[887] = 0;
    *(uint64_u *)&local_1148[880] = 0;
    *(v256_u *)&local_1148[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[936] = 0xffff;
    *(v256_u *)&local_1148[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[1000] = 0xffff;
    *(uint16_u *)&local_1148[1024] = 0;
    *(uint64_u *)&local_1148[1047] = 0;
    *(uint64_u *)&local_1148[1040] = 0;
    *(v256_u *)&local_1148[1072] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[1056] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[1088] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[1096] = 0xffff;
    *(v256_u *)&local_1148[1136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[1120] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[1152] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[1160] = 0xffff;
    *(uint16_u *)&local_1148[1184] = 0;
    *(uint64_u *)&local_1148[1207] = 0;
    *(uint64_u *)&local_1148[1200] = 0;
    *(v256_u *)&local_1148[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[1256] = 0xffff;
    *(v256_u *)&local_1148[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[1320] = 0xffff;
    *(uint16_u *)&local_1148[1344] = 0;
    *(uint64_u *)&local_1148[1367] = 0;
    *(uint64_u *)&local_1148[1360] = 0;
    *(v256_u *)&local_1148[1392] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[1376] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[1408] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[1416] = 0xffff;
    *(v256_u *)&local_1148[1456] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1148[1440] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1148[1472] = 0xffffffff00000000;
    *(uint16_u *)&local_1148[1480] = 0xffff;
    *(uint16_u *)&local_1148[1504] = 0;
    a1->f0x276_8 = a1->f0x276_8 | 0x40;
    if ((int32_t)a1->f0x1f0_32 < 1) {
        return;
    }
    *(ptr_u *)&local_12cc[12] = ((char *)((void *)a1)) + 640;
    *(ptr_u *)&local_12cc[60] = ((char *)((void *)a1)) + 672;
    *(ptr_u *)&local_12cc[44] = ((char *)((void *)a1)) + 632;
    *(ptr_u *)&local_12cc[52] = local_a58;
    *(ptr_u *)&local_12cc[4] = ((char *)((void *)a1)) + 288;
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_12cc[28] = ((char *)((void *)a1)) + 504;
    *(ptr_u *)&local_12cc[36] = local_768;
    v3 = *(uint64_u *)v2;
    *(uint64_u *)&local_1300[24] = 0;
    *(ptr_u *)&local_1311[1] = v1;
    *(ptr_u *)&local_13b8[136] = a1;
    *(v256_u *)&local_a58[448] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    *(uint64_u *)&local_12cc[20] = v3 + 5192;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 * 1232;
        v7 = (void *)v1->f0x8_64;
        *(uint64_u *)&local_13b8[144] = v4;
        v8 = *(uint16_u *)(((char *)(v7)) + v6 + 1182);
        *(uint32_u *)&local_1148[1520] = 0;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v10 = (v4 << 4) + *(uint64_u *)&local_12cc[60];
            *(uint64_u *)&local_1300[40] = v6;
            *(uint64_u *)&local_1311[9] = v8;
            *(uint64_u *)&local_12cc[68] = v10;
            v11 = 0;
            v12 = v8;
            v13 = 0;
            v14 = v8;
            v15 = 42;
            for (;;) {
                v16 = v11 << 6;
                v17 = *(uint32_u *)(*(uint64_u *)(v1->f0x8_64 + v6 + 1152) + v16 + 32);
                v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
                if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16) || *(uint64_u *)v18 == 0) goto continue_b130;
                sub_14246d6a0(*(uint64_u *)(*(uint64_u *)&local_13b8[136] + (*(uint64_u *)&local_13b8[144] << 3) + 368));
                v19 = *(uint32_u *)(*(uint64_u *)(v1->f0x8_64 + v6 + 1152) + v16 + 32);
                v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v19 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v20 + 8) == (uint16_t)(v19 >> 16)), 0)) {
                    v21 = ((struct s_142516c90_35 *)(*(ptr_u *)v20));
                    if (__builtin_expect(!!(v21 != NULL), 0)) {
                        v22 = (struct s_142516c90_36 *)v21->f0x48_64;
                        if (((v22 != NULL) & v21->f0x154_8) == 1) {
                            v23 = ((struct s_142516c90_37 *)(*(ptr_u *)&local_13b8[136]));
                            *(ptr_u *)&local_13b8[152] = v22;
                            if ((uint64_t)v22 == v23->f0x100_64) {
                                v24 = v22->f0x30_8;
                                v23->f0x273_8 = v23->f0x273_8 | 2;
                                if (v24 != 3) {
                                    v25 = v24;
                                    v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
                                    goto L_b108;
                                }
                                v26 = sub_144da28f0(v22->f0x9c_32);
                                v22 = ((struct s_1400519f0_0 *)(*(ptr_u *)&local_13b8[152]));
                                v27 = *(uint64_u *)(((char *)((void *)v23)) + (*(uint64_u *)&local_13b8[144] << 3) + 368) + 182;
                                *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfe) | ((uint8_t)v26 ^ 1);
                            } else {
                                v28 = v22->f0x30_8;
                                v25 = v28;
                                if (__builtin_expect(!!(v28 != 3), 1)) {
                                    v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
                                    goto L_b108;
                                }
                            }
                            v29 = sub_144e3fa30(v22->f0x9c_32);
                            v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
                            if ((uint8_t)v29 == 0) {
                                v30 = *(uint64_u *)&local_13b8[136] + 627;
                                *(uint8_t *)v30 = *(uint8_t *)v30 | 1;
                            }
                            v31 = *(uint32_u *)&local_1148[1520];
                            v32 = ((struct s_1400519f0_0 *)(*(ptr_u *)&local_13b8[152]));
                            if (v31 < 1) {
                                *(uint32_u *)&local_13b8[128] = 0;
                            } else {
                                v33 = ((int64_t)v31 << 5) + ((int64_t)v31 << 7);
                                v34 = 0;
                                do {
                                    v35 = (uint64_t)local_13b8 + v34;
                                    if ((uint64_t)v32 == *(uint64_u *)(v35 + 544) && *(uint8_t *)(v35 + 556) != 1) {
                                        *(uint32_u *)&local_13b8[128] = (v33 & 0xffffffffffffff00) | 1;
                                        goto L_b102;
                                    }
                                    v34 = v34 + 160;
                                } while (v33 != v34);
                                *(uint32_u *)&local_13b8[128] = 0;
                            }
                        L_b102:
                            v36 = ((struct s_142516c90_59 *)(*(ptr_u *)(*(uint64_u *)&local_13b8[136] + 72)));
                            if (v36 != NULL && v36->f0x30_8 == 3) {
                                if (__builtin_expect(!!((uint8_t)sub_144e238f0(v36->f0x9c_32) == 0), 1)) {
                                    if ((uint8_t)sub_144e238f0(*(uint32_u *)(*(uint64_u *)&local_13b8[152] + 156)) != 0) {
                                        v32 = ((struct s_1400519f0_0 *)(*(ptr_u *)&local_13b8[152]));
                                        v37 = sub_144fe0120(((struct s_1400016d0_33 *)(v36)), ((struct s_1400016d0_33 *)(v32)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                                        *(uint32_u *)&local_13b8[128] = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 | *(uint8_t *)&local_13b8[128]);
                                        goto L_b124;
                                    }
                                }
                                v32 = ((struct s_1400519f0_0 *)(*(ptr_u *)&local_13b8[152]));
                                v38 = sub_140d1c240(((struct s_1400016d0_33 *)(v36)), ((struct s_1400b2bd0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_13b8[136] + 96) + 40))), v32);
                                v39 = *(uint32_u *)&local_13b8[128];
                                *(uint32_u *)&local_13b8[128] = ((uint64_t)v39 & 0xffffffffffffff00) | ((uint8_t)v39 | ((uint8_t)v38 ^ 1));
                            }
                        L_b124:
                            if ((uint8_t)sub_140f09090(((struct class_1462e68f0 *)(v32))) != 0) {
                                v40 = *(uint8_t *)(sub_144e59150(v32->f0x9c_32) + 43);
                                if (((((v40 & 2) == 0) | ~v40) & 1) != 0) {
                                    v41 = *(uint8_t *)&local_13b8[128] == 0;
                                } else {
                                    v41 = ((uint8_t)*(uint32_u *)&local_13b8[128] | ((v32->f0x34_8 & 1) == 0)) == 0;
                                }
                                if (v41) {
                                    v42 = ((struct s_1400519f0_0 *)(*(ptr_u *)&local_1300[24]));
                                    if (v42 == NULL) {
                                        v22 = v32;
                                        *(ptr_u *)&local_1300[24] = v32;
                                        v25 = v22->f0x30_8;
                                        goto L_b108;
                                    }
                                    local_1258 = *(uint128_t *)(((char *)((void *)v42)) + 112);
                                    sub_144dc3790(&local_1258, local_608);
                                    v43 = *(uint128_t *)(*(uint64_u *)&local_13b8[136] + 16);
                                    v44 = v_fsub32x4(*(uint128_t *)local_608, v43);
                                    local_1268 = *(uint128_t *)(*(uint64_u *)&local_13b8[152] + 112);
                                    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                    sub_144dc3790(&local_1268, local_b48);
                                    v22 = ((struct s_1400519f0_0 *)(*(ptr_u *)&local_13b8[152]));
                                    v47 = v_fsub32x4(*(uint128_t *)local_b48, v43);
                                    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                                    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                                        v42 = v22;
                                    }
                                    *(ptr_u *)&local_1300[24] = v42;
                                    v25 = v22->f0x30_8;
                                    goto L_b108;
                                }
                            }
                            v12 = *(uint64_u *)&local_1311[9];
                            goto continue_b130;
                        L_b108:
                            v50 = (struct s_1416eaeb0_0 *)sub_144ebbf10(v22->f0x9c_32);
                            if (__builtin_expect(!!(v25 != 2), 1)) {
                                v12 = *(uint64_u *)&local_1311[9];
                            } else {
                                v12 = *(uint64_u *)&local_1311[9];
                                if (v50 != NULL) {
                                    *(uint64_u *)&local_1300[8] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                    if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_13b8[152] + 250) - 5) > 1) goto L_b13;
                                    v51 = (void *)v1->f0x8_64;
                                    *(ptr_u *)&local_13b8[128] = v50;
                                    if ((uint8_t)sub_1416eae90(v50, *(uint64_u *)(*(uint64_u *)(((char *)(v51)) + v6 + 1152) + v16 + 32)) == 0) goto L_b13;
                                    v52 = v1->f0x8_64 + v6;
                                    if (*(uint32_u *)(v52 + 1224) != 4) {
                                        v53 = *(uint64_u *)(*(uint64_u *)(v52 + 1152) + v16 + 32);
                                        v54 = ((struct s_14018fbf0_32 *)(*(ptr_u *)&local_13b8[128]));
                                        v55 = v53;
                                    } else {
                                        v56 = *(uint16_u *)(v52 + 1222);
                                        if (v56 == 0) {
                                            v53 = *(uint64_u *)(*(uint64_u *)(v52 + 1152) + v16 + 32);
                                            v54 = ((struct s_14018fbf0_32 *)(*(ptr_u *)&local_13b8[128]));
                                            v55 = v53;
                                        } else {
                                            v57 = *(ptr_u *)(v52 + 1192);
                                            v54 = ((struct s_14018fbf0_32 *)(*(ptr_u *)&local_13b8[128]));
                                            v58 = *(uint64_u *)(v52 + 1152) + v16;
                                            v59 = *(float_u *)(v58 + 44);
                                            v60 = ((char *)(v57)) + 44;
                                            v61 = 0;
                                            for (;;) {
                                                if (1.0f - *(float_u *)v60 > v59) break;
                                                v61 = v61 + 1;
                                                if (v56 == v61) goto L_b13;
                                                v60 = ((char *)(v60)) + 64;
                                            }
                                            v53 = *(uint64_u *)(v58 + 32);
                                            v55 = *(uint64_u *)(((char *)(v57)) + (v61 << 6) + 32);
                                        }
                                    }
                                    if ((uint8_t)sub_143d56e90(v54, v53, v55) != 0) goto L_b13;
                                    goto continue_b130;
                                }
                            }
                            *(uint64_u *)&local_1300[8] = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                            goto L_b13;
                        }
                    }
                }
                *(uint64_u *)&local_1300[8] = 0;
                *(uint64_u *)&local_13b8[152] = 0;
            L_b13:
                v62 = *(ptr_u *)(v1->f0x8_64 + v6 + 1152);
                v63 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 536);
                v64 = (uint64_t)v62 + v13;
                v65 = v11;
                for (;;) {
                    if (v63 != *(uint16_u *)(v64 + 28)) goto continue_1425173a1;
                    v66 = v_fsub32x4(*(uint128_t *)v64, *(uint128_u *)(((char *)(v62)) + v16));
                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = as_f32(rsqrtss((uint32_t)v69));
                    v71 = f32_fma(-0.5f, v70 * v70 * as_f32((uint32_t)v69), 0.5f);
                    if ((uint32_t)v65 <= v11) break;
                    if (0.25f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v69)), 0, 32) & insert128(v69, as_u32(f32_fma(v71, v70, v70) * as_f32((uint32_t)v69)), 0, 32)))) goto continue_b130;
                    break;
                continue_1425173a1:
                    v65 = v65 + 1;
                    if (v12 == v65) break;
                    v64 = v64 + 64;
                }
                v72 = *(uint32_u *)&local_1148[1520];
                if (v72 > 9) goto continue_b130;
                *(uint32_u *)&local_1148[1520] = v72 + 1;
                v73 = ((struct s_14003d350_38 *)(*(ptr_u *)&local_13b8[152]));
                v74 = (uint64_t)local_13b8 + (int64_t)v72 * 160;
                v75 = v74 + 544;
                v76 = v74 + 560;
                *(uint64_u *)&local_1300[16] = v76;
                *(ptr_u *)v75 = v73;
                v77 = v74 + 688;
                *(uint8_t *)v77 = 1;
                v78 = ((char *)(v62)) + v16;
                v79 = *(v256_u *)(((char *)(v78)) + 32);
                *(v256_u *)v76 = *(v256_u *)v78;
                *(v256_u *)(v74 + 592) = v79;
                v80 = v74 + 556;
                *(uint8_t *)v80 = 0;
                v81 = sub_141f82b00(v73, ((struct s_1401c2540_0 *)(v76)));
                *(uint64_u *)&local_13b8[128] = v75;
                if ((uint8_t)v81 == 0) {
                    if ((*(uint8_t *)v80 & 1) == 0) {
                        v82 = sub_1413ad900(((struct s_1413ad900_0 *)(*(uint64_u *)v75)), ((struct s_1400095e0_35 *)(*(uint8_t *)v77 != 0 ? *(uint64_u *)&local_1300[16] : 0)));
                        v83 = *(ptr_u *)&local_13b8[128];
                        if ((uint8_t)v82 != 0) {
                            v84 = v13;
                            v85 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                            v86 = v14;
                            do {
                                v87 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1311[1] + 8) + v6 + 1152) + v84;
                                v88 = *(uint32_u *)(v87 + 32);
                                v89 = v85->f0x28_64 + ((uint32_t)(uint16_t)v88 << 4);
                                if (*(uint16_u *)(v89 + 8) != (uint16_t)(v88 >> 16)) goto continue_b34;
                                v90 = ((struct s_142516c90_39 *)(*(ptr_u *)v89));
                                if (v90 == NULL) goto continue_b34;
                                if ((v90->f0x154_8 & 1) == 0) {
                                    v91 = NULL;
                                } else {
                                    v91 = (struct s_1413ad900_0 *)v90->f0x48_64;
                                }
                                if (v91 == NULL || *(uint64_u *)v83 != (uint64_t)v91) goto continue_b34;
                                if ((uint8_t)sub_1413ad900(v91, ((struct s_1400095e0_35 *)(v87))) == 0) {
                                    v92 = *(uint64_u *)&local_13b8[128];
                                    *(uint8_t *)(v92 + 13) = 1;
                                    *(uint8_t *)(v92 + 12) = 1;
                                    break;
                                }
                                v85 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                v83 = *(ptr_u *)&local_13b8[128];
                            continue_b34:
                                v84 = v84 + 64;
                                v86 = v86 - 1;
                            } while (v86 != 0);
                        }
                    }
                } else {
                    *(uint8_t *)(v75 + 12) = 1;
                }
                v93 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                v94 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1311[1] + 8) + v6 + 1152) + v16;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v93->vt->vf13)(v93, ((uint64_t)*(uint32_u *)(v94 + 12) << 32) | *(uint32_u *)(v94 + 28), 0xf534a97e)   == 0), 0)) {
                    v95 = ((struct s_142516c90_41 *)(*(ptr_u *)&local_13b8[128]));
                } else {
                    v96 = sub_1413adb00(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1311[1] + 8) + v6 + 1152) + v16 + 32));
                    v95 = ((struct s_142516c90_41 *)(*(ptr_u *)&local_13b8[128]));
                    if ((uint8_t)v96 != 0) goto L_b50;
                }
                if (v95->f0xc_8 == 0) {
                    v97 = sub_141f82b90(((struct s_14003d350_38 *)(v95->f0x0_64)), ((struct s_1400095e0_35 *)(v95->f0x90_8 != 0 ? *(uint64_u *)&local_1300[16] : 0)));
                    v95 = ((struct s_142516c90_41 *)(*(ptr_u *)&local_13b8[128]));
                    if ((uint8_t)v97 == 0) {
                        v98 = v13;
                        v99 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        v100 = v14;
                        do {
                            v101 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1311[1] + 8) + v6 + 1152) + v98;
                            v102 = *(uint32_u *)(v101 + 32);
                            v103 = v99->f0x28_64 + ((uint32_t)(uint16_t)v102 << 4);
                            if (*(uint16_u *)(v103 + 8) != (uint16_t)(v102 >> 16)) goto continue_b49;
                            v104 = ((struct s_142516c90_44 *)(*(ptr_u *)v103));
                            if (v104 == NULL) goto continue_b49;
                            if ((v104->f0x154_8 & 1) == 0) {
                                v105 = NULL;
                            } else {
                                v105 = (struct s_141f82b90_0 *)v104->f0x48_64;
                            }
                            if (v105 == NULL || v95->f0x0_64 != (uint64_t)v105) goto continue_b49;
                            if ((uint8_t)sub_141f82b90(v105, ((struct s_1400095e0_35 *)(v101))) != 0) {
                                v95 = ((struct s_142516c90_41 *)(*(ptr_u *)&local_13b8[128]));
                                v95->f0xc_8 = 1;
                                break;
                            }
                            v99 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                            v95 = ((struct s_142516c90_41 *)(*(ptr_u *)&local_13b8[128]));
                        continue_b49:
                            v98 = v98 + 64;
                            v100 = v100 - 1;
                        } while (v100 != 0);
                    }
                }
            L_b50:
                sub_14251b420(((struct s_14251b420_0 *)(*(uint64_u *)(*(uint64_u *)&local_13b8[136] + (*(uint64_u *)&local_13b8[144] << 3) + 368))), ((struct s_14003d350_38 *)(v95->f0x0_64)));
                v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
                v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                v107 = v1->f0x8_64 + v6;
                if (*(uint32_u *)(v107 + 1224) == 4) {
                    v108 = (void *)(v107 + 1192);
                    v109 = *(uint16_u *)(v107 + 1222);
                    if (v109 != 0) {
                        v110 = (struct s_142516c90_46 *)v106->f0x0_64;
                        if (v110 != NULL) {
                            if (v110->f0x30_8 == 3) {
                                v111 = ((struct s_141435150_0 *)(*(ptr_u *)&local_13b8[136]));
                                *(uint64_u *)&local_12cc[76] = v109;
                                sub_14251b4c0(v111, v110);
                                v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                                *(ptr_u *)&local_12cc[84] = ((char *)((void *)v106)) + 48;
                                v112 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                *(ptr_u *)&local_1300[32] = ((char *)((void *)v106)) + 80;
                                v113 = 0;
                                v114 = 0;
                                do {
                                    v115 = *(ptr_u *)(v1->f0x8_64 + v6 + 1192);
                                    v116 = ((char *)(v115)) + v113;
                                    v117 = *(uint64_u *)(((char *)(v116)) + 32);
                                    v118 = v112->f0x28_64 + ((uint32_t)(uint16_t)v117 << 4);
                                    if (*(uint16_u *)(v118 + 8) != (uint16_t)(v117 >> 16)) {
                                        v119 = 0;
                                    } else {
                                        v120 = ((struct s_142516c90_47 *)(*(ptr_u *)v118));
                                        if (v120 == NULL) {
                                            v119 = 0;
                                        } else if ((v120->f0x154_8 & 1) == 0) {
                                            v119 = 0;
                                        } else {
                                            v119 = v120->f0x48_64;
                                        }
                                    }
                                    v121 = v106->f0x90_8 != 0;
                                    v122 = v121 ? *(uint64_u *)&local_12cc[84] : 32;
                                    if (v119 == 0 || v119 != v106->f0x0_64) goto continue_b69;
                                    if ((*(uint64_u *)v122 & 0xffffffffffff) != (v117 & 0xffffffffffff)) goto continue_b69;
                                    if (__builtin_expect(!!(v106->f0xc_8 == 1), 1)) {
                                        v106->f0x91_8 = 1;
                                        v123 = ((char *)(v115)) + (v114 << 6);
                                        v124 = *(v256_u *)v123;
                                        v125 = *(v256_u *)(((char *)(v123)) + 32);
                                        v126 = trunc128_256(v125);
                                        v127 = extract128_256(v125, 128);
                                        v128 = trunc128_256(v124);
                                        v129 = extract128_256(v124, 128);
                                    } else {
                                        v130 = ((struct s_14251b510_0 *)(*(ptr_u *)&local_13b8[136]));
                                        v131 = (uint64_t)v130 + (*(uint64_u *)&local_13b8[144] << 3) + 368;
                                        v132 = sub_14251b510(v130, ((struct s_14251b510_1 *)(v121 ? *(uint64_u *)&local_1300[16] : 0)), ((struct s_1400dd220_36 *)(v116)), (*(uint8_t *)(*(uint64_u *)v131 + 182) & 0x20) >> 5);
                                        v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                                        v133 = as_f32((uint32_t)v132) + v106->f0x8_f32;
                                        v106->f0x8_f32 = v133;
                                        if (__builtin_expect(!!(!(v133 > *(float_u *)(*(uint64_u *)v131 + 148))), 1)) {
                                            v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
                                            v6 = *(uint64_u *)&local_1300[40];
                                            v112 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                                            v134 = *(ptr_u *)(v1->f0x8_64 + v6 + 1192);
                                            v106->f0x91_8 = v134 != NULL;
                                            if (v134 != NULL) {
                                                v135 = ((char *)(v134)) + v113;
                                                v136 = *(v256_u *)v135;
                                                v137 = *(ptr_u *)&local_1300[32];
                                                *(v256_u *)(((char *)(v137)) + 32) = *(v256_u *)(((char *)(v135)) + 32);
                                                *(v256_u *)v137 = v136;
                                            }
                                            v138 = *(uint64_u *)&local_13b8[136] + (*(uint64_u *)&local_13b8[144] << 2) + 944;
                                            if (*(uint32_u *)v138 != 0) goto continue_b69;
                                            *(uint32_u *)v138 = 1;
                                            *(uint128_t *)*(uint64_u *)&local_12cc[68] = *(uint128_t *)(*(uint64_u *)(v1->f0x8_64 + v6 + 1192) + v113);
                                            goto continue_b69;
                                        }
                                        v139 = ((struct s_142516c90_69 *)(*(ptr_u *)&local_13b8[136]));
                                        v140 = sub_141f82d10(v139->f0x280_32, v139->f0x284_32);
                                        v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                                        v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
                                        v6 = *(uint64_u *)&local_1300[40];
                                        if ((uint8_t)v140 == 0) goto L_b76;
                                        v141 = *(ptr_u *)(v1->f0x8_64 + v6 + 1192);
                                        v106->f0x91_8 = v141 != NULL;
                                        if (v141 == NULL) goto L_b76;
                                        v142 = ((char *)(v141)) + (v114 << 6);
                                        v143 = *(v256_u *)v142;
                                        v144 = *(v256_u *)(((char *)(v142)) + 32);
                                        v126 = trunc128_256(v144);
                                        v127 = extract128_256(v144, 128);
                                        v128 = trunc128_256(v143);
                                        v129 = extract128_256(v143, 128);
                                    }
                                    v145 = *(ptr_u *)&local_1300[32];
                                    *(v256_u *)(((char *)(v145)) + 32) = concat256_128(v127, v126);
                                    *(v256_u *)v145 = concat256_128(v129, v128);
                                    goto L_b76;
                                continue_b69:
                                    v114 = v114 + 1;
                                    v113 = v113 + 64;
                                } while (*(uint64_u *)&local_12cc[76] != v114);
                                goto L_b76;
                            }
                        }
                        v146 = v106->f0x90_8 == 0;
                        v147 = *(float_u *)(v146 ? 44 : (uint64_t)v106 + 60);
                        v148 = ((struct s_142516c90_50 *)(*(ptr_u *)v108));
                        v149 = 0;
                        do {
                            if (!(1.0f - v148->f0x2c_f32 > v147)) goto continue_142517916;
                            v150 = ((struct s_14251b510_0 *)(*(ptr_u *)&local_13b8[136]));
                            v151 = (uint64_t)v150 + (*(uint64_u *)&local_13b8[144] << 3) + 368;
                            v152 = sub_14251b510(v150, ((struct s_14251b510_1 *)(v146 ? 0 : *(uint64_u *)&local_1300[16])), ((struct s_1400dd220_36 *)(v148)), (*(uint8_t *)(*(uint64_u *)v151 + 182) & 0x20) >> 5);
                            v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                            v153 = as_f32((uint32_t)v152) + v106->f0x8_f32;
                            v106->f0x8_f32 = v153;
                            v6 = *(uint64_u *)&local_1300[40];
                            v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
                            if (v153 > *(float_u *)(*(uint64_u *)v151 + 148)) goto L_b76;
                            v154 = *(ptr_u *)(v1->f0x8_64 + v6 + 1192);
                            v106->f0x91_8 = v154 != NULL;
                            if (v154 == NULL) goto L_b76;
                            v155 = ((char *)(v154)) + (v149 << 6);
                            v156 = *(v256_u *)v155;
                            *(v256_u *)(((char *)((void *)v106)) + 112) = *(v256_u *)(((char *)(v155)) + 32);
                            *(v256_u *)(((char *)((void *)v106)) + 80) = v156;
                            goto L_b76;
                        continue_142517916:
                            v149 = v149 + 1;
                            v148 = ((struct s_142516c90_50 *)(((char *)((void *)v148)) + 64));
                        } while (v109 != v149);
                    }
                }
                if (v106->f0xc_8 == 0) {
                    v157 = ((struct s_14251b510_0 *)(*(ptr_u *)&local_13b8[136]));
                    v158 = sub_14251b510(v157, ((struct s_14251b510_1 *)(v106->f0x90_8 == 0 ? 0 : *(uint64_u *)&local_1300[16])), ((struct s_1400dd220_36 *)(v106->f0x91_8 == 0 ? 0 : (uint64_t)v106 + 80)), (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v157)) + (*(uint64_u *)&local_13b8[144] << 3) + 368) + 182) & 0x20) >> 5);
                    v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                    v106->f0x8_f32 = as_f32((uint32_t)v158) + v106->f0x8_f32;
                }
            L_b76:
                v159 = v106->f0x90_8 == 0 ? 32 : (uint64_t)v106 + 48;
                v160 = *(uint32_u *)v159;
                v161 = *(uint64_u *)&g_14abbf348 + 40;
                v162 = *(uint64_u *)v161 + ((uint32_t)(uint16_t)v160 << 4);
                if (*(uint16_u *)(v162 + 8) != (uint16_t)(v160 >> 16)) {
                    v12 = *(uint64_u *)&local_1311[9];
                } else if ((((uint8_t)*(uint64_u *)&local_1300[8] ^ 1) | (*(uint64_u *)v162 == 0)) != 0) {
                    v12 = *(uint64_u *)&local_1311[9];
                } else {
                    v163 = ((struct s_142516c90_52 *)(*(ptr_u *)&local_13b8[152]));
                    if (v163->f0x30_8 != 3) {
                        v12 = *(uint64_u *)&local_1311[9];
                    } else {
                        v164 = v163->f0x9c_32;
                        *(uint32_u *)&local_1300[8] = v164;
                        v165 = sub_144fa1860(v164);
                        v166 = *(uint64_u *)v159;
                        *(uint64_u *)&local_13b8[152] = v165;
                        if ((uint32_t)sub_1451ee010(v166) == 0) {
                            v167 = *(uint32_u *)&local_1300[8];
                            v168 = ((struct s_142516c90_67 *)(*(ptr_u *)&local_13b8[152]));
                            v12 = *(uint64_u *)&local_1311[9];
                            if (v168 == NULL || (v168->f0xe6e_8 & 4) == 0) {
                                v169 = sub_144e52850(v167);
                                v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                                if ((uint8_t)v169 != 0) {
                                    v170 = *(uint64_u *)&g_146df5b88;
                                    v171 = (uint64_t)(uint32_t)v170 * 0x5cdcfaa7 + (v170 >> 32);
                                    *(uint64_u *)&g_146df5b88 = v171;
                                    if (!(0.1f >= (float)(int32_t)((uint32_t)v171 & 0x7fff) * 3.051851e-5f)) goto L_b83;
                                }
                                v172 = ((struct s_142516c90_68 *)(*(ptr_u *)&local_13b8[136]));
                                v173 = v_fsub32x4(*(uint128_t *)*(uint64_u *)(((char *)((void *)v172)) + (*(uint64_u *)&local_13b8[144] << 3) + 368), *(uint128_u *)(((char *)((void *)v172)) + 16));
                                v172->f0x276_8 = v172->f0x276_8 | 2;
                                v174 = v_shuffle32x4(v_fmul32x4(v173, v173), 0, 0, 1, 2, 7);
                                v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
                                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                                v177 = rsqrtps(v176);
                                v5 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v176), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v176), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v173), 0x3f800000);
                            } else {
                                v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                            }
                        } else {
                            v12 = *(uint64_u *)&local_1311[9];
                            v106 = ((struct s_142516c90_45 *)(*(ptr_u *)&local_13b8[128]));
                        }
                    }
                }
            L_b83:
                v178 = v106->f0x8_f32;
                if (!(v178 > 0.0f)) goto continue_b130;
                v179 = *(uint64_u *)&local_13b8[136] + (*(uint64_u *)&local_13b8[144] << 3) + 368;
                v180 = ((struct s_142516c90_53 *)(*(ptr_u *)v179));
                v181 = *(uint128_t *)(((char *)((void *)v106)) + ((uint32_t)v106->f0x91_8 << 6) + 16);
                v182 = v180->f0x94_f32;
                v183 = f32_max_x86(0.0f, v182 - v178);
                v184 = as_f32((uint32_t)-(int32_t)(0.0f < v182) & as_u32(0.3f * f32_min_x86(1.0f, v183 / v182)));
                v180->f0x90_f32 = v184 * v180->f0x90_f32;
                *(uint128_t *)v180 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v180, v181), v_shuffle32x4((uint128_t)as_u32(v184), (uint128_t)as_u32(v184), 0, 0, 0, 0), v181);
                v185 = ((struct s_142516c90_54 *)(*(ptr_u *)v179));
                v185->f0x94_f32 = v183;
                v185->f0xb6_8 = v185->f0xb6_8 | 0x10;
                v186 = ((struct s_142516c90_55 *)(*(ptr_u *)v179));
                if (0.0f >= v186->f0x94_f32) {
                    v186->f0xb5_8 = v186->f0xb5_8 | 1;
                    v187 = (struct s_142516c90_46 *)v106->f0x0_64;
                    if (v187 == NULL || v187->f0x30_8 != 3) {
                        v188 = *(ptr_u *)&local_13b8[136];
                        *(uint128_t *)local_1208 = *(uint128_t *)*(uint64_u *)(((char *)(v188)) + (*(uint64_u *)&local_13b8[144] << 3) + 368);
                        sub_140c61d10(v188, local_1208);
                        break;
                    }
                    v189 = ((struct s_140682190_0 *)(*(ptr_u *)&local_13b8[136]));
                    v190 = sub_1412d8560(((struct s_1400016d0_33 *)(v189->f0x48_64)));
                    sub_14130cb40(v189, ((void *)(*(uint64_u *)(((char *)((void *)v189)) + (*(uint64_u *)&local_13b8[144] << 3) + 368))), (uint8_t)v190, v187);
                    break;
                }
                v106->f0xe_8 = 1;
                v191 = v_fsub32x4(*(uint128_t *)v186, v181);
                v192 = v_shuffle32x4(v_fmul32x4(v191, v191), 0, 0, 1, 2, 7);
                v193 = v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7));
                v194 = v15;
                v195 = v14;
                do {
                    v196 = *(uint64_u *)(v1->f0x8_64 + v6 + 1152) + v194;
                    v197 = v196 - 10;
                    v198 = *(uint32_u *)v197;
                    v199 = *(uint64_u *)v161 + ((uint32_t)(uint16_t)v198 << 4);
                    if (*(uint16_u *)(v199 + 8) != (uint16_t)(v198 >> 16)) goto continue_b90;
                    if (*(uint64_u *)v199 == 0) goto continue_b90;
                    v200 = v_fsub32x4(*(uint128_t *)(v196 - 42), v181);
                    v201 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                    v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v193, v193, 0, 2, 4, 6), v_shuffle32x4(v193, v193, 1, 3, 5, 7)))) {
                        *(uint64_u *)v197 = 0xffffffff00000000;
                        *(uint8_t *)v196 = 0;
                        *(uint16_u *)(v196 - 2) = 0xffff;
                    }
                continue_b90:
                    v194 = v194 + 64;
                    v195 = v195 - 1;
                } while (v195 != 0);
            continue_b130:
                v11 = v11 + 1;
                if (v11 == v12) break;
                v13 = v13 + 64;
                v14 = v14 - 1;
                v15 = v15 + 64;
            }
            a1 = ((struct s_140682190_0 *)(*(ptr_u *)&local_13b8[136]));
            v9 = *(uint32_u *)&local_1148[1520];
            v4 = *(uint64_u *)&local_13b8[144];
        }
        v203 = a1->f0x276_8;
        a1->f0x276_8 = (v203 & 0xbf) | ((((v203 & 0x40) >> 6) & (v9 == 0)) << 6);
        if ((int32_t)v9 < 1) goto continue_b245;
        v204 = *(ptr_u *)&local_12cc[52];
        v205 = v9;
        *(ptr_u *)local_b48 = local_b18;
        *(uint128_u *)&local_b48[8] = 0;
        *(uint64_u *)&local_b48[24] = 0xaffffffff;
        *(uint32_u *)&local_b48[32] = 0;
        *(uint8_t *)&local_b48[36] = 0;
        *(v256_u *)&local_b18[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_b18 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_700[240] = 0;
        *(uint64_u *)&local_13b8[128] = v205;
        *(uint64_u *)&local_b18[32] = 0xffffffff00000000;
        *(uint16_u *)&local_b18[40] = 0xffff;
        *(v256_u *)&local_b18[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b18[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_b18[96] = 0xffffffff00000000;
        *(uint16_u *)&local_b18[104] = 0xffff;
        *(v256_u *)&local_b18[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_b18[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_b18[160] = 0xffffffff00000000;
        *(uint16_u *)&local_b18[168] = 0xffff;
        *(v256_u *)(((char *)(v204)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v204 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a58[32] = 0xffffffff00000000;
        *(uint16_u *)&local_a58[40] = 0xffff;
        *(v256_u *)&local_a58[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a58[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a58[96] = 0xffffffff00000000;
        *(uint16_u *)&local_a58[104] = 0xffff;
        *(v256_u *)&local_a58[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a58[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a58[160] = 0xffffffff00000000;
        *(uint16_u *)&local_a58[168] = 0xffff;
        *(v256_u *)&local_a58[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a58[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a58[224] = 0xffffffff00000000;
        *(uint16_u *)&local_a58[232] = 0xffff;
        *(v256_u *)&local_a58[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a58[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a58[288] = 0xffffffff00000000;
        *(uint16_u *)&local_a58[296] = 0xffff;
        *(v256_u *)&local_a58[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a58[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_a58[352] = 0xffffffff00000000;
        *(uint16_u *)&local_a58[360] = 0xffff;
        *(v256_u *)&local_a58[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a58[384] = v256(0, 0, 0, 0);
        v206 = *(v256_u *)&local_a58[448];
        *(uint64_u *)&local_a58[416] = 0xffffffff00000000;
        *(uint16_u *)&local_a58[424] = 0xffff;
        *(v256_u *)&local_1208[24] = v206;
        *(v256_u *)&local_1208[56] = v206;
        *(uint128_u *)&local_1208[88] = trunc128_256(v206);
        *(uint32_u *)&local_1208[104] = 0;
        v207 = (uint64_t)local_1148;
        v208 = 0;
        do {
            v209 = *(uint8_t *)(v207 + 64) == 0;
            v210 = v209 ? 0 : v207 - 64;
            ((struct class_14641c978 *)((struct class_14641c978 *)local_608))->ctor_4(((struct s_14122a6b0_1 *)(v210)));
            v211 = v207 - 68;
            if ((uint8_t)sub_141f82d70(((struct class_14641c978 *)(local_608)), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)v211) == 0) {
                local_1218 = 0;
                v212 = ((struct s_141f725f0_1 *)(*(ptr_u *)(v207 - 80)));
                v213 = *(uint64_u *)&local_12cc[4];
                *(uint32_u *)local_12cc = a1->f0x278_32;
                v214 = *(uint8_t *)v211;
                v215 = a1->f0x108_32;
                local_1228 = *(uint128_t *)a1;
                sub_141403440(((struct s_14003be70_32 *)(*(uint64_u *)&local_12cc[12])), ((struct s_141f725f0_2 *)(local_608)), ((struct s_1400016d0_33 *)(a1->f0x48_64)), v212, v214, 0, 0, 0, ((uint64_t)(&local_1228)), v215, v213, ((uint64_t)(local_12cc)), (uint32_t)*(uint64_u *)&local_13b8[144], 0, 0, ((uint64_t)(&local_1218)));
                if (*(uint8_t *)(v207 - 67) == 1) {
                    v216 = *(uint32_u *)&local_1208[104];
                    v217 = *(uint64_u *)(v209 ? 32 : v207 - 32);
                    *(uint32_u *)&local_1208[104] = v216 + 1;
                    *(uint64_u *)(local_13b8 + ((int64_t)v216 << 3) + 456) = v217;
                }
            } else {
                v218 = *(v256_u *)v210;
                v219 = *(uint64_u *)local_b48 + ((uint64_t)v208 << 6);
                *(v256_u *)(v219 + 32) = *(v256_u *)(v210 + 32);
                *(v256_u *)v219 = v218;
                if (*(uint8_t *)(v207 + 65) != 0) {
                    v220 = v207;
                } else {
                    v220 = 0;
                }
                v221 = *(uint32_u *)&local_700[240];
                v222 = *(uint8_t *)(v207 - 66);
                v223 = *(uint64_u *)(v207 - 80);
                *(uint32_u *)&local_700[240] = v221 + 1;
                v224 = (uint64_t)local_13b8 + (int64_t)v221 * 24;
                *(uint64_u *)(v224 + 3256) = v220;
                *(uint64_u *)(v224 + 3264) = v223;
                *(uint8_t *)(v224 + 3272) = v222;
                v208 = v208 + 1;
            }
            v207 = v207 + 160;
            v205 = v205 - 1;
        } while (v205 != 0);
        v225 = *(uint16_u *)&local_b48[28];
        v226 = *(uint64_u *)&local_13b8[144];
        *(uint16_u *)&local_b48[30] = 0;
        if (v225 != 0) {
            v227 = *(ptr_u *)local_b48;
            v228 = (uint32_t)v225 << 6;
            v229 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v230 = 0;
            v231 = 0;
            do {
                v232 = *(uint32_u *)(((char *)(v227)) + v230 + 32);
                v233 = ((char *)(v229)) + ((uint32_t)(uint16_t)v232 << 4);
                if (*(uint16_u *)(((char *)(v233)) + 8) == (uint16_t)(v232 >> 16) && *(uint64_u *)v233 != 0) {
                    v234 = v231 + 1;
                    *(uint16_u *)&local_b48[30] = v234;
                    *(uint32_u *)&local_b48[32] = 4;
                    v231 = v234;
                }
                v230 = v230 + 64;
            } while (v228 != v230);
        }
        v235 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v226 << 3) + 368) + 181);
        v236 = (((uint32_t)v235 >> 1) & 1) | (((uint64_t)((uint32_t)v235 & 0x20) << 54) | ((v235 & 0x10) == 0 ? (uint64_t)0x240000000 : 0x240800000));
        *(uint64_u *)local_1300 = v236;
        v237 = a1->f0x270_32;
        v238 = (((v237 & 0x60) << 21) + ((uint64_t)(v237 & 0x10) << 1)) | v236;
        v239 = (int8_t)v237 > -1 ? v238 : v238 | 0x80000000;
        v240 = (v235 & 8) == 0;
        v241 = v240 ? v239 : v239 | 0x20000;
        if ((uint8_t)v237 > 15 || !v240) {
            *(uint64_u *)local_1300 = v241;
            v236 = v241;
        }
        v242 = a1->f0x276_8;
        v243 = ((uint64_t)((uint32_t)(uint8_t)v242 & 0x20) << 43) | (((uint64_t)((uint32_t)(uint8_t)v242 & 0x10) << 46) | (((uint64_t)((uint32_t)(uint8_t)v242 & 8) << 42) | ((uint64_t)((uint32_t)(uint8_t)v242 & 4) << 40))) | v241;
        v244 = v242 > -1 ? v243 : v243 | 0x40000000000000;
        if ((v242 & 0xbc) != 0) {
            *(uint64_u *)local_1300 = v244;
            v236 = v244;
        }
        if ((a1->f0x277_8 & 1) != 0) {
            v244 = v244 | 0x80000000000000;
            *(uint64_u *)local_1300 = v244;
            v236 = v244;
        }
        if (a1->f0x274_8 == 1) {
            v244 = v244 | 0x400000000;
            *(uint64_u *)local_1300 = v244;
            v236 = v244;
        }
        v245 = (struct s_142516c90_71 *)a1->f0x48_64;
        if (v245 == NULL) {
            v246 = NULL;
        } else {
            v246 = v245->f0x30_8 != 3 ? NULL : v245;
        }
        v247 = (struct s_142516c90_34 *)a1->f0x100_64;
        v248 = (v207 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v247 == NULL || v247->f0x30_8 != 3), 0)) {
            v249 = 0;
            v247 = NULL;
        } else {
            v249 = sub_141bbb550(v247);
            v244 = v236;
            v248 = 0;
        }
        if (a1->f0x275_8 == 1) {
            v244 = v244 | 0x8000000000000;
            *(uint64_u *)local_1300 = v244;
            v236 = v244;
        }
        if (((uint8_t)v249 & a1->f0x276_8) == 1) {
            v244 = v244 | 0x10000000000000;
            *(uint64_u *)local_1300 = v244;
            v236 = v244;
        }
        if ((uint8_t)sub_1426d0970(v246, v247, a1->f0x280_32, a1->f0x284_32, v244) != 0) {
            v236 = v236 | 0x20;
            *(uint64_u *)local_1300 = v236;
        }
        v250 = *(uint64_u *)&local_13b8[144];
        if ((uint8_t)v248 == 0 && *(uint8_t *)local_1311 == 1) {
            v251 = (uint64_t)local_1198;
            v252 = v236;
            v253 = *(uint64_u *)&local_13b8[128];
            while ((v236 & 0x100000000000) == 0) {
                v254 = v236 | 0x100000000000;
                v255 = *(uint64_u *)v251 == (uint64_t)v247;
                v252 = v255 ? v254 : v252;
                if (v253 == 1) break;
                v236 = v255 ? v254 : v236;
                v251 = v251 + 160;
                v253 = v253 - 1;
            }
            *(uint64_u *)local_1300 = v252;
        }
        v256 = sub_141f82320(a1, v250, ((struct s_140014c20_0 *)(&local_1238)), 0);
        if (*(uint16_u *)&local_b48[30] == 0) {
            v257 = 0;
        } else {
            v248 = 32;
            v257 = 0;
            v258 = 0;
            do {
                v259 = *(uint32_u *)(*(uint64_u *)local_b48 + v248);
                v260 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v259 << 4);
                if (*(uint16_u *)(v260 + 8) != (uint16_t)(v259 >> 16) || *(uint64_u *)v260 == 0) goto continue_b210;
                if (sub_14540d1f0(v259) == 0) goto continue_b210;
                if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_b48 + v248)) + 48) != 3) goto continue_b210;
                v261 = (struct s_142516c90_74 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_b48 + v248));
                if ((uint32_t)sub_141f82dd0(v261->f0x9c_32) == 0) {
                    *(ptr_u *)(local_13b8 + ((int64_t)(int32_t)v257 << 3) + 3168) = v261;
                    v257 = v257 + 1;
                }
            continue_b210:
                v258 = v258 + 1;
                v248 = v248 + 64;
            } while (v258 < *(uint16_u *)&local_b48[30]);
        }
        *(uint32_u *)&local_768[96] = v257;
        a1->f0x216_8 = a1->f0x216_8 + (uint8_t)v257;
        v262 = ((struct s_142516c90_75 *)(*(ptr_u *)&local_12cc[36]));
        v263 = *(uint8_t *)&local_13b8[165];
        v264 = a1->f0x10c_32;
        *(uint128_t *)&local_858[64] = 0;
        *(uint64_u *)&local_858[78] = 0;
        *(uint32_u *)&local_858[112] = 0;
        *(uint128_t *)&local_858[96] = 0;
        *(uint128_t *)&local_858[208] = 0;
        local_1312 = 0;
        v262->f0x4_8 = 0;
        v262->f0x0_32 = 0;
        *(uint64_u *)&local_858[4] = 0x3f8000003f800000;
        *(uint32_u *)&local_858[12] = 0x3f800000;
        v265 = *(ptr_u *)&local_12cc[28];
        v266 = v263 & 0xfc;
        v267 = (v248 & 0xffffffffffffff00) | v266;
        *(uint32_u *)&local_858[16] = v264;
        *(uint128_t *)&local_858[32] = local_1238;
        *(uint8_t *)&local_768[1] = v256;
        *(uint8_t *)&local_858[48] = v266;
        *(uint8_t *)local_768 = 1;
        *(uint128_u *)&local_858[216] = *(uint128_u *)v265;
        *(uint64_u *)&local_858[232] = a1->f0x208_64;
        *(uint8_t *)local_858 = a1->f0x272_8;
        *(uint8_t *)&local_768[5] = 1;
        v268 = *(ptr_u *)&local_12cc[4];
        v269 = *(v256_u *)v268;
        v270 = *(v256_u *)(((char *)(v268)) + 32);
        *(v256_u *)&local_858[176] = *(v256_u *)(((char *)(v268)) + 48);
        *(v256_u *)&local_858[160] = v270;
        *(v256_u *)&local_858[128] = v269;
        sub_140ecb270(((struct s_14053f670_0 *)(local_608)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)*(uint64_u *)&local_12cc[20] == 0) {
            local_1270 = 0;
        }
        v271 = a1->f0x108_32;
        v272 = *(uint64_u *)&local_12cc[44];
        local_1248 = *(uint128_t *)a1;
        sub_140b79aa0(((struct s_140a5bdf0_0 *)(local_608)), ((struct s_140b79aa0_1 *)(*(uint64_u *)&local_12cc[12])), 0, 0, a1->f0x48_64, a1->f0x100_64, ((uint64_t)(&local_1248)), v271, 0, ((uint64_t)(local_1300)), ((uint64_t)(&local_1312)), ((uint64_t)(local_858)), ((uint64_t)(&local_1270)), v272);
        *(uint8_t *)&local_608[352] = *(uint8_t *)&local_608[352] | 0x80;
        v273 = *(uint32_u *)&local_1208[104];
        *(uint8_t *)&local_13b8[165] = v266;
        *(uint8_t *)&local_608[353] = (*(uint8_t *)&local_608[353] & 0xfd) | (a1->f0x276_8 & 2);
        *(uint128_t *)&local_608[16] = v5;
        if (*(uint32_u *)&local_608[424] >= v273) {
            v274 = v273;
        } else {
            v275 = (void *)sub_144d9c140(8, (uint64_t)v273 << 3);
            v276 = *(uint32_u *)&local_608[428];
            if (v276 != 0) {
                memcpy(v275, ((void *)(*(uint64_u *)&local_608[432])), (uint64_t)v276 << 3);
            }
            v277 = *(uint64_u *)&local_608[432];
            if (v277 != 0) {
                sub_144d9c130(v277);
            }
            *(ptr_u *)&local_608[432] = v275;
            *(uint32_u *)&local_608[424] = v273;
            v274 = *(uint32_u *)&local_1208[104];
        }
        if ((uint32_t)v274 != 0) {
            v274 = (int64_t)(int32_t)v274 << 3;
            v267 = 0;
            do {
                v278 = *(uint64_u *)(local_13b8 + v267 + 456);
                v279 = *(uint32_u *)&local_608[428];
                if (v279 != *(uint32_u *)&local_608[424]) {
                    v280 = v279;
                    v281 = *(ptr_u *)&local_608[432];
                } else {
                    v282 = (v279 < 2 ? 1 : v279 >> 1) + v279;
                    v281 = (void *)sub_144d9c140(8, (uint64_t)v282 << 3);
                    v283 = *(uint32_u *)&local_608[428];
                    if (v283 != 0) {
                        memcpy(v281, ((void *)(*(uint64_u *)&local_608[432])), (uint64_t)v283 << 3);
                    }
                    v284 = *(uint64_u *)&local_608[432];
                    if (v284 != 0) {
                        sub_144d9c130(v284);
                    }
                    *(ptr_u *)&local_608[432] = v281;
                    *(uint32_u *)&local_608[424] = v282;
                    v280 = *(uint32_u *)&local_608[428];
                }
                v267 = v267 + 8;
                *(uint32_u *)&local_608[428] = v280 + 1;
                *(uint64_u *)(((char *)(v281)) + ((uint64_t)(uint32_t)v280 << 3)) = v278;
            } while (v274 != v267);
        }
        *(uint32_u *)&local_608[312] = *(uint64_u *)&local_13b8[144];
        sub_14251bb90(((struct s_1400ea130_2 *)(local_b48)), ((struct s_1405420d0_1 *)(local_608)), ((struct s_140253c20_33 *)(local_700)));
        if ((int32_t)v257 >= 1) {
            v285 = 0;
            v286 = a1->f0x217_8;
            v287 = a1->f0x218_8;
            do {
                v288 = (uint32_t)sub_141f82dd0(*(uint32_u *)(*(uint64_u *)(local_13b8 + (v285 << 3) + 3168) + 156));
                if (v288 == 2) {
                    v289 = v287 + 1;
                    a1->f0x218_8 = v289;
                    v287 = v289;
                } else if (v288 == 1) {
                    v290 = v286 + 1;
                    a1->f0x217_8 = v290;
                    v286 = v290;
                }
                v285 = v285 + 1;
            } while (v257 != v285);
        }
        v291 = *(uint16_u *)&local_b48[30];
        v1 = ((struct s_140fea4a0_35 *)(*(ptr_u *)&local_1311[1]));
        if (v291 != 0) {
            v292 = 0;
            v293 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v294 = 0;
            v295 = v291;
            do {
                v296 = (void *)(*(uint64_u *)local_b48 + v292);
                v297 = *(uint32_u *)(((char *)(v296)) + 32);
                v298 = v293->f0x28_64 + ((uint32_t)(uint16_t)v297 << 4);
                if (*(uint16_u *)(v298 + 8) != (uint16_t)(v297 >> 16)) goto continue_b243;
                if (*(uint64_u *)v298 != 0) {
                    sub_141f82e00(((struct s_14003aff0_32 *)(v296)), a1->f0x48_64);
                    v295 = *(uint16_u *)&local_b48[30];
                    v293 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                }
            continue_b243:
                v294 = v294 + 1;
                v292 = v292 + 64;
            } while (v294 < v295);
        }
        sub_1404b6960(((struct s_1404b6960_0 *)(local_608)));
        sub_144e510e0(((struct class_1463708a0 *)(local_b48)));
        v4 = *(uint64_u *)&local_13b8[144];
    continue_b245:
        v299 = a1->f0x1f0_32;
        v4 = v4 + 1;
    } while (v4 < v299);
    if (__builtin_expect(!!(v299 < 2 || *(uint64_u *)&local_1300[24] == 0), 0)) {
        return;
    }
    local_878 = *(uint128_t *)(*(uint64_u *)&local_1300[24] + 112);
    sub_144dc3790(&local_878, &local_868);
    v300 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), local_868);
    v301 = v_shuffle32x4(v_fmul32x4(v300, v300), 0, 0, 1, 2, 7);
    v302 = v_fadd32x4(v_shuffle32x4(v301, v301, 0, 2, 4, 6), v_shuffle32x4(v301, v301, 1, 3, 5, 7));
    v303 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7)));
    v304 = as_f32(rsqrtss(as_u32(v303)));
    v305 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v303), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v304 * v304 * v303, -0.5f, 0.5f), v304, v304) * v303), 0, 32)));
    v306 = 0;
    do {
        v307 = *(uint64_u *)(((char *)((void *)a1)) + (v306 << 3) + 368) + 156;
        v308 = *(float_u *)v307;
        if (0.0f > v308 || v308 > v305) {
            *(float_u *)v307 = v305;
        }
        v306 = v306 + 1;
    } while ((uint64_t)v299 != v306);
    return;
}

int32_t sub_142518fb0(struct s_142518fb0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_142518fe0(((struct s_141c581a0_0 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), a1->f0x10_8);
    v2 = atomic_add32((uint64_t)&g_1476462c0, 0xffffffff);
    return v1;
}

int32_t sub_142518fe0(struct s_142518fe0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v24, v25, v26, v42, v48, v52, v58, v91;
    int8_t v5, v10, v43, v44, v46, v51, v59, v60, v63, v64, v67, v68, v70, v71, v72;
    uint32_t v6, v7, v16, v30, v31, v32, v33, v36, v37, v40, v41, v45, v47, v49, v50, v53, v54, v55, v57,
        v61, v65, v79, v81, v85, v93, v94, v95, v97, v99;
    struct s_142518fe0_32 *v8;
    uint64_t v9, v11, v12, v15, v17, v18, v19, v23, v29, v56, v62, v66, v69, v77, v86, v87, v89, v90,
        v96, v98, v100;
    struct s_142518fe0_44 *v13;
    float v14, v20, v21, v22, v27, v28, v34, v38;
    bool v35, v39, v78, v101;
    struct s_142518fe0_36 *v73;
    struct s_142518fe0_37 *v74;
    struct s_142518fe0_38 *v75;
    struct s_142518fe0_39 *v76, *v80;
    uint16_t v82;
    struct s_142518fe0_41 *v83;
    int32_t v84;
    struct s_142518fe0_43 *v88;
    struct s_142518fe0_45 *v92;
    uint64_t local_1e8;
    uint8_t local_1e0;
    uint8_t local_1d8;
    uint8_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1b0;
    uint8_t local_1a8;
    uint32_t local_1a0;
    uint64_t local_198;
    uint128_t local_190;
    uint32_t local_180;
    uint8_t local_178;
    uint8_t local_170;
    uint32_t local_168;
    uint8_t local_160;
    uint8_t local_153;
    uint8_t local_152;
    uint8_t local_151;
    uint8_t local_150;
    uint8_t local_14f;
    uint8_t local_14e;
    uint8_t local_14d;
    uint8_t local_14c;
    uint8_t local_14b;
    uint8_t local_14a;
    uint8_t local_149;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_134;
    uint8_t local_130[8];
    uint8_t local_124[28];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[24];

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1476454b8)));
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 66)(v1);
    }
    v3 = ((char *)((void *)a1)) + 16;
    v4 = *(uint128_t *)v3;
    local_d8 = v4;
    v5 = (uint8_t)sub_142519870(&local_d8, v2) + 1;
    if (((v5 > 4) & (a3 ^ 1)) != 0) {
        v6 = 0;
        sub_140522430(((struct s_1400716e0_0 *)(&g_1476454b8)));
        return v6;
    }
    v7 = a1->f0x0_32;
    local_134 = v7;
    v8 = (struct s_142518fe0_32 *)sub_140c65040(v7);
    v9 = sub_144d9d7a0(a1->f0xa8_16, a1->f0xaa_16);
    v10 = a1->f0x55_8;
    local_148 = (uint64_t)v8;
    local_153 = v10;
    if ((a3 | v10) == 0 && v8->f0x94_8 == 0) {
        if (a1->f0x38_32 == 0) {
            v11 = a1->f0x70_64;
            *(uint64_u *)local_130 = ((uint64_t)((uint8_t)v9 ^ 1) << 2) + 32;
            local_140 = v11;
            v12 = 0;
            do {
                v13 = ((struct s_142518fe0_44 *)(*(ptr_u *)(g_147645500 + v12)));
                if (v13 == NULL) goto continue_b48;
                v14 = v13->f0x110c_f32;
                if (v14 != 0.0f) goto continue_b48;
                v15 = sub_145caf620(local_134);
                v16 = v13->f0x0_32;
                v17 = sub_145caf620(v16);
                if ((uint32_t)v15 == 0) {
                    if ((uint32_t)v17 == 0) {
                        v18 = ((uint64_t)(sub_140c65040(v16)));
                        v19 = *(uint64_u *)local_130;
                        v8 = (struct s_142518fe0_32 *)local_148;
                        v20 = *(float_u *)(v18 + v19);
                        if (!(v20 >= *(float_u *)(((char *)((void *)v8)) + v19))) goto continue_b48;
                        v21 = 0.333f * v20;
                        v22 = v21 * v21;
                        if (!(v22 > 0.0f)) goto continue_b48;
                        goto L_b54;
                    }
                } else if ((uint32_t)v17 != 0) {
                    v23 = v13->f0x20_64;
                    if (v23 != 0) {
                        v8 = (struct s_142518fe0_32 *)local_148;
                        if (local_140 != v23) goto continue_b48;
                        v22 = 0.25f;
                        goto L_b54;
                    }
                }
                v8 = (struct s_142518fe0_32 *)local_148;
                goto continue_b48;
            L_b54:
                v24 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)v13)) + 96));
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                if (v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                    a1->f0x55_8 = 1;
                    local_153 = 1;
                }
            continue_b48:
                v12 = v12 + 8;
            } while (v12 != 256);
        }
    }
    v27 = a1->f0x3c_f32;
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x41a00000, as_u32(f32_min_x86(20.0f, v27)), 0, 32)));
    a1->f0x3c_f32 = v28;
    v29 = a1->f0x28_64;
    local_140 = v29;
    if (v29 != 0 && *(uint8_t *)(local_140 + 48) == 3) {
        v30 = *(uint32_u *)(local_140 + 156);
        if ((uint8_t)sub_144da28f0(v30) != 0) {
            v28 = v28 * *(float_u *)(((char *)(sub_144da6540(v30))) + 3128);
            a1->f0x3c_f32 = v28;
        }
    }
    v31 = a1->f0x44_32;
    if (v31 != 0) {
        v32 = v31;
    } else {
        v33 = v8->f0xa8_32;
        a1->f0x44_32 = v33;
        v32 = v33;
    }
    v34 = a1->f0x48_f32;
    *(ptr_u *)&local_124[4] = a2;
    v35 = f32_unordered(v34, -1.0f);
    if (f32_lessgreater(v34, -1.0f) || v35) {
        v36 = as_u32(v34);
    } else {
        v37 = v8->f0x70_32;
        a1->f0x48_32 = v37;
        v36 = v37;
    }
    v38 = a1->f0x4c_f32;
    *(uint32_u *)local_130 = v32;
    v39 = f32_unordered(v38, -1.0f);
    if (f32_lessgreater(v38, -1.0f) || v39) {
        v40 = as_u32(v38);
    } else {
        v41 = v8->f0x74_32;
        a1->f0x4c_32 = v41;
        v40 = v41;
    }
    v42 = *(uint128_u *)(((char *)((void *)a1)) + 144);
    v43 = a1->f0x136_8;
    v44 = a1->f0x135_8;
    v45 = a1->f0x50_32;
    v46 = a1->f0x138_8;
    v47 = a1->f0x13c_32;
    v48 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v49 = a1->f0xc0_32;
    v50 = a1->f0xa8_32;
    local_152 = a1->f0x139_8;
    v51 = a1->f0x134_8;
    local_149 = v43;
    local_14a = v44;
    *(uint128_t *)local_b8 = v42;
    local_14b = v51;
    *(uint64_u *)&local_b8[16] = a1->f0xa0_64;
    v52 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v53 = a1->f0x88_32;
    v54 = a1->f0x80_32;
    v55 = a1->f0x78_32;
    v56 = a1->f0x70_64;
    local_14c = a1->f0x133_8;
    local_14d = a1->f0x132_8;
    local_14e = a1->f0x131_8;
    v57 = a1->f0x7c_32;
    local_f8 = v52;
    v58 = *(uint128_t *)v3;
    v59 = a1->f0x57_8;
    v60 = a1->f0x56_8;
    local_14f = a1->f0x54_8;
    local_150 = v59;
    local_151 = v60;
    local_108 = v58;
    v61 = a1->f0x40_32;
    *(uint64_u *)&local_124[20] = a1->f0x20_64;
    v62 = a1->f0x30_64;
    local_180 = v47;
    v63 = local_152;
    local_170 = v5;
    local_178 = v46;
    local_168 = v45;
    *(uint64_u *)&local_124[12] = v62;
    local_160 = v63;
    local_190 = v48;
    local_1e8 = (uint64_t)a1 + 296;
    local_1a0 = v49;
    local_198 = (uint64_t)a1 + 196;
    local_1b8 = v50;
    local_1c8 = (uint64_t)local_b8;
    v64 = local_14a;
    v65 = *(uint32_u *)local_130;
    v66 = *(uint64_u *)&local_124[12];
    local_1a8 = local_149;
    v67 = local_14b;
    local_1b0 = v64;
    v68 = local_14c;
    v69 = local_134;
    local_1c0 = v67;
    v70 = local_14d;
    local_1d0 = v68;
    v71 = local_14e;
    local_1d8 = v70;
    v72 = local_150;
    local_1e0 = v71;
    v73 = (struct s_142518fe0_36 *)sub_142519900(((struct s_1400016d0_33 *)(*(uint64_u *)&local_124[20])), ((struct s_1400016d0_33 *)(local_140)), v66, v69, v28, v61, ((uint64_t)(&local_108)), v65, v36, v40, local_14f, local_153 & 1, local_151, v72, ((uint64_t)(&local_f8)), v56, v55, v57, v54, v53, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108), __unset(stack_110), __unset(stack_118), __unset(stack_120), __unset(stack_128), __unset(stack_130));
    if (v73 == NULL) {
        v6 = 0;
        sub_140522430(((struct s_1400716e0_0 *)(&g_1476454b8)));
        return v6;
    }
    v74 = (struct s_142518fe0_37 *)a1->f0x28_64;
    if (v74 != NULL && v74->f0x30_8 == 3) {
        v75 = (struct s_142518fe0_38 *)sub_144da6540(v74->f0x9c_32);
        if (v75 != NULL) {
            v73->f0x10e8_f32 = f32_max_x86(v75->f0xd38_f32, 0.0f);
        }
    }
    v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_124[4]));
    v77 = local_148;
    v78 = v76 == NULL;
    if (!v78) {
        if (*(int8_t *)(((char *)(sub_14536abf0(v76->f0x9c_32))) + 34) < 0) goto L_1425194a2;
    }
    if (*(uint8_t *)(v77 + 156) == 1) {
    L_1425194a2:
        v73->f0x112a_8 = 0;
    }
    v79 = a1->f0x84_32;
    if (v79 != -1) {
        v73->f0x4_32 = v79;
    }
    if (sub_142519cb0(((struct s_140f03270_0 *)(v73)), a1->f0x38_32)   != 0) {
        v80 = (struct s_142518fe0_39 *)a1->f0x70_64;
        if (v80 != NULL && v80->f0x30_8 == 2) {
            sub_140f41f10(((struct class_1465457f0 *)(sub_144f855e0(v80->f0x9c_32))), 0x2710);
        }
        if (v78) {
            v76 = (struct s_142518fe0_39 *)a1->f0x70_64;
            if (v76 == NULL || !(((uint32_t)28 >> (v76->f0x30_32 & 0x1f)) & 1)) goto L_b69;
        }
        v81 = v76->f0xa0_32;
        v82 = v81 >> 16;
        v83 = (struct s_142518fe0_41 *)sub_144f57850(v81);
        sub_144d9d8a0(v82, local_124);
        if (v83 != NULL) {
            v84 = *(uint32_u *)local_124;
            if ((uint32_t)(v84 - 1) <= 29 && (int32_t)v83->f0x114_32 > v84) {
                v85 = a1->f0x88_32;
                if (v85 != 0) {
                    v86 = v85;
                } else {
                    v86 = *(uint32_u *)(local_148 + 172);
                }
                v87 = sub_1419bbfb0(v86);
                if (v87 != 0 && *(uint32_u *)&g_149e5813c - 1 <= 29) {
                    v88 = (struct s_142518fe0_43 *)v83->f0x20_64;
                    v89 = v88->f0x60_64;
                    v90 = sub_144ee6940(((struct s_140040120_33 *)(v88->f0xd8_64)), (uint32_t)v84);
                    if ((((uint32_t)v90 == 0) | (v89 == 0)) != 0) {
                        v77 = v87;
                    } else {
                        v91 = *(uint32_u *)(v87 + 156);
                        local_e8 = *(uint128_t *)(((char *)((void *)v76)) + 112);
                        sub_144dc3790(&local_e8, local_c8);
                        sub_1433867f0(v89, (uint32_t)v90, local_c8, v91);
                        v77 = (uint64_t)local_c8;
                    }
                }
            }
        }
    L_b69:
        sub_141f82830(((struct s_141f82830_0 *)(v73)));
        v6 = (v77 & 0xffffffffffffff00) | 1;
        sub_140522430(((struct s_1400716e0_0 *)(&g_1476454b8)));
        return v6;
    }
    sub_141a91180(((struct s_141a91180_0 *)(v73)));
    v92 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476462d0));
    v93 = ((uint64_t)v73 - v92->f0x0_64) / v92->f0x8_32;
    v94 = (*(uint32_u *)(v92->f0x28_64 + ((uint64_t)v93 << 2)) & 0xfffe0000) | v93;
    v95 = v94 < 0xfffe0000 ? v94 + 0x20000 : (v93 & 0x1ffff) | 0x20000;
    v96 = v92->f0x20_64;
    v97 = atomic_add32((uint64_t)&v92->f0x10_32, 0xffffffff);
    v98 = v95 & 0x1ffff;
    v99 = v95 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v92->f0x28_64 + (v98 << 2)) = ((uint32_t)v96 & 0x1ffff) | v99;
        v100 = atomic_cas64((uint64_t)&v92->f0x20_64, v96, ((v96 & 0xffffffff00000000) | v98) + 0x100000000);
        v101 = v96 == v100;
        if (v96 != v100) {
            v96 = v101 ? v96 : v100;
        } else {
            break;
        }
    }
    if (v92->f0x18_64 != 0) {
        sub_140189080(v92, v73);
    }
    v6 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_1476454b8)));
    return v6;
}

int32_t sub_142519870(void *a1, float a2)
{
    uint128_t v1, v8, v9, v10;
    uint64_t v2;
    uint32_t v3, v11;
    struct s_142519870_32 *v4;
    float v5, v7;
    bool v6;

    v1 = *(uint128_t *)a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct s_142519870_32 *)(*(ptr_u *)(g_147645500 + v2)));
        if (v4 == NULL || v4->f0x1133_8 != 0) goto continue_b2;
        v5 = v4->f0x110c_f32;
        v6 = f32_unordered(v5, 0.0f);
        if (!f32_lessgreater(v5, 0.0f) && !v6 && (v7 = a2 + v4->f0x10c8_f32, v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 96), v1), v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            v11 = v4->f0x1120_32;
            v3 = (uint8_t)v3 > (uint8_t)v11 ? (uint32_t)(uint8_t)v3 : v11;
        }
    continue_b2:
        v2 = v2 + 8;
    } while (v2 != 256);
    return v3;
}

void *sub_142519900(struct s_14251a550_3 *a1, struct s_1450caf90_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint64_t a15, uint64_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint32_t a20, uint64_t a21, uint8_t a22, uint8_t a23, uint8_t a24, uint64_t a25, uint8_t a26, uint32_t a27, uint8_t a28, uint8_t a29, uint32_t a30, uint64_t a31, uint64_t a32, uint64_t a33, uint32_t a34, uint8_t a35, uint8_t a36, uint32_t a37, uint8_t a38)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t rbx;
    struct s_142519900_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v16, v21, v30, v34, v35, v38, v39;
    uint8_t v10, v26, v29, v32, v33, v36, v37, v40, v41;
    uint64_t v11, v12, v13, v14, v17, v25, v27, v28, v31, v42;
    bool v15;
    void *v18, *v19, *v22, *v23;
    struct s_142519900_33 *v20;
    uint128_t v24;
    uint32_t local_178;
    uint64_t local_170;
    uint8_t local_168;
    uint8_t local_160;
    uint8_t local_158;
    uint64_t local_150;
    uint8_t local_148;
    uint32_t local_140;
    uint8_t local_138;
    uint8_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_f8;
    uint8_t local_f0;
    uint32_t local_e8;
    uint8_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476462d0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = a37;
        v3 = a10;
        v4 = a9;
        v5 = a6;
        v6 = a5;
        v7 = (rbp & 0xffffffffffffff00) | a38;
        v8 = (rbx & 0xffffffffffffff00) | a36;
        v9 = (r12 & 0xffffffffffffff00) | a35;
        v10 = a28;
        v11 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v1->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v1->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 == v14) {
                v16 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v17 = v1->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v1->f0x30_32;
                v18 = (void *)v1->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v1->f0x8_32 * (uint32_t)v11;
                if (v1->f0x18_64 != 0) {
                    v8 = v8;
                    sub_14004c030(v1, v19);
                    a4 = (uint32_t)a4;
                    v7 = v7;
                    v9 = v9;
                    v10 = a28;
                }
                v20 = (struct s_142519900_33 *)a25;
                v21 = a34;
                *(uint64_u *)&local_b8[16] = v20->f0x10_64;
                v22 = (void *)a15;
                v23 = (void *)a7;
                *(uint128_t *)local_b8 = *(uint128_u *)v20;
                local_c8 = *(uint128_t *)v22;
                v24 = *(uint128_t *)v23;
                local_100 = v21;
                v25 = a33;
                v26 = a29;
                local_150 = (uint64_t)local_b8;
                v27 = a21;
                local_e0 = v7;
                local_f0 = v8;
                local_f8 = v9;
                local_138 = v10;
                local_e8 = v2;
                local_118 = (uint32_t)a4 == 23;
                local_108 = v25;
                v28 = a32;
                local_130 = v26;
                v29 = a24;
                local_170 = v27;
                v30 = a20;
                local_110 = v28;
                v31 = a31;
                local_d8 = v24;
                v32 = a26;
                local_158 = v29;
                v33 = a22;
                local_178 = v30;
                v34 = a8;
                local_120 = v31;
                v35 = a30;
                local_148 = v32;
                v36 = a23;
                local_168 = v33;
                v37 = a13;
                v38 = a18;
                local_128 = v35;
                v39 = a27;
                local_160 = v36;
                v40 = a14;
                v41 = a11;
                v42 = a16;
                local_140 = v39;
                sub_14251a550(((struct s_14185c640_0 *)(v19)), (uint32_t)a4, a2, a1, a3, v42, a17, v38, a19, ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), v6, v5, v34, v4, v3, v41, a12, v37, v40, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100), __unset(stack_108), __unset(stack_110), __unset(stack_118), __unset(stack_120), __unset(stack_128), __unset(stack_130), __unset(stack_138), __unset(stack_140));
                return v19;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    return NULL;
}

uint64_t sub_142519cb0(struct s_142519cb0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v6, v7;
    void *v4;
    uint64_t v5, v8;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_1476454b8)));
    v1 = (uint32_t)sub_140c65020(a1->f0x0_32);
    v2 = v1 << 4;
    v3 = v2 + 16;
    v4 = ((char *)((void *)g_147645500)) + (v1 << 7);
    v5 = v2;
    for (;;) {
        if (*(uint64_u *)v4 != 0) goto continue_142519cef;
    L_b13:
        *(ptr_u *)(g_147645500 + ((int64_t)(int32_t)v5 << 3)) = a1;
        sub_141f828d0(a1);
        sub_142519da0(a1);
        a1->f0x111c_32 = a2;
        if (a2 != 0) break;
        sub_141e0a570(a1);
        break;
    continue_142519cef:
        v5 = v5 + 1;
        if (v5 >= v3) {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4684) != 0) {
                a1 = NULL;
                break;
            }
            v6 = v2 | 1;
            if (v6 >= v3) {
                v5 = v2;
            } else {
                v7 = v2;
                v8 = v6;
                do {
                    if (*(uint32_u *)(*(uint64_u *)(g_147645500 + (v8 << 3)) + 6760) < *(uint32_u *)(*(uint64_u *)(g_147645500 + ((int64_t)(int32_t)v7 << 3)) + 6760)) {
                        v5 = (uint32_t)v8;
                    } else {
                        v5 = v7;
                    }
                    v8 = v8 + 1;
                    v7 = v5;
                } while (v3 != v8);
            }
            sub_140f033a0((uint32_t)v5);
            goto L_b13;
        }
        v4 = ((char *)(v4)) + 8;
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_1476454b8)));
    return (uint64_t)a1;
}

void sub_142519da0(struct s_142519da0_0 *a1)
{
    uint128_t v1, v4, v16, v23, v24, v25;
    struct s_142519da0_32 *v2;
    uint32_t v3, v8;
    uint64_t v5, v9, v18, v26;
    float v6, v7;
    v256_t v10, v11, v12, v13, v14, v15;
    uint16_t v17;
    struct s_142519da0_34 *v19, *v21;
    void *v20, *v22;
    uint8_t local_e28[37];
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if ((uint32_t)sub_140c65020(a1->f0x0_32) == 0) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v2 = (struct s_142519da0_32 *)a1->f0x10_64;
        if (v2 == NULL) {
            v3 = 0x3f000000;
            v4 = u128(0x3f800000, 0x0);
        } else {
            if (v2->f0x30_8 != 4) {
                v4 = u128(0x3f800000, 0x0);
            } else {
                v5 = ((uint64_t)(sub_14536abf0(v2->f0x9c_32)));
                if (v5 == 0) {
                    v4 = u128(0x3f800000, 0x0);
                } else {
                    v4 = *(uint128_t *)(v5 + 160);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
                        v4 = u128(0x3f800000, 0x0);
                    }
                }
            }
            VCALL(v2, 65)(v2, local_8e8);
            v6 = *(float_u *)&local_8e8[8] - as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
            VCALL(v2, 70)(v2, local_8e8);
            v3 = as_u32(f32_fma(*(float_u *)&local_8e8[24] - *(float_u *)&local_8e8[8], 0.5f, v6));
        }
        v7 = as_f32(v3) + 0.03f;
        *(uint64_u *)&local_e28[16] = 0;
        *(uint128_t *)local_e28 = 0;
        *(uint64_u *)&local_e28[24] = 0x1ffffffff;
        *(uint32_u *)&local_e28[32] = 0;
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint8_t *)&local_e28[36] = 0;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_dd8)));
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8e8, local_dd8, 1264);
        } else {
            v8 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 2;
                if (v8 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v8;
                }
                memcpy(local_8c0, local_db0, v9);
                *(uint32_u *)&local_8e8[36] = v8;
            }
            v10 = *(v256_u *)&local_db0[1024];
            v11 = *(v256_u *)&local_db0[1101];
            v12 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
            v13 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8c0[1101] = v11;
            *(v256_u *)&local_8c0[1088] = v12;
            *(v256_u *)&local_8c0[1024] = v10;
            v14 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_448 = v13;
            v15 = *(v256_u *)&local_db0[1192];
            *(v256_u *)&local_448[32] = v14;
            *(v256_u *)&local_448[48] = v15;
        }
        v16 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        *(ptr_u *)local_8e8 = local_448;
        *(ptr_u *)&local_448[376] = local_e28;
        sub_144ec6720();
        v17 = *(uint16_u *)&local_e28[28];
        v18 = (uint32_t)v17 << 6;
        v19 = (struct s_142519da0_34 *)sub_144f97130(v18);
        if (__builtin_expect(!!(v17 != 0 && v19 != NULL), 1)) {
            v20 = ((char *)((void *)v19)) + v18;
            v21 = v19;
            do {
                *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
            } while (v21 != v20);
        }
        *(ptr_u *)local_e28 = v19;
        sub_144ec6670();
        *(uint8_t *)&local_e28[36] = 1;
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(*(uint64_u *)local_e28)), *(uint16_u *)&local_e28[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e28;
        v22 = (void *)sub_144febb80(local_8e8);
        local_df8 = v_fmuladd32x4(v4, v16, v1);
        local_de8 = v1;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v22, &local_de8, &local_df8, 0);
        *(uint64_u *)local_dd8 = 0;
        *(ptr_u *)&local_dd8[8] = (void *)sub_141fe3e20;
        sub_1451ae4e0(((struct s_140095710_0 *)(local_8e8)), local_dd8);
        *(uint64_u *)&local_8c0[1104] = 0x200000;
        *(uint64_u *)&local_8c0[1096] = 2;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
            v23 = v3;
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        } else {
            v25 = *(uint32_u *)(*(uint64_u *)local_e28 + 44);
            v24 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v16, u128(0xbcf5c28fbcf5c28f, 0xbcf5c28fbcf5c28f)), 0);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fmul32x4(v24, v4);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        v26 = *(uint64_u *)&local_448[392];
        if (__builtin_expect(!!((uint64_t)local_2b8 != v26 && v26 != 0), 0)) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
        sub_144e510e0(((struct class_1463708a0 *)(local_e28)));
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 144) = 0;
    }
    return;
}

void sub_14251a200(void *a1)
{
    uint128_t v1, v3, v6, v7, v8;
    uint32_t v2, v5, v12;
    uint32_t v4, v9, v10, v11;

    v1 = *(uint128_t *)&g_147645860;
    v2 = *(uint32_u *)&g_14764585c;
    v3 = v_fsub32x4(*(uint128_t *)a1, v1);
    if (v2 == 0) {
        v4 = *(uint32_u *)&g_147645854;
        v5 = v4 != 24 ? v4 + 1 : 0;
        *(uint32_u *)(g_1476457f0 + ((int64_t)v5 << 2)) = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&g_147645854 = v5;
        *(uint32_u *)&g_14764585c = 1;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
            *(uint128_t *)&g_147645860 = *(uint128_t *)a1;
            return;
        }
    } else {
        v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(625.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))), 1)) {
            return;
        }
        if (v2 != 25) {
            if (v2 > 24) {
                v8 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                *(uint128_t *)&g_147645860 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v3, v1);
                return;
            }
            v9 = v2;
        } else {
            v10 = *(uint32_u *)&g_147645858;
            *(uint32_u *)&g_147645858 = v10 != 24 ? v10 + 1 : 0;
            v9 = 24;
        }
        v11 = *(uint32_u *)&g_147645854;
        v12 = v11 != 24 ? v11 + 1 : 0;
        *(uint32_u *)(g_1476457f0 + ((int64_t)v12 << 2)) = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)&g_147645854 = v12;
        *(uint32_u *)&g_14764585c = v9 + 1;
    }
    v8 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)&g_147645860 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v3, v1);
    return;
}

struct class_1461fbaa0 *class_1461fbaa0::vf1()
{
    struct class_1461fbaa0 *v1;

    v1 = (struct class_1461fbaa0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1461fbaa0_vtbl *)((void *)&g_1461fbf10));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 290;
        v1->vt = ((struct class_1461fbaa0_vtbl *)((void *)&g_1461fbaa0));
    }
    return v1;
}

int8_t sub_14251a3a0(struct s_14251a3a0_0 *a1, struct s_14251a3a0_1 *a2)
{
    if (a2->f0x10_32 != a1->f0x10_32) {
        return 0;
    }
    return eq1_256(*(v256_u *)(((char *)((void *)a2)) + 160), *(v256_u *)(((char *)((void *)a1)) + 160));
}

int32_t sub_14251a3d0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 32) {
        v1 = 2;
    } else {
        *(v256_u *)a2 = *(v256_u *)(((char *)(a1)) + 160);
        v1 = 0;
    }
    return v1;
}

struct class_1461fbf10 *class_1461fbf10::vf1()
{
    struct class_1461fbf10 *v1;

    v1 = (struct class_1461fbf10 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1461fbf10_vtbl *)((void *)&g_1461fbf10));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 290;
    }
    return v1;
}

void sub_14251a450(struct s_14251a450_0 *a1)
{
    uint32_t v1, v2, v4, v9, v10, v12;
    uint64_t v3, v6, v11, v14;
    void *v5, *v13;
    struct s_14251a450_32 *v7, *v8;
    struct s_14251a450_33 *v15, *v16;

    a1->f0x4b0_32 = 0;
    v1 = a1->f0x4c0_32;
    v2 = a1->f0x4c8_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x4b8_64;
            v6 = v3 << 3;
            v7 = ((struct s_14251a450_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_14251a450_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x4b8_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x4c8_32 = 0;
    v9 = a1->f0x4d8_32;
    v10 = a1->f0x4e0_32;
    if (((v10 != 0) & (v9 != 0)) != 1) {
        a1->f0x4e0_32 = 0;
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)a1->f0x4d0_64;
        v14 = v11 << 3;
        v15 = ((struct s_14251a450_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if (v15 == NULL) goto continue_b12;
        do {
            v16 = (struct s_14251a450_33 *)v15->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            v12 = v12 - 1;
            v15 = v16;
        } while (v15 != NULL);
        v13 = (void *)a1->f0x4d0_64;
    continue_b12:
        *(uint64_u *)(((char *)(v13)) + v14) = 0;
        v11 = v11 + 1;
    } while (v11 < v9 && v12 != 0);
    a1->f0x4e0_32 = 0;
    return;
}

struct s_14251a550_0 *sub_14251a550(struct s_14251a550_0 *a1, uint32_t a2, struct s_1450caf90_0 *a3, struct s_14251a550_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint8_t a17, uint8_t a18, uint8_t a19, uint8_t a20, uint32_t a21, uint64_t a22, uint8_t a23, uint8_t a24, uint8_t a25, uint64_t a26, uint8_t a27, uint32_t a28, uint8_t a29, uint8_t a30, uint32_t a31, uint64_t a32, uint8_t a33, uint64_t a34, uint64_t a35, uint32_t a36, uint8_t a37, uint8_t a38, uint32_t a39, uint8_t a40)
{
    uint64_t rax;
    uint32_t v1, v11, v12, v13, v14, v15, v25, v33, v34, v38, v57, v58, v69, v103, v105, v107, v110, v111;
    uint8_t v2, v3, v4, v16, v18, v19, v20, v21, v22, v23, v24, v27, v30;
    struct s_1450caf90_0 *v5;
    uint128_t v6, v7, v10, v26, v40, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99;
    void *v8, *v9, *v28, *v29, *v32, *v35, *v44, *v59, *v61, *v65, *v95, *v102;
    struct s_14251a550_32 *v17;
    uint64_t v31, v36, v37, v42, v43, v47, v48, v50, v52, v53, v60, v66, v67, v68, v70, v100, v101;
    struct s_14251a550_33 *v39;
    struct s_14251a550_34 *v41;
    v256_t v45, v46, v49, v51, v54, v55, v56;
    struct s_1452dfd90_0 *v62;
    struct s_1452dfd90_0 *v63;
    struct s_140057c80_1 *v64;
    struct s_14251a550_35 *v86;
    struct s_14251a550_37 *v104;
    struct s_14251a550_3 *v106;
    struct s_144e258f0_0 *v108;
    struct s_14251a550_38 *v109;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[60];

    v1 = (rax & 0xffffffffffffff00) | a17;
    v2 = a19;
    v3 = a18;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a2;
    local_104 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)a1)) + 8);
    }
    v4 = a20;
    v5 = (struct s_1450caf90_0 *)a5;
    v6 = insert128((uint128_t)v1, v3, 32, 8);
    a1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)a1)) + 16);
    }
    v7 = insert128(v6, v2, 64, 8);
    v8 = (void *)a11;
    v9 = (void *)a10;
    local_e0 = (uint64_t)&a1->f0x10_64;
    a1->f0x18_64 = (uint64_t)v5;
    if (v5 != NULL) {
        sub_1450caf90(v5, ((char *)((void *)a1)) + 24);
    }
    v10 = insert128(v7, v4, 96, 8);
    a1->f0x20_64 = 0;
    v11 = a39;
    v12 = a16;
    v13 = a15;
    v14 = a13;
    v15 = a12;
    v16 = a38;
    v17 = (struct s_14251a550_32 *)a32;
    v18 = a40;
    v19 = a37;
    v20 = a33;
    v21 = a30;
    v22 = a29;
    v23 = a25;
    v24 = a24;
    v25 = a14;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0xffffffff;
    local_f0 = (uint64_t)&a1->f0x20_64;
    v26 = *(uint128_t *)v9;
    v27 = a27;
    local_e8 = (uint64_t)&a1->f0x60_32;
    v28 = ((char *)((void *)a1)) + 112;
    local_100 = (uint64_t)v28;
    v29 = ((char *)((void *)a1)) + 128;
    local_f8 = (uint64_t)v29;
    *(uint128_t *)&a1->f0x60_32 = v26;
    v30 = a23;
    *(uint128_t *)v28 = *(uint128_t *)v8;
    *(uint128_t *)v29 = 0;
    v31 = 200;
    do {
        v32 = ((char *)((void *)a1)) + v31;
        *(v256_u *)(((char *)(v32)) - 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v32)) - 40) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v32)) - 8) = 0xffffffff00000000;
        *(uint16_u *)v32 = 0xffff;
        v31 = v31 + 64;
    } while (v31 != 4296);
    a1->f0x10a0_64 = (uint64_t)a1 + 160;
    *(uint128_u *)(((char *)((void *)a1)) + 4264) = 0;
    a1->f0x10c0_32 = 0;
    a1->f0x10b8_64 = 0x40ffffffff;
    a1->f0x10c4_8 = 0;
    a1->f0x10e8_32 = 0x3f800000;
    a1->f0x10ec_32 = v15;
    a1->f0x10f0_32 = v14;
    a1->f0x10f4_32 = 0x3f800000;
    a1->f0x10f8_32 = v11;
    a1->f0x10fc_32 = v25;
    a1->f0x1100_32 = v13;
    v33 = a31;
    a1->f0x1104_32 = v12;
    a1->f0x1110_8 = 0;
    a1->f0x1108_64 = 0;
    a1->f0x1114_64 = 0xffffffffffffffff;
    a1->f0x1120_8 = v16;
    a1->f0x1121_32 = (uint32_t)pshufb(v10, 0xc080400) & 0x1010101;
    a1->f0x1125_8 = v30;
    a1->f0x1126_8 = v24;
    a1->f0x1127_8 = v23;
    a1->f0x1128_8 = 0;
    a1->f0x1129_8 = v27;
    a1->f0x112a_8 = 1;
    a1->f0x112b_8 = v20;
    a1->f0x112c_8 = v22;
    a1->f0x112d_8 = v21;
    a1->f0x112e_16 = 0;
    a1->f0x1130_8 = v19;
    a1->f0x1131_32 = 0;
    a1->f0x1135_8 = v18;
    a1->f0x1138_32 = 0;
    a1->f0x113c_32 = v33;
    a1->f0x1144_32 = 0;
    a1->f0x1140_32 = 8;
    v34 = v17->f0x4_32;
    if (v34 != 0) {
        v35 = ((char *)((void *)v17)) + 8;
        v36 = (uint64_t)v34 << 3;
        if (v34 >= 9) {
            a1->f0x1140_32 = v34;
        }
        memcpy(((char *)((void *)a1)) + 4424, v35, v36);
        a1->f0x1144_32 = v34;
    }
    v37 = v17->f0x48_64;
    a1->f0x118d_64 = v17->f0x4d_64;
    v38 = a21;
    a1->f0x1188_64 = v37;
    a1->f0x11d0_32 = 0;
    a1->f0x11f6_16 = 0;
    a1->f0x11f8_32 = 0;
    a1->f0x1200_32 = 0;
    a1->f0x1208_32 = 0;
    a1->f0x1210_32 = 0;
    a1->f0x1218_32 = 0;
    a1->f0x1220_32 = 0;
    a1->f0x1228_32 = 0;
    a1->f0x1230_32 = 0;
    a1->f0x1238_32 = 0;
    a1->f0x1240_32 = 0;
    a1->f0x1248_32 = 0;
    a1->f0x1250_32 = 0;
    a1->f0x1258_32 = 0;
    a1->f0x1260_32 = 0;
    a1->f0x1268_32 = 0;
    a1->f0x1270_32 = 0;
    a1->f0x1278_32 = 0;
    a1->f0x1280_32 = 0;
    a1->f0x1288_32 = 0;
    a1->f0x1290_32 = 0;
    a1->f0x1298_32 = 0;
    a1->f0x12a0_32 = 0;
    a1->f0x12a8_32 = 0;
    a1->f0x12b0_32 = 0;
    a1->f0x12b8_32 = 0;
    a1->f0x12c0_32 = 0;
    a1->f0x12c8_32 = 0;
    a1->f0x12d0_32 = 0;
    a1->f0x12d8_32 = 0;
    a1->f0x12e0_32 = 0;
    a1->f0x12e8_32 = 0;
    a1->f0x12f0_32 = 0;
    a1->f0x12f8_32 = 0;
    a1->f0x1300_32 = 0;
    a1->f0x1308_32 = 0;
    a1->f0x1310_32 = 0;
    a1->f0x1318_32 = 0;
    a1->f0x1320_32 = 0;
    a1->f0x1328_32 = 0;
    a1->f0x1330_32 = 0;
    a1->f0x1338_32 = 0;
    a1->f0x1340_32 = 0;
    a1->f0x1348_32 = 0;
    a1->f0x1350_32 = 0;
    a1->f0x1358_32 = 0;
    a1->f0x1360_32 = 0;
    a1->f0x1368_32 = 0;
    a1->f0x1370_32 = 0;
    a1->f0x1378_32 = 0;
    a1->f0x1380_32 = 0;
    a1->f0x1388_32 = 0;
    a1->f0x1390_32 = 0;
    a1->f0x1398_32 = 0;
    a1->f0x13a0_32 = 0;
    a1->f0x13a8_32 = 0;
    a1->f0x13b0_32 = 0;
    a1->f0x13b8_32 = 0;
    a1->f0x13c0_32 = 0;
    a1->f0x13c8_32 = 0;
    a1->f0x13d0_32 = 0;
    a1->f0x13d8_32 = 0;
    a1->f0x13e0_32 = 0;
    a1->f0x13e8_32 = 0;
    a1->f0x13f0_32 = 0;
    a1->f0x13f8_32 = 0;
    a1->f0x141e_16 = 0;
    a1->f0x1420_32 = 0;
    a1->f0x1428_32 = 0;
    a1->f0x1430_32 = 0;
    a1->f0x1438_32 = 0;
    a1->f0x1440_32 = 0;
    a1->f0x1448_32 = 0;
    a1->f0x1450_32 = 0;
    a1->f0x1458_32 = 0;
    a1->f0x1460_32 = 0;
    a1->f0x1468_32 = 0;
    a1->f0x1470_32 = 0;
    a1->f0x1478_32 = 0;
    a1->f0x1480_32 = 0;
    a1->f0x1488_32 = 0;
    a1->f0x1490_32 = 0;
    a1->f0x1498_32 = 0;
    a1->f0x14a0_32 = 0;
    a1->f0x14a8_32 = 0;
    a1->f0x14b0_32 = 0;
    a1->f0x14b8_32 = 0;
    a1->f0x14c0_32 = 0;
    a1->f0x14c8_32 = 0;
    a1->f0x14d0_32 = 0;
    a1->f0x14d8_32 = 0;
    a1->f0x14e0_32 = 0;
    a1->f0x14e8_32 = 0;
    a1->f0x14f0_32 = 0;
    a1->f0x14f8_32 = 0;
    a1->f0x1500_32 = 0;
    a1->f0x1508_32 = 0;
    a1->f0x1510_32 = 0;
    a1->f0x1518_32 = 0;
    a1->f0x1520_32 = 0;
    a1->f0x1528_32 = 0;
    a1->f0x1530_32 = 0;
    a1->f0x1538_32 = 0;
    a1->f0x1540_32 = 0;
    a1->f0x1548_32 = 0;
    a1->f0x1550_32 = 0;
    a1->f0x1558_32 = 0;
    a1->f0x1560_32 = 0;
    a1->f0x1568_32 = 0;
    a1->f0x1570_32 = 0;
    a1->f0x1578_32 = 0;
    a1->f0x1580_32 = 0;
    a1->f0x1588_32 = 0;
    a1->f0x1590_32 = 0;
    a1->f0x1598_32 = 0;
    a1->f0x15a0_32 = 0;
    a1->f0x15a8_32 = 0;
    a1->f0x15b0_32 = 0;
    a1->f0x15b8_32 = 0;
    a1->f0x15c0_32 = 0;
    a1->f0x15c8_32 = 0;
    a1->f0x15d0_32 = 0;
    a1->f0x15d8_32 = 0;
    a1->f0x15e0_32 = 0;
    a1->f0x15e8_32 = 0;
    a1->f0x15f0_32 = 0;
    a1->f0x15f8_32 = 0;
    a1->f0x1600_32 = 0;
    a1->f0x1608_32 = 0;
    a1->f0x1610_32 = 0;
    a1->f0x1618_32 = 0;
    a1->f0x1624_32 = 0;
    a1->f0x11dd_64 = 0;
    a1->f0x11d8_64 = 0;
    a1->f0x11ed_64 = 0;
    a1->f0x11e8_64 = 0;
    a1->f0x1405_64 = 0;
    a1->f0x1400_64 = 0;
    a1->f0x1415_64 = 0;
    a1->f0x1410_64 = 0;
    a1->f0x1628_64 = (uint64_t)a1 + 5680;
    a1->f0x1620_32 = 64;
    a1->f0x1830_32 = v38;
    memset(((char *)((void *)a1)) + 6200, 0, 512);
    v39 = (struct s_14251a550_33 *)a22;
    v40 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x1a38_8 = v39->f0x0_8;
    a1->f0x1a3a_16 = v39->f0x2_16;
    v41 = (struct s_14251a550_34 *)a26;
    a1->f0x1a3c_32 = v39->f0x4_32;
    a1->f0x1a50_64 = v41->f0x10_64;
    v42 = a34;
    *(uint128_u *)(((char *)((void *)a1)) + 6720) = *(uint128_u *)v41;
    a1->f0x1a58_64 = v42;
    a1->f0x1a60_64 = a35;
    v43 = 0;
    v44 = ((char *)((void *)a1)) + 6768;
    do {
        v45 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
        v46 = or256(v45, v256(0x3, 0x2, 0x1, 0x0));
        v47 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000063, 0x8000000000000063)));
        v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v40);
        if (((uint8_t)v48 & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        if (((uint8_t)(v48 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v44)) + 12) = 0;
        }
        v49 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063))));
        v50 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v40);
        if (((uint8_t)v50 & 1) != 0) {
            *(uint32_u *)(((char *)(v44)) + 24) = 0;
        }
        if (((uint8_t)(v50 >> 16) & 1) != 0) {
            *(uint32_u *)(((char *)(v44)) + 36) = 0;
        }
        v51 = or256(v45, v256(0x7, 0x6, 0x5, 0x4));
        v52 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000063, 0x8000000000000063)));
        v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v40);
        if (((uint8_t)(v53 >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v44)) + 48) = 0;
        }
        if (((uint8_t)(v53 >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v44)) + 60) = 0;
        }
        v54 = xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v54, v256(0x8000000000000063, 0x8000000000000063, 0x8000000000000063, 0x8000000000000063))), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v40) >> 32) & 1) != 0) {
            *(uint32_u *)(((char *)(v44)) + 72) = 0;
        }
        v56 = v_slt64x4(v54, v256(0x8000000000000064, 0x8000000000000064, 0x8000000000000064, 0x8000000000000064));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
            *(uint32_u *)(((char *)(v44)) + 84) = 0;
        }
        v43 = v43 + 8;
        v44 = ((char *)(v44)) + 96;
    } while (v43 != 104);
    v57 = a28;
    v58 = a36;
    a1->f0x1f20_32 = 0;
    a1->f0x1f57_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 7976) = 0;
    a1->f0x1f38_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 7999) = 0;
    a1->f0x1f4c_64 = 0;
    a1->f0x1f58_32 = v57;
    a1->f0x1f5c_32 = v58;
    *(v256_u *)(((char *)((void *)a1)) + 8032) = v256(0, 0, 0, 0);
    a1->f0x1f88_64 = 127;
    a1->f0x1f80_64 = 0xffffffff00000000;
    a1->f0x1f90_32 = 0;
    a1->f0x1f9c_32 = 1000;
    a1->f0x1a68_32 = *(uint32_u *)&g_14abbef40;
    v59 = ((char *)((void *)a1)) + 6456;
    v60 = 32;
    do {
        v61 = ((char *)(v59)) - 256;
        if (__builtin_expect(!!(*(uint64_u *)v61 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v62 = ((struct s_1400016d0_33 *)(*(ptr_u *)v61));
            if (__builtin_expect(!!(v62 != NULL), 0)) {
                sub_1452dfd90(v62, v61);
            }
            *(uint64_u *)v61 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        if (*(uint64_u *)v59 == 0) goto continue_b33;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v63 = ((struct s_1400016d0_33 *)(*(ptr_u *)v59));
        if (__builtin_expect(!!(v63 != NULL), 0)) {
            sub_1452dfd90(v63, v59);
        }
        *(uint64_u *)v59 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    continue_b33:
        v59 = ((char *)(v59)) + 8;
        v60 = v60 - 1;
    } while (v60 != 0);
    v64 = (struct s_140057c80_1 *)a6;
    if (__builtin_expect(!!(v64 == NULL), 0)) {
        v65 = (void *)local_100;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_e8;
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)v65;
    } else {
        v66 = sub_143353d90(v64, a9);
        v67 = a8;
        a1->f0x30_32 = v66;
        v68 = sub_140057c80(local_d8, v64, v67, 0, 0);
        v69 = a7;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_d8)) & 7) != 0), 1)) {
            sub_145302dc0(((void *)(local_f0)), v64);
            a1->f0x2c_32 = v68;
            v70 = ((uint64_t)(sub_140c65040(a1->f0x0_32)));
            v71 = *(uint128_t *)&local_d8[16];
            v72 = *(uint128_t *)local_d8;
            v73 = *(uint128_t *)&local_d8[32];
            v74 = *(uint32_u *)&local_d8[56];
            v75 = a1->f0x68_32;
            v76 = v_shuffle32x4(v72, v73, 0, 4, 1, 5);
            v77 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
            v78 = v_shuffle32x4(v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v79 = v_shuffle32x4(v76, v77, 0, 4, 1, 5);
            v80 = v_shuffle32x4(v76, v77, 2, 6, 3, 7);
            v81 = *(uint32_u *)&local_d8[48];
            v82 = *(uint32_u *)&local_d8[52];
            v83 = a1->f0x60_32;
            v84 = a1->f0x64_32;
            *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fmuladd32x4(v78, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v79, v_shuffle32x4(v81, v81, 0, 0, 0, 0))))))));
            v85 = *(uint128_t *)(v70 + 96);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v85, 0)) & 7) == 0) {
                v86 = (struct s_14251a550_35 *)local_100;
                v87 = v86->f0x0_32;
                v88 = v86->f0x4_32;
                v89 = v86->f0x8_32;
                v85 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v78, v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v80, v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v79)));
            }
            v90 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = rsqrtps(v92);
            v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v85);
            v95 = ((char *)((void *)a1)) + 80;
            *(uint128_t *)v95 = v94;
            if ((uint32_t)v68 == -1) {
                v96 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = rsqrtps(v98);
                *(uint128_t *)v95 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v94);
            }
        }
        v100 = v69 >> 16;
        v101 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4);
        if (*(uint16_u *)(v101 + 8) == (uint16_t)(v69 >> 16)) {
            v102 = *(ptr_u *)v101;
            if (v102 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v102, 22))(v102, v100)   != 0) {
                    v103 = v69;
                    a1->f0x28_32 = v103;
                    goto L_b53;
                }
            }
        }
        v104 = (struct s_14251a550_37 *)sub_144e258f0(v64);
        if (v104 != NULL) {
            v105 = v104->f0x10_32;
            a1->f0x28_32 = v105;
        }
    }
L_b53:
    sub_14185c640(a1);
    v106 = (struct s_14251a550_3 *)a1->f0x10_64;
    if (v106 != NULL) {
        if (((uint32_t)28 >> (v106->f0x30_32 & 0x1f)) & 1) {
            v107 = v106->f0x9c_32;
            if (((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v107, 28)   != 0) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v107))), local_d8);
                *(uint128_t *)local_f8 = *(uint128_t *)local_d8;
            }
        }
    }
    a1->f0x10d0_32 = 0;
    sub_1415de620(0xe38ea481, 2);
    if (local_104 == 18) {
        v108 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e0));
        if (v108 != NULL) {
            v109 = (struct s_14251a550_38 *)sub_144e258f0(v108);
            if (v109 != NULL) {
                if (*(int16_u *)(v109->f0x1a8_64 + 52) >= 1) {
                    v110 = 0;
                    do {
                        sub_1438fa390(v109, (uint16_t)v110);
                        v111 = v110 + 1;
                        v110 = v111;
                    } while ((int16_t)v110 < *(int16_u *)(v109->f0x1a8_64 + 52));
                }
            }
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 4512) = v256(0, 0, 0, 0);
    a1->f0x11c0_32 = 0x3f800000;
    a1->f0x11c4_8 = 0;
    return a1;
}

int8_t sub_14251b370(struct s_14251b370_0 *a1, void *a2)
{
    struct s_14251b370_32 *v1;
    struct s_1425f51e0_2 *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14251b370_32 *)a1->f0x100_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_1425f51e0_2 *)a1->f0x48_64;
        if (v2 != NULL) {
            v3 = *(uint128_t *)a2;
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v4 = v_fsub32x4(v3, local_48);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                local_58 = *(uint128_t *)a1;
                sub_1425f51e0(&local_58, v1, v2);
                return 1;
            }
        }
    }
    return 0;
}

void sub_14251b420(struct s_14251b420_0 *a1, struct s_14251b420_1 *a2)
{
    uint8_t v1, v4;
    float v2, v3;
    uint64_t v5, v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v2 = a1->f0x98_f32;
        if (!(a1->f0x94_f32 > v2) && (a1->f0xb6_8 & 0x10) != 0) {
            return;
        }
        v3 = v2;
    } else {
        if (v1 != 2) {
            return;
        }
        v4 = a1->f0xb6_8;
        if ((v4 & 8) == 0) {
            return;
        }
        a1->f0xb6_8 = v4 & 0xf7;
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        if (!(0.75f > (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f)) {
            return;
        }
        v3 = a1->f0x94_f32 * 0.5f;
    }
    a1->f0x94_f32 = v3;
    return;
}

void sub_14251b4c0(struct s_14251b4c0_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x260_32;
    v2 = ((char *)((void *)a1)) + 544;
    v3 = (int64_t)v1 << 3;
    v4 = ((char *)((void *)a1)) + v3 + 544;
    if (v1 != 0) {
        while (*(uint64_u *)v2 != (uint64_t)a2) {
            if (v3 == 8) {
                v2 = v4;
                break;
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        }
    }
    if (v1 <= 7 && v2 == v4) {
        a1->f0x260_32 = v1 + 1;
        *(ptr_u *)v4 = a2;
    }
    return;
}

float sub_14251b510(struct s_14251b510_0 *a1, struct s_14251b510_1 *a2, struct s_1415b2460_1 *a3, uint8_t a4)
{
    uint64_t r12;
    uint32_t v1, v10, v38, v40, v44, v50, v51, v52, v55;
    uint64_t v2, v7, v9, v13, v15, v16, v17, v23, v25, v27, v29, v35, v43, v49, v57, v59, v61;
    struct s_14251b510_33 *v3;
    uint8_t v4, v5, v12, v18, v20, v22, v26, v30, v32, v37, v54;
    struct s_14251b510_32 *v6;
    struct class_14651c7e0 *v8;
    struct class_14651c7e0 *v11;
    struct s_14251b510_34 *v14;
    struct s_14251b510_35 *v19;
    struct s_14251b510_38 *v21;
    bool v24;
    struct s_14251b510_39 *v28;
    float v31, v62, v66, v67;
    struct s_14069b2c0_0 *v33;
    struct s_1415b2460_3 *v34;
    uint128_t v36, v53, v63, v64, v65;
    struct s_14251b510_36 *v39;
    void *v41, *v42, *v47, *v48;
    struct s_14251b510_37 *v45;
    int32_t v46;
    struct class_14651c7e0 *v56;
    struct s_14251b510_40 *v58;
    struct class_14651c7e0 *v60;
    uint64_t local_98;
    uint8_t local_90[56];

    v1 = a2->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v3 = NULL;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = ((struct s_14251b510_32 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v3 = NULL;
            v4 = 0;
            v5 = 0;
        } else {
            v3 = (struct s_14251b510_33 *)v6->f0x48_64;
            if (((v3 == NULL) | ((v6->f0x154_8 & 1) == 0)) == 0) {
                if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                    v7 = ((uint64_t)(sub_1452f71a0(v3->f0x9c_32)));
                    v8 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v9 = v8->vt->vf13(v8, ((uint64_t)a2->f0xc_32 << 32) | a2->f0x1c_32, 0xf534a97e);
                    if ((uint8_t)v9 != 0) {
                        v9 = sub_1413adb00(a2->f0x20_64);
                        if ((uint8_t)v9 != 0) {
                            return 3.4028235e38f;
                        }
                    }
                    v10 = a2->f0x1c_32;
                    v11 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v12 = 1;
                    local_98 = v10;
                    if ((v10 & 0x88000000) != 0) {
                        v13 = __clobbered_rcx;
                    } else {
                        v13 = (((uint64_t)a2->f0xc_32 << 32) | v10) & v11->f0x10_64;
                        v14 = (struct s_14251b510_34 *)v11->f0x20_64;
                        if (__builtin_expect(!!(v13 >= v11->f0x18_32), 0)) {
                            if ((v14->f0x88_8 & 2) == 0) {
                                v15 = v11->f0x1c_32;
                                v13 = 0;
                                v12 = (*(uint8_t *)(((char *)((void *)v14)) + v15 * v13 + 136) & 4) >> 2;
                            }
                        } else {
                            v16 = v11->f0x1c_32;
                            if ((*(uint8_t *)(((char *)((void *)v14)) + v13 * v16 + 136) & 2) == 0) {
                                v12 = (*(uint8_t *)(((char *)((void *)v14)) + v16 * v13 + 136) & 4) >> 2;
                            }
                        }
                    }
                    if (v7 != 0) {
                        r12 = (r12 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)(v7 + 16) & 1) != 0) {
                            v17 = (v13 & 0xffffffffffffff00) | 1;
                        } else {
                            v17 = (v13 & 0xffffffffffffff00) | (*(uint8_t *)(v7 + 20) & 1);
                        }
                        v18 = (uint8_t)v17 ^ 1;
                        if ((v12 | v18) != 1) goto L_b50;
                    }
                    v19 = (struct s_14251b510_35 *)sub_144fa0d70(v3->f0x9c_32);
                    if (v19 == NULL) {
                        r12 = 0;
                    } else {
                        r12 = (r12 & 0xffffffffffffff00) | (v19->f0x14_8 >> 1);
                    }
                L_b50:
                    v20 = v3->f0x30_8;
                    if (!(v20 == 2)) {
                        if (v20 == 3) {
                            if (((uint8_t)r12 & 1) != 0) {
                                return 3.4028235e38f;
                            }
                            v30 = 1;
                            v31 = -1.0f;
                            v32 = 0;
                            goto L_b81;
                        }
                        if (v20 == 4) {
                            if (sub_144eaa530(v3->f0x9c_32) != 0) {
                                return 3.4028235e38f;
                            }
                        }
                        v4 = 0;
                        v5 = 0;
                    } else {
                        v21 = (struct s_14251b510_38 *)a1->f0x48_64;
                        v22 = 1;
                        if (v21 == NULL || v21->f0x30_8 != 3) {
                            v23 = 0;
                        } else {
                            v23 = sub_144e58980(v21->f0x9c_32);
                            v22 = 0;
                        }
                        v24 = v23 != (uint64_t)v3;
                        v25 = (((uint64_t)a2->f0xc_32 << 32) | local_98) & v11->f0x10_64;
                        if (v25 >= v11->f0x18_32) {
                            v25 = 0;
                        }
                        v26 = v22 | v24;
                        v27 = sub_144dd7660(*(uint32_u *)(v11->f0x20_64 + v11->f0x1c_32 * v25 + 64), 2);
                        if ((uint8_t)v27 == 0) {
                            if (v26 == 0) {
                                return 0.0f;
                            }
                            v4 = 1;
                            v5 = 0;
                        } else {
                            v28 = (struct s_14251b510_39 *)sub_14502b780(v3->f0x9c_32);
                            if (v28 != NULL) {
                                r12 = v28->f0x254_32 >> 15;
                            }
                            r12 = v26 != 0 ? (uint32_t)(uint8_t)r12 : 0;
                            v29 = sub_14253c6b0(((struct s_14253c6b0_0 *)(a1)), a2, v3);
                            v4 = 1;
                            v5 = v29;
                        }
                    }
                    if (((uint8_t)r12 & 1) != 0) {
                        return 3.4028235e38f;
                    }
                } else {
                    v4 = 0;
                    v5 = 0;
                }
            } else {
                v3 = NULL;
                v4 = 0;
                v5 = 0;
            }
        }
    }
    if ((a1->f0x271_8 & 8) != 0) {
        return 0.0f;
    }
    if (v4 == 0) {
        if (v5 != 0) {
            return 3.4028235e38f;
        }
        v30 = 0;
        v31 = -1.0f;
        v32 = 0;
    } else {
        v33 = (struct s_14069b2c0_0 *)sub_144f1bf10(v3->f0x9c_32);
        if (v33 == NULL) {
            v34 = NULL;
        } else {
            v34 = (struct s_1415b2460_3 *)sub_14069b2c0(v33, a2->f0x20_64, 1);
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_90))->ctor_77();
        v31 = -1.0f;
        for (;;) {
            v35 = sub_144e681a0(v3->f0x9c_32, ((struct s_144e68240_1 *)(local_90)));
            if ((uint8_t)v35 == 0) break;
            ((void (*)(FD_ANYARGS))sub_1415b2460)((uint16_t)a2->f0x1c_32, a3, local_90, v34,   &v36);
            v31 = f32_max_x86(as_f32((uint32_t)v36), v31);
        }
        if (0.0f > v31) {
            v35 = sub_144eb3780(v3->f0x9c_32);
            if (v35 == 0 || (*(uint8_t *)(v35 + 25) & 0x40) == 0) {
                v37 = v3->f0xfa_8;
                if (v37 == 0) {
                    v38 = 0xb40d3e7c;
                } else if (v37 == 1) {
                    if (a4 != 0) {
                        v38 = 0xed0ff2d2;
                    } else {
                        v35 = sub_140836240(((void *)(v35 + 64)));
                        if ((uint8_t)v35 == 0) goto L_b79;
                        v38 = 0xed0ff2d2;
                    }
                } else if (v37 != 5) {
                    v38 = 0xed0ff2d2;
                } else {
                    v38 = 0x8df4f268;
                }
                v39 = ((struct s_14251b510_36 *)(*(ptr_u *)&g_1493f35a0));
                if (v39 != NULL) {
                    if (v39->f0x20_8 != 1 || v39->f0x21_8 == 1) {
                        v40 = v39->f0x14_32;
                        if (v40 == 0) {
                            v35 = v40;
                            goto L_b79;
                        }
                        v41 = (void *)v39->f0x18_64;
                        v42 = *(ptr_u *)&g_14ab83ec0;
                        v35 = (uint64_t)v40 << 2;
                        v43 = 0;
                        for (;;) {
                            v44 = *(uint32_u *)(((char *)(v41)) + v43);
                            v45 = ((struct s_14251b510_37 *)(((char *)(v42)) + v44));
                            if (*(uint32_u *)((v44 != 0 ? (uint64_t)v45 : (uint64_t)v44) + 32) == v38) break;
                            v43 = v43 + 4;
                            if (v35 == v43) goto L_b79;
                        }
                    } else {
                        v46 = v39->f0x14_32 - 1;
                        if (v46 < 0) {
                            v35 = (uint32_t)v46;
                            goto L_b79;
                        }
                        v47 = (void *)v39->f0x18_64;
                        v48 = *(ptr_u *)&g_14ab83ec0;
                        v49 = 0;
                        v35 = (uint32_t)v46;
                        for (;;) {
                            v50 = (uint32_t)(v49 + v35) >> 1;
                            v51 = *(uint32_u *)(((char *)(v47)) + ((uint64_t)v50 << 2));
                            v45 = ((struct s_14251b510_37 *)(((char *)(v48)) + v51));
                            v52 = *(uint32_u *)((v51 != 0 ? (uint64_t)v45 : (uint64_t)v51) + 32);
                            if (v52 == v38) break;
                            if (v52 > v38) {
                                v35 = v50 - 1;
                            } else {
                                v49 = v50 + 1;
                            }
                            if ((int32_t)v49 > (int32_t)v35) goto L_b79;
                        }
                    }
                    if (v45 != NULL && v45->f0x19_8 == 1) {
                        v35 = sub_144e683c0(((struct class_146505740 *)(local_90)), ((struct s_1400065c0_32 *)(v45)));
                        if ((uint8_t)v35 != 0) {
                            ((void (*)(FD_ANYARGS))sub_1415b2460)((uint16_t)a2->f0x1c_32, a3, local_90, v34,   &v35,   &v53);
                            v31 = as_f32((uint32_t)v53);
                        }
                    }
                }
            }
        }
    L_b79:
        if (v5 != 0) {
            return 3.4028235e38f;
        }
        v32 = 1;
        if (!(0.0f > v31)) {
            v54 = 0;
            goto L_b89;
        }
        v30 = 0;
    }
L_b81:
    v55 = a2->f0x1c_32;
    if (__builtin_expect(!!((v55 & 0x88000000) == 0), 0)) {
        v56 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v57 = (((uint64_t)a2->f0xc_32 << 32) | v55) & v56->f0x10_64;
        v58 = (struct s_14251b510_40 *)v56->f0x20_64;
        if (__builtin_expect(!!(v57 >= v56->f0x18_32), 0)) {
            if ((v58->f0x88_8 & 2) != 0) goto L_14251b9df;
            v59 = v56->f0x1c_32;
            v57 = 0;
        } else {
            v59 = v56->f0x1c_32;
            if ((*(uint8_t *)(((char *)((void *)v58)) + v57 * v59 + 136) & 2) != 0) goto L_14251b9df;
        }
        if ((*(uint8_t *)(((char *)((void *)v58)) + v59 * v57 + 136) & 4) == 0) {
            return 3.4028235e38f;
        }
    }
L_14251b9df:
    if (__builtin_expect(!!(v30 == 0), 0)) {
        v54 = 0;
    } else {
        if ((a1->f0x271_8 & 4) != 0) {
            return 3.4028235e38f;
        }
        v54 = 1;
    }
L_b89:
    if (!(v31 > 0.0f)) {
        v60 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v61 = (((uint64_t)a2->f0xc_32 << 32) | a2->f0x1c_32) & v60->f0x10_64;
        if (v61 >= v60->f0x18_32) {
            v61 = 0;
        }
        v31 = *(float_u *)(v60->f0x20_64 + v60->f0x1c_32 * v61 + 120);
    }
    if (0.0f > v31) {
        return 3.4028235e38f;
    }
    if (v31 == 0.0f) {
        return 0.0f;
    }
    if (v54 == 0) {
        if ((v32 | a4) != 1) {
            return 3.4028235e38f;
        }
    } else {
        if ((a1->f0x271_8 & 2) != 0) {
            return 0.0f;
        }
        if (a1->f0x260_32 >= a1->f0x21c_32) {
            return 3.4028235e38f;
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v62 = 0.02f;
    } else {
        v63 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
        v67 = as_f32(rsqrtss(as_u32(v66)));
        v62 = f32_max_x86(0.02f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v66) & as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66)));
    }
    return v62 * v31;
}
