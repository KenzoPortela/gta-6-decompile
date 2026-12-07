#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c06840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_1410c8420.h"
#include "americas/src/sub_story/game/audio/audio_1410c8590.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/control/control_14112d8b0.h"
#include "americas/src/sub_story/game/network/network_1411c7ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_141832f20.h"
#include "americas/src/sub_story/game/network/network_1419bbef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1440.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbb10.h"
#include "americas/src/sub_story/game/system/system_141f9e610.h"
#include "americas/src/sub_story/game/system/system_141f9e680.h"
#include "americas/src/sub_story/game/task/ai_141f9e720.h"
#include "americas/src/sub_story/game/system/system_141fc7d90.h"
#include "americas/src/sub_story/game/stats/stats_142098c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d7af0.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/task/ai_14283e770.h"
#include "americas/src/sub_story/game/animation/animation_142b7ed30.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_142dbc520.h"
#include "americas/src/sub_story/game/peds/peds_142dbe880.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/network/network_142f38d50.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/camera/camera_1440f2540.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14581d1d0.h"
#include "americas/src/sub_story/game/camera/camera_145cc6790.h"

void sub_141c06840(struct s_141c06840_0 *a1, struct s_141c06840_1 *a2)
{
    uint8_t v1, v24, v26, v29, v30, v41, v50, v84, v85, v91, v92, v104, v105, v109, v110, v155, v185,
        v186, v192, v193, v206, v207, v211, v212, v254, v259, v261, v273, v282, v283, v286, v287, v298,
        v299, v300, v301, v302, v311, v312, v314, v315, v319, v326, v327, v328, v329, v379, v383;
    uint32_t v2, v5, v6, v7, v9, v11, v16, v17, v19, v27, v34, v35, v40, v42, v45, v54, v63, v64, v65,
        v66, v68, v69, v77, v86, v87, v106, v115, v125, v133, v135, v137, v139, v141, v163, v164, v166,
        v167, v168, v170, v171, v178, v187, v188, v208, v217, v227, v235, v236, v239, v241, v243, v263,
        v264, v270, v272, v278, v304, v324, v335, v336, v339, v349, v350, v351, v352, v359, v381, v385;
    uint64_t v3, v10, v13, v18, v21, v22, v23, v32, v38, v47, v48, v49, v55, v56, v57, v59, v60, v61,
        v62, v72, v76, v79, v90, v95, v98, v99, v100, v101, v102, v111, v114, v116, v117, v118, v120,
        v121, v122, v123, v127, v130, v131, v134, v149, v156, v157, v160, v161, v162, v174, v177, v180,
        v191, v196, v197, v200, v201, v202, v203, v204, v213, v216, v218, v219, v220, v222, v223, v224,
        v225, v229, v232, v233, v238, v250, v251, v253, v258, v267, v269, v279, v280, v294, v296, v316,
        v338, v346, v347, v357, v360, v361, v362;
    struct s_141c06840_33 *v4;
    uint128_t v8, v274, v285, v303, v332, v333, v334, v342;
    struct s_141c06840_34 *v12;
    struct s_141c06840_35 *v14;
    bool v15, v52, v67, v74, v78, v80, v83, v89, v94, v103, v108, v113, v119, v124, v129, v136, v138,
        v143, v147, v165, v169, v176, v179, v181, v184, v190, v195, v205, v210, v215, v221, v226, v231,
        v237, v240, v245, v249, v256, v297, v358;
    struct s_1426d7af0_3 *v20;
    struct s_1426d9d90_1 *v25;
    struct s_141c06840_36 *v28;
    struct s_141c06840_40 *v31;
    void *v33, *v39, *v46, *v70, *v75, *v132, *v150, *v151, *v152, *v153, *v154, *v158, *v159, *v172,
        *v234, *v252, *v309, *v325, *v341, *v348, *v372;
    struct s_141c06840_37 *v36;
    struct s_141c06840_39 *v37;
    struct s_141c06840_41 *v43;
    struct s_141c06840_42 *v44;
    struct s_141c06840_45 *v51;
    uint16_t v53, v88, v93, v96, v97, v107, v112, v126, v128, v189, v194, v198, v199, v209, v214, v228,
        v230, v365, v366, v367, v368, v370;
    struct s_141c06840_44 *v58, *v148;
    int64_t v71, v73, v81, v82, v140, v142, v144, v145, v146, v173, v175, v182, v183, v242, v244, v246,
        v247, v248;
    struct s_141c06840_47 *v255;
    struct s_142b7ed30_0 *v257;
    struct s_1426d9d90_1 *v260;
    struct s_141c06840_49 *v262;
    struct s_141c06840_51 *v265;
    struct s_141c06840_52 *v266;
    struct s_141c06840_53 *v268;
    struct s_141c06840_54 *v271;
    struct s_141c06840_55 *v275;
    struct s_141c06840_58 *v276;
    float v277, v305, v322, v331, v355;
    struct s_141c06840_59 *v281;
    struct s_141c06840_60 *v284, *v291;
    struct s_141c06840_64 *v288, *v310;
    struct s_141c06840_62 *v289;
    struct s_141c06840_63 *v290;
    struct s_141c06840_65 *v292;
    struct s_1440f2540_0 *v293;
    struct s_14088b860_0 *v295;
    struct s_141c06840_69 *v306;
    struct s_141c06840_68 *v307;
    struct s_141c06840_67 *v308;
    struct s_141c06840_72 *v313;
    struct s_141c06840_70 *v317;
    struct s_141c06840_71 *v318;
    struct s_141c06840_75 *v320;
    struct s_141c06840_76 *v321;
    struct s_1450cb0e0_0 *v323;
    struct s_141c06840_77 *v330;
    struct s_141c06840_92 *v337;
    struct s_144fb8950_0 *v340;
    struct s_141c06840_81 *v343;
    struct s_14111f240_1 *v344;
    struct s_141c06840_82 *v345;
    struct s_141c06840_83 *v353;
    struct s_141c06840_84 *v354;
    struct s_141c06840_86 *v356;
    struct s_141c06840_87 *v363;
    struct s_141c06840_89 *v364, *v369;
    struct s_141c06840_94 *v371;
    struct class_1462b03e0 *v373;
    struct class_1462b03e0 *v374;
    v256_t v375, v376, v377;
    struct s_141c06840_95 *v378;
    struct s_141c06840_96 *v380;
    struct s_141c06840_97 *v382;
    struct s_141c06840_98 *v384;
    uint8_t local_3d8[8];
    uint8_t local_3ac;
    uint8_t local_3ab;
    uint8_t local_3aa;
    uint8_t local_3a9;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_382;
    uint8_t local_381[89];
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint8_t local_318[84];
    uint8_t local_278[96];
    uint8_t local_218[40];
    uint8_t local_1c8[128];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_100;
    uint8_t local_c0[56];

    v1 = a1->f0x58_8;
    if ((v1 & 1) != 0) {
        return;
    }
    v2 = a1->f0x60_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        local_390 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_390 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            local_390 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    }
    v7 = a1->f0x40_32;
    v8 = *(uint128_t *)a1;
    v9 = a1->f0x44_32;
    v10 = a1->f0x28_64;
    v11 = a1->f0x64_32;
    v12 = (struct s_141c06840_34 *)a1->f0x20_64;
    v13 = a1->f0x50_64;
    *(uint64_u *)&local_381[41] = a1->f0x30_64;
    *(uint64_u *)&local_381[17] = v10;
    v14 = (struct s_141c06840_35 *)sub_14167ee90(v11);
    local_3ac = v1;
    v15 = v14 == NULL;
    if (v15) {
        *(uint32_u *)&local_381[37] = 0;
        *(uint32_u *)&local_381[33] = 0;
    } else {
        v16 = v14->f0x9c_32;
        *(uint32_u *)&local_381[37] = (uint32_t)sub_144e238f0(v16);
        *(uint32_u *)&local_381[33] = (uint32_t)sub_144da28f0(v16);
    }
    v17 = v12->f0x9c_32;
    local_3a9 = (uint8_t)sub_144da28f0(v17);
    v18 = sub_144e238f0(v17);
    v19 = a1->f0x7c_32;
    local_3aa = v18;
    *(ptr_u *)&local_381[57] = ((char *)((void *)a1)) + 120;
    v20 = (struct s_1426d7af0_3 *)sub_1452f7180(v19);
    *(uint64_u *)&local_381[49] = sub_144da10f0(v17);
    v21 = sub_145049640(v17);
    local_398 = (uint64_t)v20;
    sub_1426d7af0(v12, v14, a2, v20);
    if ((a2->f0x9_8 & 4) != 0) {
        sub_1426d0820(a2->f0xc_8, ((struct s_14000e2a0_37 *)(v21)));
        v22 = *(uint64_u *)&local_381[17];
        local_118 = v8;
        sub_1426d7ba0(a1, v12, a2, ((char *)((void *)a1)) + 16, v7, v9, ((uint64_t)(&local_118)), v13, v22);
        if ((uint32_t)sub_144e23940(v12->f0x9c_32) == 6) {
            v23 = a1->f0x10_64;
            v24 = a2->f0xc_8;
            v25 = (struct s_1426d9d90_1 *)sub_14167ee90(a1->f0x64_32);
            sub_1426d9d90(v12, v25, a2->f0x60_64, ((struct s_140001830_35 *)(*(uint64_u *)&local_381[57])), v24 >> 7, v23);
        }
    } else {
        v26 = local_3ac;
        v27 = ((uint64_t)v20 & 0xffffffffffffff00) | v26;
        v28 = (struct s_141c06840_36 *)local_398;
        *(uint64_u *)&local_381[25] = v21;
        local_3ab = v26 & 8;
        if (!v15) {
            v29 = a2->f0x8_8;
            if ((a2->f0xc_8 & 0x40) != 0) {
                v30 = 0;
            } else if ((((v26 & 0x10) == 0) & ((v29 & 0x20) >> 5)) != 0) {
                v30 = 1;
            } else {
                v30 = (v29 >> 4) & (local_3ab == 0);
            }
            if ((((v29 & 4) == 0) | ((v26 & 4) >> 2)) == 0) {
                sub_14151d020(((struct s_140268300_33 *)(local_318)));
                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v32 = v31->f0x8_32;
                v33 = (void *)v31->f0x28_64;
                v34 = (uint32_t)(((uint64_t)v12 - v31->f0x0_64) / v32) & 0x1ffff;
                *(uint32_u *)local_318 = (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                v35 = (uint32_t)(((uint64_t)v14 - v31->f0x0_64) / v32) & 0x1ffff;
                *(uint32_u *)&local_318[4] = (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                *(uint8_t *)&local_318[12] = *(uint8_t *)&local_318[12] | 1;
                sub_140019da0(a1->f0x7c_32, &local_318[8]);
                v21 = (uint64_t)local_318;
                sub_14581d1d0(((struct s_140026960_0 *)(*(uint64_u *)&local_381[25])), ((void *)(v21)));
            } else if (((v30 ^ 1) | (v28 == NULL)) == 0 && v28->f0x118_16 != 0) {
                v36 = ((struct s_141c06840_37 *)(*(ptr_u *)v28->f0x110_64));
                if (v36 != NULL && (*(uint32_u *)(v36->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    sub_14151d020(((struct s_140268300_33 *)(local_318)));
                    v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v38 = v37->f0x8_32;
                    v39 = (void *)v37->f0x28_64;
                    v40 = (uint32_t)(((uint64_t)v12 - v37->f0x0_64) / v38) & 0x1ffff;
                    *(uint32_u *)local_318 = (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                    v41 = local_3ab >> 1;
                    v42 = (uint32_t)(((uint64_t)v14 - v37->f0x0_64) / v38) & 0x1ffff;
                    *(uint32_u *)&local_318[4] = (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                    *(uint8_t *)&local_318[12] = ((*(uint8_t *)&local_318[12] & 0xf9) | v41) ^ 6;
                    v21 = (uint64_t)local_318;
                    sub_14581d1d0(((struct s_140026960_0 *)(*(uint64_u *)&local_381[25])), ((void *)(v21)));
                }
            }
        }
        sub_14062de50(v12);
        if ((a1->f0x10_64 >> 35) & 1) {
            sub_140019da0(a1->f0x7c_32, local_318);
            v43 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_381[41]));
            if (*(uint32_u *)local_318 == 0xdd8e0d05) {
                v21 = (uint64_t)local_318;
            } else {
                a2->f0xc_8 = a2->f0xc_8 | 0x20;
                v21 = (uint64_t)local_318;
            }
        } else {
            v43 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_381[41]));
        }
        v44 = (struct s_141c06840_42 *)local_398;
        if (v44 == NULL) {
            v45 = 0;
        } else {
            v46 = (void *)v44->f0x10_64;
            if ((*(uint8_t *)(((char *)(v46)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v46)) + 844) & 0x20) != 0) {
                v45 = (v21 & 0xffffffffffffff00) | (uint8_t)((a1->f0x10_8 & 2) == 0);
            } else {
                v45 = 0;
            }
        }
        if (v43 == NULL) {
            v47 = 0;
        } else {
            v47 = v43->f0xc_32;
        }
        sub_141f9e610(v12, v47);
        sub_141dbbb10(a1, v12, a2);
        v48 = *(uint64_u *)&local_381[17];
        *(ptr_u *)&local_381[9] = ((char *)((void *)a1)) + 16;
        local_128 = v8;
        sub_1426d7ba0(a1, v12, a2, ((char *)((void *)a1)) + 16, v7, v9, ((uint64_t)(&local_128)), v13, v48);
        v49 = a1->f0x18_64;
        *(uint32_u *)&local_381[69] = v45;
        sub_1426d9e50(a1, v12, v14, a2, v49, (uint8_t)v45);
        *(ptr_u *)&local_381[1] = a2;
        local_3a8 = (uint64_t)v12;
        local_3a0 = (uint64_t)v14;
        if (v15) {
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v50 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v51 = (struct s_141c06840_45 *)sub_144fa1860(v14->f0x9c_32);
            v52 = v51 == NULL;
            if (!v52 && v50 != 0) {
                v53 = v51->f0x20_16;
                v54 = (v13 & 0xffffffffffffff00) | 1;
                v55 = (uint64_t)v53 & 0xff;
                if (v55 != 255) {
                    v56 = (uint64_t)((uint32_t)v55 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v56 + 5008) >> ((uint64_t)v53 & 0x3f)) & 1) goto L_b49;
                    v57 = (uint64_t)1 << ((uint8_t)v53 & 0x3f);
                    v58 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v59 = *(uint64_u *)(((char *)((void *)v58)) + v56 + 5016);
                    if ((v59 & v57) != 0) {
                        *(uint64_u *)(((char *)((void *)v58)) + 5016 + v56) = ~v57 & v59;
                        v60 = (uint8_t)v51->f0x20_16;
                        v61 = v60 * 24;
                        v62 = v61 + (uint64_t)g_14a9b3708;
                        v63 = atomic_add32(v62, 0xffffffff);
                        v64 = v63 - 1;
                        if ((uint8_t)v64 == 0) {
                            if ((v64 & 0xff0000) == 0) {
                                if ((v64 & 0xff00) != 0) {
                                    v65 = *(uint32_u *)v62;
                                    for (;;) {
                                        v66 = atomic_cas32(v62, v65, v65 & 0xffff00ff);
                                        v67 = v65 == v66;
                                        v68 = v67 ? (uint64_t)v65 : (uint64_t)v66;
                                        if (v65 != v66) {
                                            v65 = v68;
                                        } else {
                                            break;
                                        }
                                    }
                                    v69 = (v68 >> 8) & 0xff;
                                    if (v69 != 0) {
                                        v70 = ((char *)((void *)g_14a9b3710)) + v61;
                                        v71 = *(uint64_u *)v70;
                                        v72 = (uint64_t)v69 << 32;
                                        *(uint64_u *)local_318 = v71;
                                        for (;;) {
                                            if (v71 < 0) {
                                                if ((uint8_t)sub_1400062d0(v70, v69, local_318) != 0) break;
                                                v71 = *(uint64_u *)local_318;
                                            } else {
                                                v73 = atomic_cas64((uint64_t)v70, (uint64_t)v71, v71 + v72);
                                                v74 = v71 == v73;
                                                v71 = v74 ? v71 : v73;
                                                if (*(uint64_u *)local_318 == (uint64_t)v71) break;
                                                *(uint64_u *)local_318 = v71;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v75 = ((char *)((void *)g_14a9b3718)) + v61;
                                v76 = v64;
                                for (;;) {
                                    if (((uint32_t)v76 & 0xff0000) == 0) break;
                                    v77 = atomic_cas32(v62, (uint32_t)v76, (uint32_t)(v76 - 0x10000));
                                    v78 = (uint32_t)v76 == v77;
                                    v79 = v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77;
                                    v80 = (uint32_t)v76 != v77;
                                    if (v80) {
                                        v76 = v79;
                                    } else {
                                        v81 = *(uint64_u *)v75;
                                        for (;;) {
                                            *(uint64_u *)local_318 = v81;
                                            for (;;) {
                                                if (v81 > -1) {
                                                    v82 = atomic_cas64((uint64_t)v75, (uint64_t)v81, (uint64_t)(v81 + 4294967296));
                                                    v83 = v81 == v82;
                                                    v81 = v83 ? v81 : v82;
                                                    if (*(uint64_u *)local_318 == (uint64_t)v81) goto break_b346;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v75, 1, local_318) != 0) goto break_b346;
                                                v81 = *(uint64_u *)local_318;
                                            }
                                        }
                                    }
                                break_b346:
                                    if (!v80) break;
                                }
                            }
                        }
                        v84 = v51->f0x21_8;
                        v85 = v51->f0x20_8;
                        v86 = (uint64_t)v84 - 1;
                        v87 = ((uint32_t)v84 << 8) | v85;
                        v88 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v87, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v86 == 0) | v85) | ((uint32_t)(uint8_t)v86 << 8)));
                        v89 = (uint16_t)v87 == v88;
                        v90 = v89 ? (uint64_t)v87 : ((uint64_t)v87 & 0xffffffffffff0000) | v88;
                        if (v89) {
                            v91 = v86;
                        } else {
                            for (;;) {
                                v92 = (uint8_t)(v90 >> 8) - 1;
                                v93 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v90, (uint16_t)(((uint8_t)(v90 >> 8) == 1 ? 255 : (uint32_t)v90 & 0xff) | ((uint32_t)v92 << 8)));
                                v94 = (uint16_t)v90 == v93;
                                if ((uint16_t)v90 != v93) {
                                    v90 = v94 ? v90 : (v90 & 0xffffffffffff0000) | v93;
                                } else {
                                    v91 = v92;
                                    break;
                                }
                            }
                        }
                        if (v91 == 0) {
                            v95 = v60 << 32;
                            v96 = *(uint16_u *)&g_14a9b3dac;
                            v97 = *(uint16_u *)&g_14a9b3dae;
                            v98 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v99 = v96;
                                *(uint16_u *)(g_14a9b3d20 + (v60 << 1)) = v96;
                                v100 = (uint32_t)v98;
                                v101 = (v99 << 32) | ((uint64_t)v97 << 48) | v100;
                                v102 = atomic_cas64((uint64_t)&g_14a9b3da8, v101, (v99 << 48) | v95 | v100);
                                v103 = v101 == v102;
                                v98 = v103 ? v101 : v102;
                                v96 = v98 >> 32;
                                v97 = v98 >> 48;
                            } while (v101 != v102);
                        }
                        v54 = 0;
                    }
                }
                v104 = v51->f0x21_8;
                v105 = v51->f0x20_8;
                v106 = ((uint32_t)v104 << 8) | v105;
                v107 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v106, (uint16_t)(((uint32_t)(uint8_t)(v104 + 1) << 8) | v105));
                v108 = (uint16_t)v106 == v107;
                if (v108) {
                    v109 = v104;
                    v110 = v105;
                } else {
                    v111 = v108 ? (uint64_t)v106 : ((uint64_t)v106 & 0xffffffffffff0000) | v107;
                    for (;;) {
                        v112 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v111, (uint16_t)((uint32_t)v111 + 256));
                        v113 = (uint16_t)v111 == v112;
                        if ((uint16_t)v111 != v112) {
                            v111 = v113 ? v111 : (v111 & 0xffffffffffff0000) | v112;
                        } else {
                            break;
                        }
                    }
                    v109 = (uint32_t)v111 >> 8;
                    v110 = v111;
                }
                *(uint32_u *)&local_381[65] = v54;
                if (v109 == 0) {
                    for (;;) {
                    continue_141c06ea3:
                        v114 = *(uint64_u *)&g_14a9b3da8;
                        v115 = v114 >> 32;
                        if ((uint16_t)(v114 >> 32) == 64) continue;
                        v116 = v114 >> 48;
                        v117 = (uint32_t)(v114 + 1) | ((v116 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v116 << 1)) << 48));
                        v118 = atomic_cas64((uint64_t)&g_14a9b3da8, v114, v117);
                        v119 = v114 == v118;
                        if (!v119) {
                            v120 = v119 ? v114 : v118;
                            for (;;) {
                                v115 = v120 >> 32;
                                if ((uint16_t)(v120 >> 32) == 64) goto continue_141c06ea3;
                                v121 = v120 >> 48;
                                v122 = (uint32_t)(v120 + 1) | ((v121 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v121 << 1)) << 48));
                                v123 = atomic_cas64((uint64_t)&g_14a9b3da8, v120, v122);
                                v124 = v120 == v123;
                                if (v120 != v123) {
                                    v120 = v124 ? v120 : v123;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v115 <= 63) break;
                    }
                    v125 = (uint8_t)v115;
                    v126 = v125 | 0x100;
                    v127 = (uint32_t)v110 | 0x100;
                    for (;;) {
                        v128 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v127, v126);
                        v129 = (uint16_t)v127 == v128;
                        v127 = v129 ? v127 : (v127 & 0xffffffffffff0000) | v128;
                        if (v129) break;
                        v126 = ((uint32_t)v127 & 0xffffff00) | v125;
                    }
                    v110 = v115;
                } else {
                    for (; v110 == 255; v110 = v51->f0x20_16) {
                    }
                }
                v130 = (uint64_t)v110 * 24;
                v131 = v130 + (uint64_t)g_14a9b3708;
                v132 = ((char *)((void *)g_14a9b3718)) + v130;
                v133 = *(uint32_u *)v131;
                for (;;) {
                continue_b63:
                    v134 = v133;
                    if ((v133 & 0x10000ff) == 0) {
                        v135 = atomic_cas32(v131, v133, v133 | 0x1000000);
                        v136 = v133 == v135;
                        if (v133 == v135) break;
                        v133 = v136 ? v134 : (uint64_t)v135;
                    } else {
                        v137 = atomic_cas32(v131, v133, v133 + 0x10000);
                        v138 = v133 == v137;
                        if (v133 != v137) {
                            v133 = v138 ? v134 : (uint64_t)v137;
                            continue;
                        }
                        v139 = ((uint32_t)*(uint64_u *)v132 >> 7) & 0xffffff;
                        v140 = *(uint64_u *)v132;
                        v141 = v139;
                        while (v141 != 0) {
                            if (v140 < 4294967296) {
                                pause();
                                v140 = *(uint64_u *)v132;
                            } else {
                                v142 = atomic_cas64((uint64_t)v132, (uint64_t)v140, (uint64_t)(v140 + -4294967296));
                                v143 = v140 == v142;
                                v144 = v143 ? v140 : v142;
                                if (v140 == v144) {
                                    v133 = v134;
                                    goto continue_b63;
                                }
                                v140 = v144;
                            }
                            v141 = v141 - 1;
                        }
                        v145 = *(uint64_u *)v132;
                        do {
                            *(uint64_u *)local_318 = v145;
                            for (; v145 <= 4294967295; v145 = *(uint64_u *)local_318) {
                                if ((uint8_t)sub_140006180(v132, 1, local_318) != 0) {
                                    v133 = v134;
                                    goto continue_b63;
                                }
                            }
                            v146 = atomic_cas64((uint64_t)v132, (uint64_t)v145, (uint64_t)(v145 + -4294967296));
                            v147 = v145 == v146;
                            v145 = v147 ? v145 : v146;
                        } while (*(uint64_u *)local_318 != (uint64_t)v145);
                        v133 = v134;
                    }
                }
                v148 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v149 = (uint64_t)1 << (v110 & 0x3f);
                v150 = ((char *)((void *)v148)) + ((uint32_t)v110 >> 6 << 3);
                v151 = ((char *)(v150)) + 5016;
                *(uint64_u *)v151 = *(uint64_u *)v151 | v149;
                v152 = ((char *)(v150)) + 5008;
                *(uint64_u *)v152 = *(uint64_u *)v152 | v149;
                v153 = ((char *)((void *)v148)) + 5016;
                v154 = ((char *)((void *)v148)) + 5008;
                if (*(float_u *)(*(uint64_u *)&local_381[1] + 16) > 0.0f) {
                    v51->f0xe58_8 = v51->f0xe58_8 | 4;
                }
                v155 = v51->f0x20_16;
                *(ptr_u *)&local_381[73] = v153;
                v156 = rol64(0xfffffffffffffffe, v155 & 0x3f);
                v157 = (uint32_t)v155 >> 6 << 3;
                v158 = ((char *)(v153)) + v157;
                *(uint64_u *)v158 = *(uint64_u *)v158 & v156;
                v159 = ((char *)(v154)) + v157;
                *(uint64_u *)v159 = *(uint64_u *)v159 & v156;
                v160 = (uint8_t)v51->f0x20_16;
                v161 = v160 * 24;
                v162 = v161 + (uint64_t)g_14a9b3708;
                v163 = *(uint32_u *)v162;
                for (;;) {
                    v164 = atomic_cas32(v162, v163, v163 & 0xfeffffff);
                    v165 = v163 == v164;
                    v166 = v165 ? (uint64_t)v163 : (uint64_t)v164;
                    if (v163 != v164) {
                        v163 = v166;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)&local_381[81] = v160;
                if ((v166 & 0xff0000) == 0) {
                    if ((v166 & 0xff00) != 0) {
                        v167 = *(uint32_u *)v162;
                        for (;;) {
                            v168 = atomic_cas32(v162, v167, v167 & 0xffff00ff);
                            v169 = v167 == v168;
                            v170 = v169 ? (uint64_t)v167 : (uint64_t)v168;
                            if (v167 != v168) {
                                v167 = v170;
                            } else {
                                break;
                            }
                        }
                        v171 = (v170 >> 8) & 0xff;
                        if (v171 != 0) {
                            v172 = ((char *)((void *)g_14a9b3710)) + v161;
                            v173 = *(uint64_u *)v172;
                            v174 = (uint64_t)v171 << 32;
                            *(uint64_u *)local_318 = v173;
                            for (;;) {
                                if (v173 < 0) {
                                    if ((uint8_t)sub_1400062d0(v172, v171, local_318) != 0) {
                                        v134 = (uint64_t)local_318;
                                        break;
                                    }
                                    v173 = *(uint64_u *)local_318;
                                } else {
                                    v175 = atomic_cas64((uint64_t)v172, (uint64_t)v173, v173 + v174);
                                    v176 = v173 == v175;
                                    v173 = v176 ? v173 : v175;
                                    if (*(uint64_u *)local_318 == (uint64_t)v173) {
                                        v134 = (uint64_t)local_318;
                                        break;
                                    }
                                    *(uint64_u *)local_318 = v173;
                                }
                            }
                        }
                    }
                } else {
                    v134 = v161 + (uint64_t)g_14a9b3718;
                    v177 = v166 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v177 & 0xff0000) == 0) break;
                        v178 = atomic_cas32(v162, (uint32_t)v177, (uint32_t)(v177 - 0x10000));
                        v179 = (uint32_t)v177 == v178;
                        v180 = v179 ? (uint64_t)(uint32_t)v177 : (uint64_t)v178;
                        v181 = (uint32_t)v177 != v178;
                        if (v181) {
                            v177 = v180;
                        } else {
                            v182 = *(uint64_u *)v134;
                            for (;;) {
                                *(uint64_u *)local_318 = v182;
                                for (;;) {
                                    if (v182 > -1) {
                                        v183 = atomic_cas64(v134, (uint64_t)v182, (uint64_t)(v182 + 4294967296));
                                        v184 = v182 == v183;
                                        v182 = v184 ? v182 : v183;
                                        if (*(uint64_u *)local_318 == (uint64_t)v182) goto break_b94;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((void *)(v134)), 1, local_318) != 0) goto break_b94;
                                    v182 = *(uint64_u *)local_318;
                                }
                            }
                        }
                    break_b94:
                        if (!v181) break;
                    }
                }
                v185 = v51->f0x21_8;
                v186 = v51->f0x20_8;
                v187 = (uint64_t)v185 - 1;
                v188 = ((uint32_t)v185 << 8) | v186;
                v189 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v188, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v187 == 0) | v186) | ((uint32_t)(uint8_t)v187 << 8)));
                v190 = (uint16_t)v188 == v189;
                v191 = v190 ? (uint64_t)v188 : ((uint64_t)v188 & 0xffffffffffff0000) | v189;
                if (v190) {
                    v192 = v187;
                } else {
                    for (;;) {
                        v193 = (uint8_t)(v191 >> 8) - 1;
                        v194 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v191, (uint16_t)(((uint8_t)(v191 >> 8) == 1 ? 255 : (uint32_t)v191 & 0xff) | ((uint32_t)v193 << 8)));
                        v195 = (uint16_t)v191 == v194;
                        if ((uint16_t)v191 != v194) {
                            v191 = v195 ? v191 : (v191 & 0xffffffffffff0000) | v194;
                        } else {
                            v192 = v193;
                            break;
                        }
                    }
                }
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v12 = (struct s_141c06840_34 *)local_3a8;
                v27 = (v134 & 0xffffffffffffff00) | local_3ac;
                v196 = *(uint64_u *)&local_381[81];
                if (v192 == 0) {
                    v197 = v196 << 32;
                    v198 = *(uint16_u *)&g_14a9b3dac;
                    v199 = *(uint16_u *)&g_14a9b3dae;
                    v200 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v201 = v198;
                        *(uint16_u *)(g_14a9b3d20 + (v196 << 1)) = v198;
                        v202 = (uint32_t)v200;
                        v203 = (v201 << 32) | ((uint64_t)v199 << 48) | v202;
                        v204 = atomic_cas64((uint64_t)&g_14a9b3da8, v203, (v201 << 48) | v197 | v202);
                        v205 = v203 == v204;
                        v200 = v205 ? v203 : v204;
                        v198 = v200 >> 32;
                        v199 = v200 >> 48;
                    } while (v203 != v204);
                }
                if (*(uint8_t *)&local_381[65] != 0) goto L_b157;
                v206 = v51->f0x21_8;
                v207 = v51->f0x20_8;
                v208 = ((uint32_t)v206 << 8) | v207;
                v209 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v208, (uint16_t)(((uint32_t)(uint8_t)(v206 + 1) << 8) | v207));
                v210 = (uint16_t)v208 == v209;
                if (v210) {
                    v211 = v206;
                    v212 = v207;
                } else {
                    v213 = v210 ? (uint64_t)v208 : ((uint64_t)v208 & 0xffffffffffff0000) | v209;
                    for (;;) {
                        v214 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v213, (uint16_t)((uint32_t)v213 + 256));
                        v215 = (uint16_t)v213 == v214;
                        if ((uint16_t)v213 != v214) {
                            v213 = v215 ? v213 : (v213 & 0xffffffffffff0000) | v214;
                        } else {
                            break;
                        }
                    }
                    v211 = (uint32_t)v213 >> 8;
                    v212 = v213;
                }
                if (v211 == 0) {
                    for (;;) {
                    continue_141c07491:
                        v216 = *(uint64_u *)&g_14a9b3da8;
                        v217 = v216 >> 32;
                        if ((uint16_t)(v216 >> 32) == 64) continue;
                        v218 = v216 >> 48;
                        v219 = (uint32_t)(v216 + 1) | ((v218 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v218 << 1)) << 48));
                        v220 = atomic_cas64((uint64_t)&g_14a9b3da8, v216, v219);
                        v221 = v216 == v220;
                        if (!v221) {
                            v222 = v221 ? v216 : v220;
                            for (;;) {
                                v217 = v222 >> 32;
                                if ((uint16_t)(v222 >> 32) == 64) goto continue_141c07491;
                                v223 = v222 >> 48;
                                v224 = (uint32_t)(v222 + 1) | ((v223 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v223 << 1)) << 48));
                                v225 = atomic_cas64((uint64_t)&g_14a9b3da8, v222, v224);
                                v226 = v222 == v225;
                                if (v222 != v225) {
                                    v222 = v226 ? v222 : v225;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v217 <= 63) break;
                    }
                    v227 = (uint8_t)v217;
                    v228 = v227 | 0x100;
                    v229 = (uint32_t)v212 | 0x100;
                    for (;;) {
                        v230 = atomic_cas16((uint64_t)&v51->f0x20_8, (uint16_t)v229, v228);
                        v231 = (uint16_t)v229 == v230;
                        v229 = v231 ? v229 : (v229 & 0xffffffffffff0000) | v230;
                        if (v231) break;
                        v228 = ((uint32_t)v229 & 0xffffff00) | v227;
                    }
                    v212 = v217;
                } else {
                    for (; v212 == 255; v212 = v51->f0x20_16) {
                    }
                }
                v232 = (uint64_t)v212 * 24;
                v233 = v232 + (uint64_t)g_14a9b3708;
                v234 = ((char *)((void *)g_14a9b3710)) + v232;
                v235 = *(uint32_u *)v233;
                for (;;) {
                continue_b139:
                    if ((v235 & 0x1ff0000) == 0) {
                        v236 = atomic_cas32(v233, v235, v235 + 1);
                        v237 = v235 == v236;
                        if (v235 == v236) break;
                        v235 = v237 ? (uint64_t)v235 : (uint64_t)v236;
                    } else {
                        v238 = v235;
                        v239 = atomic_cas32(v233, v235, v235 + 256);
                        v240 = v235 == v239;
                        if (v235 != v239) {
                            v235 = v240 ? v238 : (uint64_t)v239;
                            continue;
                        }
                        v241 = ((uint32_t)*(uint64_u *)v234 >> 7) & 0xffffff;
                        v242 = *(uint64_u *)v234;
                        v243 = v241;
                        while (v243 != 0) {
                            if (v242 < 4294967296) {
                                pause();
                                v242 = *(uint64_u *)v234;
                            } else {
                                v244 = atomic_cas64((uint64_t)v234, (uint64_t)v242, (uint64_t)(v242 + -4294967296));
                                v245 = v242 == v244;
                                v246 = v245 ? v242 : v244;
                                if (v242 == v246) {
                                    v235 = v238;
                                    goto continue_b139;
                                }
                                v242 = v246;
                            }
                            v243 = v243 - 1;
                        }
                        v247 = *(uint64_u *)v234;
                        do {
                            *(uint64_u *)local_318 = v247;
                            for (; v247 <= 4294967295; v247 = *(uint64_u *)local_318) {
                                if ((uint8_t)sub_140006180(v234, 1, local_318) != 0) {
                                    v235 = v238;
                                    goto continue_b139;
                                }
                            }
                            v248 = atomic_cas64((uint64_t)v234, (uint64_t)v247, (uint64_t)(v247 + -4294967296));
                            v249 = v247 == v248;
                            v247 = v249 ? v247 : v248;
                        } while (*(uint64_u *)local_318 != (uint64_t)v247);
                        v235 = v238;
                    }
                }
                v250 = *(uint64_u *)&local_381[73] + ((uint64_t)((uint32_t)v212 >> 6) << 3);
                v251 = (uint64_t)1 << (v212 & 0x3f);
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v12 = (struct s_141c06840_34 *)local_3a8;
                v27 = (v233 & 0xffffffffffffff00) | local_3ac;
                *(uint64_u *)v250 = *(uint64_u *)v250 | v251;
                goto L_b157;
            }
        L_b49:
            if (v52) {
            } else if (!(a2->f0x10_f32 > 0.0f)) {
            } else {
                v252 = ((char *)((void *)v51)) + 3672;
                v253 = 4;
                *(uint64_u *)v252 = *(uint64_u *)v252 | v253;
            }
        }
    L_b157:
        v254 = local_3a9;
        v255 = ((struct s_140bde490_36 *)(*(ptr_u *)&local_381[25]));
        v256 = v254 != 0;
        if (!v256) {
            v255->f0x14_32 = (v255->f0x14_32 & 0xfffdffff) | ((uint32_t)(int8_t)(a2->f0x9_8 << 4) & 0x20000);
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_381[9] + 3) & 0x40) != 0 && (a1->f0x19_8 & 2) == 0) {
            v257 = (struct s_142b7ed30_0 *)sub_141fc7d90(v12->f0x9c_32);
            if (v257 != NULL) {
                sub_142b7ed30(v257, a2->f0x50_32);
            }
        }
        if ((uint32_t)sub_144e23940(v12->f0x9c_32) == 6) {
            v258 = a1->f0x10_64;
            v259 = a2->f0xc_8;
            v260 = (struct s_1426d9d90_1 *)sub_14167ee90(a1->f0x64_32);
            sub_1426d9d90(v12, v260, a2->f0x60_64, ((struct s_140001830_35 *)(*(uint64_u *)&local_381[57])), v259 >> 7, v258);
        }
        v261 = a2->f0x8_8;
        if ((v261 & 4) != 0) {
            if (!v256) {
                if (((uint8_t)v27 & 4) == 0 && (a2->f0x9_8 & 8) != 0) {
                    v255->f0x14_8 = v255->f0x14_8 | 0x80;
                }
                v262 = (struct s_141c06840_49 *)sub_144e591d0(v12->f0x9c_32);
                if (v262 != NULL && (v262->f0x10_8 & 1) != 0) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v12->f0x20_64 + 612)) != 0) {
                        sub_142f38d50(v12);
                    }
                }
            }
            sub_140019da0(a1->f0x7c_32, local_318);
            v263 = (v255->f0x14_32 & 0xffffffbf) | ((uint32_t)(*(uint32_u *)local_318 == 0xa7c6fe59) << 6);
            v255->f0x14_32 = v263;
            sub_140019da0(a1->f0x7c_32, &local_31c);
            v255->f0x14_32 = (v263 & 0xfffffeff) | ((uint32_t)(uint8_t)sub_140c75890(local_31c) << 8);
            v264 = v12->f0x9c_32;
            v265 = (struct s_141c06840_51 *)sub_144d9f7c0(v264);
            if (v265 != NULL) {
                if ((uint8_t)sub_144eada70(v265->f0x14_32, v265->f0x40_8, 4) != 0) {
                    v266 = (struct s_141c06840_52 *)sub_144ef6280(v264);
                    if (v266 != NULL) {
                        v266->f0x44_8 = v266->f0x44_8 | 4;
                    }
                }
            }
            if ((a2->f0x9_8 & 4) == 0) {
                v267 = sub_144eb3780(v12->f0x9c_32);
                if (v267 != 0) {
                    v268 = (struct s_141c06840_53 *)sub_144eb37f0(((void *)(v267 + 64)));
                    if (v268 != NULL) {
                        v269 = sub_144dd7540(v268->f0x9c_32);
                        sub_142dbc520(((struct s_142dbc520_0 *)(v269)), 0.0, ((struct s_1400016d0_33 *)(local_390)));
                    }
                }
            }
        } else if ((v261 & 0x20) != 0) {
            sub_140019da0(a1->f0x7c_32, local_318);
            v270 = (v255->f0x14_32 & 0xffffffbf) | ((uint32_t)(*(uint32_u *)local_318 == 0xa7c6fe59) << 6);
            v255->f0x14_32 = v270;
            sub_140019da0(a1->f0x7c_32, &local_320);
            v255->f0x14_32 = (v270 & 0xfffffeff) | ((uint32_t)(uint8_t)sub_140c75890(local_320) << 8);
        }
        v271 = (struct s_141c06840_54 *)local_398;
        v272 = *(uint32_u *)&g_14abbef40;
        v273 = v254 ^ 1;
        if (((v271 == NULL) | v273) != 0 || v271->f0x118_16 == 0) {
            v274 = 0x3f800000;
        } else {
            v275 = ((struct s_141c06840_55 *)(*(ptr_u *)v271->f0x110_64));
            if (v275 == NULL || *(uint32_u *)(v275->f0x10_64 + 28) != 10) {
                v274 = 0x3f800000;
            } else {
                v276 = (struct s_141c06840_58 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(*(uint64_u *)&local_381[49] + 1640))), 304);
                if (v276 == NULL) {
                    v274 = 0x3f800000;
                } else {
                    v277 = f32_fma((float)(int64_t)(uint64_t)(v272 - v276->f0x640_32), 0.0025f, -1.5f);
                    v274 = v_select32x4(insert128(0x3b23d70a, (uint32_t)-(int32_t)(v277 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v277), 9.0f, 1.0f)), 0, 32));
                }
            }
        }
        v278 = v12->f0x9c_32;
        v279 = sub_145430e70(v278, 42);
        if (((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(v278, 42)   | (uint8_t)v279) == 0) {
            sub_14112d8b0(v254, insert128(v274, as_u32(f32_fma(a2->f0x10_f32, as_f32((uint32_t)v274), a2->f0x14_f32)), 0, 32));
        }
        v280 = sub_145073ad0(1, 1, 0);
        v281 = (struct s_141c06840_59 *)local_398;
        v282 = local_3ac;
        if ((uint8_t)v280 != 0) {
            v283 = local_390 != 0;
            if (v281->f0x118_16 != 0) {
                if ((v283 & v254) != 0) {
                    v284 = ((struct s_141c06840_60 *)(*(ptr_u *)v281->f0x110_64));
                    if (v284 != NULL) {
                        if (*(uint32_u *)(v284->f0x10_64 + 28) == 7) {
                            local_148 = *(uint128_t *)(local_390 + 112);
                            sub_144dc3790(&local_148, local_318);
                            v285 = (uint128_t)as_u32(a2->f0x14_f32 + a2->f0x10_f32);
                            v286 = (a2->f0x8_8 & 4) >> 2;
                            local_138 = *(uint128_t *)local_318;
                            sub_1426d9fc0(&local_138, 1, v285, 7, 0, v286, 0);
                            v281 = (struct s_141c06840_59 *)local_398;
                        }
                    }
                }
            }
        }
        v287 = local_3aa;
        *(uint8_t *)&local_381[25] = v273;
        if (v287 == 0) {
            v288 = (struct s_141c06840_64 *)local_3a0;
        } else {
            v289 = (struct s_141c06840_62 *)sub_144da6540(v12->f0x9c_32);
            if (v289 != NULL) {
                v289->f0x1a8_32 = v272;
            }
            v281 = (struct s_141c06840_59 *)local_398;
            v290 = (struct s_141c06840_63 *)local_390;
            if (v281 != NULL && v281->f0x118_16 != 0) {
                v291 = ((struct s_141c06840_60 *)(*(ptr_u *)v281->f0x110_64));
                if (v291 != NULL && v290 != NULL) {
                    if (*(uint32_u *)(v291->f0x10_64 + 28) == 10) {
                        v288 = (struct s_141c06840_64 *)local_3a0;
                        if (v290->f0x30_8 != 3) goto L_b221;
                        a1->f0x60_32 = 0x1ffff;
                        local_390 = 0;
                        goto L_b221;
                    }
                }
            }
            v288 = (struct s_141c06840_64 *)local_3a0;
            if (v290 == NULL) {
                local_390 = 0;
            } else if (v290->f0x30_8 == 3) {
                v292 = (struct s_141c06840_65 *)sub_144da6540(v12->f0x9c_32);
                if (v292 != NULL) {
                    v293 = (struct s_1440f2540_0 *)v292->f0x1078_64;
                    if (v293 != NULL) {
                        v294 = sub_1452f70d0(a1->f0x78_32, a1->f0x7c_32, 0, a1->f0x10_64);
                        if ((a2->f0xa_8 & 0x10) == 0) {
                            sub_1440f2540(v293, ((struct s_140001440_32 *)(local_390)), (uint32_t)v294);
                        }
                        if ((((uint32_t)v294 != 2) | (v288 == NULL)) == 0) {
                            sub_145cc6790(*(uint32_u *)(local_3a8 + 156), v288->f0x9c_32, a2->f0x14_f32 + a2->f0x10_f32);
                            v281 = (struct s_141c06840_59 *)local_398;
                        } else {
                            v281 = (struct s_141c06840_59 *)local_398;
                        }
                        v282 = local_3ac;
                        goto L_b221;
                    }
                }
                v281 = (struct s_141c06840_59 *)local_398;
            }
        }
    L_b221:
        v295 = (struct s_14088b860_0 *)local_3a8;
        v296 = *(uint64_u *)&local_381[9];
        v297 = v288 == NULL;
        v298 = (v282 & 0x10) >> 4;
        v299 = (v282 & 4) >> 2;
        sub_141832f20(a1, v295, v288, v281, v296, ((uint64_t)(a2)));
        v300 = local_3ab;
        *(uint8_t *)&local_381[49] = v298;
        sub_1426da030(a1, v295, v288, a2, v299, v300 != 0, v298, v296);
        if ((v297 | *(uint8_t *)&local_381[25]) == 0) {
            if ((uint8_t)sub_144e72530(v288->f0x9c_32) != 0) {
                sub_142d47340(v295, v288);
            }
        }
        if (((uint8_t)*(uint32_u *)&local_381[33] & *(uint8_t *)&local_381[69]) == 1) {
            v301 = a2->f0x8_8;
            v302 = local_3ac;
            if ((v301 & 0x30) != 0 && ((v301 & 4) | (v302 & 0x1c)) == 0 && (a2->f0xc_8 & 0x40) == 0) {
                sub_140c4abf0(v288, 0x668cf0c1, v295);
            }
            if ((*(uint8_t *)(*(uint64_u *)&local_381[9] + 2) & 2) != 0) {
                ((void (*)(FD_ANYARGS))sub_14088b860)(v295,   &v303);
                if ((a2->f0x8_8 & 0x40) != 0) {
                    if (a2->f0x10_f32 >= as_f32((uint32_t)v303)) {
                        sub_140c4abf0(v288, 0xf9e66d4b, v295);
                    }
                }
                if ((v302 & 4) == 0) {
                    sub_140c4abf0(v288, 0xd1894f9d, v295);
                }
            } else if ((v302 & 4) == 0) {
                if ((a2->f0x8_8 & 4) == 0) {
                    sub_140c4abf0(v288, 0xd1894f9d, v295);
                } else {
                    sub_140c4abf0(v288, 0x7169a46, v295);
                    if ((a2->f0x9_8 & 8) == 0) {
                        sub_140c4abf0(v288, 0xd1894f9d, v295);
                    } else {
                        sub_140c4abf0(v288, 0x51109753, v295);
                        sub_140c4abf0(v288, 0xd1894f9d, v295);
                    }
                }
            }
        }
        v304 = a1->f0x7c_32;
        sub_140019da0(v304, local_318);
        if (*(uint32_u *)local_318 == 0x4c9ef866) {
            v305 = a1->f0x70_f32;
        } else {
            sub_140019da0(v304, local_1c8);
            if (*(uint32_u *)local_1c8 != 0xcef2385b) {
                sub_140019da0(v304, &local_100);
                v305 = a1->f0x70_f32;
                if (local_100 != 0x2335d2e1) {
                    v306 = (struct s_141c06840_69 *)local_398;
                    v307 = (struct s_141c06840_68 *)local_390;
                    v308 = (struct s_141c06840_67 *)local_3a8;
                    goto L_b254;
                }
            } else {
                v305 = a1->f0x70_f32;
            }
        }
        v308 = (struct s_141c06840_67 *)local_3a8;
        v307 = (struct s_141c06840_68 *)local_390;
        if (!(v305 > 3.0f)) {
            v306 = (struct s_141c06840_69 *)local_398;
        L_b254:
            v309 = (void *)v306->f0x10_64;
            if ((*(uint8_t *)(((char *)(v309)) + 840) & 0x10) == 0 || (*(uint8_t *)(((char *)(v309)) + 845) & 0x20) == 0) {
                if (v306->f0x118_16 == 0) {
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
                v313 = ((struct s_141c06840_72 *)(*(ptr_u *)v306->f0x110_64));
                if (v313 == NULL) {
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
                if ((*(uint32_u *)(v313->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
                if (!(v305 > 3.0f)) {
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
            }
        }
        v314 = 1;
        if (v307 == NULL) {
            v315 = 1;
        } else {
            v315 = v307->f0x30_8 != 1;
        }
        if (!v297 && v315 != 0) {
            v316 = sub_1450a0e20(v308, v288);
            v314 = (uint8_t)v316 ^ 1;
        }
        v317 = (struct s_141c06840_70 *)sub_144ef6280(v308->f0x9c_32);
        if (v317 == NULL) {
            v318 = ((struct s_141c06840_71 *)(*(ptr_u *)&local_381[41]));
        } else {
            v318 = ((struct s_141c06840_71 *)(*(ptr_u *)&local_381[41]));
            if ((v317->f0x97_8 & 0x10) != 0 || (v317->f0x120_32 >> 28) & 1) {
                v314 = 0;
            }
        }
        if (v318 == NULL) {
            v319 = 0;
        } else {
            v319 = (uint8_t)sub_1414036b0(v318->f0x0_32, v318->f0x33_8);
        }
        if (v314 != 0) {
            v320 = (struct s_141c06840_75 *)local_3a8;
            ((struct class_146265ec0 *)((struct class_146265ec0 *)local_318))->ctor_2(v320, ((struct s_1400016d0_33 *)(v315 != 0 ? local_390 : 0)), *(uint32_u *)(local_398 + 32), v319);
            v321 = (struct s_141c06840_76 *)v320->f0x20_64;
            v322 = as_f32((uint32_t)sub_140dbdfc0(v321->f0x1f8_32, v321->f0x264_32));
            if (v322 >= 0.0f) {
                *(float_u *)&local_318[76] = v322;
                *(float_u *)&local_318[80] = v322;
            }
            sub_140dbdf50(((struct s_140185da0_0 *)(local_c0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_318)), ((struct s_140057960_0 *)(local_c0)));
            *(ptr_u *)local_318 = (void *)&g_1467149b0;
            v323 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_218));
            if (v323 != NULL) {
                sub_1450cb0e0(v323, local_218);
            }
            *(uint64_u *)local_218 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
        }
        v324 = a1->f0x7c_32;
        sub_140019da0(v324, local_318);
        if (*(uint32_u *)local_318 != 0xcef2385b) {
            sub_140019da0(v324, local_1c8);
            if (*(uint32_u *)local_1c8 != 0x2335d2e1) {
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v325 = *(ptr_u *)(local_398 + 16);
                if ((*(uint8_t *)(((char *)(v325)) + 840) & 0x10) != 0 && (*(uint8_t *)(((char *)(v325)) + 845) & 0x20) != 0 && (int8_t)a2->f0x8_8 >= 0) {
                    v326 = a2->f0x9_8;
                    v327 = v288 != NULL;
                    v328 = v326 ^ 1;
                    v310 = (v326 & 1) == 0 ? v288 : NULL;
                    if (((v319 | v328) & 1) != 0) {
                        v308 = (struct s_141c06840_67 *)local_3a8;
                        v311 = v327 & v328;
                        v312 = 0;
                        goto L_b287;
                    }
                } else if (v319 != 0) {
                    v308 = (struct s_141c06840_67 *)local_3a8;
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
                v308 = (struct s_141c06840_67 *)local_3a8;
                if ((*(uint8_t *)*(uint64_u *)&local_381[9] & 2) == 0) {
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
                if (local_3a0 == 0) {
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
                if (!(a1->f0x70_f32 > 3.0f)) {
                    v310 = NULL;
                    v311 = 0;
                    v312 = 0;
                    goto L_b287;
                }
                v310 = (struct s_141c06840_64 *)local_3a0;
                v329 = local_3aa;
                v311 = (v329 ^ 1) & ((void *)v310 != v308);
                v312 = v311;
                goto L_b287;
            }
        }
        v330 = (struct s_141c06840_77 *)local_390;
        if (v330 == NULL) {
            a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
            v308 = (struct s_141c06840_67 *)local_3a8;
            v310 = NULL;
            v311 = 0;
            v312 = 0;
        } else {
            v308 = (struct s_141c06840_67 *)local_3a8;
            if (v330->f0x30_8 != 2) {
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v310 = NULL;
                v311 = 0;
                v312 = 0;
            } else {
                v310 = (struct s_141c06840_64 *)sub_144eb3750(v330->f0x9c_32);
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v311 = v310 != NULL;
                v312 = 0;
            }
        }
    L_b287:
        v331 = a1->f0x70_f32;
        ((void (*)(FD_ANYARGS))sub_14088b860)(v308,   &v332);
        ((void (*)(FD_ANYARGS))sub_1407bc500)(v308,   &v333);
        if (((*(uint64_u *)&local_381[17] != 0) & ((a1->f0x10_64 & 0x800000000) != 0)) == 1) {
            v334 = sub_144e8f130(v331 / as_f32((uint32_t)v332), 0.0f, 1.0f);
            sub_1419bbef0(v308, *(uint32_u *)(*(uint64_u *)&local_381[17] + 120), v331 >= f32_max_x86(as_f32((uint32_t)v332) - as_f32((uint32_t)v333), 0.0f), insert128(v334, as_u32(as_f32((uint32_t)v334) * 100.0f), 0, 32));
        }
        v335 = a1->f0x7c_32;
        sub_140019da0(v335, local_318);
        if (*(uint32_u *)local_318 != 0x4c9ef866) {
            sub_140019da0(v335, local_1c8);
            if (*(uint32_u *)local_1c8 != 0xcef2385b) {
                sub_140019da0(v335, &local_100);
                if (local_100 != 0x2335d2e1) {
                    sub_140019da0(v335, local_318);
                    if (*(uint32_u *)local_318 != 0x25ae43ee) {
                        sub_140019da0(v335, local_318);
                        if (local_3a0 == 0 || *(uint32_u *)local_318 != 0xaa9a07a0) goto L_b294;
                        v336 = *(uint32_u *)(local_3a0 + 156);
                        if ((uint8_t)sub_144e72530(v336) == 0) goto L_b294;
                        v337 = (struct s_141c06840_92 *)sub_144fab120(v336);
                        if (v337 == NULL) goto L_b294;
                        if ((uint8_t)sub_1439884f0(*(uint32_u *)v337->f0x1a0_64) == 0) goto L_b294;
                        *(uint8_t *)local_3d8 = 0;
                        v338 = 0x1b61a002;
                    } else {
                        if (local_3a0 == 0) goto L_b294;
                        v339 = *(uint32_u *)(local_3a0 + 156);
                        if ((uint8_t)sub_144e72530(v339) == 0) goto L_b294;
                        v340 = (struct s_144fb8950_0 *)sub_144fab120(v339);
                        if (v340 == NULL) goto L_b294;
                        if ((uint8_t)sub_144eadaa0(v340) == 0) goto L_b294;
                        *(uint8_t *)local_3d8 = 0;
                        v338 = 0x593540ba;
                    }
                    sub_140b2cb00(v338, 0, 0, 1.0f, *(uint64_u *)local_3d8);
                    goto L_b294;
                }
            }
        }
        v341 = (void *)sub_14528ee90(*(uint32_u *)(local_3a8 + 156));
        if (v341 != NULL) {
            v342 = (uint128_t)as_u32(v331) & insert128(0x40400000, (uint32_t)-(int32_t)(3.0f < v331), 0, 32);
            sub_140019da0(v335, &local_324);
            a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
            sub_142dbe880(v341, local_324, v342);
        }
    L_b294:
        v343 = (struct s_141c06840_81 *)local_3a8;
        v344 = ((struct s_14003be70_32 *)(*(ptr_u *)&local_381[57]));
        if (((v311 ^ 1) | (v310 == NULL)) == 0) {
            v345 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v346 = v345->f0x0_64;
            v347 = v345->f0x8_32;
            v348 = (void *)v345->f0x28_64;
            v349 = (uint32_t)(((uint64_t)v310 - v346) / v347) & 0x1ffff;
            v350 = (uint32_t)(((uint64_t)v343 - v346) / v347) & 0x1ffff;
            v351 = (*(uint32_u *)(((char *)(v348)) + ((uint64_t)v350 << 2)) & 0xfffe0000) | v350;
            ((struct class_146218dc0 *)((struct class_146218dc0 *)local_318))->ctor(v351, (*(uint32_u *)(((char *)(v348)) + ((uint64_t)v349 << 2)) & 0xfffe0000) | v349);
            *(uint16_u *)&local_1c8[4] = 0;
            *(uint32_u *)local_1c8 = 0;
            *(uint32_u *)&local_1c8[7] = 0x1010000;
            *(uint64_u *)&local_1c8[16] = 0x44610000;
            *(uint32_u *)&local_1c8[24] = 0x1ffff;
            *(uint8_t *)&local_1c8[6] = 0;
            *(uint8_t *)&local_1c8[11] = 1;
            if (v312 != 0) {
                v352 = 0x40a00000;
            } else {
                v352 = 0x41200000;
            }
            *(uint32_u *)&local_1c8[12] = v352;
            sub_1408710a0(local_318, v343, ((struct s_1408710a0_2 *)(local_1c8)));
            sub_140557e50(((struct class_146209880 *)(local_318)));
        }
        sub_1413d7c10(((struct s_1413d7c10_0 *)(&local_100)), v343, ((struct s_14003d350_38 *)(local_390)), v344, ((uint64_t)(a2)), *(uint64_u *)&local_381[17], *(uint64_u *)*(uint64_u *)&local_381[9], v299);
        sub_1411c7ab0(&local_100);
        v353 = (struct s_141c06840_83 *)local_398;
        if (local_3aa != 0 && v353->f0x118_16 != 0) {
            v354 = ((struct s_141c06840_84 *)(*(ptr_u *)v353->f0x110_64));
            if (v354 != NULL && *(uint32_u *)(v354->f0x10_64 + 28) == 16) {
                sub_14283e770(((struct s_14283e770_0 *)(((char *)(sub_144da6540(v343->f0x9c_32))) + 160)));
            }
        }
        sub_142098c10();
        v355 = a2->f0x10_f32;
        v356 = (struct s_141c06840_86 *)local_3a0;
        v357 = *(uint64_u *)&local_381[9];
        v358 = f32_unordered(v355, 0.0f);
        if (!f32_lessgreater(v355, 0.0f) && !v358) {
            if ((uint8_t)sub_14111dcc0(a1->f0x78_32, a1->f0x7c_32, v356, v343) == 0) {
                if (!(a2->f0x14_f32 > 0.0f)) goto L_b368;
            }
            *(uint8_t *)local_381 = 1;
            local_382 = 1;
            if ((uint8_t)sub_1408dcb10(v343, local_381, &local_382) != 0) {
                v359 = a1->f0x68_32;
                v360 = a1->f0x10_64;
                v361 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v359 << 4);
                if (*(uint16_u *)(v361 + 8) != (uint16_t)(v359 >> 16)) {
                    v362 = 0;
                } else {
                    v363 = ((struct s_141c06840_87 *)(*(ptr_u *)v361));
                    if (v363 == NULL) {
                        v362 = 0;
                    } else {
                        v364 = ((struct s_141c06840_89 *)(*(ptr_u *)(v363->f0x8_64 + 32)));
                        if (v364 == NULL) {
                            v362 = 0;
                        } else if (v364->f0x10_8 != 6) {
                            v365 = a1->f0x6e_16;
                            v362 = VCALL(v364, 9)(v364, v365 != 0xffff ? (uint32_t)v365 : 0);
                        } else {
                            v366 = a1->f0x6c_16;
                            if (v366 == 0xfffe) {
                                v367 = a1->f0x6e_16;
                                v362 = VCALL(v364, 9)(v364, v367 != 0xffff ? (uint32_t)v367 : 0);
                            } else {
                                v368 = (uint16_t)sub_1403dc2f0(v363, v366);
                                if (v368 == 0xffff || v368 >= v364->f0x9a_16) {
                                    v356 = (struct s_141c06840_86 *)local_3a0;
                                    v362 = 0;
                                } else {
                                    v356 = (struct s_141c06840_86 *)local_3a0;
                                    v369 = ((struct s_141c06840_89 *)(*(ptr_u *)(v364->f0x70_64 + ((uint64_t)v368 << 3))));
                                    if (v369 == NULL) {
                                        v362 = 0;
                                    } else {
                                        v370 = a1->f0x6e_16;
                                        v362 = VCALL(v369, 9)(v369, v370 != 0xffff ? (uint32_t)v370 : 0);
                                    }
                                }
                            }
                        }
                    }
                }
                sub_14111f240(((struct s_14111f430_0 *)(local_1c8)), v344, a2->f0x10_32, v362, 0, 0, v360, 0);
                v371 = ((struct s_141c06840_94 *)(*(ptr_u *)&local_381[17]));
                *(uint32_u *)&local_1c8[48] = a2->f0x40_32;
                *(uint32_u *)&local_1c8[52] = a2->f0x14_32;
                if (v371 == NULL) {
                    v372 = NULL;
                } else {
                    v372 = (void *)sub_1413d7da0(v371->f0xf0_32);
                }
                sub_1426dd4a0(((struct s_1426dd960_0 *)(local_1c8)), v372);
                v373 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_318))->ctor(((struct s_1400016d0_33 *)(local_3a8)), v356, *(uint8_t *)local_381, local_382, ((uint64_t)(local_1c8)));
                v373->vt->vf1(v373, local_318, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
                if (v356 == NULL) {
                    v343 = (struct s_141c06840_81 *)local_3a8;
                } else if ((uint8_t)sub_144e238f0(v356->f0x9c_32) == 0) {
                    v343 = (struct s_141c06840_81 *)local_3a8;
                } else {
                    v374 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_146209880 *)((struct class_146209880 *)local_318))->ctor();
                    v375 = *(v256_u *)&local_1c8[32];
                    v376 = *(v256_u *)&local_1c8[64];
                    v377 = *(v256_u *)&local_1c8[96];
                    v378 = (struct s_141c06840_95 *)local_3a8;
                    *(v256_u *)local_278 = *(v256_u *)local_1c8;
                    *(v256_u *)&local_278[32] = v375;
                    *(v256_u *)&local_278[64] = v376;
                    *(v256_u *)local_218 = v377;
                    *(uint32_u *)&local_318[16] = 698;
                    *(ptr_u *)local_318 = (void *)&g_1466e3090;
                    *(uint32_u *)&local_218[32] = 0x1ffff;
                    v379 = v378->f0x30_8;
                    v380 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v379 << 3))));
                    v381 = (uint32_t)(((uint64_t)v378 - v380->f0x0_64) / v380->f0x8_32) & 0x1ffff;
                    v382 = (struct s_141c06840_97 *)local_3a0;
                    *(uint32_u *)&local_218[32] = (((uint32_t)v379 & 0x1f) << 17) | v381 | ((*(uint32_u *)(v380->f0x28_64 + ((uint64_t)v381 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_218[36] = 0x1ffff;
                    v383 = v382->f0x30_8;
                    v384 = ((struct s_141628870_50 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v383 << 3))));
                    v385 = (uint32_t)((local_3a0 - v384->f0x0_64) / v384->f0x8_32) & 0x1ffff;
                    v356 = (struct s_141c06840_86 *)local_3a0;
                    *(uint32_u *)&local_218[36] = (((uint32_t)v383 & 0x1f) << 17) | v385 | ((*(uint32_u *)(v384->f0x28_64 + ((uint64_t)v385 << 2)) << 5) & 0xffc00000);
                    ((void (*)(FD_ANYARGS))sub_1410c8590)(local_278, v378, __noarg);
                    v374->vt->vf1(v374, local_318, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_318))->dtor();
                    v343 = (struct s_141c06840_81 *)local_3a8;
                }
            }
        }
    L_b368:
        if (((uint8_t)*(uint32_u *)&local_381[37] | local_3a9) == 1) {
            sub_141bd1440(v356, v343, a2, v344, v357, local_3ab != 0, *(uint8_t *)&local_381[49]);
        }
    }
    return;
}
