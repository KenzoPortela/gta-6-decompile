#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140225a70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140309980.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_140312c00.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2310.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/audio/audio_140764870.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/frontend/frontend_1409765d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/system/system_140b622c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc9d0.h"
#include "americas/src/sub_story/game/script/script_140e132a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141e340.h"
#include "americas/src/sub_story/game/system/system_14146f230.h"
#include "americas/src/sub_story/game/system/system_1414a6140.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/script/script_14183d460.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_14200ce20.h"
#include "americas/src/sub_story/game/network/network_14200d1f0.h"
#include "americas/src/sub_story/game/system/system_142475570.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_14415d6a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144de5900.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5d30.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/script/script_144ed4970.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc4ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/peds/peds_145070890.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_14509f620.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450eac80.h"
#include "americas/src/sub_story/game/peds/peds_1451620e0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/network/network_1452d02f0.h"
#include "americas/src/sub_story/game/scene/scene_145386e70.h"
#include "americas/src/sub_story/game/physics/physics_1455bbc30.h"
#include "americas/src/sub_story/game/physics/physics_1455bbf90.h"
#include "americas/src/sub_story/game/physics/physics_1455bf3b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf420.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/network/network_14593fb70.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"

int32_t sub_14327bf30(uint32_t a1, uint32_t a2)
{
    return (a2 >> 29) & (a1 >> 3) & 1;
}

int32_t sub_14327bf40(uint32_t a1, uint32_t a2)
{
    return (a2 >> 27) & (a1 >> 3) & 1;
}

int32_t sub_14327bf50(uint32_t a1, uint32_t a2)
{
    return sub_14327bf30(a1, a2);
}

int32_t sub_14327bf60(void)
{
    return *(uint8_t *)&g_1484a1025 != 0 ? (uint32_t)20 : 1;
}

void sub_14327bf80(void)
{
    *(uint8_t *)&g_14849c034 = 1;
    return;
}

void sub_14327bf90(void)
{
    struct s_144fb0030_0 *v1;
    uint16_t v2, v52, v56, v73, v76, v79, v82, v85, v88, v91, v94, v97, v100, v103, v106, v109, v112,
        v115, v118, v121, v124, v127, v130, v133, v136, v139, v142, v145, v148, v151, v154, v157, v160,
        v163, v166, v169, v172, v175, v178, v181, v184, v187, v190, v193, v196, v199, v202, v205, v208,
        v211, v214, v217, v220, v223, v226, v229, v232, v235, v238, v241, v244, v247, v250, v253, v256,
        v259, v262, v265, v268, v271, v274, v277, v280, v283, v286;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53, v55, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101,
        v105, v107, v111, v113, v117, v119, v123, v125, v129, v131, v135, v137, v141, v143, v147, v149,
        v153, v155, v159, v161, v165, v167, v171, v173, v177, v179, v183, v185, v189, v191, v195, v197,
        v201, v203, v207, v209, v213, v215, v219, v221, v225, v227, v231, v233, v237, v239, v243, v245,
        v249, v251, v255, v257, v261, v263, v267, v269, v273, v275, v279, v281, v285, v287, v290;
    struct s_14327bf90_32 *v54;
    void *v74, *v80, *v86, *v92, *v98, *v104, *v110, *v116, *v122, *v128, *v134, *v140, *v146, *v152,
        *v158, *v164, *v170, *v176, *v182, *v188, *v194, *v200, *v206, *v212, *v218, *v224, *v230, *v236,
        *v242, *v248, *v254, *v260, *v266, *v272, *v278, *v284;
    struct s_1424948a0_0 *v78;
    struct s_1424948a0_0 *v84;
    struct s_1424948a0_0 *v90;
    struct s_1424948a0_0 *v96;
    struct s_1424948a0_0 *v102;
    struct s_1424948a0_0 *v108;
    struct s_1424948a0_0 *v114;
    struct s_1424948a0_0 *v120;
    struct s_1424948a0_0 *v126;
    struct s_1424948a0_0 *v132;
    struct s_1424948a0_0 *v138;
    struct s_1424948a0_0 *v144;
    struct s_1424948a0_0 *v150;
    struct s_1424948a0_0 *v156;
    struct s_1424948a0_0 *v162;
    struct s_1424948a0_0 *v168;
    struct s_1424948a0_0 *v174;
    struct s_1424948a0_0 *v180;
    struct s_1424948a0_0 *v186;
    struct s_1424948a0_0 *v192;
    struct s_1424948a0_0 *v198;
    struct s_1424948a0_0 *v204;
    struct s_1424948a0_0 *v210;
    struct s_1424948a0_0 *v216;
    struct s_142493d70_0 *v222;
    struct s_142493d70_0 *v228;
    struct s_142493d70_0 *v234;
    struct s_142493d70_0 *v240;
    struct s_142493d70_0 *v246;
    struct s_142493d70_0 *v252;
    struct s_142493d70_0 *v258;
    struct s_142493d70_0 *v264;
    struct s_142493d70_0 *v270;
    struct s_142493d70_0 *v276;
    struct s_142493d70_0 *v282;
    struct s_142493d70_0 *v288;
    struct s_14327bf90_33 *v289;

    v1 = ((struct s_140325270_32 *)(*(ptr_u *)&g_14849fb68));
    if (v1 != NULL) {
        sub_144fb0030(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        *(uint64_u *)&g_14849fb68 = 0;
    }
    v2 = *(uint16_u *)&g_14849fdea;
    *(uint64_u *)&g_14849fb70 = 0;
    sub_142475780(v2);
    sub_142475780(*(uint16_u *)&g_14849fdec);
    sub_142475570(*(uint8_t *)&g_14849fddc);
    sub_142475570(*(uint8_t *)&g_14849fddd);
    sub_142475570(*(uint8_t *)&g_14849fdde);
    sub_1456ff980(*(uint16_u *)&g_14849fde0);
    sub_1456ff980(*(uint16_u *)&g_14849fde2);
    sub_1456ff980(*(uint16_u *)&g_14849fde4);
    sub_1456ff980(*(uint16_u *)&g_14849fde6);
    v3 = 0;
    do {
        v4 = v3 * 80;
        v5 = v4 + (uint64_t)g_14849c1a8;
        if (__builtin_expect(!!(*(uint16_u *)v5 != 0), 1)) {
            v6 = v4 + (uint64_t)g_14849c1a0;
            v7 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v6 + (v7 << 3)))));
                v7 = v7 + 1;
            } while (v7 < *(uint16_u *)v5);
        }
        v8 = v4 + (uint64_t)g_14849c1b8;
        if (__builtin_expect(!!(*(uint16_u *)v8 != 0), 1)) {
            v9 = v4 + (uint64_t)g_14849c1b0;
            v10 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v9 + (v10 << 3)))));
                v10 = v10 + 1;
            } while (v10 < *(uint16_u *)v8);
        }
        v11 = v4 + (uint64_t)g_14849c1c8;
        if (*(uint16_u *)v11 != 0) {
            v12 = v4 + (uint64_t)g_14849c1c0;
            v13 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v12 + (v13 << 3)))));
                v13 = v13 + 1;
            } while (v13 < *(uint16_u *)v11);
        }
        v14 = v4 + (uint64_t)g_14849c1d8;
        if (*(uint16_u *)v14 != 0) {
            v15 = v4 + (uint64_t)g_14849c1d0;
            v16 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v15 + (v16 << 3)))));
                v16 = v16 + 1;
            } while (v16 < *(uint16_u *)v14);
        }
        v17 = v4 + (uint64_t)g_14849c1e8;
        if (*(uint16_u *)v17 == 0) goto continue_b18;
        v18 = v4 + (uint64_t)g_14849c1e0;
        v19 = 0;
        do {
            sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v18 + (v19 << 3)))));
            v19 = v19 + 1;
        } while (v19 < *(uint16_u *)v17);
    continue_b18:
        v3 = v3 + 1;
    } while (v3 != 12);
    if (*(uint16_u *)&g_14849fb98 != 0) {
        v20 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fb90 + (v20 << 3)))));
            v20 = v20 + 1;
        } while (v20 < *(uint16_u *)&g_14849fb98);
    }
    if (*(uint16_u *)&g_14849fba8 != 0) {
        v21 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fba0 + (v21 << 3)))));
            v21 = v21 + 1;
        } while (v21 < *(uint16_u *)&g_14849fba8);
    }
    if (*(uint16_u *)&g_14849fbb8 != 0) {
        v22 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fbb0 + (v22 << 3)))));
            v22 = v22 + 1;
        } while (v22 < *(uint16_u *)&g_14849fbb8);
    }
    if (*(uint16_u *)&g_14849fbc8 != 0) {
        v23 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fbc0 + (v23 << 3)))));
            v23 = v23 + 1;
        } while (v23 < *(uint16_u *)&g_14849fbc8);
    }
    if (*(uint16_u *)&g_14849fbd8 != 0) {
        v24 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fbd0 + (v24 << 3)))));
            v24 = v24 + 1;
        } while (v24 < *(uint16_u *)&g_14849fbd8);
    }
    if (*(uint16_u *)&g_14849fbe8 != 0) {
        v25 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fbe0 + (v25 << 3)))));
            v25 = v25 + 1;
        } while (v25 < *(uint16_u *)&g_14849fbe8);
    }
    if (*(uint16_u *)&g_14849fbf8 != 0) {
        v26 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fbf0 + (v26 << 3)))));
            v26 = v26 + 1;
        } while (v26 < *(uint16_u *)&g_14849fbf8);
    }
    if (*(uint16_u *)&g_14849fc08 != 0) {
        v27 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fc00 + (v27 << 3)))));
            v27 = v27 + 1;
        } while (v27 < *(uint16_u *)&g_14849fc08);
    }
    if (*(uint16_u *)&g_14849fc18 != 0) {
        v28 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fc10 + (v28 << 3)))));
            v28 = v28 + 1;
        } while (v28 < *(uint16_u *)&g_14849fc18);
    }
    if (*(uint16_u *)&g_14849fc28 != 0) {
        v29 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fc20 + (v29 << 3)))));
            v29 = v29 + 1;
        } while (v29 < *(uint16_u *)&g_14849fc28);
    }
    if (*(uint16_u *)&g_14849fc38 != 0) {
        v30 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fc30 + (v30 << 3)))));
            v30 = v30 + 1;
        } while (v30 < *(uint16_u *)&g_14849fc38);
    }
    if (*(uint16_u *)&g_14849fc48 != 0) {
        v31 = 0;
        do {
            sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)&g_14849fc40 + (v31 << 3)))));
            v31 = v31 + 1;
        } while (v31 < *(uint16_u *)&g_14849fc48);
    }
    v32 = 0;
    do {
        v33 = v32 * 80;
        v34 = v33 + (uint64_t)g_14849caa8;
        if (__builtin_expect(!!(*(uint16_u *)v34 != 0), 1)) {
            v35 = v33 + (uint64_t)g_14849caa0;
            v36 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v35 + (v36 << 3)))));
                v36 = v36 + 1;
            } while (v36 < *(uint16_u *)v34);
        }
        v37 = v33 + (uint64_t)g_14849cab8;
        if (__builtin_expect(!!(*(uint16_u *)v37 != 0), 1)) {
            v38 = v33 + (uint64_t)g_14849cab0;
            v39 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v38 + (v39 << 3)))));
                v39 = v39 + 1;
            } while (v39 < *(uint16_u *)v37);
        }
        v40 = v33 + (uint64_t)g_14849cac8;
        if (*(uint16_u *)v40 != 0) {
            v41 = v33 + (uint64_t)g_14849cac0;
            v42 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v41 + (v42 << 3)))));
                v42 = v42 + 1;
            } while (v42 < *(uint16_u *)v40);
        }
        v43 = v33 + (uint64_t)g_14849cad8;
        if (*(uint16_u *)v43 != 0) {
            v44 = v33 + (uint64_t)g_14849cad0;
            v45 = 0;
            do {
                sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v44 + (v45 << 3)))));
                v45 = v45 + 1;
            } while (v45 < *(uint16_u *)v43);
        }
        v46 = v33 + (uint64_t)g_14849cae8;
        if (*(uint16_u *)v46 == 0) goto continue_b71;
        v47 = v33 + (uint64_t)g_14849cae0;
        v48 = 0;
        do {
            sub_1406b9a20(((struct class_1461ecda0 *)(*(uint64_u *)(*(uint64_u *)v47 + (v48 << 3)))));
            v48 = v48 + 1;
        } while (v48 < *(uint16_u *)v46);
    continue_b71:
        v32 = v32 + 1;
    } while (v32 != 12);
    v49 = 0;
    do {
        v50 = v49 << 4;
        v51 = v50 + (uint64_t)g_14849fd18;
        v52 = *(uint16_u *)v51;
        if (v52 == 0) goto continue_b80;
        v53 = v50 + (uint64_t)g_14849fd10;
        v54 = ((struct s_140032130_34 *)(*(ptr_u *)v53));
        v55 = 0;
        v56 = v52;
        do {
            if (v54->f0x8_16 == 0) goto continue_b79;
            v57 = v55 << 4;
            v58 = 0;
            v59 = 24;
            for (;;) {
                sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)v54)) + v57) + (v58 << 3)))));
                v54 = ((struct s_140032130_34 *)(*(ptr_u *)v53));
                v58 = v58 + 1;
                if (v58 < *(uint16_u *)(((char *)((void *)v54)) + v59)) {
                    v59 = v59 + 16;
                } else {
                    break;
                }
            }
            v56 = *(uint16_u *)v51;
        continue_b79:
            v55 = v55 + 1;
        } while (v55 < v56);
    continue_b80:
        v49 = v49 + 1;
    } while (v49 != 12);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    sub_141b78860(0);
    v60 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849ce60 + v60));
        v60 = v60 + 8;
    } while (v60 != 832);
    v61 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849d1a0 + (v61 << 3)));
        v61 = v61 + 1;
    } while (v61 != 104);
    v62 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849d4e0 + (v62 << 3)));
        v62 = v62 + 1;
    } while (v62 != 104);
    v63 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849d820 + (v63 << 3)));
        v63 = v63 + 1;
    } while (v63 != 104);
    v64 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849db60 + (v64 << 3)));
        v64 = v64 + 1;
    } while (v64 != 104);
    v65 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849dea0 + (v65 << 3)));
        v65 = v65 + 1;
    } while (v65 != 104);
    v66 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849e1e0 + (v66 << 3)));
        v66 = v66 + 1;
    } while (v66 != 104);
    v67 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849e520 + (v67 << 3)));
        v67 = v67 + 1;
    } while (v67 != 104);
    v68 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849e860 + (v68 << 3)));
        v68 = v68 + 1;
    } while (v68 != 104);
    v69 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849eba0 + (v69 << 3)));
        v69 = v69 + 1;
    } while (v69 != 104);
    v70 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849eee0 + (v70 << 3)));
        v70 = v70 + 1;
    } while (v70 != 104);
    v71 = 0;
    do {
        sub_142482c60(*(uint64_u *)(g_14849f220 + (v71 << 3)));
        v71 = v71 + 1;
    } while (v71 != 104);
    v72 = 120;
    do {
        sub_142482c60(*(uint64_u *)(g_14849f4e8 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f4f0 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f4f8 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f500 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f508 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f510 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f518 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f520 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f528 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f530 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f538 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f540 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f548 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f550 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f558 + v72));
        sub_142482c60(*(uint64_u *)(g_14849f560 + v72));
        v72 = v72 + 128;
    } while (v72 != 1656);
    v73 = *(uint16_u *)&g_14849c0e8;
    if (v73 != 0) {
        v74 = *(ptr_u *)&g_14849c0e0;
        v75 = 0;
        v76 = v73;
        do {
            v77 = v75 << 3;
            v78 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v74)) + v77)));
            if (v78 != NULL) {
                sub_1424948a0(v78);
                *(uint64_u *)(*(uint64_u *)&g_14849c0e0 + v77) = 0;
                v76 = *(uint16_u *)&g_14849c0e8;
                v74 = *(ptr_u *)&g_14849c0e0;
            }
            v75 = v75 + 1;
        } while (v75 < v76);
    }
    v79 = *(uint16_u *)&g_14849c0f8;
    if (v79 != 0) {
        v80 = *(ptr_u *)&g_14849c0f0;
        v81 = 0;
        v82 = v79;
        do {
            v83 = v81 << 3;
            v84 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v80)) + v83)));
            if (v84 != NULL) {
                sub_1424948a0(v84);
                *(uint64_u *)(*(uint64_u *)&g_14849c0f0 + v83) = 0;
                v82 = *(uint16_u *)&g_14849c0f8;
                v80 = *(ptr_u *)&g_14849c0f0;
            }
            v81 = v81 + 1;
        } while (v81 < v82);
    }
    v85 = *(uint16_u *)&g_14849c108;
    if (v85 != 0) {
        v86 = *(ptr_u *)&g_14849c100;
        v87 = 0;
        v88 = v85;
        do {
            v89 = v87 << 3;
            v90 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v86)) + v89)));
            if (v90 != NULL) {
                sub_1424948a0(v90);
                *(uint64_u *)(*(uint64_u *)&g_14849c100 + v89) = 0;
                v88 = *(uint16_u *)&g_14849c108;
                v86 = *(ptr_u *)&g_14849c100;
            }
            v87 = v87 + 1;
        } while (v87 < v88);
    }
    v91 = *(uint16_u *)&g_14849c118;
    if (v91 != 0) {
        v92 = *(ptr_u *)&g_14849c110;
        v93 = 0;
        v94 = v91;
        do {
            v95 = v93 << 3;
            v96 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v92)) + v95)));
            if (v96 != NULL) {
                sub_1424948a0(v96);
                *(uint64_u *)(*(uint64_u *)&g_14849c110 + v95) = 0;
                v94 = *(uint16_u *)&g_14849c118;
                v92 = *(ptr_u *)&g_14849c110;
            }
            v93 = v93 + 1;
        } while (v93 < v94);
    }
    v97 = *(uint16_u *)&g_14849c128;
    if (v97 != 0) {
        v98 = *(ptr_u *)&g_14849c120;
        v99 = 0;
        v100 = v97;
        do {
            v101 = v99 << 3;
            v102 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v98)) + v101)));
            if (v102 != NULL) {
                sub_1424948a0(v102);
                *(uint64_u *)(*(uint64_u *)&g_14849c120 + v101) = 0;
                v100 = *(uint16_u *)&g_14849c128;
                v98 = *(ptr_u *)&g_14849c120;
            }
            v99 = v99 + 1;
        } while (v99 < v100);
    }
    v103 = *(uint16_u *)&g_14849c138;
    if (v103 != 0) {
        v104 = *(ptr_u *)&g_14849c130;
        v105 = 0;
        v106 = v103;
        do {
            v107 = v105 << 3;
            v108 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v104)) + v107)));
            if (v108 != NULL) {
                sub_1424948a0(v108);
                *(uint64_u *)(*(uint64_u *)&g_14849c130 + v107) = 0;
                v106 = *(uint16_u *)&g_14849c138;
                v104 = *(ptr_u *)&g_14849c130;
            }
            v105 = v105 + 1;
        } while (v105 < v106);
    }
    v109 = *(uint16_u *)&g_14849c148;
    if (v109 != 0) {
        v110 = *(ptr_u *)&g_14849c140;
        v111 = 0;
        v112 = v109;
        do {
            v113 = v111 << 3;
            v114 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v110)) + v113)));
            if (v114 != NULL) {
                sub_1424948a0(v114);
                *(uint64_u *)(*(uint64_u *)&g_14849c140 + v113) = 0;
                v112 = *(uint16_u *)&g_14849c148;
                v110 = *(ptr_u *)&g_14849c140;
            }
            v111 = v111 + 1;
        } while (v111 < v112);
    }
    v115 = *(uint16_u *)&g_14849c158;
    if (v115 != 0) {
        v116 = *(ptr_u *)&g_14849c150;
        v117 = 0;
        v118 = v115;
        do {
            v119 = v117 << 3;
            v120 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v116)) + v119)));
            if (v120 != NULL) {
                sub_1424948a0(v120);
                *(uint64_u *)(*(uint64_u *)&g_14849c150 + v119) = 0;
                v118 = *(uint16_u *)&g_14849c158;
                v116 = *(ptr_u *)&g_14849c150;
            }
            v117 = v117 + 1;
        } while (v117 < v118);
    }
    v121 = *(uint16_u *)&g_14849c168;
    if (v121 != 0) {
        v122 = *(ptr_u *)&g_14849c160;
        v123 = 0;
        v124 = v121;
        do {
            v125 = v123 << 3;
            v126 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v122)) + v125)));
            if (v126 != NULL) {
                sub_1424948a0(v126);
                *(uint64_u *)(*(uint64_u *)&g_14849c160 + v125) = 0;
                v124 = *(uint16_u *)&g_14849c168;
                v122 = *(ptr_u *)&g_14849c160;
            }
            v123 = v123 + 1;
        } while (v123 < v124);
    }
    v127 = *(uint16_u *)&g_14849c178;
    if (v127 != 0) {
        v128 = *(ptr_u *)&g_14849c170;
        v129 = 0;
        v130 = v127;
        do {
            v131 = v129 << 3;
            v132 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v128)) + v131)));
            if (v132 != NULL) {
                sub_1424948a0(v132);
                *(uint64_u *)(*(uint64_u *)&g_14849c170 + v131) = 0;
                v130 = *(uint16_u *)&g_14849c178;
                v128 = *(ptr_u *)&g_14849c170;
            }
            v129 = v129 + 1;
        } while (v129 < v130);
    }
    v133 = *(uint16_u *)&g_14849c188;
    if (v133 != 0) {
        v134 = *(ptr_u *)&g_14849c180;
        v135 = 0;
        v136 = v133;
        do {
            v137 = v135 << 3;
            v138 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v134)) + v137)));
            if (v138 != NULL) {
                sub_1424948a0(v138);
                *(uint64_u *)(*(uint64_u *)&g_14849c180 + v137) = 0;
                v136 = *(uint16_u *)&g_14849c188;
                v134 = *(ptr_u *)&g_14849c180;
            }
            v135 = v135 + 1;
        } while (v135 < v136);
    }
    v139 = *(uint16_u *)&g_14849c198;
    if (v139 != 0) {
        v140 = *(ptr_u *)&g_14849c190;
        v141 = 0;
        v142 = v139;
        do {
            v143 = v141 << 3;
            v144 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v140)) + v143)));
            if (v144 != NULL) {
                sub_1424948a0(v144);
                *(uint64_u *)(*(uint64_u *)&g_14849c190 + v143) = 0;
                v142 = *(uint16_u *)&g_14849c198;
                v140 = *(ptr_u *)&g_14849c190;
            }
            v141 = v141 + 1;
        } while (v141 < v142);
    }
    v145 = *(uint16_u *)&g_14849c568;
    if (v145 != 0) {
        v146 = *(ptr_u *)&g_14849c560;
        v147 = 0;
        v148 = v145;
        do {
            v149 = v147 << 3;
            v150 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v146)) + v149)));
            if (v150 != NULL) {
                sub_1424948a0(v150);
                *(uint64_u *)(*(uint64_u *)&g_14849c560 + v149) = 0;
                v148 = *(uint16_u *)&g_14849c568;
                v146 = *(ptr_u *)&g_14849c560;
            }
            v147 = v147 + 1;
        } while (v147 < v148);
    }
    v151 = *(uint16_u *)&g_14849c578;
    if (v151 != 0) {
        v152 = *(ptr_u *)&g_14849c570;
        v153 = 0;
        v154 = v151;
        do {
            v155 = v153 << 3;
            v156 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v152)) + v155)));
            if (v156 != NULL) {
                sub_1424948a0(v156);
                *(uint64_u *)(*(uint64_u *)&g_14849c570 + v155) = 0;
                v154 = *(uint16_u *)&g_14849c578;
                v152 = *(ptr_u *)&g_14849c570;
            }
            v153 = v153 + 1;
        } while (v153 < v154);
    }
    v157 = *(uint16_u *)&g_14849c588;
    if (v157 != 0) {
        v158 = *(ptr_u *)&g_14849c580;
        v159 = 0;
        v160 = v157;
        do {
            v161 = v159 << 3;
            v162 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v158)) + v161)));
            if (v162 != NULL) {
                sub_1424948a0(v162);
                *(uint64_u *)(*(uint64_u *)&g_14849c580 + v161) = 0;
                v160 = *(uint16_u *)&g_14849c588;
                v158 = *(ptr_u *)&g_14849c580;
            }
            v159 = v159 + 1;
        } while (v159 < v160);
    }
    v163 = *(uint16_u *)&g_14849c598;
    if (v163 != 0) {
        v164 = *(ptr_u *)&g_14849c590;
        v165 = 0;
        v166 = v163;
        do {
            v167 = v165 << 3;
            v168 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v164)) + v167)));
            if (v168 != NULL) {
                sub_1424948a0(v168);
                *(uint64_u *)(*(uint64_u *)&g_14849c590 + v167) = 0;
                v166 = *(uint16_u *)&g_14849c598;
                v164 = *(ptr_u *)&g_14849c590;
            }
            v165 = v165 + 1;
        } while (v165 < v166);
    }
    v169 = *(uint16_u *)&g_14849c5a8;
    if (v169 != 0) {
        v170 = *(ptr_u *)&g_14849c5a0;
        v171 = 0;
        v172 = v169;
        do {
            v173 = v171 << 3;
            v174 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v170)) + v173)));
            if (v174 != NULL) {
                sub_1424948a0(v174);
                *(uint64_u *)(*(uint64_u *)&g_14849c5a0 + v173) = 0;
                v172 = *(uint16_u *)&g_14849c5a8;
                v170 = *(ptr_u *)&g_14849c5a0;
            }
            v171 = v171 + 1;
        } while (v171 < v172);
    }
    v175 = *(uint16_u *)&g_14849c5b8;
    if (v175 != 0) {
        v176 = *(ptr_u *)&g_14849c5b0;
        v177 = 0;
        v178 = v175;
        do {
            v179 = v177 << 3;
            v180 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v176)) + v179)));
            if (v180 != NULL) {
                sub_1424948a0(v180);
                *(uint64_u *)(*(uint64_u *)&g_14849c5b0 + v179) = 0;
                v178 = *(uint16_u *)&g_14849c5b8;
                v176 = *(ptr_u *)&g_14849c5b0;
            }
            v177 = v177 + 1;
        } while (v177 < v178);
    }
    v181 = *(uint16_u *)&g_14849c5c8;
    if (v181 != 0) {
        v182 = *(ptr_u *)&g_14849c5c0;
        v183 = 0;
        v184 = v181;
        do {
            v185 = v183 << 3;
            v186 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v182)) + v185)));
            if (v186 != NULL) {
                sub_1424948a0(v186);
                *(uint64_u *)(*(uint64_u *)&g_14849c5c0 + v185) = 0;
                v184 = *(uint16_u *)&g_14849c5c8;
                v182 = *(ptr_u *)&g_14849c5c0;
            }
            v183 = v183 + 1;
        } while (v183 < v184);
    }
    v187 = *(uint16_u *)&g_14849c5d8;
    if (v187 != 0) {
        v188 = *(ptr_u *)&g_14849c5d0;
        v189 = 0;
        v190 = v187;
        do {
            v191 = v189 << 3;
            v192 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v188)) + v191)));
            if (v192 != NULL) {
                sub_1424948a0(v192);
                *(uint64_u *)(*(uint64_u *)&g_14849c5d0 + v191) = 0;
                v190 = *(uint16_u *)&g_14849c5d8;
                v188 = *(ptr_u *)&g_14849c5d0;
            }
            v189 = v189 + 1;
        } while (v189 < v190);
    }
    v193 = *(uint16_u *)&g_14849c5e8;
    if (v193 != 0) {
        v194 = *(ptr_u *)&g_14849c5e0;
        v195 = 0;
        v196 = v193;
        do {
            v197 = v195 << 3;
            v198 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v194)) + v197)));
            if (v198 != NULL) {
                sub_1424948a0(v198);
                *(uint64_u *)(*(uint64_u *)&g_14849c5e0 + v197) = 0;
                v196 = *(uint16_u *)&g_14849c5e8;
                v194 = *(ptr_u *)&g_14849c5e0;
            }
            v195 = v195 + 1;
        } while (v195 < v196);
    }
    v199 = *(uint16_u *)&g_14849c5f8;
    if (v199 != 0) {
        v200 = *(ptr_u *)&g_14849c5f0;
        v201 = 0;
        v202 = v199;
        do {
            v203 = v201 << 3;
            v204 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v200)) + v203)));
            if (v204 != NULL) {
                sub_1424948a0(v204);
                *(uint64_u *)(*(uint64_u *)&g_14849c5f0 + v203) = 0;
                v202 = *(uint16_u *)&g_14849c5f8;
                v200 = *(ptr_u *)&g_14849c5f0;
            }
            v201 = v201 + 1;
        } while (v201 < v202);
    }
    v205 = *(uint16_u *)&g_14849c608;
    if (v205 != 0) {
        v206 = *(ptr_u *)&g_14849c600;
        v207 = 0;
        v208 = v205;
        do {
            v209 = v207 << 3;
            v210 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v206)) + v209)));
            if (v210 != NULL) {
                sub_1424948a0(v210);
                *(uint64_u *)(*(uint64_u *)&g_14849c600 + v209) = 0;
                v208 = *(uint16_u *)&g_14849c608;
                v206 = *(ptr_u *)&g_14849c600;
            }
            v207 = v207 + 1;
        } while (v207 < v208);
    }
    v211 = *(uint16_u *)&g_14849c618;
    if (v211 != 0) {
        v212 = *(ptr_u *)&g_14849c610;
        v213 = 0;
        v214 = v211;
        do {
            v215 = v213 << 3;
            v216 = ((struct class_1461e0810 *)(*(ptr_u *)(((char *)(v212)) + v215)));
            if (v216 != NULL) {
                sub_1424948a0(v216);
                *(uint64_u *)(*(uint64_u *)&g_14849c610 + v215) = 0;
                v214 = *(uint16_u *)&g_14849c618;
                v212 = *(ptr_u *)&g_14849c610;
            }
            v213 = v213 + 1;
        } while (v213 < v214);
    }
    v217 = *(uint16_u *)&g_14849c9e8;
    if (v217 != 0) {
        v218 = *(ptr_u *)&g_14849c9e0;
        v219 = 0;
        v220 = v217;
        do {
            v221 = v219 << 3;
            v222 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v218)) + v221)));
            if (v222 != NULL) {
                sub_142493d70(v222);
                v218 = *(ptr_u *)&g_14849c9e0;
                *(uint64_u *)(((char *)(v218)) + v221) = 0;
                v220 = *(uint16_u *)&g_14849c9e8;
            }
            v219 = v219 + 1;
        } while (v219 < v220);
    }
    v223 = *(uint16_u *)&g_14849c9f8;
    if (v223 != 0) {
        v224 = *(ptr_u *)&g_14849c9f0;
        v225 = 0;
        v226 = v223;
        do {
            v227 = v225 << 3;
            v228 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v224)) + v227)));
            if (v228 != NULL) {
                sub_142493d70(v228);
                v224 = *(ptr_u *)&g_14849c9f0;
                *(uint64_u *)(((char *)(v224)) + v227) = 0;
                v226 = *(uint16_u *)&g_14849c9f8;
            }
            v225 = v225 + 1;
        } while (v225 < v226);
    }
    v229 = *(uint16_u *)&g_14849ca08;
    if (v229 != 0) {
        v230 = *(ptr_u *)&g_14849ca00;
        v231 = 0;
        v232 = v229;
        do {
            v233 = v231 << 3;
            v234 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v230)) + v233)));
            if (v234 != NULL) {
                sub_142493d70(v234);
                v230 = *(ptr_u *)&g_14849ca00;
                *(uint64_u *)(((char *)(v230)) + v233) = 0;
                v232 = *(uint16_u *)&g_14849ca08;
            }
            v231 = v231 + 1;
        } while (v231 < v232);
    }
    v235 = *(uint16_u *)&g_14849ca18;
    if (v235 != 0) {
        v236 = *(ptr_u *)&g_14849ca10;
        v237 = 0;
        v238 = v235;
        do {
            v239 = v237 << 3;
            v240 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v236)) + v239)));
            if (v240 != NULL) {
                sub_142493d70(v240);
                v236 = *(ptr_u *)&g_14849ca10;
                *(uint64_u *)(((char *)(v236)) + v239) = 0;
                v238 = *(uint16_u *)&g_14849ca18;
            }
            v237 = v237 + 1;
        } while (v237 < v238);
    }
    v241 = *(uint16_u *)&g_14849ca28;
    if (v241 != 0) {
        v242 = *(ptr_u *)&g_14849ca20;
        v243 = 0;
        v244 = v241;
        do {
            v245 = v243 << 3;
            v246 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v242)) + v245)));
            if (v246 != NULL) {
                sub_142493d70(v246);
                v242 = *(ptr_u *)&g_14849ca20;
                *(uint64_u *)(((char *)(v242)) + v245) = 0;
                v244 = *(uint16_u *)&g_14849ca28;
            }
            v243 = v243 + 1;
        } while (v243 < v244);
    }
    v247 = *(uint16_u *)&g_14849ca38;
    if (v247 != 0) {
        v248 = *(ptr_u *)&g_14849ca30;
        v249 = 0;
        v250 = v247;
        do {
            v251 = v249 << 3;
            v252 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v248)) + v251)));
            if (v252 != NULL) {
                sub_142493d70(v252);
                v248 = *(ptr_u *)&g_14849ca30;
                *(uint64_u *)(((char *)(v248)) + v251) = 0;
                v250 = *(uint16_u *)&g_14849ca38;
            }
            v249 = v249 + 1;
        } while (v249 < v250);
    }
    v253 = *(uint16_u *)&g_14849ca48;
    if (v253 != 0) {
        v254 = *(ptr_u *)&g_14849ca40;
        v255 = 0;
        v256 = v253;
        do {
            v257 = v255 << 3;
            v258 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v254)) + v257)));
            if (v258 != NULL) {
                sub_142493d70(v258);
                v254 = *(ptr_u *)&g_14849ca40;
                *(uint64_u *)(((char *)(v254)) + v257) = 0;
                v256 = *(uint16_u *)&g_14849ca48;
            }
            v255 = v255 + 1;
        } while (v255 < v256);
    }
    v259 = *(uint16_u *)&g_14849ca58;
    if (v259 != 0) {
        v260 = *(ptr_u *)&g_14849ca50;
        v261 = 0;
        v262 = v259;
        do {
            v263 = v261 << 3;
            v264 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v260)) + v263)));
            if (v264 != NULL) {
                sub_142493d70(v264);
                v260 = *(ptr_u *)&g_14849ca50;
                *(uint64_u *)(((char *)(v260)) + v263) = 0;
                v262 = *(uint16_u *)&g_14849ca58;
            }
            v261 = v261 + 1;
        } while (v261 < v262);
    }
    v265 = *(uint16_u *)&g_14849ca68;
    if (v265 != 0) {
        v266 = *(ptr_u *)&g_14849ca60;
        v267 = 0;
        v268 = v265;
        do {
            v269 = v267 << 3;
            v270 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v266)) + v269)));
            if (v270 != NULL) {
                sub_142493d70(v270);
                v266 = *(ptr_u *)&g_14849ca60;
                *(uint64_u *)(((char *)(v266)) + v269) = 0;
                v268 = *(uint16_u *)&g_14849ca68;
            }
            v267 = v267 + 1;
        } while (v267 < v268);
    }
    v271 = *(uint16_u *)&g_14849ca78;
    if (v271 != 0) {
        v272 = *(ptr_u *)&g_14849ca70;
        v273 = 0;
        v274 = v271;
        do {
            v275 = v273 << 3;
            v276 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v272)) + v275)));
            if (v276 != NULL) {
                sub_142493d70(v276);
                v272 = *(ptr_u *)&g_14849ca70;
                *(uint64_u *)(((char *)(v272)) + v275) = 0;
                v274 = *(uint16_u *)&g_14849ca78;
            }
            v273 = v273 + 1;
        } while (v273 < v274);
    }
    v277 = *(uint16_u *)&g_14849ca88;
    if (v277 != 0) {
        v278 = *(ptr_u *)&g_14849ca80;
        v279 = 0;
        v280 = v277;
        do {
            v281 = v279 << 3;
            v282 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v278)) + v281)));
            if (v282 != NULL) {
                sub_142493d70(v282);
                v278 = *(ptr_u *)&g_14849ca80;
                *(uint64_u *)(((char *)(v278)) + v281) = 0;
                v280 = *(uint16_u *)&g_14849ca88;
            }
            v279 = v279 + 1;
        } while (v279 < v280);
    }
    v283 = *(uint16_u *)&g_14849ca98;
    if (v283 != 0) {
        v284 = *(ptr_u *)&g_14849ca90;
        v285 = 0;
        v286 = v283;
        do {
            v287 = v285 << 3;
            v288 = ((struct class_146197d60 *)(*(ptr_u *)(((char *)(v284)) + v287)));
            if (v288 != NULL) {
                sub_142493d70(v288);
                v284 = *(ptr_u *)&g_14849ca90;
                *(uint64_u *)(((char *)(v284)) + v287) = 0;
                v286 = *(uint16_u *)&g_14849ca98;
            }
            v285 = v285 + 1;
        } while (v285 < v286);
    }
    sub_14327d150();
    v289 = ((struct s_140072420_39 *)(*(ptr_u *)&g_1485644c8));
    if (v289 != NULL) {
        v289->f0x4_32 = 0;
        v290 = v289->f0x8_64;
        if (v290 != 0) {
            sub_144d9c130(v290);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v289, 24);
    }
    *(uint64_u *)&g_1485644c8 = 0;
    return;
}

void sub_14327d150(void)
{
    *(uint64_u *)&g_1484cea58 = 0;
    return;
}

int32_t sub_14327d160(struct s_1451fbd80_0 *a1, uint32_t a2, void *a3)
{
    uint32_t local_c;

    sub_1451fbd80(a1, a2, &local_c, a3);
    return local_c;
}

int32_t sub_14327d180(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v2, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v29, v30, v31,
        v35, v36, v38, v39, v43, v46, v47, v48, v49, v52, v53, v55, v61, v62, v64, v65;
    void *v3, *v27, *v28, *v34, *v37, *v42, *v45, *v54, *v57, *v59;
    uint8_t v4;
    uint32_t v8, v17, v18, v19, v20, v21, v22, v23;
    struct s_14327d180_34 *v32;
    uint16_t v33, v41, v51;
    struct s_14327d180_35 *v40;
    struct s_14327d180_36 *v44;
    struct s_14327d180_37 *v50;
    struct s_14146f230_0 *v56;
    struct s_14146f230_0 *v58, *v60;
    uint128_t v63;
    uint8_t local_209;
    uint8_t local_208[8];
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f4[100];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[37];
    uint8_t local_122[12];
    uint8_t local_114[12];
    uint8_t local_106[12];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[37];
    uint8_t local_a8[37];
    uint8_t local_74[28];

    v1 = a5;
    *(uint32_u *)&local_1f4[28] = a1;
    *(uint32_u *)&local_1f4[20] = a3;
    *(uint32_u *)local_208 = a2;
    local_209 = a4;
    v2 = sub_14327d970(a4);
    sub_14593fb70(((struct s_140a4a700_0 *)(local_74)), v1);
    v3 = (void *)((v1 & 0xffffffffffffff00) | 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_106)), 55, (uint16_t)*(uint32_u *)local_74, (uint16_t)*(uint32_u *)&local_74[4], 1, 0, 255, 6, 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_114)), 55, (uint16_t)*(uint32_u *)&local_74[8], (uint16_t)*(uint32_u *)&local_74[12], 1, 0, 255, 1, 1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_122)), 55, (uint16_t)*(uint32_u *)&local_74[16], (uint16_t)*(uint32_u *)&local_74[20], 1, 0, 255, 3, 1);
    *(uint8_t *)&local_106[11] = *(uint8_t *)&local_106[11] & 0xfe;
    *(uint8_t *)&local_122[11] = *(uint8_t *)&local_122[11] & 0xfe;
    *(uint8_t *)&local_114[11] = *(uint8_t *)&local_114[11] & 0xfe;
    v4 = *(uint8_t *)&g_14849fb80;
    local_168 = 0x3f800000;
    *(uint8_t *)&g_14849fb60 = 1;
    if (__builtin_expect(!!((uint16_t)v2 != 0), 0)) {
        v5 = *(uint32_u *)&local_1f4[28];
        v6 = *(uint32_u *)&local_1f4[20];
        v7 = *(uint32_u *)local_208;
        v8 = ((uint32_t)v4 << 7) | 0x48;
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)local_208 = ((char *)((void *)g_14849c560)) + (v7 << 4);
        *(ptr_u *)&local_1f4[44] = ((char *)((void *)g_14849c560)) + (v6 << 4);
        *(uint64_u *)&local_1f4[4] = v9 + 5176;
        v10 = v5 << 4;
        *(ptr_u *)&local_1f4[12] = ((char *)((void *)g_14849c560)) + v10;
        v11 = (uint16_t)v2;
        *(ptr_u *)&local_1f4[52] = ((char *)((void *)g_14849f560)) + (v7 << 7);
        *(ptr_u *)&local_1f4[60] = ((char *)((void *)g_14849f560)) + (v5 << 7);
        *(ptr_u *)&local_1f4[68] = ((char *)((void *)g_14849f560)) + (v6 << 7);
        *(uint64_u *)&local_1f4[84] = v11;
        *(ptr_u *)&local_1f4[36] = ((char *)((void *)g_14849c0e0)) + v10;
        *(uint64_u *)&local_1f4[76] = -v11;
        v12 = 1;
        v3 = NULL;
        for (;;) {
            *(uint32_u *)local_1f4 = 0;
            local_1f8 = 0;
            local_1fc = 0;
            v13 = sub_14327d160(((struct s_1403441f0_0 *)(local_106)), v8, local_1f4);
            v14 = sub_14327d160(((struct s_1403441f0_0 *)(local_114)), v8, &local_1f8);
            v15 = sub_14327d160(((struct s_1403441f0_0 *)(local_122)), v8, &local_1fc);
            v16 = sub_140e132a0();
            v17 = *(uint32_u *)local_1f4;
            v18 = local_1f8;
            v19 = local_1fc;
            v20 = v17 > v18 ? v17 : v18;
            v21 = v20 <= v19 ? v19 : v20;
            v22 = (uint32_t)v16 > v21 ? (uint32_t)v16 : v21;
            v23 = (uint32_t)v13 > (uint32_t)v14 ? (uint32_t)v13 : (uint32_t)v14;
            v24 = -v22 & (uint32_t)((v23 <= (uint32_t)v15 ? (uint32_t)v15 : v23) + (uint64_t)v22 - 1);
            v25 = sub_140cbb020(v24);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v26 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_1f4[4] = v26;
            } else {
                v26 = *(uint64_u *)*(uint64_u *)&local_1f4[4];
            }
            if (__builtin_expect(!!(v26 != -1), 0)) {
                v27 = *(ptr_u *)&local_1f4[52];
                v28 = *(ptr_u *)&local_1f4[68];
                v29 = v12 << 3;
                *(uint64_u *)(*(uint64_u *)&local_1f4[60] + v29 - 8) = v25;
                *(uint64_u *)(((char *)(v27)) + v29 - 8) = 0;
                *(uint64_u *)(((char *)(v28)) + v29 - 8) = 0;
                if (v25 == 0) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & 1);
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0), 0)) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v26 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_1f4[4] = v26;
            }
            if (v26 == -1) goto continue_b28;
            v30 = *(uint64_u *)&local_1f4[92];
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = v25;
            *(uint64_u *)&local_a8[24] = v24;
            *(uint32_u *)&local_a8[32] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint64_u *)&local_d8[16] = v25;
            *(uint64_u *)&local_d8[24] = v24;
            *(uint32_u *)&local_d8[32] = 0;
            local_170 = 0;
            *(uint8_t *)&local_a8[36] = 1;
            *(uint8_t *)&local_d8[36] = 1;
            *(uint64_u *)&local_1f4[92] = v30 & 0xffffffff00000000;
            v31 = sub_1414a6140(0, &local_170, 0, ((struct s_14014ede0_38 *)(local_106)), ((uint64_t)(&local_168)), ((uint64_t)(local_a8)), v8);
            v32 = ((struct s_140123730_33 *)(*(ptr_u *)&local_1f4[12]));
            v33 = v32->f0x8_16;
            v34 = (void *)v32->f0x0_64;
            if (v33 != v32->f0xa_16) {
                v35 = v33;
            } else {
                v36 = (uint64_t)v33 << 3;
                v37 = (void *)sub_144d9c140(8, v36 + 128);
                memcpy(v37, v34, v36);
                if (v34 != NULL) {
                    sub_144d9c130(((uint64_t)(v34)));
                }
                v32 = ((struct s_140123730_33 *)(*(ptr_u *)&local_1f4[12]));
                v32->f0xa_16 = v33 + 16;
                v32->f0x0_64 = (uint64_t)v37;
                v35 = v32->f0x8_16;
                v34 = v37;
            }
            v32->f0x8_16 = v35 + 1;
            v38 = *(uint64_u *)&local_1f4[20];
            *(uint64_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v35 << 3)) = v31;
            local_178 = 0;
            *(uint64_u *)&local_1f4[20] = v38 & 0xffffffff00000000;
            v39 = sub_1414a6140(0, &local_178, 0, ((struct s_14014ede0_38 *)(local_114)), ((uint64_t)(&local_168)), ((uint64_t)(local_d8)), v8);
            v40 = ((struct s_140123730_33 *)(*(ptr_u *)local_208));
            v41 = v40->f0x8_16;
            v42 = (void *)v40->f0x0_64;
            if (v41 != v40->f0xa_16) {
                v43 = v41;
                v44 = ((struct s_140123730_33 *)(*(ptr_u *)local_208));
                v45 = v42;
            } else {
                v46 = (uint64_t)v41 << 3;
                v45 = (void *)sub_144d9c140(8, v46 + 128);
                memcpy(v45, v42, v46);
                if (v42 != NULL) {
                    sub_144d9c130(((uint64_t)(v42)));
                }
                v44 = ((struct s_140123730_33 *)(*(ptr_u *)local_208));
                v44->f0xa_16 = v41 + 16;
                v44->f0x0_64 = (uint64_t)v45;
                v43 = v44->f0x8_16;
            }
            v44->f0x8_16 = v43 + 1;
            *(uint64_u *)(((char *)(v45)) + ((uint64_t)(uint16_t)v43 << 3)) = v39;
            *(uint128_t *)local_158 = 0;
            *(uint64_u *)&local_158[16] = v25;
            *(uint64_u *)&local_158[24] = v24;
            v47 = *(uint64_u *)&local_1f4[28];
            *(uint32_u *)&local_158[32] = 0;
            *(uint8_t *)&local_158[36] = 1;
            local_180 = 0;
            v48 = v47 & 0xffffffff00000000;
            v49 = sub_1414a6140(0, &local_180, 0, ((struct s_14014ede0_38 *)(local_122)), ((uint64_t)(&local_168)), ((uint64_t)(local_158)), v8);
            v50 = ((struct s_140123730_33 *)(*(ptr_u *)&local_1f4[44]));
            v51 = v50->f0x8_16;
            v3 = (void *)v50->f0x0_64;
            if (v51 != v50->f0xa_16) {
                v52 = v51;
            } else {
                v53 = (uint64_t)v51 << 3;
                v54 = (void *)sub_144d9c140(8, v53 + 128);
                memcpy(v54, v3, v53);
                if (v3 != NULL) {
                    sub_144d9c130(((uint64_t)(v3)));
                }
                v50->f0xa_16 = v51 + 16;
                v50->f0x0_64 = (uint64_t)v54;
                v52 = v50->f0x8_16;
                v3 = v54;
            }
            v50->f0x8_16 = v52 + 1;
            *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v52 << 3)) = v49;
            if (*(uint8_t *)&g_14849fb60 == 1) {
                v55 = v12 << 3;
                if (*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_1f4[36] + v55 - 8) != 0) {
                    v56 = ((struct s_14146f230_0 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_1f4[12] + v55 - 8) + 8)));
                    v57 = *(ptr_u *)*(uint64_u *)local_208;
                    local_188 = (uint64_t)v56;
                    v58 = ((struct s_14146f230_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v57)) + v55 - 8) + 8)));
                    v59 = (void *)v50->f0x0_64;
                    local_190 = (uint64_t)v58;
                    v60 = ((struct s_14146f230_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v59)) + v55 - 8) + 8)));
                    if (!(v60 == NULL)) {
                        *(ptr_u *)local_158 = v58;
                        *(ptr_u *)local_e8 = v56;
                        *(ptr_u *)local_f8 = v56;
                        *(ptr_u *)&local_158[8] = v60;
                        *(ptr_u *)&local_e8[8] = v60;
                        *(ptr_u *)&local_f8[8] = v58;
                        sub_14146f230(v56, 2, local_158);
                        sub_14146f230(v58, 2, local_e8);
                        v61 = 2;
                        v62 = (uint64_t)local_f8;
                    } else {
                        sub_14146f230(v56, 1, &local_190);
                        v60 = v58;
                        v61 = 1;
                        v62 = (uint64_t)&local_188;
                    }
                    sub_14146f230(v60, v61, ((void *)(v62)));
                }
            }
            *(uint64_u *)&local_1f4[28] = v48;
        continue_b28:
            v3 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v12 >= *(uint64_u *)&local_1f4[84]));
            if (*(uint64_u *)&local_1f4[76] + v12 != 0) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
    }
    v63 = *(uint128_u *)local_74;
    v64 = local_209;
    v65 = v64 * 9 + v64 * 18 + v64;
    *(uint128_u *)(g_14849c04c + v65) = *(uint128_u *)&local_74[12];
    *(uint128_u *)(g_14849c040 + v65) = v63;
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & 1);
}

int16_t sub_14327d970(uint8_t a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = (void *)&g_1484a59f8;
    } else {
        v2 = *(ptr_u *)(g_1463def70 + ((uint64_t)v1 << 3));
    }
    return *(uint16_u *)v2;
}

int32_t sub_14327d9a0(void)
{
    return *(uint32_u *)&g_146add8f0;
}

void sub_14327d9b0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14849fdd1 == 1), 0)) {
        sub_140cc1a70();
        sub_14570a160(); return;
    }
    return;
}

void sub_14327d9e0(uint32_t a1)
{
    int32_t v1, v2;
    uint64_t v3, v4, v6;
    struct s_14327d9e0_32 *v5;
    void *v7, *v8;
    uint128_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint32_u *)&g_1488cd814;
    v2 = *(uint32_u *)&g_1488cd818;
    if (v2 >= v1) {
        return;
    }
    v3 = (uint64_t)a1 * 336;
    v4 = *(uint64_u *)(g_1484c58f0 + v3);
    v5 = (struct s_14327d9e0_32 *)((int64_t)v2 * 976 + *(uint64_u *)&g_146b52050);
    v6 = v1 - (int64_t)v2;
    while (v5->f0x340_64 != v4) {
        if (v6 == 1) {
            return;
        }
        v5 = ((struct s_14327d9e0_32 *)(((char *)((void *)v5)) + 976));
        v6 = v6 - 1;
    }
    if ((v5->f0x82_8 & 0x10) != 0) {
        v7 = ((char *)((void *)g_1484c57d0)) + v3;
        v8 = ((char *)((void *)v5)) + 32;
        if (*(uint32_u *)v7 != 3) {
            local_38 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            local_48 = *(uint128_t *)v8;
            local_58 = *(uint128_t *)v5;
            sub_14141e340(((struct s_14141e340_0 *)(v7)), &local_58, ((struct s_140025f40_2 *)(&local_48)), &local_38, 1);
        } else {
            v9 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            local_18 = *(uint128_t *)v8;
            local_28 = *(uint128_t *)v5;
            local_68 = v9;
            sub_140312c00(((struct s_140312850_1 *)(v7)), &local_28, ((struct s_140025f40_2 *)(&local_18)), &local_68, 1);
        }
    }
    return;
}

int32_t sub_14327dae0(int16_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144d9d7a0((uint16_t)a1, a2);
    if ((uint8_t)v1 == (uint8_t)sub_144d9d7a0((uint16_t)a3, a3 >> 16)) {
        v2 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 ^ 1) | (((uint16_t)a3 == (uint16_t)a1) & (uint8_t)(a3 >> 17)));
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_14327db30(struct s_14327db30_0 *a1, struct s_14327db30_1 *a2)
{
    uint8_t v1, v4, v6, v7, v12, v13, v16, v17, v18, v29;
    uint32_t v2, v3, v5, v8, v9, v11, v23, v26, v27, v28;
    uint64_t v10, v14, v19, v20;
    bool v15;
    int16_t v21, v22, v24, v25;
    float v30;

    v1 = a1->f0x11_8;
    v2 = a1->f0x8_32;
    v3 = (int16_t)a1->f0xe_16;
    v4 = a2->f0x11_8;
    v5 = a2->f0x8_32;
    v6 = (v2 & 0x400100) == 0 ? (uint32_t)v1 : (v1 > 2 ? (uint32_t)v1 : 2);
    v7 = (v5 & 0x400100) == 0 ? (uint32_t)v4 : (v4 > 2 ? (uint32_t)v4 : 2);
    v8 = v2 & 0x400;
    v9 = v5 & 0x400;
    v10 = sub_1455bbc30(0x8000, v2, v3);
    v11 = (int16_t)a2->f0xe_16;
    v12 = (uint8_t)sub_1455bbc30(0x8000, v5, v11);
    v13 = (uint8_t)sub_1455bbc30(0x200000, v2, v3);
    v14 = sub_1455bbc30(0x200000, v5, v11);
    if (__builtin_expect(!!(v8 != v9), 0)) {
        v15 = v9 != 0;
    } else {
        v16 = (uint8_t)sub_144fc4ff0();
        v18 = v1 == v16;
        v17 = v4 == v16;
        if (__builtin_expect(!!((v8 & v5) != 0 && (v18 | v17) != 0), 1)) {
            v20 = (uint64_t)v11 * 336;
            v19 = (uint64_t)v3 * 336;
            v21 = *(uint16_u *)(g_1484c590c + v19);
            v22 = *(uint16_u *)(g_1484c590c + v20);
            if (v21 != v22) {
                v15 = v22 < v21;
                v23 = -(int32_t)v15;
                return v23 | 1;
            }
            v24 = *(uint16_u *)(g_1484c58fe + v19);
            v25 = *(uint16_u *)(g_1484c58fe + v20);
            if (v24 != v25) {
                v15 = v25 < v24;
                v23 = -(int32_t)v15;
                return v23 | 1;
            }
        }
        if (!((v7 != 3) ^ (v6 == 3))) {
            return ((uint64_t)(v6 != 3) << 1) - 1;
        }
        v26 = v2 & 4;
        v27 = v26 >> 2;
        v28 = (v5 >> 2) & 1;
        if (v27 == v28) {
            if (__builtin_expect(!!((uint8_t)v10 != v12), 0)) {
                v29 = v10;
                v23 = -(uint32_t)v29;
                return v23 | 1;
            }
            if (v6 != v7) {
                v15 = v7 < v6;
                v23 = -(int32_t)v15;
                return v23 | 1;
            }
            if (__builtin_expect(!!(v13 == (uint8_t)v14), 0)) {
                v30 = a2->f0x0_f32 - a1->f0x0_f32;
                return !(0.0f > v30) ? (uint32_t)(v30 > 0.0f) : 0xffffffff;
            }
            v29 = v13;
            v23 = -(uint32_t)v29;
            return v23 | 1;
        }
        v15 = v26 != 0;
    }
    v23 = -(int32_t)v15;
    return v23 | 1;
}

uint64_t sub_14327dd30(int32_t a1)
{
    void *v1, *v53, *v56, *v58;
    uint32_t v2, v6, v8, v42;
    uint64_t v3, v4, v9, v13, v14, v19, v41, v44, v52;
    uint32_t v5, v10, v11, v17, v21, v26, v31, v33, v34, v43, v46, v47, v48, v49, v51, v54, v55;
    bool v7;
    uint128_t v12, v28, v29, v30, v35, v37, v38, v39;
    struct s_14327dd30_32 *v15;
    struct s_14327dd30_33 *v16;
    struct s_14327dd30_34 *v18;
    uint8_t v20, v24, v27, v36;
    float v22, v40;
    uint8_t v23;
    struct s_14509fa60_0 *v25;
    struct s_14327dd30_35 *v32;
    struct s_14327dd30_37 *v45;
    struct s_14327dd30_38 *v50;
    struct s_14327dd30_39 *v57;
    uint8_t local_1fe;
    uint8_t local_1fd[53];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[68];

    v1 = (void *)sub_140764870();
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14849bc8c;
    v3 = *(uint64_u *)&g_14a94d9f0;
    v4 = (int64_t)v2 * 715827883;
    v5 = (uint32_t)((int64_t)v4 >> 33) + (uint32_t)(v4 >> 63);
    v6 = v2 - v5 * 12;
    v7 = v6 > a1;
    v8 = v6 >= a1 ? a1 : v6;
    if (v3 == 0) {
        return 0;
    }
    v9 = *(uint32_u *)&g_1488cd810;
    v10 = v8 + v5 * a1;
    *(uint64_u *)&local_1fd[45] = *(uint64_u *)&g_1498e6410;
    v11 = v5 + v10 + v7;
    v1 = (void *)sub_144e3bfa0(((void *)(v3)));
    if (__builtin_expect(!!(v10 >= v11), 1)) {
        return (uint64_t)v1;
    }
    v12 = *(uint128_t *)(((char *)(v1)) + 240);
    *(ptr_u *)&local_1fd[37] = ((char *)(v1)) + 1536;
    *(ptr_u *)&local_1fd[29] = ((char *)(v1)) + 1472;
    *(ptr_u *)&local_1fd[13] = ((char *)((void *)g_1484a34e0)) + ((int64_t)a1 << 4);
    v13 = v10;
    do {
        v14 = *(uint64_u *)&g_14849bc90;
        v15 = ((struct s_14006aa70_0 *)(*(ptr_u *)(v14 + (v13 << 3))));
        if ((v15->f0x34_8 & 1) == 0) goto continue_b42;
        v16 = (struct s_14327dd30_33 *)v15->f0xe8_64;
        if (v16 == NULL || (v16->f0x34_8 & 1) == 0) goto continue_b42;
        v17 = v16->f0x9c_32;
        v14 = sub_1451620e0(v17);
        if ((uint8_t)v14 == 0) goto continue_b42;
        v18 = (struct s_14327dd30_34 *)v15->f0xe0_64;
        if (v18 == NULL) goto continue_b42;
        v19 = sub_1455bf3b0(v18->f0xa0_32, ((struct class_1462e68f0 *)(v15)));
        v20 = v18->f0x11d_8;
        *(uint64_u *)&local_1fd[5] = v19;
        v14 = sub_144ea5d30(v20);
        if ((uint8_t)v14 == 0) goto continue_b42;
        v21 = v18->f0x98_32;
        if ((v21 & 0x180) == 0) {
            v14 = v21;
            goto continue_b42;
        }
        if (((uint8_t)v21 & 4) != 0) {
            v22 = as_f32((uint32_t)sub_1407fe970());
            if (v22 == 1.0f) {
                v14 = v21;
                goto continue_b42;
            }
        }
        v23 = v15->f0xb0_8;
        *(uint64_u *)&local_1fd[21] = v9;
        if (v23 < 0) {
            v24 = 1;
        } else {
            v24 = v16->f0xb0_8 >> 7;
        }
        v25 = (struct s_14509fa60_0 *)sub_145162130(v17);
        v26 = v15->f0xbc_32;
        v27 = (uint8_t)sub_1452d02f0(v15) ^ 1;
        v28 = ((float (*)(FD_ANYARGS))sub_14509f620)(v27, v24, v18, v25, v26,   &v14);
        v9 = *(uint64_u *)&local_1fd[21];
        if (0.0f >= as_f32((uint32_t)v28)) goto continue_b42;
        local_1c8 = 0;
        class_14646fe50__vf68((struct class_14646fe50 *)v15, &local_1c8);
        v29 = local_1c8;
        local_198 = v29;
        v14 = sub_144e3bfd0(v1, ((struct s_14007c4d0_32 *)(&local_198)));
        if ((uint32_t)v14 == 0) goto continue_b42;
        class_14646fe50__vf71((struct class_14646fe50 *)v15, local_188);
        v30 = *(uint128_t *)local_188;
        local_1b8 = *(uint128_t *)&local_188[16];
        local_1a8 = v30;
        v14 = sub_144de5900(((struct s_140005a50_0 *)(&local_1a8)), ((struct s_140005a50_0 *)(&local_1b8)), ((void *)(*(uint64_u *)&local_1fd[29])), ((void *)(*(uint64_u *)&local_1fd[37])));
        if ((uint32_t)v14 == 0) goto continue_b42;
        v31 = v15->f0xa4_32;
        if ((~v31 & 0x7ffe) != 0) {
            v32 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((uint8_t)v31 & 1) == 0 ? (uint64_t)&g_1498e6400 : (uint64_t)&g_1498e6408)));
            v14 = *(int16_u *)(*(uint64_u *)(v32->f0x0_64 + ((v31 >> 1) & 0x3fff) * v32->f0x8_32 + 32) + 50);
            if ((*(uint64_u *)(g_1485626d0 + (v14 << 3)) & *(uint64_u *)&local_1fd[45]) == 0) goto continue_b42;
        }
        sub_1435cab50(local_168);
        sub_1435cbd40(*(uint8_t *)(v15->f0xe8_64 + 48), ((struct s_14005feb0_1 *)(local_168)), v18);
        v33 = *(uint32_u *)&g_146b520b8;
        v34 = *(uint32_u *)&local_168[64];
        local_1fe = v18->f0x119_8;
        *(uint8_t *)local_1fd = v18->f0x11a_8;
        sub_1435a5e80(&local_1fe, local_1fd, sub_1455bf420(v33, 1.0f), ((struct s_14005feb0_1 *)(local_168)), v34);
        v35 = v_fsub32x4(v29, v12);
        v36 = local_1fe;
        v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32(rsqrtss((uint32_t)v39));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v39)), 0, 32) & insert128(v39, as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * as_f32((uint32_t)v39), 0.5f), v40, v40) * as_f32((uint32_t)v39)), 0, 32))) - as_f32((uint32_t)v_shuffle32x4(v29, v29, 3, 3, 7, 7)) > (float)(int32_t)(uint32_t)v36) {
            v14 = v36;
            goto continue_b42;
        }
        if (v9 == 0) {
            v41 = 0;
            v42 = 0xffffffff;
            v43 = 0;
            v14 = v36;
        } else {
            v44 = *(uint64_u *)&local_1fd[5];
            v45 = (struct s_14327dd30_37 *)&g_148871f40;
            v41 = 0;
            while (v45->f0x340_64 != v44) {
                v41 = v41 + 1;
                if (v9 == v41) {
                    v43 = 0;
                    v42 = 0xffffffff;
                    goto L_b34;
                }
                v45 = ((struct s_14327dd30_37 *)(((char *)((void *)v45)) + 976));
            }
            if ((uint8_t)sub_144dacd70() != 0) {
                v46 = v41;
                v47 = v45->f0x80_32 & 0x1000;
                v42 = v47 != 0 ? (uint32_t)v41 : v46;
                v43 = v47 >> 12;
                v14 = 4096;
            } else {
                if ((v15->f0xf8_8 & 4) == 0) {
                    v48 = 0xffffffff;
                } else {
                    v48 = v41;
                }
                v49 = v45->f0x80_32 & 0x1000;
                v42 = v49 != 0 ? (uint32_t)v41 : v48;
                v43 = v49 >> 12;
                v14 = 4096;
            }
        }
        if ((uint32_t)v41 < (uint32_t)v9 && v42 < 0) goto continue_b42;
    L_b34:
        v50 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1fd[13]));
        v51 = v50->f0x4_32;
        if (v51 != v50->f0x0_32) {
            v52 = v51;
            v53 = (void *)v50->f0x8_64;
        } else {
            *(uint32_u *)&local_1fd[1] = v43;
            *(uint32_u *)&local_1fd[5] = v42;
            v54 = (v51 < 2 ? 1 : v51 >> 1) + v51;
            v53 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 2) + ((uint64_t)v54 << 3));
            v55 = v50->f0x4_32;
            v56 = (void *)v50->f0x8_64;
            if (v55 != 0) {
                memcpy(v53, v56, ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3));
            }
            if (v56 == NULL) {
                v50 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1fd[13]));
                v52 = v55;
            } else {
                sub_144d9c130(((uint64_t)(v56)));
                v50 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1fd[13]));
                v52 = v50->f0x4_32;
            }
            v50->f0x8_64 = (uint64_t)v53;
            v50->f0x0_32 = v54;
            v42 = *(uint32_u *)&local_1fd[5];
            v43 = *(uint32_u *)&local_1fd[1];
            v9 = *(uint64_u *)&local_1fd[21];
        }
        v57 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a9ec958));
        v50->f0x4_32 = v52 + 1;
        v14 = ((uint64_t)v15 - v57->f0x0_64) / v57->f0x8_32;
        v58 = ((char *)(v53)) + (uint64_t)(uint32_t)v52 * 12;
        *(uint32_u *)v58 = v14;
        *(uint32_u *)(((char *)(v58)) + 4) = v42;
        *(uint8_t *)(((char *)(v58)) + 8) = v43;
    continue_b42:
        v13 = v13 + 1;
    } while (v13 != v11);
    return v14;
}

void sub_14327e310(void *a1, struct s_14327e310_1 *a2, struct s_14327e310_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_14327e310_32 *v1;
    struct s_14327e310_33 *v2;
    uint32_t v3, v4;
    uint16_t v5;
    uint128_t v6;
    uint8_t local_899[1];
    uint128_t local_898;
    uint8_t local_880[8];
    uint128_t local_878;
    uint128_t local_868;
    uint8_t local_858[16];
    uint8_t local_848[2052];

    v1 = (struct s_14327e310_32 *)sub_145386e70(a7, a3->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14327e310_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)&local_848[2048] = 0;
    if ((a2->f0x7f_8 & 1) == 0) {
        if ((uint8_t)sub_14183d460(local_858, ((uint64_t)(local_848)), local_899, 0) != 0) {
            v3 = v2->f0x3a_16;
            v4 = a8;
            v5 = v2->f0x38_16;
            v6 = *(uint128_t *)(a5 != 0 ? a4 : (uint64_t)local_858);
            local_868 = *(uint128_t *)a6;
            local_878 = v6;
            if ((uint8_t)sub_143280330(a3, a2, &local_868, v5, v3, ((uint64_t)(local_848)), ((uint64_t)(&local_878)), v4, 1, ((uint64_t)(&local_898)), ((uint64_t)(local_880))) != 0) {
                *(uint128_t *)a1 = local_898;
            }
        }
    }
    return;
}

int32_t sub_14327e440(struct s_14327e440_0 *a1, struct s_14327e440_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    float v4;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = !(a1->f0x5c_f32 > 80.0f) & (a1->f0x84_32 == 2);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        v3 = atan2f(a1->f0x60_f32 / a1->f0x64_f32, 1.0f);
        v4 = as_f32((uint32_t)v3) * 114.59155f;
        v5 = insert128(v3, as_u32(v4), 0, 32);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
        v13 = rcpps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v13, v_fneg32x4(v13)), v6);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = rcpps(v19);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v7);
        v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7)), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
        v28 = rcpps(v27);
        *(uint128_t *)local_f8 = v_fmul32x4(v22, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28));
        *(uint128_t *)&local_f8[16] = v21;
        *(uint128_t *)&local_f8[32] = v16;
        *(uint128_t *)&local_f8[48] = *(uint128_t *)a1;
        sub_144fa32f0(a2, ((struct s_1401ec2b0_35 *)(local_f8)), 0);
        if (a2->f0x715_8 == 0) {
            *(uint64_u *)local_b8 = 0x3f800000;
            *(uint64_u *)&local_b8[8] = 0;
            *(uint64_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[40] = 0x3f800000;
            *(uint128_t *)&local_b8[48] = 0;
            sub_144e3d5c0(a2, local_b8, 0);
        }
        a2->f0x715_8 = 1;
        sub_1451d15d0(a2, v4, 1.0f, f32_max_x86(0.01f, a1->f0x374_f32), a1->f0x40_32, 0);
    }
    return v2;
}

void sub_14327e6e0(struct s_14327e6e0_0 *a1, struct s_144e695b0_0 *a2)
{
    bool v1;
    int32_t v2, v5, v6, v15, v23;
    uint64_t v3, v8, v17, v19, v21, v24;
    int32_t v4, v12, v18, v20, v22;
    struct s_14327e6e0_32 *v7;
    uint128_t v9, v10, v13;
    float v11;
    struct s_1407e7cc0_0 *v14;
    struct s_14327e6e0_33 *v16;
    uint8_t local_1a8[76];
    uint32_t local_15c;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[68];

    if ((uint8_t)sub_1451b40e0() == 0) {
        return;
    }
    v1 = a2 == NULL;
    if (v1) {
        v2 = a1->f0x40_32;
        if (v2 >= 1) {
            *(v256_u *)local_138 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)&local_138[32] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(uint32_u *)&local_138[64] = 0;
            v3 = 0;
            do {
                v4 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2));
                if (v4 != 0x1ffff) {
                    v5 = *(uint32_u *)&local_138[64];
                    *(uint32_u *)&local_138[64] = v5 + 1;
                    *(uint32_u *)(local_1a8 + ((int64_t)v5 << 2) + 112) = v4;
                }
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
            v6 = *(uint32_u *)&local_138[64];
            a1->f0x40_32 = v6;
            if (v6 != 0) {
                memcpy(a1, local_138, (int64_t)v6 << 2);
            }
        }
    }
    v7 = (struct s_14327e6e0_32 *)sub_144f4a070(1);
    if (v7 == NULL) {
        return;
    }
    v8 = (v7->f0x29c_8 & 2) != 0 ? (uint64_t)v7 + 208 : (uint64_t)v7 + 32;
    if (v1) {
        v9 = *(uint128_t *)(v8 + 48);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = *(float_u *)&g_146ade59c;
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), (uint128_t)as_u32(v11), (uint128_t)*(uint32_u *)&g_146ade598);
        v13 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    } else {
        v12 = (uint32_t)sub_144e695b0(a2);
        v13 = *(uint128_t *)a2;
    }
    v14 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_15c = 0;
    local_148 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0);
    local_158 = v13;
    v15 = (uint32_t)sub_1407e7cc0(v14, ((uint64_t)(&local_158)), &local_148, ((uint64_t)(local_138)), 32, ((uint64_t)(&local_15c)), ((uint64_t)(&local_15c)), 0);
    if (v15 < 1) {
        return;
    }
    v16 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abb6918));
    v17 = 0;
    do {
        v18 = v16->f0x8_32;
        v19 = *(uint64_u *)(*(uint64_u *)(local_1a8 + (v17 << 3) + 112) - 32) & 0xfffffffffffffff0;
        if (v19 == 0) {
            v20 = 0x1ffff;
            v21 = v16->f0x0_64;
        } else {
            v21 = v16->f0x0_64;
            v22 = (uint32_t)((v19 - v21) / v18) & 0x1ffff;
            v20 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
        }
        if ((uint8_t)sub_144ebbeb0(((struct s_1400016d0_33 *)((v20 & 0x1ffff) * v18 + v21))) == 0) goto continue_b27;
        v23 = a1->f0x40_32;
        if (v1) {
            if (v23 < 1) goto L_14327e8f4;
            v24 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a1)) + (v24 << 2)) == v20) goto continue_b27;
                v24 = v24 + 1;
            } while ((uint32_t)v23 != v24);
        }
        if (v23 >= 16) goto continue_b27;
    L_14327e8f4:
        a1->f0x40_32 = v23 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v23 << 2)) = v20;
    continue_b27:
        v17 = v17 + 1;
    } while (v17 != (uint32_t)v15);
    return;
}

int32_t sub_14327e920(struct s_14327e920_0 *a1, struct s_14327e920_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbx;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v51, v52, v54, v56, v58, v60, v68;
    uint32_t v43, v44, v46, v70;
    uint8_t v45;
    struct s_14327e920_32 *v47;
    bool v48, v49;
    int32_t v50, v53, v55, v57, v59, v61, v62, v65;
    uint64_t v63, v64, v66, v67, v72, v75, v76;
    void *v69, *v71, *v73, *v74, *v77;
    uint8_t local_3c8[160];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint8_t local_2f8[528];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v4 = *(uint128_t *)(((char *)(a4)) + 1472);
    v5 = *(uint128_t *)(((char *)(a4)) + 1552);
    v6 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v8 = v_fcmp_olt32x4(v4, 0);
    v10 = a2->f0x34_32;
    v9 = a2->f0x30_32;
    v11 = a2->f0x38_32;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0)))));
    v13 = v_fsub32x4(*(uint128_t *)a3, v12);
    v14 = v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 16), v12);
    v15 = v_fmul32x4(v_fadd32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v_fmul32x4(v_fsub32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = (uint32_t)v15;
    v18 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v1)));
    v19 = (uint32_t)v16;
    v20 = *(uint128_t *)(((char *)(a4)) + 1568);
    v21 = v_fmuladd32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v22 = *(uint128_t *)(((char *)(a4)) + 1488);
    v23 = *(uint128_t *)(((char *)(a4)) + 1504);
    v24 = v_fadd32x4(v18, v21);
    v25 = v_fsub32x4(v18, v21);
    v26 = *(uint128_t *)(((char *)(a4)) + 1536);
    v27 = (uint32_t)v25;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v24;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fcmp_olt32x4(v22, 0);
    v32 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
    v33 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    *(uint128_t *)&local_3c8[96] = v_select32x4(v8, v28, v30);
    v34 = v_fcmp_olt32x4(v26, 0);
    *(uint128_t *)&local_3c8[144] = v26;
    v35 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    *(uint128_t *)&local_3c8[112] = v_select32x4(v34, v30, v28);
    v36 = v_fcmp_olt32x4(v5, 0);
    *(uint128_t *)&local_3c8[128] = v_select32x4(v34, v28, v30);
    v37 = v_fcmp_olt32x4(v23, 0);
    *(uint128_t *)&local_3c8[64] = v_select32x4(v36, v32, v33);
    *(uint128_t *)&local_3c8[80] = v_select32x4(v36, v33, v32);
    v38 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v39 = v_fcmp_olt32x4(v20, 0);
    v40 = *(uint128_t *)(((char *)(a4)) + 1520);
    v41 = *(uint128_t *)(((char *)(a4)) + 1584);
    v42 = *(uint128_t *)&local_3c8[144];
    v43 = movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v4, *(uint128_u *)&local_3c8[96], v_fmuladd32x4(v22, v_select32x4(v31, v32, v33), v_fmuladd32x4(v23, v_select32x4(v37, v38, v35), v40))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v42, *(uint128_u *)&local_3c8[128], v_fmuladd32x4(v5, *(uint128_u *)&local_3c8[64], v_fmuladd32x4(v20, v_select32x4(v39, v38, v35), v41))), 0));
    v44 = movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v4, v_select32x4(v8, v30, v28), v_fmuladd32x4(v22, v_select32x4(v31, v33, v32), v_fmuladd32x4(v23, v_select32x4(v37, v35, v38), v40))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v42, *(uint128_u *)&local_3c8[112], v_fmuladd32x4(v5, *(uint128_u *)&local_3c8[80], v_fmuladd32x4(v20, v_select32x4(v39, v35, v38), v41))), 0));
    v45 = (v44 == 0) | (v43 == 0);
    v46 = (rbx & 0xffffffffffffff00) | v45;
    if (v45 != 1) {
        return v46;
    }
    v47 = (struct s_14327e920_32 *)a7;
    v48 = (uint8_t)v44 == 0;
    v49 = (uint8_t)v43 == 0;
    sub_14327ef10(a2, a3, ((struct s_140198c50_33 *)(local_2f8)), v47);
    v50 = a1->f0xc0_32;
    if (__builtin_expect(!!(((v50 > 0) | (v49 ^ v48)) == 1), 1)) {
        v51 = *(uint128_t *)(((char *)(a4)) + 1376);
        a1->f0xc0_32 = v50 + 1;
        *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v50 << 4)) = v51;
        v52 = *(uint128_t *)(((char *)(a4)) + 1392);
        v53 = a1->f0xc0_32;
        a1->f0xc0_32 = v53 + 1;
        *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v53 << 4)) = v52;
        v54 = *(uint128_t *)(((char *)(a4)) + 1408);
        v55 = a1->f0xc0_32;
        a1->f0xc0_32 = v55 + 1;
        *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v55 << 4)) = v54;
        v56 = *(uint128_t *)(((char *)(a4)) + 1424);
        v57 = a1->f0xc0_32;
        a1->f0xc0_32 = v57 + 1;
        *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v57 << 4)) = v56;
        v58 = *(uint128_t *)(((char *)(a4)) + 1440);
        v59 = a1->f0xc0_32;
        a1->f0xc0_32 = v59 + 1;
        *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v59 << 4)) = v58;
        v60 = *(uint128_t *)(((char *)(a4)) + 1456);
        v61 = a1->f0xc0_32;
        a1->f0xc0_32 = v61 + 1;
        *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v61 << 4)) = v60;
        *(uint8_t *)local_3c8 = 1;
        *(v256_u *)&local_3c8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3c8[24] = v256(0, 0, 0, 0);
        sub_14327f330(((struct s_14327f330_0 *)(local_3c8)), a2, a3);
        v62 = a1->f0xc0_32;
        if (v62 != 0) {
            v63 = ((int64_t)v62 << 4) - 16;
            v64 = 0;
            for (;;) {
                local_328 = *(uint128_t *)(((char *)((void *)a1)) + v64);
                if ((uint8_t)sub_14327f780(((struct s_14327f780_0 *)(local_3c8)), &local_328) == 0) break;
                if (v63 != v64) {
                    v64 = v64 + 16;
                } else {
                    break;
                }
            }
        }
        sub_14327f820(((struct s_14327f820_0 *)(local_3c8)), v47);
        v65 = v47->f0x800_32;
        if (v65 == 0) {
            v25 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v24 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v66 = (int64_t)v65 << 4;
            v67 = 0;
            v25 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v24 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                v68 = *(uint128_t *)(((char *)((void *)v47)) + v67);
                v67 = v67 + 16;
                v25 = v_fmin_x86_32x4(v68, v25);
                v24 = v_fmax_x86_32x4(v68, v24);
            } while (v66 != v67);
        }
        v69 = *(ptr_u *)&local_3c8[48];
        v70 = *(uint32_u *)&local_3c8[44];
        if (v70 != 0) {
            v71 = ((char *)(v69)) + 16;
            v72 = (uint64_t)v70 << 5;
            do {
                *(uint32_u *)(((char *)(v71)) - 12) = 0;
                v73 = ((char *)(v71)) - 8;
                v74 = *(ptr_u *)v73;
                if (((v74 == NULL) | (v71 == v74)) == 0) {
                    sub_144d9c130(((uint64_t)(v74)));
                }
                *(uint32_u *)(((char *)(v71)) - 16) = 8;
                *(uint64_u *)v73 = 0;
                v71 = ((char *)(v71)) + 32;
                v72 = v72 - 32;
            } while (v72 != 0);
        }
        if (v69 != NULL) {
            sub_144d9c130(((uint64_t)(v69)));
        }
        v75 = *(uint64_u *)&local_3c8[32];
        if (v75 != 0) {
            sub_144d9c130(v75);
        }
        v76 = *(uint64_u *)&local_3c8[16];
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
    }
    v77 = (void *)a5;
    *(uint128_t *)v77 = v25;
    *(uint128_t *)(((char *)(v77)) + 16) = v24;
    local_318 = v24;
    local_308 = v25;
    sub_14327f8d0(local_3c8, &local_308, &local_318, v47);
    *(uint128_t *)a6 = *(uint128_t *)local_3c8;
    return v46;
}

void sub_14327ef10(void *a1, void *a2, struct s_14327ef10_2 *a3, struct s_14327ef10_3 *a4)
{
    uint128_t v1, v3, v5, v6, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v50,
        v51, v52;
    void *v2, *v7, *v8, *v9;
    int32_t v4, v13, v19, v25, v31, v37, v43, v49;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a2)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = a4->f0x800_32;
    v5 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v3, v1), v_fsub32x4(v1, v3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = (uint32_t)v5;
    v7 = ((char *)(a1)) + 48;
    v8 = ((char *)(a1)) + 16;
    v9 = ((char *)(a1)) + 32;
    v10 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v4 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v4 << 4)) = v10;
    v12 = *(uint128_t *)v2;
    v11 = *(uint128_t *)a2;
    v13 = a4->f0x800_32;
    v14 = v_fmul32x4(v_fmuladd32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v_fsub32x4(v12, v11), v_fadd32x4(v12, v11)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = (uint32_t)v14;
    v16 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v13 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v13 << 4)) = v16;
    v18 = *(uint128_t *)v2;
    v17 = *(uint128_t *)a2;
    v19 = a4->f0x800_32;
    v20 = v_fmul32x4(v_fmuladd32x4(u128(0x3f800000bf800000, 0x3f8000003f800000), v_fsub32x4(v18, v17), v_fadd32x4(v18, v17)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = (uint32_t)v20;
    v22 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v19 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v19 << 4)) = v22;
    v24 = *(uint128_t *)v2;
    v23 = *(uint128_t *)a2;
    v25 = a4->f0x800_32;
    v26 = v_fmul32x4(v_fmuladd32x4(u128(0xbf800000bf800000, 0x3f800000bf800000), v_fsub32x4(v24, v23), v_fadd32x4(v24, v23)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = (uint32_t)v26;
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v25 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v25 << 4)) = v28;
    v30 = *(uint128_t *)v2;
    v29 = *(uint128_t *)a2;
    v31 = a4->f0x800_32;
    v32 = v_fmul32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0xbf800000bf800000), v_fsub32x4(v30, v29), v_fadd32x4(v30, v29)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = (uint32_t)v32;
    v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v31 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v31 << 4)) = v34;
    v36 = *(uint128_t *)v2;
    v35 = *(uint128_t *)a2;
    v37 = a4->f0x800_32;
    v38 = v_fmul32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0xbf8000003f800000), v_fsub32x4(v36, v35), v_fadd32x4(v36, v35)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v39 = (uint32_t)v38;
    v40 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v37 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v37 << 4)) = v40;
    v41 = *(uint128_t *)a2;
    v42 = *(uint128_t *)v2;
    v43 = a4->f0x800_32;
    v44 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v42, v41), v_fsub32x4(v42, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v45 = (uint32_t)v44;
    v46 = v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v43 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v43 << 4)) = v46;
    v48 = *(uint128_t *)v2;
    v47 = *(uint128_t *)a2;
    v49 = a4->f0x800_32;
    v50 = v_fmul32x4(v_fmuladd32x4(u128(0xbf8000003f800000, 0x3f800000bf800000), v_fsub32x4(v48, v47), v_fadd32x4(v48, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v51 = (uint32_t)v50;
    v52 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)a1, v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)v7)));
    a4->f0x800_32 = v49 + 1;
    *(uint128_t *)(((char *)((void *)a4)) + ((int64_t)v49 << 4)) = v52;
    a3->f0x200_32 = 24;
    *(uint128_t *)a3 = v10;
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v16;
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v16;
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v22;
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v22;
    *(uint128_t *)(((char *)((void *)a3)) + 80) = v28;
    *(uint128_t *)(((char *)((void *)a3)) + 96) = v28;
    *(uint128_t *)(((char *)((void *)a3)) + 112) = v10;
    *(uint128_t *)(((char *)((void *)a3)) + 128) = v34;
    *(uint128_t *)(((char *)((void *)a3)) + 144) = v40;
    *(uint128_t *)(((char *)((void *)a3)) + 160) = v40;
    *(uint128_t *)(((char *)((void *)a3)) + 176) = v46;
    *(uint128_t *)(((char *)((void *)a3)) + 192) = v46;
    *(uint128_t *)(((char *)((void *)a3)) + 208) = v52;
    *(uint128_t *)(((char *)((void *)a3)) + 224) = v52;
    *(uint128_t *)(((char *)((void *)a3)) + 240) = v34;
    *(uint128_t *)(((char *)((void *)a3)) + 256) = v10;
    *(uint128_t *)(((char *)((void *)a3)) + 272) = v34;
    *(uint128_t *)(((char *)((void *)a3)) + 288) = v16;
    *(uint128_t *)(((char *)((void *)a3)) + 304) = v40;
    *(uint128_t *)(((char *)((void *)a3)) + 320) = v22;
    *(uint128_t *)(((char *)((void *)a3)) + 336) = v46;
    *(uint128_t *)(((char *)((void *)a3)) + 352) = v28;
    *(uint128_t *)(((char *)((void *)a3)) + 368) = v52;
    return;
}

void sub_14327f330(struct s_14327f330_0 *a1, void *a2, void *a3)
{
    struct s_14327f330_0 *v1, *v3, *v16, *v20;
    uint32_t v2, v4, v9, v11, v17, v18, v21, v26, v29, v30, v33, v44, v45;
    uint128_t v5, v6, v7, v8, v10, v12, v13, v14;
    uint64_t v15, v19, v22, v23, v27, v31, v35, v38, v42, v43, v46, v49;
    uint8_t v24, v25;
    void *v28, *v39, *v40, *v41, *v48;
    struct s_14327f330_32 *v32, *v34, *v36, *v37, *v47;
    uint8_t local_b8[16];
    uint64_t local_a8;

    if (a1->f0x8_32 <= 31) {
        v1 = (struct s_14327f330_0 *)sub_144d9c140(16, 512);
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            memcpy(v1, ((void *)(a1->f0x10_64)), (uint64_t)v2 << 4);
        }
        v3 = (struct s_14327f330_0 *)a1->f0x10_64;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = 32;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint128_t *)a3;
        v6 = *(uint128_t *)(((char *)(a3)) + 16);
        v7 = sub_143280310(v4 > 3);
        v8 = sub_143280310((uint8_t)((v4 & 2) >> 1));
        v9 = v4 + 1;
        v10 = sub_143280310((uint8_t)((v9 & 2) >> 1));
        v11 = a1->f0xc_32;
        v12 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fsub32x4(v6, v5), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v8, 0, 4, 2, 3), v7, 0, 1, 4, 3), v10, 0, 1, 2, 4), v_fadd32x4(v6, v5)));
        v13 = (uint32_t)v12;
        v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
        if (v11 != a1->f0x8_32) {
            v15 = v11;
            v16 = (struct s_14327f330_0 *)a1->f0x10_64;
        } else {
            v17 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v16 = (struct s_14327f330_0 *)sub_144d9c140(16, (uint64_t)v17 << 4);
            v18 = a1->f0xc_32;
            if (v18 != 0) {
                memcpy(v16, ((void *)(a1->f0x10_64)), (uint64_t)v18 << 4);
            }
            v19 = a1->f0x10_64;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            a1->f0x10_64 = (uint64_t)v16;
            a1->f0x8_32 = v17;
            v15 = a1->f0xc_32;
        }
        a1->f0xc_32 = v15 + 1;
        *(uint128_t *)(((char *)((void *)v16)) + ((uint64_t)(uint32_t)v15 << 4)) = v14;
        if (v4 != 7) {
            v4 = v9;
        } else {
            break;
        }
    }
    if (a1->f0x8_32 <= 95) {
        v20 = (struct s_14327f330_0 *)sub_144d9c140(16, 1536);
        v21 = a1->f0xc_32;
        if (v21 != 0) {
            memcpy(v20, ((void *)(a1->f0x10_64)), (uint64_t)v21 << 4);
        }
        v22 = a1->f0x10_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        a1->f0x10_64 = (uint64_t)v20;
        a1->f0x8_32 = 96;
    }
    v23 = 0xfffffffffffffffe;
    do {
        v24 = *(uint8_t *)(g_1463dd693 + v23);
        v25 = *(uint8_t *)(g_1463dd692 + v23);
        v26 = a1->f0x1c_32;
        if (v26 != a1->f0x18_32) {
            v27 = v26;
            v28 = (void *)a1->f0x20_64;
        } else {
            v29 = (v26 < 2 ? 1 : v26 >> 1) + v26;
            v28 = (void *)sub_144d9c140(2, (uint64_t)v29 << 2);
            v30 = a1->f0x1c_32;
            if (v30 != 0) {
                memcpy(v28, ((void *)(a1->f0x20_64)), (uint64_t)v30 << 2);
            }
            v31 = a1->f0x20_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            a1->f0x20_64 = (uint64_t)v28;
            a1->f0x18_32 = v29;
            v27 = a1->f0x1c_32;
        }
        v23 = v23 + 2;
        a1->f0x1c_32 = v27 + 1;
        *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 2)) = ((uint32_t)v24 << 16) | v25;
    } while (v23 < 22);
    if (a1->f0x28_32 <= 95) {
        v32 = (struct s_14327f330_32 *)sub_144d9c140(8, 3072);
        v33 = a1->f0x2c_32;
        if (v33 != 0) {
            v34 = (struct s_14327f330_32 *)a1->f0x30_64;
            v35 = (uint64_t)v33 << 5;
            v36 = v32;
            v37 = v34;
            v38 = v35;
            do {
                if (v36 != NULL) {
                    v36->f0x8_64 = (uint64_t)v36 + 16;
                    v36->f0x0_64 = 8;
                    sub_1432801e0(v36, v37);
                }
                v36 = ((struct s_140058f30_0 *)(((char *)((void *)v36)) + 32));
                v37 = ((struct s_140058f30_0 *)(((char *)((void *)v37)) + 32));
                v38 = v38 - 32;
            } while (v38 != 0);
            v39 = ((char *)((void *)v34)) + 16;
            do {
                *(uint32_u *)(((char *)(v39)) - 12) = 0;
                v40 = ((char *)(v39)) - 8;
                v41 = *(ptr_u *)v40;
                if (((v41 == NULL) | (v39 == v41)) == 0) {
                    sub_144d9c130(((uint64_t)(v41)));
                }
                *(uint32_u *)(((char *)(v39)) - 16) = 8;
                *(uint64_u *)v40 = 0;
                v39 = ((char *)(v39)) + 32;
                v35 = v35 - 32;
            } while (v35 != 0);
        }
        v42 = a1->f0x30_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        a1->f0x30_64 = (uint64_t)v32;
        a1->f0x28_32 = 96;
    }
    v43 = 0xfffffffffffffffc;
    do {
        v44 = *(uint32_u *)(g_1463dd6b4 + v43);
        *(ptr_u *)&local_b8[8] = &local_a8;
        *(uint64_u *)local_b8 = 0x400000008;
        local_a8 = v_zext8to16x8((uint64_t)v44);
        v45 = a1->f0x2c_32;
        if (v45 != a1->f0x28_32) {
            v46 = v45;
        } else {
            sub_143280100(((struct s_143280100_0 *)(((char *)((void *)a1)) + 40)), (v45 < 2 ? 1 : v45 >> 1) + v45);
            v46 = a1->f0x2c_32;
        }
        v47 = (struct s_14327f330_32 *)a1->f0x30_64;
        a1->f0x2c_32 = v46 + 1;
        if (v47 != NULL) {
            v48 = ((char *)((void *)v47)) + ((uint64_t)(uint32_t)v46 << 5);
            *(ptr_u *)(((char *)(v48)) + 8) = ((char *)(v48)) + 16;
            *(uint64_u *)v48 = 8;
            sub_1432801e0(((struct s_140058f30_0 *)(v48)), ((struct s_140058f30_0 *)(local_b8)));
        }
        *(uint32_u *)&local_b8[4] = 0;
        v49 = *(uint64_u *)&local_b8[8];
        if (((v49 == 0) | ((uint64_t)&local_a8 == v49)) == 0) {
            sub_144d9c130(v49);
        }
        v43 = v43 + 4;
    } while (v43 < 20);
    return;
}

int32_t sub_14327f780(struct s_14327f780_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint128_t local_148;
    uint8_t local_130[16];
    uint8_t local_120[256];

    *(ptr_u *)&local_130[8] = local_120;
    *(uint64_u *)local_130 = 64;
    local_148 = *(uint128_t *)a2;
    v1 = sub_14327f9b0(a1, ((struct s_140003fc0_0 *)(local_130)), &local_148);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        v3 = a1->f0xc_32;
        if (!(v1 != v3)) {
            a1->f0x0_8 = 0;
            v2 = 0;
        } else {
            sub_14327fb30(a1, ((struct s_140001140_32 *)(local_130)));
            sub_14327fce0(a1, v3);
        }
    }
    *(uint32_u *)&local_130[4] = 0;
    v4 = *(uint64_u *)&local_130[8];
    if (((v4 == 0) | ((uint64_t)local_120 == v4)) == 0) {
        sub_144d9c130(v4);
    }
    return v2;
}

void sub_14327f820(struct s_14327f820_0 *a1, struct s_14327f820_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11;
    uint64_t v3, v4, v12;
    uint16_t v6;
    int32_t v8, v10;

    a2->f0x800_32 = 0;
    if (a1->f0x0_8 != 1) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = *(uint16_u *)v5;
        if (v6 == -1) goto continue_b6;
        v7 = ((char *)(v5)) + 2;
        if (*(uint16_u *)v7 != 0xffff) {
            v9 = (void *)a1->f0x10_64;
            v8 = a2->f0x800_32;
            a2->f0x800_32 = v8 + 1;
            *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v8 << 4)) = *(uint128_t *)(((char *)(v9)) + ((uint64_t)(uint32_t)v6 << 4));
            v10 = a2->f0x800_32;
            v11 = (void *)a1->f0x10_64;
            v12 = (uint64_t)(uint32_t)*(int16_u *)v7 << 4;
            a2->f0x800_32 = v10 + 1;
            *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v10 << 4)) = *(uint128_t *)(((char *)(v11)) + v12);
        }
    continue_b6:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

void sub_14327f8d0(void *a1, void *a2, void *a3, struct s_14327f8d0_3 *a4)
{
    int32_t v1;
    uint128_t v2, v3, v8, v9, v10, v11, v13;
    uint64_t v4, v5, v7;
    float v6, v12;

    v1 = a4->f0x800_32;
    v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (v1 == 0) {
        v3 = 0xff7fffff;
    } else {
        v4 = (int64_t)v1 << 4;
        v5 = 0;
        v6 = -3.4028235e38f;
        do {
            v7 = v5 + 16;
            v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + v5), v2);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32(rsqrtss((uint32_t)v11));
            v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
            v6 = f32_max_x86(as_f32((uint32_t)v13), v6);
            v3 = insert128(v13, as_u32(v6), 0, 32);
            v5 = v7;
        } while (v4 != v5);
    }
    *(uint128_t *)a1 = v_shuffle32x4(v2, v3, 0, 1, 2, 4);
    return;
}

uint64_t sub_14327f9b0(struct s_14327f9b0_0 *a1, struct s_14327f9b0_1 *a2, void *a3)
{
    uint32_t v1, v8, v12, v13;
    uint64_t v2, v3, v4, v5, v10, v14;
    uint128_t v6;
    float v7;
    bool v9;
    void *v11;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;

    a2->f0x4_32 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x10_64;
        v4 = (uint64_t)v1 << 4;
        local_b0 = (uint64_t)a2 + 16;
        local_a8 = v4;
        local_a0 = v3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint128_t *)(local_a0 + v5);
            local_88 = v6;
            local_98 = *(uint128_t *)a3;
            sub_1432802e0(&local_78, &local_88, ((struct s_140006c10_32 *)(&local_98)));
            v7 = as_f32(local_78);
            v8 = a2->f0x4_32;
            v9 = 0.0f > v7;
            if (v8 != a2->f0x0_32) {
                v10 = v8;
                v11 = (void *)a2->f0x8_64;
            } else {
                v12 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                if (v12 < 65) {
                    v13 = v8;
                    v11 = (void *)local_b0;
                } else {
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
                    v13 = a2->f0x4_32;
                }
                if (v13 != 0) {
                    memcpy(v11, ((void *)(a2->f0x8_64)), (uint64_t)v13 << 2);
                }
                v14 = a2->f0x8_64;
                if (((v14 == 0) | (local_b0 == v14)) == 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x8_64 = (uint64_t)v11;
                a2->f0x0_32 = v12;
                v10 = a2->f0x4_32;
                v4 = local_a8;
            }
            v5 = v5 + 16;
            v2 = v2 + v9;
            a2->f0x4_32 = v10 + 1;
            *(float_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 2)) = v7;
        } while (v4 != v5);
    }
    return v2;
}

void sub_14327fb30(struct s_14327fb30_0 *a1, struct s_14327fb30_1 *a2)
{
    uint32_t v1, v16, v18, v19;
    uint64_t v2, v3, v8, v9, v17, v20;
    void *v4, *v7, *v13;
    int16_t v5, v6;
    float v10, v11;
    bool v12;
    uint128_t v14, v15, v21;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x20_64 + 2;
    v3 = (uint64_t)v1 << 2;
    do {
        v4 = (void *)(v2 - 2);
        v5 = *(uint16_u *)v4;
        v6 = *(uint16_u *)v2;
        if (((v6 != -1) & (v5 != -1)) != 1) goto continue_b14;
        v7 = (void *)a2->f0x8_64;
        v8 = (uint32_t)v5;
        v9 = (uint32_t)v6;
        v10 = *(float_u *)(((char *)(v7)) + (v8 << 2));
        v11 = *(float_u *)(((char *)(v7)) + (v9 << 2));
        v12 = v10 > 0.0f;
        if (v12 || v11 > 0.0f) {
            if (!(v12 ^ (v11 > 0.0f))) goto continue_b14;
            v13 = (void *)a1->f0x10_64;
            v14 = *(uint128_t *)(((char *)(v13)) + (v8 << 4));
            v15 = *(uint128_t *)(((char *)(v13)) + (v9 << 4));
            v16 = a1->f0xc_32;
            *(uint16_u *)(!(v11 > 0.0f) ? v2 : (uint64_t)v4) = v16;
            if (v16 != a1->f0x8_32) {
                v17 = v16;
            } else {
                v18 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v13 = (void *)sub_144d9c140(16, (uint64_t)v18 << 4);
                v19 = a1->f0xc_32;
                if (v19 != 0) {
                    memcpy(v13, ((void *)(a1->f0x10_64)), (uint64_t)v19 << 4);
                }
                v20 = a1->f0x10_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x10_64 = (uint64_t)v13;
                a1->f0x8_32 = v18;
                v17 = a1->f0xc_32;
            }
            a1->f0xc_32 = v17 + 1;
            v21 = (uint128_t)as_u32(v10 / (v10 - v11));
            *(uint128_t *)(((char *)(v13)) + ((uint64_t)(uint32_t)v17 << 4)) = v_fmuladd32x4(v_fsub32x4(v15, v14), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v14);
        } else {
            *(uint32_u *)v4 = 0xffffffff;
        }
    continue_b14:
        v2 = v2 + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return;
}

void sub_14327fce0(struct s_14327fce0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v12, v15, v16, v18, v21, v22, v24, v27, v28, v32, v38;
    struct s_14327fce0_32 *v2, *v34;
    uint64_t v3, v8, v9, v13, v19, v20, v25, v29, v33, v40;
    void *v6, *v7, *v10, *v14, *v17, *v23, *v26, *v31, *v35, *v36, *v37, *v39, *v41, *v42;
    uint16_t v11, v30;
    uint32_t local_74;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[16];
    uint16_t local_50;
    uint8_t local_4c[12];

    local_68 = (uint64_t)local_60;
    *(uint64_u *)local_70 = 8;
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (struct s_14327fce0_32 *)a1->f0x30_64;
        local_74 = a2;
        *(ptr_u *)&local_4c[4] = ((char *)((void *)a1)) + 40;
        v3 = ((uint64_t)v1 << 5) + (uint64_t)v2;
        v4 = a2;
        do {
            v5 = v2->f0x4_32;
            if (v5 != 0) {
                v6 = (void *)v2->f0x8_64;
                v7 = (void *)a1->f0x20_64;
                v8 = (uint64_t)v5 << 1;
                v9 = 0;
                do {
                    v10 = ((char *)(v7)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v6)) + v9) << 2);
                    if (*(uint16_u *)v10 == 0xffff) goto continue_14327fd64;
                    if (*(uint16_u *)(((char *)(v10)) + 2) == 0xffff) goto continue_14327fd64;
                    if ((uint8_t)sub_143280060(v2, v7, local_4c, &local_50, v4) == 0) goto continue_b8;
                    v11 = a1->f0x1c_16;
                    v12 = v2->f0x4_32;
                    if (v12 != v2->f0x0_32) {
                        v13 = v12;
                        v14 = (void *)v2->f0x8_64;
                    } else {
                        v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                        if (v15 < 9) {
                            v16 = v12;
                            v14 = ((char *)((void *)v2)) + 16;
                        } else {
                            v14 = (void *)sub_144d9c140(2, (uint64_t)v15 << 1);
                            v16 = v2->f0x4_32;
                        }
                        if (v16 != 0) {
                            memcpy(v14, ((void *)(v2->f0x8_64)), (uint64_t)v16 << 1);
                        }
                        v17 = (void *)v2->f0x8_64;
                        if (((v17 == NULL) | ((uint64_t)v2 + 16 == (uint64_t)v17)) == 0) {
                            sub_144d9c130(((uint64_t)(v17)));
                        }
                        v2->f0x8_64 = (uint64_t)v14;
                        v2->f0x0_32 = v15;
                        v13 = v2->f0x4_32;
                    }
                    v2->f0x4_32 = v13 + 1;
                    *(uint16_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 1)) = v11;
                    v18 = *(uint32_u *)&local_70[4];
                    if (v18 != *(uint32_u *)local_70) {
                        v19 = v18;
                        v20 = local_68;
                    } else {
                        v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        if (v21 < 9) {
                            v22 = v18;
                            v20 = (uint64_t)local_60;
                        } else {
                            v20 = sub_144d9c140(2, (uint64_t)v21 << 1);
                            v22 = *(uint32_u *)&local_70[4];
                        }
                        if (v22 != 0) {
                            memcpy(((void *)(v20)), ((void *)(local_68)), (uint64_t)v22 << 1);
                        }
                        v23 = (void *)local_68;
                        if (((v23 == NULL) | ((void *)local_60 == v23)) == 0) {
                            sub_144d9c130(((uint64_t)(v23)));
                        }
                        local_68 = v20;
                        *(uint32_u *)local_70 = v21;
                        v19 = *(uint32_u *)&local_70[4];
                    }
                    *(uint32_u *)&local_70[4] = v19 + 1;
                    *(uint16_u *)(v20 + ((uint64_t)(uint32_t)v19 << 1)) = v11;
                    v24 = a1->f0x1c_32;
                    if (v24 != a1->f0x18_32) {
                        v25 = v24;
                        v26 = (void *)a1->f0x20_64;
                    } else {
                        v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                        v26 = (void *)sub_144d9c140(2, (uint64_t)v27 << 2);
                        v28 = a1->f0x1c_32;
                        if (v28 != 0) {
                            memcpy(v26, ((void *)(a1->f0x20_64)), (uint64_t)v28 << 2);
                        }
                        v29 = a1->f0x20_64;
                        if (v29 != 0) {
                            sub_144d9c130(v29);
                        }
                        a1->f0x20_64 = (uint64_t)v26;
                        a1->f0x18_32 = v27;
                        v25 = a1->f0x1c_32;
                    }
                    v4 = local_74;
                    a1->f0x1c_32 = v25 + 1;
                    if (v26 == NULL) goto continue_b8;
                    v30 = local_50;
                    v31 = ((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 2);
                    *(uint16_u *)v31 = *(uint16_u *)local_4c;
                    *(uint16_u *)(((char *)(v31)) + 2) = v30;
                    goto continue_b8;
                continue_14327fd64:
                    v9 = v9 + 2;
                } while (v8 != v9);
            }
            v2->f0x4_32 = 0;
        continue_b8:
            v2 = ((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 32));
        } while ((uint64_t)v2 != v3);
        if (*(uint32_u *)&local_70[4] >= 3) {
            v32 = a1->f0x2c_32;
            if (v32 != a1->f0x28_32) {
                v33 = v32;
            } else {
                sub_143280100(((struct s_143280100_0 *)(*(uint64_u *)&local_4c[4])), (v32 > 1 ? v32 >> 1 : 1) + v32);
                v33 = a1->f0x2c_32;
            }
            a1->f0x2c_32 = v33 + 1;
            v34 = (struct s_14327fce0_32 *)a1->f0x30_64;
            if (v34 != NULL) {
                v35 = ((char *)((void *)v34)) + ((uint64_t)(uint32_t)v33 << 5);
                v36 = ((char *)(v35)) + 16;
                v37 = ((char *)(v35)) + 8;
                *(ptr_u *)v37 = v36;
                *(uint64_u *)v35 = 8;
                v38 = *(uint32_u *)&local_70[4];
                if (v38 != 0) {
                    v39 = (void *)local_68;
                    v40 = (uint64_t)v38 << 1;
                    if (v38 >= 9) {
                        v41 = (void *)sub_144d9c140(2, v40);
                        if (__builtin_expect(!!(v41 == NULL), 0)) {
                            v41 = v36;
                        }
                        *(ptr_u *)v37 = v41;
                        *(uint32_u *)v35 = v38;
                        v36 = v41;
                    }
                    memcpy(v36, v39, v40);
                    *(uint32_u *)(((char *)(v35)) + 4) = v38;
                }
            }
        }
    }
    *(uint32_u *)&local_70[4] = 0;
    v42 = (void *)local_68;
    if (__builtin_expect(!!(((v42 == NULL) | ((void *)local_60 == v42)) == 0), 1)) {
        sub_144d9c130(((uint64_t)(v42)));
    }
    return;
}

int8_t sub_143280060(struct s_143280060_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v6, *v9, *v10, *v11;
    uint64_t v4, v5;
    int16_t v7, v8;

    v1 = a5;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return *(uint32_u *)a3 != -1;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v2 << 1;
    v5 = 0;
    do {
        v6 = ((char *)(a2)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v3)) + v5) << 2);
        v7 = *(uint16_u *)v6;
        v8 = *(uint16_u *)(((char *)(v6)) + 2);
        if (((v8 != -1) & (v7 != -1)) != 1) goto continue_1432800e2;
        if (v7 >= v1) {
            if (*(uint32_u *)a3 == -1) {
                v9 = a3;
                *(uint32_u *)v9 = v7;
            } else if (*(uint32_u *)a4 == -1) {
                v10 = a4;
                *(uint32_u *)v10 = v7;
            }
        }
        if (v8 < v1) goto continue_1432800e2;
        if (*(uint32_u *)a3 == -1) {
            v11 = a3;
        } else {
            if (*(uint32_u *)a4 != -1) goto continue_1432800e2;
            v11 = a4;
        }
        *(uint32_u *)v11 = v8;
    continue_1432800e2:
        v5 = v5 + 2;
    } while (v4 != v5);
    return *(uint32_u *)a3 != -1;
}

void sub_143280100(struct s_143280100_0 *a1, uint32_t a2)
{
    struct s_143280100_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v11;
    void *v8, *v9, *v10;

    v1 = (struct s_143280100_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_143280100_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                v5->f0x8_64 = (uint64_t)v5 + 16;
                v5->f0x0_64 = 8;
                sub_1432801e0(v5, v6);
            }
            v5 = ((struct s_140058f30_0 *)(((char *)((void *)v5)) + 32));
            v6 = ((struct s_140058f30_0 *)(((char *)((void *)v6)) + 32));
            v7 = v7 - 32;
        } while (v7 != 0);
        v8 = ((char *)((void *)v3)) + 16;
        do {
            *(uint32_u *)(((char *)(v8)) - 12) = 0;
            v9 = ((char *)(v8)) - 8;
            v10 = *(ptr_u *)v9;
            if (((v10 == NULL) | (v8 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            *(uint32_u *)(((char *)(v8)) - 16) = 8;
            *(uint64_u *)v9 = 0;
            v8 = ((char *)(v8)) + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1432801e0(struct s_1432801e0_0 *a1, struct s_1432801e0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 8) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = ((char *)((void *)a1)) + 16;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = 8;
            if ((uint32_t)(v1 >> 32) < 9) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(2, v2 << 1);
                a1->f0x8_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    a1->f0x8_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 1);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = ((char *)((void *)a1)) + 16;
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = ((char *)((void *)a2)) + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 8;
    return;
}

void sub_1432802e0(void *a1, void *a2, struct s_1432802e0_2 *a3)
{
    uint128_t v1, v2, v3;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = a3->f0xc_32;
    v3 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    return;
}

float sub_143280310(uint8_t a1)
{
    if (a1 != 0) {
        return 1.0f;
    }
    return -1.0f;
}

int32_t sub_143280330(struct s_143280330_0 *a1, void *a2, void *a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint64_t a11)
{
    struct s_143280330_32 *v1;
    uint32_t v2, v21, v34, v72;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v23, v24, v31, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v64, v65, v66;
    uint64_t v17, v25, v32, v73, v74;
    uint8_t v18, v28;
    v256_t v19;
    int32_t v22;
    float v26, v27, v29, v30, v33, v63, v67, v68, v69;
    struct s_143280330_33 *v51;
    void *v52;
    struct s_143280330_34 *v70;
    struct s_143280330_35 *v71;
    struct s_1450cb0e0_0 *v75;
    uint8_t local_ce8[48];
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint8_t local_c68[16];
    uint128_t local_c58;
    uint8_t local_c48[16];
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint8_t local_bf8[286];
    uint8_t local_ad8[368];
    uint8_t local_968[372];
    uint8_t local_7e8[1813];

    v1 = (struct s_143280330_32 *)a6;
    if (v1->f0x800_32 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a7;
        *(uint64_u *)&local_ad8[272] = 0;
        *(uint64_u *)&local_ad8[360] = 25;
        *(uint32_u *)&local_968[220] = 0xfffcffff;
        *(uint32_u *)&local_968[368] = 0;
        sub_14055f260(local_ad8, a2);
        v4 = v_fsub32x4(v3, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        *(uint128_t *)&local_ad8[304] = v9;
        v10 = *(uint128_t *)a3;
        v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        *(uint128_t *)&local_ad8[320] = v16;
        memcpy(local_bf8, a1, 232);
        v17 = a1->f0xe8_64;
        v18 = a9;
        *(ptr_u *)&local_ce8[40] = a2;
        *(ptr_u *)&local_ce8[32] = a1;
        *(uint64_u *)&local_bf8[232] = v17;
        v19 = *(v256_u *)(((char *)((void *)a1)) + 240);
        *(v256_u *)&local_bf8[254] = *(v256_u *)(((char *)((void *)a1)) + 254);
        *(v256_u *)&local_bf8[240] = v19;
        if (v18 == 0) {
            v20 = *(uint128_t *)&local_ad8[288];
            v21 = a8 & 0x10800;
            local_c18 = *(uint128_t *)&local_ad8[304];
            local_c28 = v20;
            local_c88 = v16;
            sub_140312c00(((struct s_140312850_1 *)(local_bf8)), &local_c28, ((struct s_140025f40_2 *)(&local_c18)), &local_c88, v21 != 0);
        } else {
            local_c08 = *(uint128_t *)a2;
            local_ca8 = v10;
            local_c98 = v3;
            sub_14010dee0(((struct s_14010de50_0 *)(local_bf8)), &local_c98, &local_c08, &local_ca8);
        }
        sub_1451d17a0(((struct s_140031a00_35 *)(local_7e8)));
        sub_140312850(((struct s_140031a00_35 *)(local_7e8)), ((struct s_140312850_1 *)(local_bf8)));
        *(uint64_u *)local_ce8 = 0;
        *(float_u *)&local_ce8[8] = (float)a4;
        *(float_u *)&local_ce8[12] = (float)(int32_t)a5;
        *(uint64_u *)&local_ce8[16] = 0x3f80000000000000;
        sub_1451d1b40(((struct s_140031a00_35 *)(local_7e8)), ((struct s_140001830_35 *)(local_ce8)));
        v22 = v1->f0x800_32;
        if (v22 == 0) {
            v23 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v24 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v25 = (int64_t)v22 << 4;
            v26 = *(float_u *)&local_7e8[1744];
            v27 = *(float_u *)&local_7e8[1748];
            v28 = *(uint8_t *)&local_7e8[1812];
            v29 = v27 - v26;
            v30 = v27 / v29;
            v31 = (uint128_t)as_u32(v30 * as_f32(as_u32(v26) ^ 0x80000000));
            v32 = 0;
            v23 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v24 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            do {
                local_cb8 = *(uint128_t *)(((char *)((void *)v1)) + v32);
                sub_144f1d2e0(((struct s_140031a00_35 *)(local_7e8)), local_ce8, ((struct s_140005a50_0 *)(&local_cb8)));
                v33 = *(float_u *)&local_ce8[8];
                if (__builtin_expect(!!(v28 == 0), 0)) {
                    v34 = v_fmuladd32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v33), (uint128_t)as_u32(v26));
                } else {
                    v35 = (uint128_t)as_u32(v33 - v30);
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = rcpps(v36);
                    v34 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37));
                }
                *(uint32_u *)&local_ce8[8] = v34;
                v32 = v32 + 16;
                v38 = *(uint128_t *)local_ce8;
                v23 = v_fmin_x86_32x4(v38, v23);
                v24 = v_fmax_x86_32x4(v38, v24);
            } while (v25 != v32);
        }
        v39 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(uint32_t)a4, (uint128_t)a5, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v40 = v_shuffle32x4(v39, v39, 0, 1, 4, 4);
        v41 = v_fsub32x4(v23, v40);
        v42 = v_fsub32x4(v24, v40);
        v43 = v_fadd32x4(v_fmax_x86_32x4(v42, v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v39);
        v44 = v_fadd32x4(v_fmin_x86_32x4(v41, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), v39);
        v45 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v44, v23, 0, 1, 6, 6), v_shuffle32x4(v43, v24, 0, 1, 6, 6)));
        v46 = v_shuffle32x4(v45, v45, 1, 1, 3, 3);
        sub_14415d6a0(((struct s_140031a00_35 *)(local_7e8)), v45, v46, local_ce8, ((uint64_t)(&local_c38)));
        v47 = local_c38;
        v48 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v43, v44), v45);
        sub_14415d6a0(((struct s_140031a00_35 *)(local_7e8)), v48, v46, local_c48, ((uint64_t)(&local_c58)));
        sub_14415d6a0(((struct s_140031a00_35 *)(local_7e8)), v45, v_shuffle32x4(v48, v48, 1, 1, 3, 3), local_c68, ((uint64_t)(&local_c78)));
        v49 = local_c58;
        v50 = local_c78;
        v51 = (struct s_143280330_33 *)a10;
        v52 = *(ptr_u *)&local_ce8[40];
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v55 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v47);
        v56 = v_fadd32x4(v55, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v54, v54, 1, 3), v_fneg32x4(v49)));
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v60 = v_fadd32x4(v55, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v59, v59, 1, 3), v_fneg32x4(v50)));
        v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        *(uint128_t *)v51 = v_shuffle32x4(v55, *(uint128_u *)v51, 0, 1, 2, 7);
        v63 = f32_sqrt(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)))));
        v51->f0xc_f32 = v63;
        v64 = v_fsub32x4(*(uint128_t *)v51, *(uint128_u *)v52);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
        v68 = as_f32(rsqrtss(as_u32(v67)));
        v69 = v63 / as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v67), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67), 0, 32)));
        if (v69 > 1.8040477f) {
            v2 = 0;
        } else {
            v70 = ((struct s_140bc68d0_33 *)(*(ptr_u *)&local_ce8[32]));
            if (a9 != 0 || v70->f0x0_32 != 3 || !(v69 > v70->f0x8_f32)) {
                v71 = (struct s_143280330_35 *)a11;
                v71->f0x0_f32 = f32_max_x86(*(float_u *)&local_bf8[208], as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)));
                v71->f0x4_f32 = f32_min_x86(*(float_u *)&local_bf8[12], as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)));
                v2 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | 1;
            } else {
                v2 = 0;
            }
        }
        v72 = *(uint32_u *)&local_ad8[364];
        if (v72 == 0) {
            return v2;
        }
        v73 = (uint64_t)local_968;
        v74 = (uint64_t)v72 << 3;
        do {
            v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)v73));
            if (v75 != NULL) {
                sub_1450cb0e0(v75, ((void *)(v73)));
            }
            *(uint64_u *)v73 = 0;
            v73 = v73 + 8;
            v74 = v74 - 8;
        } while (v74 != 0);
    }
    return v2;
}

void sub_1432809d0(uint64_t a1, uint16_t a2, struct s_1432809d0_2 *a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint8_t v1, v3, v10;
    float v2;
    uint64_t v4, v5, v6;
    uint32_t v7, v8, v9, v11;

    v1 = a7;
    v2 = as_f32(a6);
    v3 = a5;
    v4 = a8;
    if (a2 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        v6 = (uint64_t)((uint32_t)a2 << 3) * 3;
        do {
            v5 = *(uint64_u *)a1 == v4 ? a1 : v5;
            a1 = a1 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
    }
    v7 = *(uint32_u *)&g_14abbef40;
    if (a4 != 0) {
        v8 = a3->f0x8_32;
        if (((uint8_t)v8 & 4) != 0) {
            if (((v5 == 0) | v3) == 0) {
                if (a3->f0x10_8 != 0) {
                    v9 = f32_to_i64_trunc((float)(int64_t)(uint64_t)((v7 - *(uint32_u *)(v5 + 16)) * 255) / (v2 * 1000.0f));
                    if (v1 != 0) {
                        v10 = ~(uint8_t)(v9 < 255 ? v9 : 255);
                        a3->f0x10_8 = v10;
                        *(uint8_t *)(v5 + 20) = v10;
                    }
                    if (v9 < 255) {
                        return;
                    }
                }
                a3->f0x10_8 = 0;
            } else {
                a3->f0x10_8 = 0;
                if (v5 == 0) {
                    v11 = v8;
                    a3->f0x8_32 = (((uint32_t)(((uint8_t)v11 & 0x40) == 0) << 1) | 0xfffffff9) & v11;
                    return;
                }
            }
            *(uint32_u *)(v5 + 12) = 2;
            *(uint32_u *)(v5 + 8) = v7;
            *(uint8_t *)(v5 + 20) = 0;
            v11 = a3->f0x8_32;
            a3->f0x8_32 = (((uint32_t)(((uint8_t)v11 & 0x40) == 0) << 1) | 0xfffffff9) & v11;
            return;
        }
    }
    if (v5 == 0) {
        return;
    }
    *(uint32_u *)(v5 + 16) = v7;
    return;
}

void sub_143280ac0(void)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v25, v26, v27, v30, v32, v37, v40, v41, v52, v57, v58, v59, v60, v62, v75, v76, v77,
        v78, v79, v81, v89, v91;
    struct s_143280ac0_32 *v3;
    int32_t v4, v5, v28, v36, v56, v70, v72;
    struct s_14010bb00_0 *v6, *v7;
    uint8_t v8, v10, v13, v14, v15, v22, v50;
    struct s_144eb9ab0_0 *v9;
    struct s_143280ac0_33 *v11;
    uint32_t v12, v16, v33, v39, v43, v44, v90;
    uint128_t v17, v18, v19, v20, v23, v24, v46, v47, v49, v66, v68, v69, v85, v87, v88;
    bool v21;
    struct s_143280ac0_34 *v29;
    void *v31, *v34, *v38, *v48;
    struct s_140225a70_1 *v35;
    struct s_143280ac0_35 *v42;
    v256_t v45, v51, v53, v54, v55, v61, v63, v64, v65, v67, v71, v73, v74, v80, v82, v83, v84, v86;
    uint32_t local_4b4;
    uint64_t local_4b0;
    uint128_t local_4a8;
    uint8_t local_498[80];
    uint8_t local_448[64];
    uint8_t local_378[492];
    uint8_t local_188[140];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144e3bfa0(((void *)(v1)))));
    *(uint64_u *)&g_1484a35f0 = v2;
    sub_1432812f0();
    if ((uint8_t)sub_140764870() != 0) {
        return;
    }
    *(uint128_t *)&g_1484a35b0 = *(uint128_t *)(v2 + 240);
    *(uint128_t *)&g_1484a35c0 = *(uint128_t *)(v2 + 224);
    if ((uint8_t)sub_145070890() != 0) {
        if (sub_140b6aec0() != 0) {
            memcpy(&g_1484a08f0, sub_140b6aec0(), 1840);
        }
    }
    v3 = ((struct s_14013b5a0_34 *)(*(ptr_u *)&g_14ab7f990));
    if (v3->f0x18d_8 == 1) {
        ((struct class_1463def10 *)(v3))->sub_140980830(((struct s_140980830_1 *)(local_448)));
        v4 = *(uint32_u *)&local_448[40];
        v5 = (uint8_t)sub_14200d1f0() == 0 ? v4 : (v4 > 1 ? v4 : 1);
        if (v5 != 0) {
            if (v5 == 1) {
                *(uint8_t *)&g_14849c02c = 0;
                *(uint8_t *)&g_14849c035 = 1;
                v6 = (struct s_14010bb00_0 *)&g_14849be50;
                sub_14010bb00(v6);
            } else {
                *(uint8_t *)&g_14849c02c = 1;
                *(uint8_t *)&g_14849c035 = 1;
            }
        } else {
            *(uint8_t *)&g_14849c02c = 0;
            *(uint8_t *)&g_14849c035 = 0;
            sub_14010bb00(((struct s_14010ba60_0 *)(&g_14849be50)));
            v7 = (struct s_14010bb00_0 *)&g_14849bcd0;
            sub_14010bb00(v7);
        }
    }
    v8 = *(uint8_t *)&g_14aaec156;
    v9 = (struct s_144eb9ab0_0 *)sub_145073c10();
    if ((uint8_t)sub_144e6be10(v9) == 0) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_144eb9ab0(v9);
    }
    v11 = (struct s_143280ac0_33 *)sub_144ee7630();
    v12 = v11->f0x258_32;
    v13 = v11->f0x25e_8;
    *(uint8_t *)&g_1484a35fa = 0;
    *(uint8_t *)&g_1484a35fb = v10;
    v14 = ~v13 & (v12 != 3);
    *(uint8_t *)&g_1484a35fc = v14;
    v15 = v14 | v8;
    *(uint8_t *)&g_1484a35fd = v15 ^ 1;
    if ((uint8_t)sub_144dacd70() == 0) {
        v16 = 0;
    } else {
        v17 = v_fsub32x4(*(uint128_t *)&g_1484a35b0, *(uint128_u *)&g_1484a35d0);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = *(uint8_t *)&g_1484a35f8 != v10;
        if (!v21) {
            if (v14 == 0) {
                if (v15 != 0) goto L_143280d08;
                v22 = *(uint8_t *)&g_1484a35f9;
                if (__builtin_expect(!!((!(0.7f > as_f32((uint32_t)v20)) | v22) != 0), 0)) {
                    if (__builtin_expect(!!(v22 != 0), 0)) {
                        v16 = 0;
                        goto L_b29;
                    }
                    *(uint8_t *)&g_1484a35fa = as_f32((uint32_t)v20) > 100.0f;
                    v16 = (r15 & 0xffffffffffffff00) | 1;
                    goto L_b29;
                }
            } else if (!(0.7f > as_f32((uint32_t)v20))) goto L_143280d08;
            v23 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)&g_1484a35c0, *(uint128_u *)&g_1484a35e0), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.9903f) {
                v16 = 0;
                goto L_b29;
            }
        }
    L_143280d08:
        if ((v21 | v8) == 0) {
            if (v15 == 0) {
                if (__builtin_expect(!!((*(uint8_t *)&g_1484a35f9 & 1) == 0), 1)) {
                    *(uint8_t *)&g_1484a35fa = as_f32((uint32_t)v20) > 100.0f;
                    v16 = (r15 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = 0;
                }
            } else if (v14 != 0) {
                *(uint8_t *)&g_1484a35fa = as_f32((uint32_t)v20) > 100.0f;
                v16 = (r15 & 0xffffffffffffff00) | 1;
            } else {
                v16 = 0;
            }
        } else {
            *(uint8_t *)&g_1484a35fa = as_f32((uint32_t)v20) > 100.0f;
            v16 = (r15 & 0xffffffffffffff00) | 1;
        }
    }
L_b29:
    *(uint8_t *)&g_1484a1025 = v16;
    local_4b4 = v16;
    *(v256_u *)&local_498[48] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&local_498[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v25 = 0;
    do {
        local_4b0 = v25;
        v26 = v25 << 4;
        v27 = v26 + (uint64_t)g_1484a34e4;
        v28 = *(uint32_u *)v27;
        if (v28 < 1) goto continue_b64;
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
        v30 = 0;
        do {
            v31 = (void *)v29->f0x0_64;
            v32 = *(uint64_u *)(g_1484a34e8 + v26) + v30 * 12;
            v33 = *(uint32_u *)v32 & 0x1ffff;
            if (((v31 == NULL) | ((~*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v33 << 2)) & v29->f0x30_32) != 0)) != 0) goto continue_b60;
            v34 = ((char *)(v31)) + v33 * v29->f0x8_32;
            v35 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v34)) + 232)));
            if (v35 == NULL || (~*(uint32_u *)(((char *)(v34)) + 164) & 0x7ffe) == 0) goto continue_b60;
            v36 = *(uint32_u *)(v32 + 4);
            if (__builtin_expect(!!(*(uint8_t *)(v32 + 8) == 1), 1)) {
                v37 = (int64_t)v36 * 976;
                if (__builtin_expect(!!((*(uint8_t *)(g_148871fc1 + v37) & 0x10) != 0), 1)) {
                    v38 = ((char *)((void *)g_148871f40)) + v37;
                    v39 = *(uint32_u *)(g_1488721c4 + v37);
                    v40 = (uint64_t)v39 & 0x1ffff;
                    if (__builtin_expect(!!(v40 == 0x1ffff), 0)) {
                        v41 = 0;
                    } else {
                        v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                        if (v42 == NULL) {
                            v41 = 0;
                        } else {
                            v43 = *(uint32_u *)(v42->f0x28_64 + (v40 << 2));
                            v44 = v42->f0x30_32;
                            v41 = (((v39 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v44) ^ v44)) != 0 ? 0 : v42->f0x8_32 * (uint32_t)v40 + v42->f0x0_64;
                        }
                        v16 = local_4b4;
                    }
                    if (v41 != (uint64_t)v35) {
                        sub_140225a70(((struct s_14005feb0_1 *)(v38)), v35);
                    }
                }
            }
            if (!((~(uint8_t)v16 & (v36 > -1)) != 0)) {
                if (v36 < 0) {
                    v50 = 0;
                } else {
                    v50 = *(int32_u *)(g_1488721c0 + (int64_t)v36 * 976) > 0;
                }
                memset(local_378, 0, 336);
                v51 = *(v256_u *)&local_498[48];
                *(v256_u *)&local_378[336] = v51;
                *(v256_u *)&local_378[368] = v51;
                *(v256_u *)&local_378[400] = v51;
                *(uint64_u *)&local_378[432] = 0x1ffff00000000;
                *(uint32_u *)&local_378[488] = 0;
                *(uint32_u *)local_188 = 0x80000000;
                *(uint128_u *)&local_188[12] = 0;
                *(uint32_u *)&local_188[72] = 0xffffffff;
                *(uint32_u *)&local_188[136] = 0xfffcffff;
                sub_144e3ad10(((struct s_14005feb0_1 *)(local_448)));
                if (v50 == 0) {
                    sub_1450eac80(((struct class_1462e68f0 *)(v34)));
                } else {
                    v52 = (int64_t)v36 * 976;
                    v53 = *(v256_u *)&local_498[16];
                    v54 = concat256_128(__clobbered_ymm8h, xmm8);
                    v55 = v_eq32x8(v54, v54);
                    v56 = *(uint32_u *)(g_1488721c0 + v52);
                    *(uint32_u *)&local_378[432] = v56;
                    if (v56 != 0) {
                        v57 = (int64_t)v56 + 4611686018427387903;
                        v58 = v52 + (uint64_t)&g_148872160;
                        v59 = v57 & 0x3fffffffffffffff;
                        v60 = v59 - ((uint32_t)v57 & 7) + 8;
                        v61 = or256(v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0), v53);
                        v62 = 0;
                        do {
                            v63 = v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0);
                            v64 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x7, 0x6, 0x5, 0x4)), v53), v61)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x3, 0x2, 0x1, 0x0)), v53), v61)));
                            v65 = xor256(v55, v_shuffle64x4(v64, v64, 0, 2, 1, 3));
                            v66 = ((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65));
                            v67 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v66, v66, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v58,   v62,   trunc128_256(v67),   extract128_256(v67, 128),   &v68,   &v69);
                            __unknown("unlifted vpmaskmovd mem=rw",   v62,   local_378,   trunc128_256(v67),   v69,   extract128_256(v67, 128),   v68);
                            v62 = v62 + 8;
                        } while (v60 != v62);
                    }
                    v70 = *(uint32_u *)&g_1488cd810;
                    sub_1450eac80(((struct class_1462e68f0 *)(v34)));
                    v71 = *(v256_u *)&local_498[16];
                    v72 = *(uint32_u *)&local_378[432];
                    v73 = concat256_128(__clobbered_ymm8h, trunc128_256(v55));
                    v74 = v_eq32x8(v73, v73);
                    v75 = (int64_t)((uint32_t)v70 != *(uint32_u *)&g_1488cd810 ? v70 : v36) * 976;
                    *(uint32_u *)(g_1488721c0 + v75) = v72;
                    if (v72 == 0) {
                        xmm8 = trunc128_256(v74);
                    } else {
                        v76 = (int64_t)v72 + 4611686018427387903;
                        v77 = v75 + (uint64_t)&g_148872160;
                        v78 = v76 & 0x3fffffffffffffff;
                        v79 = v78 - ((uint32_t)v76 & 7) + 8;
                        v80 = or256(v_shuffle64x4(zext256_64(v78), zext256_64(v78), 0, 0, 0, 0), v71);
                        v81 = 0;
                        do {
                            v82 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                            v83 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x7, 0x6, 0x5, 0x4)), v71), v80)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v82, v256(0x3, 0x2, 0x1, 0x0)), v71), v80)));
                            v84 = xor256(v74, v_shuffle64x4(v83, v83, 0, 2, 1, 3));
                            v85 = ((uint128_t)v_truncsats32to16x4(extract128_256(v84, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v84));
                            v86 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v85, v85, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v81,   local_378,   trunc128_256(v86),   extract128_256(v86, 128),   &v87,   &v88);
                            __unknown("unlifted vpmaskmovd mem=rw",   v77,   v81,   trunc128_256(v86),   v88,   extract128_256(v86, 128),   v87);
                            v81 = v81 + 8;
                        } while (v79 != v81);
                        xmm8 = trunc128_256(v74);
                    }
                }
                sub_144e3af50(local_188);
                v16 = local_4b4;
            } else {
                if ((*(uint8_t *)(((char *)(v34)) + 248) & 4) == 0) goto continue_b60;
                v45 = *(v256_u *)(((char *)(v34)) + 64);
                *(v256_u *)&local_448[16] = *(v256_u *)(((char *)(v34)) + 80);
                *(v256_u *)local_448 = v45;
                v46 = *(uint128_t *)(((char *)(v34)) + 112);
                v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_448[48] = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
                v48 = *(ptr_u *)(((char *)(v34)) + 224);
                v49 = *(uint128_t *)(((char *)(v48)) + 32);
                local_4a8 = *(uint128_t *)(((char *)(v48)) + 48);
                *(uint128_t *)local_498 = v49;
                sub_144ea5ba0(((struct s_14005feb0_1 *)(g_148871f40 + (int64_t)v36 * 976)), local_498, &local_4a8, local_448);
            }
        continue_b60:
            v30 = v30 + 1;
        } while (v30 != (uint64_t)v28);
    continue_b64:
        v89 = local_4b0;
        *(uint32_u *)v27 = 0;
        v25 = v89 + 1;
    } while (v89 != 11);
    v90 = *(uint32_u *)&g_14849fdd8;
    v91 = (int64_t)(int32_t)(v90 + 1) * 818089009;
    *(uint32_u *)&g_14849fdd8 = v90 + (uint64_t)(((uint32_t)((int64_t)v91 >> 36) + (uint32_t)(v91 >> 63)) * 0xffffffac) + 1;
    return;
}

int32_t sub_1432812f0(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14a210d10;
    *(float_u *)(g_146ade7b4 + ((int64_t)v1 << 2)) = f32_max_x86(*(float_u *)&g_146ade7c4, *(float_u *)&g_14ab49154);
    return v1;
}

float sub_143281320(struct s_143281320_0 *a1, void *a2, struct s_143281320_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint64_t a15)
{
    void *v1, *v2, *v15;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v19, v20, v21, v28;
    float v7, v13, v14, v17, v22, v23, v27, v29, v30;
    uint8_t v16, v18, v26, v37, v40, v41, v42, v43, v44;
    uint64_t v24;
    bool v25, v31, v34, v35;
    uint32_t v32, v33, v36, v39, v46;
    struct s_144f1c8f0_0 *v38;
    struct s_143281320_32 *v45;
    uint32_t local_98;
    uint8_t local_88[16];

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
    *(uint32_u *)v1 = v8;
    if (a1->f0x84_32 == 2) {
        v9 = (uint128_t)as_u32(0.5f * a1->f0x40_f32);
        v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(*(uint128_t *)(((char *)((void *)a1)) + 32)), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)a1)), *(uint128_u *)a2);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        *(uint32_u *)v1 = (uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13);
    }
    v15 = (void *)a7;
    *(uint8_t *)v2 = (uint8_t)sub_144f1c9c0(a1, a3, v8);
    if (a4 == 0) {
        *(uint8_t *)v15 = 0;
        v16 = *(uint8_t *)v2;
        v17 = as_f32((uint32_t)v8);
        v18 = 0;
    } else {
        v19 = v_fsub32x4(*(uint128_t *)a5, *(uint128_u *)a1);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = sub_144f1c9c0(a1, a3, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32));
        *(uint8_t *)v15 = v24;
        v16 = *(uint8_t *)v2;
        if ((uint8_t)v24 == 0) {
            v17 = as_f32((uint32_t)v8);
            v18 = 0;
        } else {
            v17 = as_f32((uint32_t)v8) + as_f32((uint32_t)v8);
            v18 = 1;
        }
    }
    v25 = v16 == 0;
    if (v16 != 0) {
        v17 = as_f32((uint32_t)v8);
    }
    v26 = v25 ? (uint32_t)v18 : 1;
    *(uint8_t *)v2 = v26;
    if (!(1.1920929e-7f > v17)) {
        v27 = a1->f0x40_f32 / (v17 * a3->f0x6f0_f32);
        sub_144f1c930(&local_98, a1, ((struct s_140031a00_35 *)(a3)), ((uint64_t)(local_88)));
        v28 = local_98;
    } else {
        v28 = 0x3f800000;
        v27 = 10000.0f;
    }
    v29 = f32_min_x86(10000.0f, as_f32((uint32_t)as_u128(powf(v28, 0.25f))) * v27);
    v30 = v29;
    v31 = v26 == 0;
    if (v31) {
        v30 = v29 * 0.5f;
        v32 = a1->f0x7c_32;
    } else {
        v33 = a1->f0x7c_32;
        v34 = !((v33 >> 25) & 1);
        if ((v33 >> 25) & 1) {
            v30 = v29 + 1000.0f;
        }
        if ((v33 >> 20) & 1) {
            v30 = v30 * *(float_u *)(g_14616e150 + ((uint64_t)v34 << 2));
        }
        if ((a1->f0x3c2_8 & 8) == 0) {
            v32 = v33;
        } else {
            v32 = v33;
            v30 = v30 * 10.0f;
        }
    }
    v35 = ((uint8_t)v32 & 2) == 0;
    if (!v35) {
        v30 = v30 * f32_fma(as_f32(a9), 0.85f, 0.15f);
    }
    if ((~v32 & 0x200008) == 0) {
        v30 = v30 * 0.8f;
    }
    v36 = a1->f0x80_32;
    if ((uint8_t)sub_140309980(v32, (uint8_t)v36) != 0 && !((v32 >> 21) & 1)) {
        v30 = v30 * 5.0f;
    }
    v37 = a10;
    if ((uint8_t)sub_14327bf50(v32, a1->f0x3c8_32) != 0) {
        v30 = v30 * 2.5f;
    }
    v38 = (struct s_144f1c8f0_0 *)a15;
    if (v37 != 0 || *(uint8_t *)&g_1484a1025 == 1) {
        v30 = v30 * 1.15f;
    }
    v39 = a1->f0x348_32;
    v40 = a13;
    v41 = a12;
    v42 = a11;
    if (__builtin_expect(!!((uint8_t)sub_144f1c8f0(v38, v39) == 0), 0)) {
        v43 = (v41 | v40) & v42;
        v44 = v43;
        if (__builtin_expect(!!(v43 == 1 && !v31 && a14 != 0), 0)) {
            v44 = 1;
            if (!((v36 >> 25) & 1)) {
                v45 = (struct s_143281320_32 *)a15;
                if ((uint8_t)sub_14327dae0(v45->f0x0_16, v45->f0x2_16, v39) != 0) {
                    v30 = v30 * 1.3f;
                }
            }
        }
    } else {
        v30 = v30 * 1.3f;
        v44 = (v41 | v40) & v42;
    }
    if ((uint8_t)sub_1455bbf90(a1->f0x340_64) != 0) {
        v30 = v30 + 0.5f;
    }
    if (__builtin_expect(!!(v35), 0)) {
        v46 = as_u32(v30);
    } else {
        v46 = as_u32(v30 + 0.4f);
    }
    if (v44 == 0) {
        v46 = as_u32(v30);
    }
    return as_f32(v46);
}
