#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/scene/scene_14042cc10.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/task/ai_140638440.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/task/ai_140691000.h"
#include "americas/src/sub_story/game/task/ai_140691060.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc70.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/renderer/renderer_14131de70.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/task/ai_14178f710.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5d690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54d50.h"
#include "americas/src/sub_story/game/audio/audio_141fc6d50.h"
#include "americas/src/sub_story/game/physics/physics_1421143b0.h"
#include "americas/src/sub_story/game/physics/physics_142114af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7660.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/animation/animation_142b7bcf0.h"
#include "americas/src/sub_story/game/animation/animation_142b87540.h"
#include "americas/src/sub_story/game/animation/animation_142b89540.h"
#include "americas/src/sub_story/game/peds/peds_1430119e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb530.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb560.h"
#include "americas/src/sub_story/game/audio/audio_143be2d60.h"
#include "americas/src/sub_story/game/animation/animation_143d2e530.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"
#include "americas/src/sub_story/game/network/network_1452c83e0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3ebb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae490.h"
#include "americas/src/sub_story/game/animation/animation_145cef940.h"

void sub_14479eb00(struct s_14479eb00_0 *a1, struct s_14479eb00_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    a2->f0x4_32 = 0;
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v3 = (uint64_t)v1 << 3;
    v2 = (void *)a1->f0x20_64;
    if (a2->f0x0_32 < v1) {
        v4 = (void *)a2->f0x8_64;
        v5 = ((char *)((void *)a2)) + 16;
        if (((v4 == NULL) | (v5 == v4)) == 0) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = 64;
        if (v1 < 65) {
            a2->f0x0_32 = v1;
            v6 = v5;
        } else {
            v6 = (void *)sub_144d9c140(8, v3);
            a2->f0x8_64 = (uint64_t)v6;
            if (v6 == NULL) {
                a2->f0x8_64 = (uint64_t)v5;
                v6 = v5;
            }
            a2->f0x0_32 = v1;
        }
    } else {
        v6 = (void *)a2->f0x8_64;
    }
    memcpy(v6, v2, v3);
    a2->f0x4_32 = v1;
    return;
}

void class_146336e40__vf5(uint64_t a1, struct s_14479eba0_1 *a2, uint64_t a3, struct s_14479eba0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v7, v8, v9, v13, v14, v15, v19, v36, v38, v39, v40, v43, v44, v45, v48, v49,
        v50, v53, v54, v55, v57, v58, v60, v61, v63, v64, v66, v67, v69, v70, v72, v73, v75, v76, v78,
        v79, v81, v84, v85, v86, v89, v91, v92, v93, v95, v96, v97, v99, v100, v101, v102, v103, v104,
        v105, v108, v109, v110, v112, v117, v121, v122, v123, v131, v133, v134, v135, v138, v139, v140,
        v141, v143, v145, v146, v147, v160, v161, v162, v164, v165, v166, v179, v180, v181, v195, v199,
        v200, v201, v205, v206, v207, v208, v213, v218, v219, v220, v221, v224, v225, v226, v228, v235,
        v238, v239, v240, v242, v246, v247, v248, v250, v251, v252, v253, v261, v266, v270, v271, v272,
        v273;
    void *v4, *v23, *v24, *v114, *v115, *v118, *v119, *v211, *v232, *v233, *v236, *v258, *v259, *v262,
        *v264, *v267, *v275;
    struct s_14479eba0_32 *v5, *v6, *v16, *v41, *v46, *v51, *v56, *v62, *v68, *v74, *v80, *v87, *v94,
        *v98, *v106, *v111, *v136, *v142, *v148, *v163, *v167, *v182, *v202, *v209, *v222, *v227, *v241,
        *v249, *v254, *v274;
    struct s_14479eba0_33 *v10, *v124, *v229;
    uint32_t v11, v18, v21, v22, v25, v27, v28, v29, v65, v71, v107, v113, v144, v194, v231, v255, v256,
        v257, v263;
    struct s_14479eba0_34 *v12;
    uint8_t v17, v31, v33, v59, v77, v88, v90, v197, v198;
    struct s_14479eba0_37 *v20;
    struct s_14479eba0_38 *v26;
    struct s_14479eba0_39 *v30;
    struct s_14502f240_0 *v32;
    float v34, v37, v42, v47, v52, v83, v137, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158,
        v159, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v203, v210, v223, v230, v243, v268;
    struct s_14479eba0_41 *v35;
    bool v82;
    uint128_t v116, v120, v125, v126, v127, v128, v129, v130, v132, v214, v215, v216, v234, v244, v245,
        v260, v265;
    struct s_14479eba0_51 *v196;
    struct s_14479eba0_52 *v204;
    struct s_14479eba0_54 *v212;
    struct s_14479eba0_56 *v217;
    struct s_1454ba180_0 *v237;
    struct s_14479eba0_47 *v269;
    uint8_t local_24a;
    uint8_t local_249;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint64_t local_240;
    uint8_t local_238[80];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint8_t local_178[24];
    uint8_t local_158[24];
    uint8_t local_138[24];
    uint8_t local_118[24];
    uint8_t local_f8[32];

    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    v3 = a4->f0x28_64;
    v4 = (void *)a5;
    v5 = (struct s_14479eba0_32 *)a4->f0x20_64;
    *(uint128_t *)local_238 = 0;
    *(uint32_u *)&local_238[16] = 0;
    *(uint128_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v1, v5, ((void *)(v3)), v2);
    if (__builtin_expect(!!(*(uint8_t *)sub_14502f880(&g_149e48a10, ((struct s_140252dd0_1 *)(local_238))) != 0), 0)) {
        *(uint32_u *)v4 = 0;
        return;
    }
    v6 = (struct s_14479eba0_32 *)a4->f0x20_64;
    if ((v6->f0x10_32 >> 11) & 1) {
        *(uint32_u *)v4 = 0;
        return;
    }
    v7 = a4->f0x0_64;
    v8 = a4->f0x8_64;
    v9 = a4->f0x28_64;
    *(uint128_t *)local_238 = 0;
    *(uint32_u *)&local_238[16] = 0;
    *(uint128_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v7, v6, ((void *)(v9)), v8);
    if (__builtin_expect(!!(*(uint8_t *)sub_14502f880(&g_149e48778, ((struct s_140252dd0_1 *)(local_238))) != 1), 1)) {
        return;
    }
    v10 = (struct s_14479eba0_33 *)a4->f0x18_64;
    if (__builtin_expect(!!(v10->f0x30_8 != 2), 0)) {
        return;
    }
    v11 = a2->f0x180c_32;
    if (v11 - 7 < 3 || v11 == 4) {
        if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 1) != 0) {
            v12 = (struct s_14479eba0_34 *)sub_1411ffe60(a2->f0x1328_32);
            if (v12 != NULL) {
                if ((*(uint8_t *)(v12->f0x10_64 + 853) & 0x40) != 0) {
                    *(uint32_u *)v4 = 0;
                    return;
                }
            }
        }
        v13 = a4->f0x0_64;
        v14 = a4->f0x8_64;
        v15 = a4->f0x28_64;
        v16 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint128_t *)local_238 = 0;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v13, v16, ((void *)(v15)), v14);
        v17 = *(uint8_t *)sub_14502f880(&g_149e48b18, ((struct s_140252dd0_1 *)(local_238)));
        if (__builtin_expect(!!(((v11 == 9) | (v17 ^ 1)) == 0), 0)) {
            *(uint32_u *)v4 = 0;
            return;
        }
        v18 = a2->f0x17fc_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
            if (v20 != NULL) {
                v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                if (((v21 >> 17) & 0x3ff) == v18 >> 22) {
                    v22 = v20->f0x30_32;
                    if ((v21 & v22) == v22) {
                        v23 = (void *)v20->f0x0_64;
                        if (v23 != NULL && *(uint8_t *)(((char *)(v23)) + (uint32_t)v19 * v20->f0x8_32 + 48) == 2) {
                            v24 = (void *)(a4->f0x20_64 + 2168);
                            sub_140004b40(((struct s_140004b40_0 *)(v24)));
                            v25 = a2->f0x17fc_32;
                            v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                            v27 = v25 & 0x1ffff;
                            v28 = v26->f0x30_32;
                            v29 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                            v30 = (struct s_14479eba0_39 *)sub_144db7b80(*(uint32_u *)(((((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v27 * v26->f0x8_32 + v26->f0x0_64 : 0) + 156));
                            if (v30 != NULL && v11 == 9) {
                                v31 = v30->f0x10_32;
                                v32 = (struct s_14502f240_0 *)sub_140252c30(((struct s_140013e80_0 *)(v30)), 0xd95d39a4);
                                if (v32 != NULL) {
                                    v33 = (v31 & 1) == 0;
                                    if ((((uint8_t)sub_14502f240(v32) ^ 1) | v33) == 0) {
                                        v34 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                                        v35 = (struct s_14479eba0_41 *)sub_145105480(a4);
                                        v36 = v35->f0x8_64;
                                        if (v36 == 0) {
                                            v36 = *(uint64_u *)(v35->f0x0_64 + 16) + 8;
                                        }
                                        v37 = f32_fma(*(float_u *)v36, 0.65f, -v34);
                                        if (v37 > 0.0f) {
                                            *(float_u *)v4 = v37;
                                        }
                                    }
                                }
                            }
                            sub_144d9dab0(((struct s_140004b40_0 *)(v24)));
                        }
                    }
                }
            }
        }
        v38 = a4->f0x0_64;
        v39 = a4->f0x8_64;
        v40 = a4->f0x28_64;
        v41 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v38, v41, ((void *)(v40)), v39);
        v42 = *(float_u *)sub_144fb42c0(&g_149e48a48, ((struct s_140252dd0_1 *)(local_238)));
        v43 = a4->f0x0_64;
        v44 = a4->f0x8_64;
        v45 = a4->f0x28_64;
        v46 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v43, v46, ((void *)(v45)), v44);
        v47 = *(float_u *)sub_144fb42c0(&g_149e48a80, ((struct s_140252dd0_1 *)(local_238)));
        v48 = a4->f0x0_64;
        v49 = a4->f0x8_64;
        v50 = a4->f0x28_64;
        v51 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v48, v51, ((void *)(v50)), v49);
        v52 = *(float_u *)sub_144fb42c0(&g_149e48a88, ((struct s_140252dd0_1 *)(local_238)));
        v53 = a4->f0x0_64;
        v54 = a4->f0x8_64;
        v55 = a4->f0x28_64;
        v56 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v53, v56, ((void *)(v55)), v54);
        v57 = ((uint64_t)(sub_14502f880(&g_149e48ae8, ((struct s_140252dd0_1 *)(local_238)))));
        v58 = a4->f0x8_64;
        v59 = *(uint8_t *)v57;
        v60 = a4->f0x0_64;
        v61 = a4->f0x28_64;
        v62 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        local_249 = v59;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v60, v62, ((void *)(v61)), v58);
        v63 = ((uint64_t)(sub_14502f880(&g_149e48af0, ((struct s_140252dd0_1 *)(local_238)))));
        v64 = a4->f0x8_64;
        v65 = (v63 & 0xffffffffffffff00) | *(uint8_t *)v63;
        v66 = a4->f0x0_64;
        v67 = a4->f0x28_64;
        v68 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        *(uint32_u *)local_244 = v65;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v66, v68, ((void *)(v67)), v64);
        v69 = ((uint64_t)(sub_14502f880(&g_149e48af8, ((struct s_140252dd0_1 *)(local_238)))));
        v70 = a4->f0x8_64;
        v71 = (v69 & 0xffffffffffffff00) | *(uint8_t *)v69;
        v72 = a4->f0x0_64;
        v73 = a4->f0x28_64;
        v74 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        *(uint32_u *)local_248 = v71;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v72, v74, ((void *)(v73)), v70);
        v75 = ((uint64_t)(sub_14502f880(&g_149e483a8, ((struct s_140252dd0_1 *)(local_238)))));
        v76 = a4->f0x8_64;
        v77 = *(uint8_t *)v75;
        v78 = a4->f0x0_64;
        v79 = a4->f0x28_64;
        v80 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        local_24a = v77;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v78, v80, ((void *)(v79)), v76);
        v81 = ((uint64_t)(sub_144fb42c0(&g_149e48aa0, ((struct s_140252dd0_1 *)(local_238)))));
        if (v11 <= 8) {
            if (((uint32_t)400 >> (v11 & 0x1f)) & 1) goto L_b20;
        }
        v82 = v17 == 0;
        *(uint32_u *)local_248 = v82 ? 0 : (uint32_t)(uint8_t)*(uint32_u *)local_248;
        *(uint32_u *)local_244 = v82 ? 0 : (uint32_t)(uint8_t)*(uint32_u *)local_244;
    L_b20:
        v83 = *(float_u *)v81;
        local_240 = v11;
        *(ptr_u *)&local_238[72] = v10;
        if (__builtin_expect(!!(v11 != 7), 1)) {
            if (v11 == 8) {
                v84 = a4->f0x0_64;
                v85 = a4->f0x8_64;
                v86 = a4->f0x28_64;
                v87 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v84, v87, ((void *)(v86)), v85);
                if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_238))) == 0) {
                    *(float_u *)v4 = *(float_u *)v4 * 0.1f;
                }
            }
        } else {
            v88 = a2->f0x15f0_8;
            *(uint32_u *)local_248 = (*(uint32_u *)(a4->f0x20_64 + 16) >> 13) & 1 ? (uint32_t)(uint8_t)*(uint32_u *)local_248 : 0;
            if ((uint8_t)sub_1452c83d0(v88) != 0 && (a2->f0x15ea_8 & 2) != 0 && a2->f0x1355_8 == 1) {
                if ((uint8_t)sub_142b89540(v10) != 0) {
                    if (800.0f > *(float_u *)(((char *)(sub_145105480(a4))) + 16)) {
                        *(float_u *)v4 = *(float_u *)v4 * 0.015f;
                    }
                }
            }
            v89 = sub_1452c83d0(a2->f0x15f0_8);
            if ((uint8_t)v89 != 0 && (a2->f0x15ea_8 & 2) != 0) {
                v90 = a2->f0x134c_8;
                *(uint32_u *)local_244 = (v89 & 0xffffffffffffff00) | v90;
                if (v90 == 0) {
                    v91 = a4->f0x0_64;
                    v92 = a4->f0x8_64;
                    v93 = a4->f0x28_64;
                    v94 = (struct s_14479eba0_32 *)a4->f0x20_64;
                    *(uint128_t *)local_238 = 0;
                    *(uint32_u *)&local_238[16] = 0;
                    *(uint128_u *)&local_238[24] = 0;
                    *(uint64_u *)&local_238[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v91, v94, ((void *)(v93)), v92);
                    if (*(uint8_t *)sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238))) == 0) {
                        v95 = a4->f0x0_64;
                        v96 = a4->f0x8_64;
                        v97 = a4->f0x28_64;
                        v98 = (struct s_14479eba0_32 *)a4->f0x20_64;
                        *(uint128_t *)local_1b8 = 0;
                        *(uint32_u *)&local_1b8[16] = 0;
                        *(uint128_u *)&local_1b8[24] = 0;
                        *(uint64_u *)&local_1b8[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v95, v98, ((void *)(v97)), v96);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a68, ((struct s_140252dd0_1 *)(local_1b8))) == 0) {
                            v99 = *(uint64_u *)&g_146df5b88;
                            v100 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                            *(uint64_u *)&g_146df5b88 = v100;
                            if (a2->f0x1350_f32 > (float)(int32_t)((uint32_t)v100 & 0x7fff) * 3.051851e-5f) {
                                *(uint8_t *)local_238 = 1;
                                sub_1412cc170(&g_149e48a60, a4, local_238);
                            }
                            *(uint8_t *)local_238 = 1;
                            sub_1412cc170(&g_149e48a68, a4, local_238);
                        }
                    }
                }
            }
        }
        v101 = sub_1452c83d0(a2->f0x15f0_8);
        v102 = (uint8_t)v101 == 0 ? 0 : ((a2->f0x15ea_8 & 4) == 0 ? 0 : (uint64_t)a2 + 4960);
        sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_1b8)));
        v103 = a4->f0x0_64;
        v104 = a4->f0x8_64;
        v105 = a4->f0x28_64;
        v106 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v103, v106, ((void *)(v105)), v104);
        v107 = *(uint32_u *)sub_140252dd0(&g_149e482a8, ((struct s_140252dd0_1 *)(local_238)));
        sub_14018fb70(((struct s_14018fb70_0 *)(local_1b8)), ((struct class_146334660 *)(local_1e8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v107);
        v108 = a4->f0x0_64;
        v109 = a4->f0x8_64;
        v110 = a4->f0x28_64;
        v111 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v108, v111, ((void *)(v110)), v109);
        v112 = ((uint64_t)(sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238)))));
        if (v102 != 0 && *(uint8_t *)v112 != 0) {
            sub_1404c0e20(((struct s_14003d350_38 *)(local_238)));
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0) {
                if (a2->f0x15e9_8 == 2) {
                    ((struct class_146334660 *)((struct class_146334660 *)local_118))->ctor_3(((struct s_1404184a0_37 *)(local_1e8)));
                    v113 = a2->f0x44_32;
                    v114 = ((char *)((void *)a2)) + 72;
                    if (v113 == 0) {
                        v115 = v114;
                    } else {
                        v116 = *(uint128_u *)&local_118[8];
                        v117 = (uint64_t)v113 << 5;
                        v118 = ((char *)((void *)a2)) + v117 + 72;
                        v115 = v114;
                        for (;;) {
                            if (v116 == *(uint128_u *)(((char *)(v115)) + 8)) break;
                            if (v117 == 32) {
                                v115 = v118;
                                break;
                            }
                            v115 = ((char *)(v115)) + 32;
                            v117 = v117 - 32;
                        }
                    }
                    if ((uint64_t)v115 != (uint64_t)v114 + ((uint64_t)a2->f0x44_32 << 5)) {
                        if ((uint8_t)sub_1404c0ed0(((struct s_1404184a0_37 *)(local_1e8)), ((struct s_14003d350_38 *)(local_238))) != 0) {
                            v119 = (void *)(v102 + 20);
                            if (*(uint32_u *)v119 != 0) {
                                v120 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v121 = 32;
                                v122 = 0;
                                for (;;) {
                                    v123 = *(uint64_u *)(v102 + 32) + v121;
                                    v124 = (struct s_14479eba0_33 *)a4->f0x18_64;
                                    v125 = *(uint128_t *)(((char *)((void *)v124)) + 112);
                                    v126 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)v123, *(uint128_u *)(v123 - 16)));
                                    v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v128 = (uint32_t)v126;
                                    v129 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v124)) + 96), v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v124)) + 80), v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v124)) + 64), v_fmuladd32x4(v_shuffle64x2(v127, v127, 1, 3), 0x4200000042000000, v125))));
                                    v130 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v120), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v120, v120), v129));
                                    v131 = v_truncsats32to16x4(v_ftosi_rtz32x4(v130));
                                    v132 = v_shuffle32x4(v_shuffle32x4(v129, v_fmuladd32x4(v130, u128(0xc2000000c2000000, 0xc2000000c2000000), v129), 4, 5, 2, 3), ((uint128_t)v131 << 64) | v131, 0, 1, 2, 4);
                                    sub_14053fbe0(((struct s_1404184a0_37 *)(local_1e8)), local_1b8);
                                    local_1c8 = v132;
                                    if ((uint8_t)sub_141161240(((struct s_140071ee0_34 *)(local_238)), &local_1c8, local_1b8) != 0) break;
                                    v122 = v122 + 1;
                                    if (v122 >= *(uint32_u *)v119) goto L_b69;
                                    v121 = v121 + 48;
                                }
                                v133 = a4->f0x0_64;
                                v134 = a4->f0x8_64;
                                v135 = a4->f0x28_64;
                                v136 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                v137 = v52 - v47;
                                *(uint128_t *)local_1b8 = 0;
                                *(uint32_u *)&local_1b8[16] = 0;
                                *(uint128_u *)&local_1b8[24] = 0;
                                *(uint64_u *)&local_1b8[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v133, v136, ((void *)(v135)), v134);
                                v138 = ((uint64_t)(sub_144fb42c0(&g_149e48a70, ((struct s_140252dd0_1 *)(local_1b8)))));
                                *(float_u *)v4 = f32_max_x86(v137 * *(float_u *)&g_14abbef4c / *(float_u *)v138, *(float_u *)v4);
                            }
                        }
                    }
                }
            }
        }
    L_b69:
        if (local_249 == 0) {
            v139 = a4->f0x0_64;
            v140 = a4->f0x8_64;
            v141 = a4->f0x28_64;
            v142 = (struct s_14479eba0_32 *)a4->f0x20_64;
            *(uint128_t *)local_238 = 0;
            *(uint32_u *)&local_238[16] = 0;
            *(uint128_u *)&local_238[24] = 0;
            *(uint64_u *)&local_238[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v139, v142, ((void *)(v141)), v140);
            v143 = ((uint64_t)(sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_238)))));
            v144 = local_240;
            if (*(uint8_t *)v143 == 0) {
                v145 = a4->f0x0_64;
                v146 = a4->f0x8_64;
                v147 = a4->f0x28_64;
                v148 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v145, v148, ((void *)(v147)), v146);
                v149 = *(float_u *)sub_144fb42c0(&g_149e48b00, ((struct s_140252dd0_1 *)(local_238)));
                v150 = v42 - v149;
                v151 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                v152 = *(float_u *)v4;
                v153 = v152 + v151;
                if (v153 >= v150) {
                    v154 = v42 + -1.0f;
                    v155 = v149 + -1.0f;
                    if (v155 >= 1e-6f) {
                        v156 = (v153 - v150) / v155;
                        v157 = as_f32((uint32_t)~(int32_t)-(int32_t)(v156 < 0.0f) & as_u32(f32_min_x86(1.0f, v156)));
                    } else {
                        v157 = as_f32((uint32_t)-(int32_t)(v154 <= v153) & 0x3f800000);
                    }
                    v158 = v154 - v151;
                    if (v154 >= v153) {
                        v159 = f32_min_x86(f32_fma(-f32_max_x86(0.0f, v157), v152, v152), v158);
                    } else {
                        v159 = f32_max_x86(v158, 0.0f);
                    }
                    *(float_u *)v4 = v159;
                }
            }
        } else {
            v144 = local_240;
        }
        if (*(uint8_t *)local_244 == 0) {
            v160 = a4->f0x0_64;
            v161 = a4->f0x8_64;
            v162 = a4->f0x28_64;
            v163 = (struct s_14479eba0_32 *)a4->f0x20_64;
            *(uint128_t *)local_238 = 0;
            *(uint32_u *)&local_238[16] = 0;
            *(uint128_u *)&local_238[24] = 0;
            *(uint64_u *)&local_238[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v160, v163, ((void *)(v162)), v161);
            if (*(uint8_t *)sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238))) == 0) {
                v164 = a4->f0x0_64;
                v165 = a4->f0x8_64;
                v166 = a4->f0x28_64;
                v167 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v164, v167, ((void *)(v166)), v165);
                v168 = *(float_u *)sub_144fb42c0(&g_149e48b08, ((struct s_140252dd0_1 *)(local_238)));
                v169 = v47 - v168;
                v170 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                v171 = *(float_u *)v4;
                v172 = v171 + v170;
                if (v172 >= v169) {
                    v173 = v47 + -1.0f;
                    v174 = v168 + -1.0f;
                    if (v174 >= 1e-6f) {
                        v175 = (v172 - v169) / v174;
                        v176 = as_f32((uint32_t)~(int32_t)-(int32_t)(v175 < 0.0f) & as_u32(f32_min_x86(1.0f, v175)));
                    } else {
                        v176 = as_f32((uint32_t)-(int32_t)(v173 <= v172) & 0x3f800000);
                    }
                    v177 = v173 - v170;
                    if (v173 >= v172) {
                        v178 = f32_min_x86(f32_fma(-f32_max_x86(0.0f, v176), v171, v171), v177);
                    } else {
                        v178 = f32_max_x86(v177, 0.0f);
                    }
                    *(float_u *)v4 = v178;
                }
            }
        }
        if (*(uint8_t *)local_248 == 0) {
            if (v52 > 0.0f) {
                v179 = a4->f0x0_64;
                v180 = a4->f0x8_64;
                v181 = a4->f0x28_64;
                v182 = (struct s_14479eba0_32 *)a4->f0x20_64;
                *(uint128_t *)local_238 = 0;
                *(uint32_u *)&local_238[16] = 0;
                *(uint128_u *)&local_238[24] = 0;
                *(uint64_u *)&local_238[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v179, v182, ((void *)(v181)), v180);
                v183 = *(float_u *)sub_144fb42c0(&g_149e48b10, ((struct s_140252dd0_1 *)(local_238)));
                v184 = v52 - v183;
                v185 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                v186 = *(float_u *)v4;
                v187 = v186 + v185;
                if (v187 >= v184) {
                    v188 = v52 + -1.0f;
                    v189 = v183 + -1.0f;
                    if (v189 >= 1e-6f) {
                        v190 = (v187 - v184) / v189;
                        v191 = as_f32((uint32_t)~(int32_t)-(int32_t)(v190 < 0.0f) & as_u32(f32_min_x86(1.0f, v190)));
                    } else {
                        v191 = as_f32((uint32_t)-(int32_t)(v188 <= v187) & 0x3f800000);
                    }
                    v192 = v188 - v185;
                    if (v188 >= v187) {
                        v193 = f32_min_x86(f32_fma(-f32_max_x86(0.0f, v191), v186, v186), v192);
                    } else {
                        v193 = f32_max_x86(v192, 0.0f);
                    }
                    *(float_u *)v4 = v193;
                }
            }
        }
        if (v144 == 9) {
            if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0) {
                if ((a2->f0x15ea_8 & 8) != 0) {
                    v194 = a2->f0x15a0_32;
                    v195 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v194 << 4);
                    if (*(uint16_u *)(v195 + 8) == (uint16_t)(v194 >> 16)) {
                        v196 = ((struct s_14002cd70_0 *)(*(ptr_u *)v195));
                        if (v196 != NULL) {
                            v197 = v196->f0x155_8;
                            v198 = (v197 == 15) | ((v197 & 0xfe) == 6);
                            if (local_24a != 0) {
                                v199 = a4->f0x0_64;
                                v200 = a4->f0x8_64;
                                v201 = a4->f0x28_64;
                                v202 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                *(uint128_t *)local_238 = 0;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v199, v202, ((void *)(v201)), v200);
                                v203 = *(float_u *)sub_144fb42c0(&g_149e48a90, ((struct s_140252dd0_1 *)(local_238)));
                                if (((v198 ^ 1) | !(v203 > 0.0f)) == 0) {
                                    if (a2->f0x15a8_f32 > v203 && -0.3f > a2->f0x1588_f32) {
                                        v204 = (struct s_14479eba0_52 *)sub_145105480(a4);
                                        v205 = v204->f0x8_64;
                                        if (v205 == 0) {
                                            v205 = *(uint64_u *)(v204->f0x0_64 + 16) + 8;
                                        }
                                        *(float_u *)v4 = f32_max_x86(*(float_u *)v205, *(float_u *)v4);
                                    }
                                }
                            }
                            v206 = a4->f0x0_64;
                            v207 = a4->f0x8_64;
                            v208 = a4->f0x28_64;
                            v209 = (struct s_14479eba0_32 *)a4->f0x20_64;
                            *(uint128_t *)local_238 = 0;
                            *(uint32_u *)&local_238[16] = 0;
                            *(uint128_u *)&local_238[24] = 0;
                            *(uint64_u *)&local_238[40] = 0;
                            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v206, v209, ((void *)(v208)), v207);
                            v210 = *(float_u *)sub_144fb42c0(&g_149e48a98, ((struct s_140252dd0_1 *)(local_238)));
                            if (!(v210 > 0.0f)) {
                                v144 = local_240;
                            } else {
                                if (__builtin_expect(!!((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0 || (a2->f0x15ea_8 & 8) == 0), 1)) {
                                    v211 = NULL;
                                } else {
                                    v211 = ((char *)((void *)a2)) + 5488;
                                }
                                v212 = (struct s_14479eba0_54 *)v196->f0x48_64;
                                if (((v212 == NULL) | ((v196->f0x154_8 & 1) == 0)) != 0 || v212->f0x30_8 != 4) {
                                    v213 = 0;
                                } else {
                                    v214 = *(uint128_u *)&g_14ab440c8;
                                    *(uint64_u *)&local_238[16] = *(uint64_u *)&g_14ab440d8;
                                    *(uint128_t *)local_238 = v214;
                                    v213 = sub_140441670(v196, 0xffffffff00000000, ((struct s_140004330_32 *)(local_238)));
                                }
                                v144 = local_240;
                                if ((v198 | (uint8_t)v213) == 1) {
                                    v215 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v211)) + 32), *(uint128_u *)(((char *)(v211)) + 16)), 0, 0, 1, 2, 7);
                                    v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7))) > v210) {
                                        v217 = (struct s_14479eba0_56 *)sub_145105480(a4);
                                        v218 = v217->f0x8_64;
                                        if (v218 == 0) {
                                            v218 = *(uint64_u *)(v217->f0x0_64 + 16) + 8;
                                        }
                                        v144 = local_240;
                                        *(float_u *)v4 = f32_max_x86(*(float_u *)v218, *(float_u *)v4);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v219 = a4->f0x0_64;
        v220 = a4->f0x8_64;
        v221 = a4->f0x28_64;
        v222 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v219, v222, ((void *)(v221)), v220);
        v223 = *(float_u *)sub_144fb42c0(&g_149e48b20, ((struct s_140252dd0_1 *)(local_238)));
        v224 = a4->f0x0_64;
        v225 = a4->f0x8_64;
        v226 = a4->f0x28_64;
        v227 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_t *)local_238 = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v224, v227, ((void *)(v226)), v225);
        v228 = ((uint64_t)(sub_144fb42c0(&g_149e48b28, ((struct s_140252dd0_1 *)(local_238)))));
        if (v144 == 9) {
            v229 = (struct s_14479eba0_33 *)a4->f0x18_64;
            if (v229 != NULL && v229->f0x30_8 == 2) {
                v230 = *(float_u *)v228;
                if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && a2->f0x15e9_8 == 2) {
                    ((struct class_146334660 *)((struct class_146334660 *)local_138))->ctor_3(((struct s_1404184a0_37 *)(local_1e8)));
                    v231 = a2->f0x44_32;
                    v232 = ((char *)((void *)a2)) + 72;
                    if (__builtin_expect(!!(v231 == 0), 1)) {
                        v233 = v232;
                    } else {
                        v234 = *(uint128_u *)&local_138[8];
                        v235 = (uint64_t)v231 << 5;
                        v236 = ((char *)((void *)a2)) + v235 + 72;
                        v233 = v232;
                        for (;;) {
                            if (v234 == *(uint128_u *)(((char *)(v233)) + 8)) break;
                            if (v235 == 32) {
                                v233 = v236;
                                break;
                            }
                            v233 = ((char *)(v233)) + 32;
                            v235 = v235 - 32;
                        }
                    }
                    if ((uint64_t)v233 == (uint64_t)v232 + ((uint64_t)a2->f0x44_32 << 5)) {
                        v237 = (struct s_1454ba180_0 *)sub_14515d910(*(uint32_u *)(*(uint64_u *)&local_238[72] + 156));
                        if (v237 != NULL) {
                            if ((uint8_t)sub_1454ba180(v237) != 0) {
                                v238 = a4->f0x0_64;
                                v239 = a4->f0x8_64;
                                v240 = a4->f0x28_64;
                                v241 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                *(uint128_t *)local_238 = 0;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v238, v241, ((void *)(v240)), v239);
                                v242 = ((uint64_t)(sub_144fb42c0(&g_149e48ab0, ((struct s_140252dd0_1 *)(local_238)))));
                                *(float_u *)v4 = *(float_u *)v242 * *(float_u *)v4;
                            }
                        }
                    }
                }
                v243 = *(float_u *)(((char *)(sub_145105480(a4))) + 16);
                if (v52 > v243) {
                    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) != 0 && (a2->f0x15ea_8 & 8) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)&local_238[72] + 250) == 5) {
                            if (a2->f0x15b0_f32 > 0.0f) {
                                *(uint32_u *)v4 = 0;
                            }
                            if ((uint8_t)sub_145cef940(((struct s_1400016d0_33 *)(*(uint64_u *)&local_238[72]))) != 0) {
                                v244 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 5520), *(uint128_u *)(((char *)((void *)a2)) + 5504)), 0, 0, 1, 2, 7);
                                v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))) > v83), 1)) {
                                    *(float_u *)v4 = v52;
                                    v144 = local_240;
                                    goto L_b117;
                                }
                            }
                            v144 = local_240;
                            if (0.0f > v223 || v223 > a2->f0x15a8_f32) {
                                v246 = a4->f0x0_64;
                                v247 = a4->f0x8_64;
                                v248 = a4->f0x28_64;
                                v249 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_t *)local_238 = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v246, v249, ((void *)(v248)), v247);
                                v250 = ((uint64_t)(sub_140252dd0(&g_149e48ad8, ((struct s_140252dd0_1 *)(local_238)))));
                                v251 = a4->f0x8_64;
                                v252 = a4->f0x0_64;
                                v253 = a4->f0x28_64;
                                v254 = (struct s_14479eba0_32 *)a4->f0x20_64;
                                v255 = *(uint32_u *)v250;
                                *(uint32_u *)&local_238[16] = 0;
                                *(uint128_t *)local_238 = 0;
                                *(uint128_u *)&local_238[24] = 0;
                                *(uint64_u *)&local_238[40] = 0;
                                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v252, v254, ((void *)(v253)), v251);
                                v256 = *(uint32_u *)sub_140252dd0(&g_149e48ae0, ((struct s_140252dd0_1 *)(local_238)));
                                if (__builtin_expect(!!(((v256 != 0) & (v255 != 0)) == 1), 1)) {
                                    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_1b8)));
                                    sub_14018fb70(((struct s_14018fb70_0 *)(local_1b8)), ((struct class_146334660 *)(local_238)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v255);
                                    sub_14053f600(((struct s_140013e80_0 *)(a4->f0x20_64)), ((struct class_146334668 *)(local_f8)));
                                    sub_14018fb70(((struct s_14018fb70_0 *)(local_f8)), ((struct class_146334660 *)(local_1b8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a4))), v256);
                                    if ((uint8_t)sub_1452c83d0(a2->f0x15f0_8) == 0) {
                                        v144 = local_240;
                                    } else if (a2->f0x15e9_8 != 2) {
                                        v144 = local_240;
                                    } else {
                                        ((struct class_146334660 *)((struct class_146334660 *)local_158))->ctor_3(((struct s_1404184a0_37 *)(local_238)));
                                        v257 = a2->f0x44_32;
                                        v258 = ((char *)((void *)a2)) + 72;
                                        if (v257 == 0) {
                                            v259 = v258;
                                        } else {
                                            v260 = *(uint128_u *)&local_158[8];
                                            v261 = (uint64_t)v257 << 5;
                                            v262 = ((char *)((void *)a2)) + v261 + 72;
                                            v259 = v258;
                                            for (;;) {
                                                if (v260 == *(uint128_u *)(((char *)(v259)) + 8)) break;
                                                if (v261 == 32) {
                                                    v259 = v262;
                                                    break;
                                                }
                                                v259 = ((char *)(v259)) + 32;
                                                v261 = v261 - 32;
                                            }
                                        }
                                        if ((uint64_t)v259 == ((uint64_t)a2->f0x44_32 << 5) + (uint64_t)v258) {
                                            ((struct class_146334660 *)((struct class_146334660 *)local_178))->ctor_3(((struct s_1404184a0_37 *)(local_1b8)));
                                            v263 = a2->f0x44_32;
                                            if (v263 == 0) {
                                                v264 = v258;
                                            } else {
                                                v265 = *(uint128_u *)&local_178[8];
                                                v266 = (uint64_t)v263 << 5;
                                                v267 = ((char *)((void *)a2)) + v266 + 72;
                                                v264 = v258;
                                                for (;;) {
                                                    if (v265 == *(uint128_u *)(((char *)(v264)) + 8)) break;
                                                    if (v266 == 32) {
                                                        v264 = v267;
                                                        break;
                                                    }
                                                    v264 = ((char *)(v264)) + 32;
                                                    v266 = v266 - 32;
                                                }
                                            }
                                            if ((uint64_t)v264 == (uint64_t)v258 + ((uint64_t)a2->f0x44_32 << 5)) {
                                                v144 = local_240;
                                                goto L_b117;
                                            }
                                        }
                                        if ((uint8_t)sub_140dbc270(a2, a4) != 0) {
                                            v144 = local_240;
                                        } else {
                                            *(uint32_u *)v4 = 0;
                                            v144 = local_240;
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b117:
                    v268 = *(float_u *)v4;
                    if (v243 + v268 > v47 && v230 >= 0.0f && v268 > v230) {
                        *(float_u *)v4 = v52;
                    }
                }
            }
        }
        if (__builtin_expect(!!(a2->f0x1810_32 == 0x33a703ff), 0)) {
            *(float_u *)v4 = f32_max_x86(0.0f, *(float_u *)v4 + -65.0f);
        }
        if (v144 != 9) {
            return;
        }
        if ((*(uint8_t *)(a4->f0x20_64 + 17) & 0x40) == 0) {
            return;
        }
        v269 = (struct s_14479eba0_47 *)sub_145105480(a4);
        v270 = v269->f0x8_64;
        if (v270 == 0) {
            v270 = *(uint64_u *)(v269->f0x0_64 + 16) + 8;
        }
        *(float_u *)v4 = f32_max_x86(*(float_u *)v270, *(float_u *)v4);
        return;
    }
    if (v11 == 11) {
        v271 = a4->f0x0_64;
        v272 = a4->f0x8_64;
        v273 = a4->f0x28_64;
        v274 = (struct s_14479eba0_32 *)a4->f0x20_64;
        *(uint128_t *)local_238 = 0;
        *(uint32_u *)&local_238[16] = 0;
        *(uint128_u *)&local_238[24] = 0;
        *(uint64_u *)&local_238[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_238)), v271, v274, ((void *)(v273)), v272);
        if (*(uint8_t *)sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_238))) == 1) {
            v275 = (void *)(a4->f0x20_64 + 2168);
            sub_140004b40(((struct s_140004b40_0 *)(v275)));
            *(uint8_t *)local_238 = 0;
            sub_1412cc170(&g_149e48a58, a4, local_238);
            sub_144d9dab0(((struct s_140004b40_0 *)(v275)));
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a60)), a4);
            sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a68)), a4);
        }
    }
    *(uint32_u *)v4 = 0;
    return;
}

void class_146336e40__vf6(uint64_t a1, struct s_1447a0390_1 *a2, struct s_1447a0390_2 *a3)
{
    struct s_1447a0390_32 *v1;
    uint64_t v2, v3, v5, v11, v12, v13, v15, v16, v17, v19, v20, v21, v24, v25, v26, v28, v29, v30, v34,
        v35, v36, v39, v40, v41, v43, v44, v45, v47, v48, v49, v50, v53, v54, v55, v57, v58, v59, v60,
        v63, v64, v65, v66, v71, v72, v73, v76, v77, v78, v81, v82, v83, v86, v87, v88, v91, v92, v93,
        v95;
    struct s_1447a0390_33 *v4, *v14, *v18, *v22, *v27, *v31, *v32, *v37, *v42, *v46, *v51, *v56, *v61,
        *v67, *v69, *v74, *v79, *v84, *v89, *v94;
    uint32_t v6, v68;
    struct s_1447a0390_34 *v7;
    float v8, v23, v52, v75, v80, v85, v90, v96, v97, v98;
    struct s_1447a0390_35 *v9;
    uint128_t v10, v99;
    void *v33, *v70;
    uint8_t v38, v62;
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[32];

    if (a3->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_1447a0390_32 *)a2->f0x18_64;
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = (struct s_1447a0390_33 *)a2->f0x20_64;
    v5 = a2->f0x28_64;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v2, v4, ((void *)(v5)), v3);
    if (*(uint8_t *)sub_14502f880(&g_149e48778, ((struct s_140252dd0_1 *)(local_148))) != 1) {
        return;
    }
    v6 = *(uint32_u *)(a2->f0x18_64 + 156);
    if ((uint8_t)sub_144fe33d0(v6) == 0) {
        return;
    }
    v7 = (struct s_1447a0390_34 *)sub_1450572a0(v6);
    if (v7 == NULL || v7->f0xc4_32 == 0) {
        return;
    }
    if (a3->f0x1_8 == 1) {
        v8 = a3->f0x8_f32;
        if (v8 > a3->f0x4_f32) {
            v9 = (struct s_1447a0390_35 *)v7->f0xc8_64;
            v10 = v9->f0x4_32;
            if (as_f32((uint32_t)sub_143d2e530(v9->f0x0_32, v10)) > 0.0f) {
                v11 = a2->f0x8_64;
                v12 = a2->f0x0_64;
                v13 = a2->f0x28_64;
                v14 = (struct s_1447a0390_33 *)a2->f0x20_64;
                *(uint128_t *)local_148 = 0;
                *(uint32_u *)&local_148[16] = 0;
                *(uint128_u *)&local_148[24] = 0;
                *(uint64_u *)&local_148[40] = 0;
                sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v12, v14, ((void *)(v13)), v11);
                if (v8 >= *(float_u *)sub_144fb42c0(&g_149e48a48, ((struct s_140252dd0_1 *)(local_148)))) {
                    v15 = a2->f0x8_64;
                    v16 = a2->f0x0_64;
                    v17 = a2->f0x28_64;
                    v18 = (struct s_1447a0390_33 *)a2->f0x20_64;
                    *(uint128_t *)local_118 = 0;
                    *(uint32_u *)&local_118[16] = 0;
                    *(uint128_u *)&local_118[24] = 0;
                    *(uint64_u *)&local_118[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v16, v18, ((void *)(v17)), v15);
                    if (*(uint8_t *)sub_14502f880(&g_149e48a18, ((struct s_140252dd0_1 *)(local_118))) == 0) {
                        v19 = a2->f0x8_64;
                        v20 = a2->f0x0_64;
                        v21 = a2->f0x28_64;
                        v22 = (struct s_1447a0390_33 *)a2->f0x20_64;
                        *(uint128_t *)local_148 = 0;
                        *(uint32_u *)&local_148[16] = 0;
                        *(uint128_u *)&local_148[24] = 0;
                        *(uint64_u *)&local_148[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v20, v22, ((void *)(v21)), v19);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_148))) == 0) {
                            sub_1418cd920(v1, a3, 0, 1);
                        }
                        *(uint8_t *)local_148 = 1;
                        sub_1412cc170(&g_149e48a30, a2, local_148);
                        sub_140767cd0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 136))), v7);
                    }
                }
                if (a3->f0x2_8 == 0) {
                    v23 = a3->f0x8_f32;
                    v24 = a2->f0x8_64;
                    v25 = a2->f0x0_64;
                    v26 = a2->f0x28_64;
                    v27 = (struct s_1447a0390_33 *)a2->f0x20_64;
                    *(uint128_t *)local_148 = 0;
                    *(uint32_u *)&local_148[16] = 0;
                    *(uint128_u *)&local_148[24] = 0;
                    *(uint64_u *)&local_148[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v25, v27, ((void *)(v26)), v24);
                    if (v23 >= *(float_u *)sub_144fb42c0(&g_149e48a80, ((struct s_140252dd0_1 *)(local_148)))) {
                        v28 = a2->f0x8_64;
                        v29 = a2->f0x0_64;
                        v30 = a2->f0x28_64;
                        v31 = (struct s_1447a0390_33 *)a2->f0x20_64;
                        *(uint128_t *)local_118 = 0;
                        *(uint32_u *)&local_118[16] = 0;
                        *(uint128_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v29, v31, ((void *)(v30)), v28);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a20, ((struct s_140252dd0_1 *)(local_118))) == 0) {
                            v32 = (struct s_1447a0390_33 *)a2->f0x20_64;
                            if (!((v32->f0x10_32 >> 12) & 1)) {
                                v33 = ((char *)((void *)v32)) + 2168;
                                sub_140004b40(((struct s_140004b40_0 *)(v33)));
                                *(uint8_t *)local_148 = 1;
                                sub_1412cc170(&g_149e48a58, a2, local_148);
                                sub_144d9dab0(((struct s_140004b40_0 *)(v33)));
                                *(uint8_t *)local_148 = 0;
                                sub_1412cc170(&g_149e48a60, a2, local_148);
                                sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a68)), a2);
                            }
                        }
                    }
                }
                if (a3->f0x2_8 == 0) {
                    v34 = a2->f0x0_64;
                    v35 = a2->f0x8_64;
                    v36 = a2->f0x28_64;
                    v37 = (struct s_1447a0390_33 *)a2->f0x20_64;
                    *(uint128_t *)local_148 = 0;
                    *(uint32_u *)&local_148[16] = 0;
                    *(uint128_u *)&local_148[24] = 0;
                    *(uint64_u *)&local_148[40] = 0;
                    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v34, v37, ((void *)(v36)), v35);
                    if (*(uint8_t *)sub_14502f880(&g_149e48ab8, ((struct s_140252dd0_1 *)(local_148))) != 1) {
                        v38 = 0;
                    } else {
                        v39 = a2->f0x8_64;
                        v40 = a2->f0x0_64;
                        v41 = a2->f0x28_64;
                        v42 = (struct s_1447a0390_33 *)a2->f0x20_64;
                        *(uint128_t *)local_118 = 0;
                        *(uint32_u *)&local_118[16] = 0;
                        *(uint128_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[40] = 0;
                        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v40, v42, ((void *)(v41)), v39);
                        if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_118))) != 1) {
                            v38 = 0;
                        } else {
                            v43 = a2->f0x0_64;
                            v44 = a2->f0x8_64;
                            v45 = a2->f0x28_64;
                            v46 = (struct s_1447a0390_33 *)a2->f0x20_64;
                            *(uint128_t *)local_e8 = 0;
                            *(uint32_u *)&local_e8[16] = 0;
                            *(uint128_u *)&local_e8[24] = 0;
                            *(uint64_u *)&local_e8[40] = 0;
                            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_e8)), v43, v46, ((void *)(v45)), v44);
                            v47 = ((uint64_t)(sub_14502f880(&g_149e48a58, ((struct s_140252dd0_1 *)(local_e8)))));
                            v38 = *(uint8_t *)v47;
                        }
                    }
                } else {
                    v38 = 0;
                }
                *(uint8_t *)local_148 = v38;
                sub_1412cc170(&g_149e48ac0, a2, local_148);
                v10 = *(uint32_u *)(v7->f0xc8_64 + 4);
            }
            if ((uint8_t)sub_1406916a0(v10) != 0) {
                *(uint8_t *)local_148 = 0;
                sub_1412cc170(&g_149e48a30, a2, local_148);
            }
        }
    }
    v48 = a2->f0x0_64;
    v49 = a2->f0x8_64;
    v50 = a2->f0x28_64;
    v51 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v48, v51, ((void *)(v50)), v49);
    v52 = *(float_u *)sub_144fb42c0(&g_149e48a88, ((struct s_140252dd0_1 *)(local_148)));
    v53 = a2->f0x0_64;
    v54 = a2->f0x8_64;
    v55 = a2->f0x28_64;
    *(uint32_u *)&local_148[16] = 0;
    v56 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v53, v56, ((void *)(v55)), v54);
    v57 = ((uint64_t)(sub_14502f880(&g_149e48ac0, ((struct s_140252dd0_1 *)(local_148)))));
    v58 = a2->f0x8_64;
    v59 = a2->f0x0_64;
    v60 = a2->f0x28_64;
    v61 = (struct s_1447a0390_33 *)a2->f0x20_64;
    v62 = *(uint8_t *)v57;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v59, v61, ((void *)(v60)), v58);
    v63 = ((uint64_t)(sub_14502f880(&g_149e48ac8, ((struct s_140252dd0_1 *)(local_148)))));
    if (v52 >= 0.0f) {
        if (a3->f0x8_f32 >= v52 && v52 > a3->f0x4_f32 && v62 != 0 && *(uint8_t *)v63 == 0) {
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_e8)));
            v64 = a2->f0x0_64;
            v65 = a2->f0x8_64;
            v66 = a2->f0x28_64;
            v67 = (struct s_1447a0390_33 *)a2->f0x20_64;
            *(uint128_t *)local_148 = 0;
            *(uint32_u *)&local_148[16] = 0;
            *(uint128_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v64, v67, ((void *)(v66)), v65);
            v68 = *(uint32_u *)sub_140252dd0(&g_149e482a8, ((struct s_140252dd0_1 *)(local_148)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_e8)), ((struct class_146334660 *)(local_118)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v68);
            v69 = (struct s_1447a0390_33 *)a2->f0x20_64;
            ((struct class_146334660 *)((struct class_146334660 *)local_b8))->ctor_3(((struct s_1404184a0_37 *)(local_118)));
            if ((uint8_t)sub_142b87540(((struct s_142b87540_0 *)(v69)), a3, ((struct class_146334660 *)(local_b8)), 0) != 0) {
                sub_14004a980(((struct s_140049ac0_35 *)(v7->f0xc8_64)), 0.0);
                *(uint8_t *)local_148 = 0;
                sub_1412cc170(&g_149e48a30, a2, local_148);
                v70 = (void *)(a2->f0x20_64 + 2168);
                sub_140004b40(((struct s_140004b40_0 *)(v70)));
                *(uint8_t *)local_148 = 0;
                sub_1412cc170(&g_149e48a58, a2, local_148);
                sub_144d9dab0(((struct s_140004b40_0 *)(v70)));
                sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a60)), a2);
                sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48a68)), a2);
                *(uint8_t *)local_148 = 1;
                sub_1412cc170(&g_149e48ac8, a2, local_148);
            }
        }
    }
    v71 = a2->f0x0_64;
    v72 = a2->f0x8_64;
    v73 = a2->f0x28_64;
    v74 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint128_t *)local_148 = 0;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v71, v74, ((void *)(v73)), v72);
    if (*(uint8_t *)sub_14502f880(&g_149e48a30, ((struct s_140252dd0_1 *)(local_148))) != 1) {
        return;
    }
    v75 = a3->f0x8_f32;
    v76 = a2->f0x0_64;
    v77 = a2->f0x8_64;
    v78 = a2->f0x28_64;
    v79 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v76, v79, ((void *)(v78)), v77);
    v80 = *(float_u *)sub_144fb42c0(&g_149e48a48, ((struct s_140252dd0_1 *)(local_148)));
    v81 = a2->f0x0_64;
    v82 = a2->f0x8_64;
    v83 = a2->f0x28_64;
    v84 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v81, v84, ((void *)(v83)), v82);
    v85 = *(float_u *)sub_144fb42c0(&g_149e48a50, ((struct s_140252dd0_1 *)(local_148)));
    v86 = a2->f0x0_64;
    v87 = a2->f0x8_64;
    v88 = a2->f0x28_64;
    v89 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v86, v89, ((void *)(v88)), v87);
    v90 = *(float_u *)sub_144fb42c0(&g_149e48a38, ((struct s_140252dd0_1 *)(local_148)));
    v91 = a2->f0x0_64;
    v92 = a2->f0x8_64;
    v93 = a2->f0x28_64;
    v94 = (struct s_1447a0390_33 *)a2->f0x20_64;
    *(uint32_u *)&local_148[16] = 0;
    *(uint128_t *)local_148 = 0;
    *(uint128_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_148)), v91, v94, ((void *)(v93)), v92);
    v95 = ((uint64_t)(sub_144fb42c0(&g_149e48a40, ((struct s_140252dd0_1 *)(local_148)))));
    v96 = v85 - v80;
    v97 = *(float_u *)v95;
    if (v96 >= 1e-6f) {
        v98 = (v75 - v80) / v96;
        v99 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v98 < 0.0f) & as_u32(f32_min_x86(1.0f, v98))), v97 - v90, v90));
    } else {
        v99 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v85 <= v75), (uint128_t)as_u32(v97), (uint128_t)as_u32(v90));
    }
    sub_141d54d40(((struct s_140049ac0_35 *)(v7->f0xc8_64)), v99);
    return;
}

float sub_1447a0d20(struct s_1447a0d20_0 *a1)
{
    struct s_1447a0d20_32 *v1;
    float v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1447a0d20_33 *v5;

    if (*(uint8_t *)sub_14502f880(&g_149e48a58, a1) != 1) {
        return 0.0f;
    }
    v1 = (struct s_1447a0d20_32 *)a1->f0x18_64;
    v2 = *(float_u *)sub_144fb42c0(&g_149e48a70, a1);
    v3 = ((uint64_t)(sub_144fb42c0(&g_149e48a78, a1)));
    v4 = as_u32(f32_fma((float)(int32_t)(uint32_t)v1->f0xf8_8, (*(float_u *)v3 - v2) * 0.003921569f, v2));
    v5 = (struct s_1447a0d20_33 *)sub_144eb37f0(((void *)(sub_144eb3780(v1->f0x9c_32) + 64)));
    if (v5 != NULL) {
        if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
            v4 = as_u32(v2);
        }
    }
    return as_f32(v4);
}

uint64_t sub_1447a0de0(struct s_1447a0de0_0 *a1)
{
    uint32_t v1;
    struct s_1447a0de0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x40_32;
    if (v1 != 0) {
        v2 = (struct s_1447a0de0_32 *)a1->f0x10_64;
        v3 = ((uint64_t)(sub_1414498f0(v2->f0x14c_32, ((void *)(v2->f0x150_64)), v1)));
        if (v3 != 0) {
            return sub_140691a00(a1, *(uint32_u *)*(uint64_u *)v3);
        }
    }
    return 0;
}

void class_146337540__vf5(uint64_t a1, struct s_1447a0e30_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (a2->f0x180c_32 != 7) {
        *(uint32_u *)v1 = 0;
    }
    return;
}

void class_146337540__vf6(uint64_t a1, struct s_1447a0e50_1 *a2, struct s_1447a0e50_2 *a3)
{
    struct s_1447a0e50_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v12, v14, v15;
    struct s_1452f6e20_2 *v5, *v10;
    float v6;
    struct s_1447a0e50_33 *v11;
    uint32_t v13;
    void *v16;
    struct s_1447a0e50_34 *v17;
    uint8_t local_68[48];

    if (a3->f0x0_8 != 1) {
        return;
    }
    v1 = (struct s_1447a0e50_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) > 2) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = a2->f0x28_64;
    v5 = (struct s_1452f6e20_2 *)a2->f0x20_64;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v2, v5, ((void *)(v4)), v3);
    if (*(uint8_t *)sub_14502f880(&g_149e48b40, ((struct s_140252dd0_1 *)(local_68))) != 1) {
        v6 = 100000000.0f;
    } else {
        v7 = a2->f0x0_64;
        v8 = a2->f0x8_64;
        v9 = a2->f0x28_64;
        v10 = (struct s_1452f6e20_2 *)a2->f0x20_64;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[16] = 0;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_68)), v7, v10, ((void *)(v9)), v8);
        v6 = *(float_u *)sub_144fb42c0(&g_149e48b48, ((struct s_140252dd0_1 *)(local_68)));
    }
    v11 = (struct s_1447a0e50_33 *)sub_14113c280(v1->f0x9c_32);
    v12 = a3->f0x1c_32 != 0 ? (uint64_t)a3 + 24 : 0;
    v13 = *(uint32_u *)(v12 + 4);
    if (v13 == 0 || v11 == NULL) {
        return;
    }
    v14 = (uint64_t)v13 * 120;
    v15 = 0;
    do {
        v16 = (void *)(v12 + v15);
        v17 = ((struct s_140422260_33 *)(*(ptr_u *)(((char *)(v16)) + 64)));
        if (*(uint32_u *)((v17 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v16)) + 120) & 1) != 0 ? (uint64_t)v17 : (uint64_t)&g_14a9b1b90)) + 6156) != 7) goto continue_b12;
        if (*(float_u *)(((char *)(v16)) + 56) > v6) {
            v11->f0x3c_8 = v11->f0x3c_8 | 4;
            return;
        }
    continue_b12:
        v15 = v15 + 120;
    } while (v14 != v15);
    return;
}

uint64_t class_146336890__vf6(uint64_t a1, struct s_1447a0fd0_1 *a2, struct s_1447a0fd0_2 *a3)
{
    struct s_1447a0fd0_32 *v1;
    uint64_t v2, v3, v5, v10, v11, v12, v13, v20, v21, v27, v28, v32, v33, v34;
    struct s_1447a0fd0_33 *v4, *v7, *v35, *v37;
    float v6;
    uint32_t v8, v9, v16, v17, v22, v29, v30, v31, v36;
    struct s_1447a0fd0_36 *v14, *v23;
    struct s_1447a0fd0_35 *v15;
    void *v18, *v19, *v25, *v26;
    uint32_t v24;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[48];

    v1 = (struct s_1447a0fd0_32 *)a2->f0x18_64;
    if (v1->f0x30_8 != 2) {
        return (uint64_t)v1;
    }
    if (a3->f0x2_8 != 0) {
        return (uint64_t)v1;
    }
    if (a3->f0x0_8 != 1) {
        return (uint64_t)v1;
    }
    if (a3->f0x1c_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    v5 = a2->f0x28_64;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v2, v4, ((void *)(v5)), v3);
    v1 = (struct s_1447a0fd0_32 *)sub_144fb42c0(&g_149e48b30, ((struct s_140252dd0_1 *)(local_118)));
    v6 = *(float_u *)v1;
    if (0.0f > v6) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1447a0fd0_32 *)sub_144fe33d0(*(uint32_u *)(a2->f0x18_64 + 156));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v7 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    v8 = v7->f0x10_32;
    if (((uint8_t)v8 & 1) != 0) {
        return (uint64_t)v1;
    }
    v9 = a3->f0x1c_32;
    v10 = v9 == 0 ? 0 : (uint64_t)(v9 - 1) * 120 + ((uint64_t)a3 + 32);
    v1 = (struct s_1447a0fd0_32 *)sub_1452f70d0(*(uint32_u *)(v10 + 24), *(uint32_u *)(v10 + 28), 9, 0);
    if ((uint32_t)(uint64_t)v1 != 0 && (v8 & 0x400) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1447a0fd0_32 *)sub_145105480(a2);
    if (!(*(float_u *)(((char *)((void *)v1)) + 16) >= v6)) {
        return (uint64_t)v1;
    }
    v11 = a2->f0x0_64;
    v12 = a2->f0x8_64;
    v13 = a2->f0x28_64;
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0;
    *(uint128_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_118)), v11, v7, ((void *)(v13)), v12);
    if (*(uint8_t *)sub_14502f880(&g_149e48b58, ((struct s_140252dd0_1 *)(local_118))) == 1) {
        v1 = (struct s_1447a0fd0_32 *)sub_1447a1330(a2);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_118))->ctor_75();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)(a2->f0x18_64 + 156), ((struct s_144e68240_1 *)(local_118))) == 0) {
        v14 = NULL;
    } else {
        sub_1432eb560(((void *)(*(uint64_u *)&local_118[32])), &local_11c);
        v15 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149e4e818));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = local_11c;
            if (v16 == 0) {
                v14 = NULL;
            } else {
                if (v15->f0x20_8 != 1 || v15->f0x21_8 == 1) {
                    v17 = v15->f0x14_32;
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        v14 = NULL;
                        goto L_b34;
                    }
                    v18 = (void *)v15->f0x18_64;
                    v19 = *(ptr_u *)&g_14ab83ec0;
                    v20 = (uint64_t)v17 << 2;
                    v21 = 0;
                    for (;;) {
                        v22 = *(uint32_u *)(((char *)(v18)) + v21);
                        v23 = ((struct s_140049890_34 *)(((char *)(v19)) + v22));
                        if (*(uint32_u *)((v22 != 0 ? (uint64_t)v23 : (uint64_t)v22) + 32) == v16) break;
                        v21 = v21 + 4;
                        if (v20 == v21) {
                            v14 = NULL;
                            goto L_b34;
                        }
                    }
                } else {
                    v24 = v15->f0x14_32 - 1;
                    if (v24 < 0) {
                        v14 = NULL;
                        goto L_b34;
                    }
                    v25 = (void *)v15->f0x18_64;
                    v26 = *(ptr_u *)&g_14ab83ec0;
                    v27 = 0;
                    v28 = (uint32_t)v24;
                    for (;;) {
                        v29 = (uint32_t)(v27 + v28) >> 1;
                        v30 = *(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2));
                        v23 = ((struct s_140049890_34 *)(((char *)(v26)) + v30));
                        v31 = *(uint32_u *)((v30 != 0 ? (uint64_t)v23 : (uint64_t)v30) + 32);
                        if (v31 == v16) break;
                        if (v31 > v16) {
                            v28 = v29 - 1;
                        } else {
                            v27 = v29 + 1;
                        }
                        if ((int32_t)v27 > (int32_t)v28) {
                            v14 = NULL;
                            goto L_b34;
                        }
                    }
                }
                if (v23 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = v23->f0x19_8 != 0 ? v23 : NULL;
                }
            }
        }
    }
L_b34:
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_b8)));
    v32 = a2->f0x0_64;
    v33 = a2->f0x8_64;
    v34 = a2->f0x28_64;
    v35 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_78)), v32, v35, ((void *)(v34)), v33);
    v36 = *(uint32_u *)sub_140252dd0(&g_149e48b50, ((struct s_140252dd0_1 *)(local_78)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_b8)), ((struct class_146334660 *)(local_98)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v36);
    v37 = (struct s_1447a0fd0_33 *)a2->f0x20_64;
    ((struct class_146334660 *)((struct class_146334660 *)local_d8))->ctor_3(((struct s_1404184a0_37 *)(local_98)));
    v1 = (struct s_1447a0fd0_32 *)sub_142b87540(((struct s_142b87540_0 *)(v37)), a3, ((struct class_146334660 *)(local_d8)), ((struct s_142b87540_3 *)(v14)));
    return (uint64_t)v1;
}

int32_t sub_1447a1330(struct s_1447a1330_0 *a1)
{
    uint64_t rdi;
    struct s_1447a1330_32 *v1;
    uint32_t v2, v9, v16, v19, v29;
    void *v3, *v6, *v13, *v24, *v25, *v27;
    uint64_t v4, v5, v10, v12, v20, v21, v22, v23, v26, v30;
    struct s_1447a1330_33 *v7;
    struct s_1447a1330_34 *v8;
    struct s_1447a1330_35 *v11;
    int32_t v14, v15;
    float v17;
    uint8_t v18, v31;
    struct s_1447a1330_36 *v28;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = (struct s_1447a1330_32 *)sub_14042cc10(((struct s_1400016d0_33 *)(a1->f0x18_64)));
    if (v1 == NULL) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 * 192 + (uint64_t)v3;
    local_50 = v4;
    rdi = 0;
    v5 = 0;
    v6 = NULL;
    do {
        v7 = ((struct s_14061c510_32 *)(*(ptr_u *)sub_145105480(a1)));
        v8 = (struct s_1447a1330_34 *)v7->f0x10_64;
        v9 = v8->f0x1c_32;
        if (v9 == 0) goto continue_b20;
        if ((v7->f0x18_8 & 1) == 0) goto continue_b20;
        local_54 = v9;
        v10 = 0;
        do {
            v11 = (struct s_1447a1330_35 *)sub_1452c83e0(v7, (uint32_t)v10);
            if (__builtin_expect(!!(v11->f0x4_32 == *(uint32_u *)*(uint64_u *)(((char *)(v3)) + 144)), 1)) {
                v12 = (uint32_t)rdi;
                if ((uint32_t)rdi == (uint32_t)v5) {
                    v5 = ((uint32_t)rdi < 2 ? 1 : (uint32_t)rdi >> 1) + (uint32_t)rdi;
                    v13 = (void *)sub_144d9c140(8, v5 << 3);
                    if ((uint32_t)rdi != 0) {
                        memcpy(v13, v6, v12 << 3);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                    v6 = v13;
                }
                *(ptr_u *)(((char *)(v6)) + (v12 << 3)) = v3;
                v8 = (struct s_1447a1330_34 *)v7->f0x10_64;
                rdi = (uint32_t)rdi + 1;
            }
            v14 = v8->f0x1c_32;
            v15 = (uint32_t)v10 + 1;
            if (v15 >= v14) {
                v10 = (uint32_t)v15;
                continue;
            }
            v10 = (uint32_t)v15;
            while ((int32_t)(v10 - 1) > 30 || !((*(uint32_u *)(((char *)((void *)v7)) + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 24) >> ((uint32_t)v10 & 0x1f)) & 1)) {
                v16 = (uint32_t)v10 + 1;
                if ((uint32_t)v14 == v16) {
                    v10 = (uint32_t)v14;
                    break;
                }
                v10 = v16;
            }
        } while ((uint32_t)v10 != v9);
    continue_b20:
        v3 = ((char *)(v3)) + 192;
    } while ((uint64_t)v3 != v4);
    if ((uint32_t)rdi == 0) {
        v17 = 0.0f;
        v18 = 0;
    } else {
        v19 = *(uint32_u *)&g_149e48b64;
        v20 = (uint32_t)rdi;
        if (v19 == 0) {
            v21 = v20 << 3;
            v22 = 0;
            v17 = 0.0f;
            do {
                v23 = v22 + 8;
                v17 = v17 + *(float_u *)(*(uint64_u *)(((char *)(v6)) + v22) + 164);
                v22 = v23;
            } while (v21 != v22);
            v18 = 0;
        } else {
            v24 = *(ptr_u *)&g_149e48b68;
            v25 = ((char *)(v6)) + (v20 << 3);
            v26 = (uint64_t)v19 << 2;
            v27 = v6;
            v18 = 0;
            v17 = 0.0f;
            do {
                v28 = ((struct s_1447a1330_36 *)(*(ptr_u *)v27));
                if ((v18 & 1) != 0) goto continue_b30;
                v29 = *(uint32_u *)(v28->f0x90_64 + 92);
                v30 = 0;
                while (*(uint32_u *)(((char *)(v24)) + v30) != v29) {
                    v30 = v30 + 4;
                    if (v26 == v30) goto continue_b30;
                }
                v18 = 1;
            continue_b30:
                v17 = v17 + v28->f0xa4_f32;
                v27 = ((char *)(v27)) + 8;
            } while (v27 != v25);
        }
    }
    v31 = (f32_lessgreater(v17, 0.0f) | f32_unordered(v17, 0.0f)) & v18;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    if (__builtin_expect(!!(v31 == 0), 1)) {
        return 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

void class_1463373f0__vf6(uint64_t a1, struct s_1447a1540_1 *a2, struct s_1447a1540_2 *a3)
{
    uint32_t v1, v18, v19, v20, v28, v37, v53, v58, v64, v65, v67, v69, v70, v75, v80, v81, v82, v96,
        v107;
    void *v2, *v54, *v55, *v61, *v72, *v77;
    struct s_1447a1540_32 *v3;
    uint64_t v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v24, v25, v26, v38, v39, v40, v41, v42,
        v43, v44, v45, v51, v56, v57, v62, v63, v66, v73, v74, v78, v79, v83, v84, v85, v88, v89, v90,
        v92, v93, v94, v97, v98, v99, v101, v102, v103, v105, v106;
    struct s_1447a1540_34 *v5, *v17, *v27, *v46, *v86, *v91, *v95, *v100;
    float v8, v47, v87, v104;
    struct s_1447a1540_35 *v9;
    struct s_1452c83e0_0 *v21;
    struct s_1452c84d0_1 *v23;
    struct s_1447a1540_39 *v29;
    uint128_t v30, v32, v33, v34, v35, v36;
    struct s_1447a1540_41 *v31;
    struct s_1447a1540_44 *v48;
    struct s_1447a1540_46 *v49;
    struct s_1447a1540_47 *v50;
    struct s_1447a1540_51 *v52, *v71;
    struct s_1447a1540_48 *v59;
    int32_t v60, v76;
    struct s_1447a1540_50 *v68;
    uint8_t local_1f8[8];
    uint64_t local_1f0;
    uint8_t local_1e4[12];
    uint8_t local_1d8[32];
    uint8_t local_1b8[104];
    uint64_t local_150;
    uint8_t local_148[24];
    uint8_t local_128[32];
    uint8_t local_108[32];

    if (__builtin_expect(!!(a3->f0x1_8 != 1), 0)) {
        return;
    }
    v1 = a3->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = ((char *)((void *)a3)) + (uint64_t)(v1 - 1) * 120;
    v3 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v2)) + 88)));
    if (__builtin_expect(!!((*(uint8_t *)((v3 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v2)) + 144) & 1) != 0 ? (uint64_t)v3 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) == 0), 0)) {
        return;
    }
    if (*(uint8_t *)(a2->f0x18_64 + 48) != 2) {
        return;
    }
    v4 = a2->f0x8_64;
    v5 = (struct s_1447a1540_34 *)a2->f0x20_64;
    v6 = a2->f0x0_64;
    v7 = a2->f0x28_64;
    *(ptr_u *)&local_1e4[4] = a3;
    *(uint128_t *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint128_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v6, v5, ((void *)(v7)), v4);
    v8 = *(float_u *)sub_144fb42c0(&g_149e48b80, ((struct s_140252dd0_1 *)(local_1b8)));
    if (0.0f >= v8) {
        return;
    }
    v9 = (struct s_1447a1540_35 *)sub_144e258f0(((struct s_1400016d0_33 *)(a2->f0x18_64)));
    sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1b8)));
    v10 = ((uint64_t)(sub_145105480(a2)));
    sub_14006e940(*(uint64_u *)&local_1b8[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_1b8[24])), ((struct class_146334660 *)(local_128)), ((struct s_14061c510_32 *)(*(uint64_u *)v10)), 0);
    v11 = sub_1452c8460(((struct s_1404184a0_37 *)(local_128)));
    if ((uint8_t)sub_145318110(((struct s_140007c20_0 *)(v9->f0x170_64)), (uint32_t)v11) != 0) {
        return;
    }
    v12 = sub_1452c8460(((struct s_1404184a0_37 *)(local_128)));
    if ((uint8_t)sub_14178f710(((struct s_140007c20_0 *)(v9->f0x170_64)), (uint32_t)v12) != 0) {
        return;
    }
    v13 = a2->f0x18_64;
    local_1f0 = v13;
    if (v13 == 0) {
        return;
    }
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    v16 = a2->f0x28_64;
    v17 = (struct s_1447a1540_34 *)a2->f0x20_64;
    *(uint128_t *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint128_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v14, v17, ((void *)(v16)), v15);
    if (*(uint8_t *)sub_14502f880(&g_149e48b78, ((struct s_140252dd0_1 *)(local_1b8))) == 0) {
        v18 = 1;
    } else {
        v19 = *(uint32_u *)(*(uint64_u *)sub_145105480(a2) + 24);
        if (v19 == 0) {
            return;
        }
        v18 = popcnt32(v19);
    }
    *(uint64_u *)&local_1b8[96] = *(uint64_u *)&local_1e4[4] + 32;
    v20 = 0;
    do {
        ((struct class_146334660 *)((struct class_146334660 *)local_148))->ctor();
        if (v18 != 1) {
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1d8)));
            v21 = ((struct s_14061c510_32 *)(*(ptr_u *)sub_145105480(a2)));
            v22 = *(uint64_u *)&local_1d8[16];
            v23 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_1d8[24]));
            *(uint32_u *)local_1f8 = v20;
        } else {
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_108)));
            v24 = a2->f0x0_64;
            v25 = a2->f0x8_64;
            v26 = a2->f0x28_64;
            v27 = (struct s_1447a1540_34 *)a2->f0x20_64;
            *(uint128_t *)local_1b8 = 0;
            *(uint32_u *)&local_1b8[16] = 0;
            *(uint128_u *)&local_1b8[24] = 0;
            *(uint64_u *)&local_1b8[40] = 0;
            sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v24, v27, ((void *)(v26)), v25);
            v28 = *(uint32_u *)sub_140252dd0(&g_149e48b70, ((struct s_140252dd0_1 *)(local_1b8)));
            sub_14018fb70(((struct s_14018fb70_0 *)(local_108)), ((struct class_146334660 *)(local_1d8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a2))), v28);
            sub_145105fd0(((struct s_1404184a0_37 *)(local_148)), ((struct s_1404184a0_37 *)(local_1d8)));
            if (*(uint64_u *)&local_148[8] != 0 && *(uint64_u *)&local_148[16] != 0) goto L_b19;
            sub_14053f600(((struct s_140013e80_0 *)(a2->f0x20_64)), ((struct class_146334668 *)(local_1d8)));
            v21 = ((struct s_14061c510_32 *)(*(ptr_u *)sub_145105480(a2)));
            v22 = *(uint64_u *)&local_1d8[16];
            v23 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_1d8[24]));
            *(uint32_u *)local_1f8 = 0;
        }
        sub_14006e940(v22, v23, ((struct class_146334660 *)(local_1b8)), v21, *(uint64_u *)local_1f8);
        sub_145105fd0(((struct s_1404184a0_37 *)(local_148)), ((struct s_1404184a0_37 *)(local_1b8)));
    L_b19:
        if (*(uint64_u *)&local_148[8] == 0 || *(uint64_u *)&local_148[16] == 0) goto continue_b64;
        if ((uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_148))) == 0) goto continue_b64;
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_148[8] + 172)) != 0) goto continue_b64;
        v29 = ((struct s_1447a1540_39 *)(*(ptr_u *)(local_1f0 + 56)));
        v30 = *(uint128_t *)(((char *)((void *)v29)) + 128);
        v31 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v29->f0x8_64 + 32)));
        v32 = v31->f0x50_32;
        v33 = v31->f0x58_32;
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v31->f0x54_32;
        v36 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 112), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 96), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v29)) + 80), v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v30))));
        v37 = *(uint32_u *)(*(uint64_u *)&local_1e4[4] + 28);
        if (__builtin_expect(!!(v37 != 0), 1)) {
            v38 = *(uint64_u *)&local_1b8[96] + (uint64_t)(v37 - 1) * 120;
            v39 = *(uint64_u *)(v38 + 56);
            v40 = v39 == 0 ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v38 + 112) & 1) != 0 ? v39 : (uint64_t)&g_14a9b1b90);
            if (__builtin_expect(!!((uint8_t)sub_1452c83d0(*(uint8_t *)(v40 + 5616)) != 0 && (*(uint8_t *)(v40 + 5610) & 2) != 0), 0)) {
                v36 = *(uint128_t *)(v40 + 4912);
            }
        }
        v41 = *(uint64_u *)&g_146df5b88;
        v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        v43 = a2->f0x0_64;
        v44 = a2->f0x8_64;
        v45 = a2->f0x28_64;
        v46 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint128_t *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        v47 = 3.051851e-5f * (float)(int32_t)((uint32_t)v42 & 0x7fff);
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v43, v46, ((void *)(v45)), v44);
        if (v47 > v8 * *(float_u *)sub_144fb42c0(&g_149e48ba8, ((struct s_140252dd0_1 *)(local_1b8)))) goto continue_b64;
        v48 = (struct s_1447a1540_44 *)sub_14515d910(*(uint32_u *)(local_1f0 + 156));
        if (v48 != NULL) {
            if ((*(uint8_t *)(a2->f0x20_64 + 16) & 4) == 0 || (v48->f0x10_32 & 0x400) != 0) {
                sub_141fc6d50(((struct s_1404184a0_37 *)(local_148)), ((struct s_1402c5990_0 *)(&local_150)));
                if ((int32_t)sub_140cf3a50(v48, local_150) > -1) goto continue_b64;
            }
        }
        v49 = ((struct s_14000b830_32 *)(*(ptr_u *)(local_1f0 + 32)));
        if (v49 != NULL) {
            v50 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
            if (v50 != NULL) {
                v51 = v49->f0x60_64;
                if (__builtin_expect(!!(v51 == 0), 0)) {
                    v52 = NULL;
                    goto L_b61;
                }
                if (v50->f0x20_8 != 1 || v50->f0x21_8 == 1) {
                    v53 = v50->f0x14_32;
                    if (v53 == 0) goto L_1447a1c26;
                    v54 = (void *)v50->f0x18_64;
                    v55 = *(ptr_u *)&g_14ab83ec0;
                    v56 = (uint64_t)v53 << 2;
                    v57 = 0;
                    for (;;) {
                        v58 = *(uint32_u *)(((char *)(v54)) + v57);
                        v59 = ((struct s_1447a1540_48 *)(((char *)(v55)) + v58));
                        if (*(uint64_u *)((v58 != 0 ? (uint64_t)v59 : (uint64_t)v58) + 32) == v51) break;
                        v57 = v57 + 4;
                        if (v56 == v57) goto L_1447a1c26;
                    }
                } else {
                    v60 = v50->f0x14_32 - 1;
                    if (v60 < 0) goto L_1447a1c26;
                    v61 = (void *)v50->f0x18_64;
                    v55 = *(ptr_u *)&g_14ab83ec0;
                    v62 = 0;
                    v63 = (uint32_t)v60;
                    for (;;) {
                        v64 = (uint32_t)(v62 + v63) >> 1;
                        v65 = *(uint32_u *)(((char *)(v61)) + ((uint64_t)v64 << 2));
                        v59 = ((struct s_1447a1540_48 *)(((char *)(v55)) + v65));
                        v66 = *(uint64_u *)((v65 != 0 ? (uint64_t)v59 : (uint64_t)v65) + 32);
                        if (v66 == v51) break;
                        if (v66 > v51) {
                            v63 = v64 - 1;
                        } else {
                            v62 = v64 + 1;
                        }
                        if ((int32_t)v62 > (int32_t)v63) {
                            v52 = NULL;
                            goto L_b61;
                        }
                    }
                }
                if (v59 != NULL) {
                    if (v59->f0x19_8 == 1) {
                        v67 = *(uint32_u *)(v59->f0x10_64 + 328);
                        sub_140019da0(v67, local_1b8);
                        if (*(uint32_u *)local_1b8 != 0) {
                            sub_140019da0(v67, local_1e4);
                            v68 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149e4e818));
                            if (v68 != NULL) {
                                v69 = *(uint32_u *)local_1e4;
                                if (v69 != 0) {
                                    if (v68->f0x20_8 != 1 || v68->f0x21_8 == 1) {
                                        v70 = v68->f0x14_32;
                                        if (v70 == 0) {
                                            v71 = NULL;
                                        } else {
                                            v72 = (void *)v68->f0x18_64;
                                            v73 = (uint64_t)v70 << 2;
                                            v74 = 0;
                                            for (;;) {
                                                v75 = *(uint32_u *)(((char *)(v72)) + v74);
                                                v71 = ((struct s_140049890_34 *)(((char *)(v55)) + v75));
                                                if (*(uint32_u *)((v75 != 0 ? (uint64_t)v71 : (uint64_t)v75) + 32) == v69) break;
                                                v74 = v74 + 4;
                                                if (v73 == v74) {
                                                    v52 = NULL;
                                                    goto L_b61;
                                                }
                                            }
                                        }
                                    } else {
                                        v76 = v68->f0x14_32 - 1;
                                        if (v76 < 0) {
                                            v71 = NULL;
                                        } else {
                                            v77 = (void *)v68->f0x18_64;
                                            v78 = 0;
                                            v79 = (uint32_t)v76;
                                            for (;;) {
                                                v80 = (uint32_t)(v78 + v79) >> 1;
                                                v81 = *(uint32_u *)(((char *)(v77)) + ((uint64_t)v80 << 2));
                                                v71 = ((struct s_140049890_34 *)(((char *)(v55)) + v81));
                                                v82 = *(uint32_u *)((v81 != 0 ? (uint64_t)v71 : (uint64_t)v81) + 32);
                                                if (v82 == v69) break;
                                                if (v82 > v69) {
                                                    v79 = v80 - 1;
                                                } else {
                                                    v78 = v80 + 1;
                                                }
                                                if ((int32_t)v78 > (int32_t)v79) {
                                                    v52 = NULL;
                                                    goto L_b61;
                                                }
                                            }
                                        }
                                    }
                                    if (v71 == NULL) {
                                        v52 = NULL;
                                    } else {
                                        v52 = v71->f0x19_8 == 0 ? NULL : v71;
                                    }
                                    goto L_b61;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_1447a1c26:
        v52 = NULL;
    L_b61:
        *(ptr_u *)&local_1b8[88] = v52;
        v83 = a2->f0x0_64;
        v84 = a2->f0x8_64;
        v85 = a2->f0x28_64;
        v86 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint128_t *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v83, v86, ((void *)(v85)), v84);
        v87 = 0.0f * *(float_u *)sub_144fb42c0(&g_149e48b90, ((struct s_140252dd0_1 *)(local_1b8)));
        v88 = a2->f0x0_64;
        v89 = a2->f0x8_64;
        v90 = a2->f0x28_64;
        v91 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v88, v91, ((void *)(v90)), v89);
        if (*(uint8_t *)sub_14502f880(&g_149e48bd8, ((struct s_140252dd0_1 *)(local_1b8))) != 0) {
            v87 = 1.0f;
        }
        v92 = a2->f0x0_64;
        v93 = a2->f0x8_64;
        v94 = a2->f0x28_64;
        v95 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint128_t *)local_1b8 = 0;
        *(uint32_u *)&local_1b8[16] = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v92, v95, ((void *)(v94)), v93);
        v96 = *(uint32_u *)sub_144fb42c0(&g_149e48b88, ((struct s_140252dd0_1 *)(local_1b8)));
        v97 = a2->f0x0_64;
        v98 = a2->f0x8_64;
        v99 = a2->f0x28_64;
        *(uint32_u *)&local_1b8[16] = 0;
        v100 = (struct s_1447a1540_34 *)a2->f0x20_64;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_1b8[40] = 0;
        *(uint128_u *)&local_1b8[24] = 0;
        sub_1452f6e20(((struct s_1452f6e20_0 *)(local_1b8)), v97, v100, ((void *)(v99)), v98);
        v101 = ((uint64_t)(sub_144fb42c0(&g_149e48b98, ((struct s_140252dd0_1 *)(local_1b8)))));
        v102 = *(uint64_u *)&g_146df5b88;
        v103 = (uint64_t)(uint32_t)v102 * 0x5cdcfaa7 + (v102 >> 32);
        v104 = f32_fma((float)(int32_t)((uint32_t)v103 & 0x7fff), 1.2207405e-5f, 0.8f) * *(float_u *)v101;
        *(uint64_u *)&g_146df5b88 = v103;
        ((struct class_146334660 *)((struct class_146334660 *)local_1b8))->ctor_3(((struct s_1404184a0_37 *)(local_148)));
        v105 = *(uint64_u *)&local_1b8[88];
        v106 = local_1f0;
        *(float_u *)&local_1b8[32] = v87;
        *(uint32_u *)&local_1b8[36] = v96;
        *(ptr_u *)local_1d8 = local_1b8;
        *(ptr_u *)&local_1d8[8] = (void *)sub_1447a1f10;
        *(uint64_u *)&local_1b8[40] = v105;
        *(uint128_t *)&local_1b8[48] = v36;
        *(float_u *)&local_1b8[64] = v104;
        *(uint64_u *)&local_1b8[72] = v106;
        *(ptr_u *)&local_1d8[16] = (void *)sub_1447a20a0;
        *(ptr_u *)&local_1d8[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_1d8)));
    continue_b64:
        v107 = v20 + 1;
        v20 = v107;
    } while (v20 != v18);
    return;
}

void sub_1447a1f10(struct s_1447a1f10_0 *a1)
{
    struct s_1447a1f10_33 *v1;
    struct s_143be2d60_0 *v2;
    uint8_t v3, v6;
    void *v4;
    uint64_t v5, v12;
    struct s_1447a1f10_36 *v7;
    uint32_t v8, v9;
    uint128_t v10, v11;
    uint8_t local_a8[32];
    uint8_t local_88[36];

    v1 = (struct s_1447a1f10_33 *)a1->f0x48_64;
    v2 = (struct s_143be2d60_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0xfa_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_1447a1f10_33 *)a1->f0x48_64;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4684;
    *(uint8_t *)v5 = 1;
    v6 = v1->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_88 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)&local_88[8] = a1->f0x28_64;
    *(uint128_t *)&local_88[16] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v9 = a1->f0x40_32;
    *(ptr_u *)local_a8 = local_88;
    *(ptr_u *)&local_a8[8] = (void *)sub_1447a20e0;
    *(uint32_u *)&local_88[32] = v9;
    *(ptr_u *)&local_a8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    v10 = a1->f0x20_32;
    v11 = a1->f0x24_32;
    v12 = sub_1452c8460(((struct s_1404184a0_37 *)(a1)));
    sub_143be2d60(v2, (uint32_t)v12, v10, v11, v3 != 4, 1, ((uint64_t)(local_a8)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v5 = 0;
    return;
}

void sub_1447a20a0(struct class_146334660 *a1, struct s_145105fd0_1 *a2)
{
    v256_t v1;

    if (a1 != NULL) {
        ((struct class_146334660 *)(a1))->ctor_3(a2);
        v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v1;
    }
    return;
}

void sub_1447a20e0(struct s_1447a20e0_0 *a1, struct s_1447a20e0_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v7, v9, v22, v30, v64;
    struct s_1447a20e0_32 *v3;
    void *v6, *v54, *v68, *v69, *v70;
    uint128_t v10, v11, v12, v13, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v55, v56, v57, v58, v59, v60, v65, v66, v67, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v82, v85, v86;
    struct s_1447a20e0_34 *v14;
    struct s_1447a20e0_36 *v15;
    uint16_t v20, v21, v63;
    struct s_1447a20e0_38 *v61;
    struct s_1447a20e0_40 *v62;
    struct s_145aae490_0 *v81;
    float v83, v84;
    uint8_t local_1e8[16];
    uint8_t local_1d8[32];
    uint128_t local_1b8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    sub_1451986d0(a2, ((struct s_1402c5990_0 *)(local_1d8)));
    v8 = *(uint32_u *)local_1d8;
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
        v11 = 0x3f80000000000000;
        v12 = 0x3f800000;
        v13 = u128(0x3f800000, 0x0);
    } else {
        v14 = ((struct s_1447a20e0_34 *)(*(ptr_u *)v9));
        if (v14 == NULL) {
            v10 = 0;
            v11 = 0x3f80000000000000;
            v12 = 0x3f800000;
            v13 = u128(0x3f800000, 0x0);
        } else {
            v15 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v14->f0x8_64 + 32)));
            if (v15 == NULL) {
                v16 = 0x3f800000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0x3f80000000000000;
                v19 = 0;
            } else if (v15->f0x10_8 != 6) {
                v16 = 0x3f800000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0x3f80000000000000;
                v19 = 0;
            } else {
                v20 = *(uint16_u *)&local_1d8[4];
                if (__builtin_expect(!!(v20 == 0xfffe), 0)) {
                    v16 = 0x3f800000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0x3f80000000000000;
                    v19 = 0;
                } else {
                    v21 = (uint16_t)sub_1403dc2f0(v14, v20);
                    if (__builtin_expect(!!(v21 != 0xffff), 1)) {
                        if (__builtin_expect(!!(v21 >= v15->f0x9a_16), 0)) {
                            v16 = 0x3f800000;
                            v17 = u128(0x3f800000, 0x0);
                            v18 = 0x3f80000000000000;
                            v19 = 0;
                        } else {
                            v22 = v15->f0x78_64 + ((uint32_t)v21 << 6);
                            v16 = *(uint128_t *)v22;
                            v17 = *(uint128_t *)(v22 + 32);
                            v18 = *(uint128_t *)(v22 + 16);
                            v19 = *(uint128_t *)(v22 + 48);
                        }
                    } else {
                        v16 = 0x3f800000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0x3f80000000000000;
                        v19 = 0;
                    }
                }
            }
            v23 = *(uint128_t *)(((char *)((void *)v14)) + 128);
            v24 = *(uint128_t *)(((char *)((void *)v14)) + 80);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = ((uint128_t)v30 << 64) | v30;
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v40, v16);
            v42 = v_fmul32x4(v40, v17);
            v43 = v_fmul32x4(v40, v18);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v43;
            v46 = (uint32_t)v42;
            v47 = (uint32_t)v19;
            v48 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3);
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 2, 2), v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 1, 1, 1, 1), v_fmuladd32x4(v24, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v10 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
            v12 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24)));
            v13 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v24))), 0, 0, 1, 2, 7);
        }
    }
    v53 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    v54 = ((char *)(v6)) + v7;
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v10);
    v57 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v58 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    local_1b8 = 0;
    v59 = v_fsub32x4(v57, v56);
    v60 = (uint32_t)v59;
    sub_1451986d0(a2, ((struct s_1402c5990_0 *)(local_1d8)));
    v61 = ((struct s_1447a20e0_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_1d8 << 4))));
    v62 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v61->f0x8_64 + 32)));
    if (v62->f0x10_8 == 6) {
        v63 = *(uint16_u *)&local_1d8[4];
        if (v63 != 0xfffe) {
            v64 = ((uint64_t)(sub_1403dc2f0(v61, v63)));
            v62 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v62->f0x70_64 + ((uint64_t)(uint16_t)v64 << 3))));
        }
    }
    local_178 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v62)) + 32), *(uint128_u *)(((char *)((void *)v62)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_168 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v58, v53, 2, 6, 3, 7), v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v58, v53, 0, 4, 1, 5)))), v56);
    sub_144feda30(&local_168, &local_178, &local_1b8, local_e8, ((uint64_t)(local_f8)));
    v65 = *(uint128_t *)(((char *)(v54)) + 112);
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v67 = v_fadd32x4(v56, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v66, v66, 1, 3)), 0x4200000042000000, v_fneg32x4(v65)));
    v68 = ((char *)(v54)) + 64;
    v69 = ((char *)(v54)) + 80;
    v70 = ((char *)(v54)) + 96;
    v71 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v68), 0, 0, 1, 2, 7);
    v72 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v69), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v67, *(uint128_u *)v70), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v71, v72, 0, 2, 4, 6), v_shuffle32x4(v71, v72, 1, 3, 5, 7));
    class_1462e6510__vf70((struct class_1462e6510 *)v54, local_1d8);
    v76 = v_fsub32x4(*(uint128_t *)&local_1d8[16], *(uint128_u *)local_1d8);
    *(uint128_t *)local_118 = 0;
    local_198 = v_fmul32x4(v76, u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_188 = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
    sub_144feda30(&local_188, &local_198, local_108, local_118, ((uint64_t)(local_128)));
    v77 = *(uint32_u *)local_118;
    v78 = *(uint32_u *)&local_118[4];
    v79 = *(uint32_u *)&local_118[8];
    v80 = local_1b8;
    v81 = (struct s_145aae490_0 *)a1->f0x8_64;
    local_138 = v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)v69, v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), *(uint128_u *)v68)));
    sub_145aae490(v81, local_1e8, &local_138);
    v82 = *(uint128_t *)local_1e8;
    v83 = a1->f0x20_f32;
    sub_144e43930(a2, ((struct s_14016a100_0 *)(local_1e8)));
    v84 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2, *(uint64_u *)local_1e8, 1, 0, 0));
    if (v84 != 3.4028235e38f) {
        v85 = (uint32_t)v80;
        v86 = (uint128_t)as_u32(v83 * v84);
        local_148 = v_fmul32x4(v82, v_shuffle32x4(v86, v86, 0, 0, 0, 0));
        *(uint64_u *)local_1e8 = 0x3f8000003f800000;
        *(uint64_u *)&local_1e8[8] = 0x3f8000003f800000;
        local_158 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v13, v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v11, v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v12, v56)));
        sub_1451986d0(a2, ((struct s_1402c5990_0 *)(&local_1a0)));
        sub_141707f00(a2, local_1a0, &local_158, &local_148, ((uint64_t)(local_1e8)));
    }
    return;
}

void sub_1447a27c0(struct s_1447a27c0_0 *a1)
{
    uint64_t v1, v2, v4, v8;
    struct s_1447a27c0_37 *v3;
    float v5, v9;
    uint128_t v6;
    struct s_1447a27c0_40 *v7;
    struct s_140dd76f0_0 *v10;
    uint8_t local_1878[12];
    uint8_t local_1868[5632];
    uint8_t local_268[548];

    __chkstk();
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    v3 = (struct s_1447a27c0_37 *)sub_145105480(a1);
    v4 = v3->f0x8_64;
    if (v4 == 0) {
        v4 = *(uint64_u *)(v3->f0x0_64 + 16) + 8;
    }
    v5 = *(float_u *)(a1->f0x38_64 + 176);
    if (!(1.0f > v5)) {
        v6 = *(uint32_u *)v4;
    } else {
        v7 = (struct s_1447a27c0_40 *)sub_145105480(a1);
        v8 = v7->f0x8_64;
        if (v8 == 0) {
            v8 = *(uint64_u *)(v7->f0x0_64 + 16) + 8;
        }
        v9 = *(float_u *)v8;
        v6 = (uint128_t)as_u32(f32_max_x86(f32_fma(v5, v9, -*(float_u *)(((char *)(sub_145105480(a1))) + 16)), 0.0f));
    }
    sub_140dd72b0(((struct s_14053f610_0 *)(local_268)), v6);
    sub_14053f650(((struct s_14053f610_0 *)(local_268)), ((void *)(*(uint64_u *)sub_145105480(a1))));
    sub_142b7aed0(((struct s_1405369d0_33 *)(local_268)), 0);
    v10 = (struct s_140dd76f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_1878[8] = 0xffffffff;
    sub_140dd76f0(v10, ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_1878)), 0);
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}

void sub_1447a2a00(struct s_1447a2a00_0 *a1, struct s_1447a2a00_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    v1 = (void *)a2->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)*(uint64_u *)v1;
    }
    sub_1403dd990(a1, ((void *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x18_64)), v2);
    ((struct class_146334660 *)((struct class_146334660 *)((uint64_t)a1 + 48)))->ctor_3(((struct s_1404184a0_37 *)(((char *)((void *)a2)) + 48))); return;
}

uint64_t sub_1447a2a80(struct s_1447a2a80_0 *a1)
{
    struct s_143be2d60_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_48[32];

    v1 = (struct s_143be2d60_0 *)sub_144db7a10(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 != NULL) {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        v2 = a1->f0x28_32;
        v3 = sub_1452c8460(((struct s_1404184a0_37 *)(a1)));
        v1 = (struct s_143be2d60_0 *)sub_143be2d60(v1, (uint32_t)v3, v2, 0.0, 0, 1, ((uint64_t)(local_48)));
    }
    return (uint64_t)v1;
}

void sub_1447a2b00(struct class_146334660 *a1, struct s_1447a2b00_1 *a2)
{
    if (a1 != NULL) {
        ((struct class_146334660 *)(a1))->ctor_3(((struct s_1404184a0_37 *)(a2)));
        a1->f0x20_64 = a2->f0x20_64;
        a1->f0x28_32 = a2->f0x28_32;
    }
    return;
}

int32_t class_146337310::vf3(float a2, struct s_1404d4da0_38 *a3)
{
    struct s_1447a2b30_32 *v1;
    uint64_t v2, v14, v16, v21, v22, v24, v25, v26;
    uint128_t v3, v4, v5, v6;
    float v7, v8, v9, v10;
    uint32_t v11, v13, v15;
    struct s_14479eb00_0 *v12;
    struct s_1447a2b30_33 *v17;
    struct s_145883d30_0 *v18;
    struct s_145a3ebb0_0 *v19;
    int32_t v20, v27, v28;
    struct s_1424f7840_0 *v23;
    uint8_t local_1b28[12];
    uint8_t local_1b18[12];
    uint8_t local_1b08[32];
    uint8_t local_1ae8[32];
    uint8_t local_1ac8[16];
    uint8_t local_1ab8[512];
    uint128_t local_18b8;
    uint8_t local_2b8[533];

    __chkstk();
    v1 = (struct s_1447a2b30_32 *)a3->f0x18_64;
    if (__builtin_expect(!!(v1->f0x30_8 != 2), 1)) {
        return 6936;
    }
    if (__builtin_expect(!!(this->f0x18_8 != 1), 0)) {
        return 6936;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 0)   != 0) {
        v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
        return v2;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_18b8);
    v3 = (uint128_t)as_u32(a2);
    v4 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_18b8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    this->f0x20_f32 = v9 + this->f0x20_f32;
    v10 = v9 / this->f0x1c_f32;
    v11 = v1->f0x9c_32;
    v12 = (struct s_14479eb00_0 *)sub_14006e7f0(v11, 0x1324c9da);
    if (v12 == NULL) {
        v13 = v11;
    } else {
        *(ptr_u *)&local_1ac8[8] = local_1ab8;
        *(uint64_u *)local_1ac8 = 64;
        sub_14479eb00(v12, ((struct s_140003fc0_0 *)(local_1ac8)));
        sub_14053f620(((struct s_1404b6850_0 *)(&local_18b8)));
        sub_140638440(((struct s_140638440_0 *)(local_2b8)));
        sub_140dd72b0(((struct s_14053f610_0 *)(local_2b8)), v10 * 1000.0f);
        v14 = *(uint64_u *)&local_1ac8[8];
        v15 = *(uint32_u *)&local_1ac8[4];
        *(uint8_t *)&local_2b8[532] = *(uint8_t *)&local_2b8[532] & 0xfe;
        *(uint64_u *)local_1b18 = v14;
        *(uint32_u *)&local_1b18[8] = v15;
        sub_142b7bcf0(((struct s_140006c10_32 *)(local_2b8)), ((struct s_140004ce0_1 *)(local_1b18)));
        *(uint32_u *)&local_1b28[8] = 0xffffffff;
        sub_140dd7330(v1, ((struct s_1404b6850_0 *)(&local_18b8)), ((struct s_140014c20_0 *)(local_1b28)), 0, 0);
        *(uint64_u *)&local_2b8[8] = 123;
        sub_1404b6840(((struct s_1404b6850_0 *)(&local_18b8)));
        *(uint32_u *)&local_1ac8[4] = 0;
        v16 = *(uint64_u *)&local_1ac8[8];
        if (__builtin_expect(!!((uint64_t)local_1ab8 != v16 && v16 != 0), 1)) {
            sub_144d9c130(v16);
        }
        v13 = v1->f0x9c_32;
    }
    v17 = (struct s_1447a2b30_33 *)sub_14515d910(v13);
    v18 = (struct s_145883d30_0 *)sub_1450572a0(v13);
    v19 = (struct s_145a3ebb0_0 *)sub_144db7a10(v13);
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v20 = v17->f0x94_32;
        if (__builtin_expect(!!(v20 >= 1), 0)) {
            v21 = *(uint64_u *)&g_146df5b88;
            v22 = 0;
            do {
                v21 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                *(uint64_u *)&g_146df5b88 = v21;
                if (__builtin_expect(!!((int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v21 & 0x7fff) * 0.0030517578f) >= 51), 1)) {
                    v23 = ((struct s_1424f7840_0 *)(*(ptr_u *)(v17->f0x98_64 + (v22 << 3))));
                    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                    *(uint64_u *)&g_146df5b88 = v24;
                    sub_1424f7660(v23, insert128(__clobbered_xmm4, as_u32(f32_fma(0.0003051851f, (float)(int32_t)((uint32_t)v24 & 0x7fff), 85.0f) * v10), 0, 32));
                    v21 = *(uint64_u *)&g_146df5b88;
                }
                v22 = v22 + 1;
            } while ((uint64_t)v20 != v22);
            if (!(this->f0x20_f32 >= this->f0x1c_f32)) {
                v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
                return v2;
            }
            v25 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_146df5b88 = v26;
            v27 = f32_to_i32_trunc((float)v20 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff));
            v28 = (int32_t)((uint32_t)v27 + (uint64_t)f32_to_i32_trunc((float)(v20 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff)) + 1) % v20;
            if (__builtin_expect(!!(v19 == NULL || v1->f0xfa_8 != 8), 1)) {
                sub_1424f7270(((struct s_1406ecd10_0 *)(*(uint64_u *)(v17->f0x98_64 + ((uint64_t)(uint32_t)v27 << 3)))), 0);
                sub_1424f7270(((struct s_1406ecd10_0 *)(*(uint64_u *)(v17->f0x98_64 + ((uint64_t)(uint32_t)v28 << 3)))), 0);
                goto L_b19;
            }
            *(v256_u *)local_1ae8 = v256(0, 0, 0, 0);
            sub_145a3ebb0(v19, (uint32_t)v27, 0.0, 0, 1, ((uint64_t)(local_1ae8)));
            *(v256_u *)local_1b08 = v256(0, 0, 0, 0);
            sub_145a3ebb0(v19, (uint32_t)v28, 0.0, 0, 1, ((uint64_t)(local_1b08)));
            goto L_b19;
        }
    }
    if (__builtin_expect(!!(!(this->f0x20_f32 >= this->f0x1c_f32)), 1)) {
        v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
        return v2;
    }
L_b19:
    if (v18 != NULL) {
        sub_145883d30(v18, 1);
    }
    this->sub_1447a2f70();
    v2 = sub_1451053e0(((struct s_140013e80_0 *)(this->f0x10_64)));
    return v2;
}

void class_146337310::sub_1447a2f70()
{
    this->f0x18_16 = 0;
    this->f0x20_32 = 0;
    return;
}
