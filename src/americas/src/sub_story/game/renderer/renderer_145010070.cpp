#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14014b890.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/system/system_140ecef00.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/script/script_14183b920.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/system/system_14212a860.h"
#include "americas/src/sub_story/game/system/system_144377040.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144f8b860.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e9a50.h"
#include "americas/src/sub_story/game/scene/scene_1451fea80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145010070(struct s_145010070_0 *a1, uint8_t a2, struct s_145010070_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v16, v24, v36, v43, v50, v51, v53, v58, v61, v64, v67, v70, v73, v76, v79, v91, v94,
        v98, v99, v121, v122, v124, v127, v128, v132, v133, v136, v137, v140, v141, v144, v145, v148,
        v149, v152, v153, v156, v157, v160, v161, v165, v167, v170, v172, v174, v175, v178, v180, v191,
        v192, v194, v197, v198, v201, v206, v208, v209, v211, v213, v214, v216, v217, v219, v220, v222,
        v224, v227, v231, v233, v235, v237, v238, v240, v242, v248, v250, v252, v261, v263;
    void *v2, *v10, *v14, *v19, *v22, *v27, *v28, *v29, *v30, *v31, *v34, *v41, *v56, *v59, *v62, *v65,
        *v68, *v71, *v74, *v77, *v80, *v102, *v119, *v163, *v168, *v203, *v226, *v245, *v256;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v17, v21, v23, v25, v33, v35, v37, v40, v42, v46,
        v48, v52, v57, v60, v63, v66, v69, v72, v75, v78, v81, v82, v83, v84, v86, v87, v95, v125, v129,
        v130, v134, v138, v142, v146, v150, v154, v158, v162, v181, v182, v183, v184, v185, v186, v187,
        v188, v190, v195, v196, v199, v204, v205, v210, v215, v228, v234, v241, v249, v251, v253, v254,
        v262;
    struct s_145010070_33 *v12;
    struct s_145010070_34 *v18;
    struct s_145010070_35 *v20;
    struct s_145010070_36 *v26;
    struct s_145010070_37 *v32;
    struct s_145010070_38 *v38;
    struct s_145010070_39 *v39;
    struct s_145010070_40 *v44;
    int32_t v45, v193, v200, v207, v212, v218, v230, v232, v236;
    struct s_145010070_41 *v47;
    struct s_145010070_42 *v49;
    struct s_145010070_46 *v54;
    struct s_145010070_47 *v55;
    struct s_145010070_48 *v85;
    struct s_145012640_0 *v88;
    uint8_t v89, v177, v223, v225, v229, v243, v244, v247, v255, v259, v260, v264;
    struct s_145010070_54 *v90;
    struct s_1448e0460_0 *v92;
    struct s_1448e0660_0 *v93;
    struct s_145012710_0 *v96;
    struct s_1448e0b70_0 *v97;
    struct s_145010070_56 *v100;
    struct s_145010070_57 *v101;
    struct s_1448e0870_3 *v103;
    struct s_1448e0870_3 *v104;
    struct s_1448e0870_3 *v105;
    struct s_1448e0870_3 *v106;
    struct s_1448e0870_3 *v107;
    struct s_1448e0870_3 *v108;
    struct s_1448e0870_3 *v109;
    struct s_1448e0b70_0 *v110;
    struct s_1448e0b70_0 *v111;
    struct s_1448e0b70_0 *v112;
    struct s_1448e0b70_0 *v113;
    struct s_1448e0b70_0 *v114;
    struct s_1448e0b70_0 *v115;
    struct s_1448e0b70_0 *v116;
    struct s_1448e0b70_0 *v117;
    struct s_145010070_74 *v118;
    struct s_145010070_75 *v120;
    struct s_1448e0460_0 *v123;
    struct s_145010070_76 *v126;
    struct s_145010070_78 *v131;
    struct s_145010070_79 *v135;
    struct s_145010070_80 *v139;
    struct s_145010070_81 *v143;
    struct s_145010070_82 *v147;
    struct s_145010070_83 *v151;
    struct s_145010070_84 *v155;
    struct s_145010070_85 *v159;
    struct s_145012710_0 *v164;
    struct s_145012710_0 *v166;
    struct s_145012710_0 *v169;
    struct s_145012710_0 *v171;
    struct s_145012710_0 *v173;
    struct s_145012550_0 *v176;
    struct s_145012640_0 *v179;
    struct s_145010070_50 *v189;
    bool v202;
    struct s_145012c40_1 *v221;
    struct s_145012c40_1 *v239;
    struct s_145012550_0 *v246;
    struct s_145012fc0_2 *v257;
    struct s_145012550_0 *v258;
    struct s_145012710_0 *v265;
    uint8_t local_430[8];
    uint8_t local_421;
    uint64_t local_420;
    uint64_t local_418;
    uint64_t local_410;
    uint8_t local_404[4];
    uint8_t local_400[32];
    uint8_t local_3e0[40];
    uint8_t local_3b8[72];
    uint8_t local_370[24];
    uint8_t local_358[16];
    uint8_t local_348[16];
    uint8_t local_330[24];
    uint8_t local_318[12];
    uint8_t local_308[12];
    uint8_t local_2f8[12];
    uint8_t local_2e8[12];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b0[12];
    uint8_t local_2a0[24];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[17];
    uint8_t local_230[17];
    uint8_t local_218[17];
    uint8_t local_200[17];
    uint8_t local_1e8[144];
    uint8_t local_158[17];
    uint8_t local_140[17];
    uint8_t local_128[32];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[144];

    v1 = a3->f0x24_32;
    v2 = ((char *)((void *)a1)) + 0x5e90;
    sub_145013760(((struct s_145013760_0 *)(v2)), v1);
    v3 = *(uint64_u *)(a1->f0x0_64 + 64);
    if (v3 != (uint64_t)sub_14014b890) {
        ((fn_t)v3)(a1, local_2a0, 8);
    } else {
        sub_14014b890(a1, ((struct s_14001cf40_32 *)(local_2a0)), 8);
    }
    v4 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v4 != (uint64_t)sub_145012750) {
        ((fn_t)v4)(a1, local_218, 1);
    } else {
        sub_145012750(a1, ((struct class_1462feb60 *)(local_218)), 1);
    }
    v5 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v5 != (uint64_t)sub_145012750) {
        ((fn_t)v5)(a1, local_200, 0);
    } else {
        sub_145012750(a1, ((struct class_1462feb60 *)(local_200)), 0);
    }
    v6 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v6 != (uint64_t)sub_145012750) {
        ((fn_t)v6)(a1, local_140, 2);
    } else {
        sub_145012750(a1, ((struct class_1462feb60 *)(local_140)), 2);
    }
    v7 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v7 != (uint64_t)sub_145012750) {
        ((fn_t)v7)(a1, local_158, 3);
    } else {
        sub_145012750(a1, ((struct class_1462feb60 *)(local_158)), 3);
    }
    v8 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v8 != (uint64_t)sub_145012750) {
        ((fn_t)v8)(a1, local_230, 4);
    } else {
        sub_145012750(a1, ((struct class_1462feb60 *)(local_230)), 4);
    }
    v9 = *(uint64_u *)(a1->f0x0_64 + 56);
    if (v9 != (uint64_t)sub_145012750) {
        ((fn_t)v9)(a1, local_248, 5);
    } else {
        sub_145012750(a1, ((struct class_1462feb60 *)(local_248)), 5);
    }
    v10 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_3e0[24] = v1;
    *(ptr_u *)&local_3e0[16] = a3;
    v11 = *(uint64_u *)(((char *)(v10)) + 64);
    if (v11 != (uint64_t)sub_14014b890) {
        ((fn_t)v11)(a1, local_330, 6);
    } else {
        sub_14014b890(a1, ((struct s_14001cf40_32 *)(local_330)), 6);
    }
    v12 = ((struct s_145010070_33 *)(*(ptr_u *)&local_230[8]));
    *(uint64_u *)&local_400[24] = a4;
    v13 = *(uint8_t *)&local_230[16];
    v14 = (void *)v12->f0x0_64;
    v15 = *(uint64_u *)(((char *)(v14)) + 400);
    if (v15 != (uint64_t)class_146696f80__vf50) {
        v16 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v15))(v12, v13);
    } else {
        v17 = *(uint64_u *)(((char *)(v14)) + 208);
        if (v17 != (uint64_t)class_146696f80__vf26) {
            v18 = (struct s_145010070_34 *)((fn_t)v17)(v12);
        } else {
            v18 = (struct s_145010070_34 *)v12->f0x3b30_64;
        }
        v16 = *(uint16_u *)(v18->f0x30_64 + (v13 << 2) + 2);
    }
    v19 = (void *)a8;
    sub_14505efe0(((struct class_14669edf0 *)(local_230)), ((struct s_144dfbe50_1 *)(local_2e8)), v16 - 1);
    v20 = ((struct s_145010070_35 *)(*(ptr_u *)&local_248[8]));
    v21 = *(uint8_t *)&local_248[16];
    v22 = (void *)v20->f0x0_64;
    v23 = *(uint64_u *)(((char *)(v22)) + 400);
    if (v23 != (uint64_t)class_146696f80__vf50) {
        v24 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v23))(v20, v21);
    } else {
        v25 = *(uint64_u *)(((char *)(v22)) + 208);
        if (v25 != (uint64_t)class_146696f80__vf26) {
            v26 = (struct s_145010070_36 *)((fn_t)v25)(v20);
        } else {
            v26 = (struct s_145010070_36 *)v20->f0x3b30_64;
        }
        v24 = *(uint16_u *)(v26->f0x30_64 + (v21 << 2) + 2);
    }
    v27 = (void *)a9;
    sub_14505efe0(((struct class_14669edf0 *)(local_248)), ((struct s_144dfbe50_1 *)(local_370)), v24 - 1);
    if (*(uint64_u *)v19 == 0) {
        sub_14505efe0(((struct class_14669edf0 *)(local_230)), ((struct s_144dfbe50_1 *)(&local_2c8)), 0);
    } else {
        local_2c8 = *(uint128_u *)v19;
    }
    v28 = (void *)a6;
    if (*(uint64_u *)v27 == 0) {
        sub_14505efe0(((struct class_14669edf0 *)(local_248)), ((struct s_144dfbe50_1 *)(&local_2d8)), 0);
    } else {
        local_2d8 = *(uint128_u *)v27;
    }
    v29 = (void *)a7;
    sub_14505efe0(((struct class_14669edf0 *)(local_140)), ((struct s_144dfbe50_1 *)(local_258)), 0);
    sub_14505efe0(((struct class_14669edf0 *)(local_158)), ((struct s_144dfbe50_1 *)(local_268)), 0);
    if (*(uint64_u *)v28 == 0) {
        v30 = *(ptr_u *)&local_140[8];
        sub_14505efe0(((struct class_14669edf0 *)(local_140)), ((struct s_144dfbe50_1 *)(local_348)), (uint32_t)(VCALL(v30, 50)(v30, *(uint8_t *)&local_140[16])   - 1));
    } else {
        *(uint128_t *)local_348 = *(uint128_u *)v28;
    }
    if (*(uint64_u *)v29 == 0) {
        v31 = *(ptr_u *)&local_158[8];
        sub_14505efe0(((struct class_14669edf0 *)(local_158)), ((struct s_144dfbe50_1 *)(local_358)), (uint32_t)(VCALL(v31, 50)(v31, *(uint8_t *)&local_158[16])   - 1));
    } else {
        *(uint128_t *)local_358 = *(uint128_u *)v29;
    }
    v32 = ((struct s_145010070_37 *)(*(ptr_u *)&local_200[8]));
    v33 = *(uint8_t *)&local_200[16];
    v34 = (void *)v32->f0x0_64;
    v35 = *(uint64_u *)(((char *)(v34)) + 400);
    if (v35 != (uint64_t)class_146696f80__vf50) {
        v36 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v35))(v32, v33);
    } else {
        v37 = *(uint64_u *)(((char *)(v34)) + 208);
        if (v37 != (uint64_t)class_146696f80__vf26) {
            v38 = (struct s_145010070_38 *)((fn_t)v37)(v32);
        } else {
            v38 = (struct s_145010070_38 *)v32->f0x3b30_64;
        }
        v36 = *(uint16_u *)(v38->f0x30_64 + (v33 << 2) + 2);
    }
    sub_14505efe0(((struct class_14669edf0 *)(local_200)), ((struct s_144dfbe50_1 *)(local_2b0)), v36 - 1);
    sub_14505efe0(((struct class_14669edf0 *)(local_200)), ((struct s_144dfbe50_1 *)(local_278)), 0);
    v39 = ((struct s_145010070_39 *)(*(ptr_u *)&local_218[8]));
    v40 = *(uint8_t *)&local_218[16];
    local_410 = (uint64_t)v2;
    local_421 = a2;
    v41 = (void *)v39->f0x0_64;
    v42 = *(uint64_u *)(((char *)(v41)) + 400);
    if (__builtin_expect(!!(v42 != (uint64_t)class_146696f80__vf50), 0)) {
        v43 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v42))(v39, v40);
        v44 = ((struct s_145010070_40 *)(*(ptr_u *)&local_3e0[16]));
        v45 = *(uint64_u *)&local_3e0[24];
    } else {
        v46 = *(uint64_u *)(((char *)(v41)) + 208);
        v44 = ((struct s_145010070_40 *)(*(ptr_u *)&local_3e0[16]));
        v45 = *(uint64_u *)&local_3e0[24];
        if (v46 != (uint64_t)class_146696f80__vf26) {
            v47 = (struct s_145010070_41 *)((fn_t)v46)(v39);
        } else {
            v47 = (struct s_145010070_41 *)v39->f0x3b30_64;
        }
        v43 = *(uint16_u *)(v47->f0x30_64 + (v40 << 2) + 2);
    }
    v48 = a11;
    v49 = (struct s_145010070_42 *)a10;
    sub_14505efe0(((struct class_14669edf0 *)(local_218)), ((struct s_144dfbe50_1 *)(local_2f8)), v43 - 1);
    sub_14505efe0(((struct class_14669edf0 *)(local_218)), ((struct s_144dfbe50_1 *)(local_288)), 0);
    if (!(local_421 == 0)) {
        v50 = v44->f0x24_32;
        v51 = *(uint32_u *)(v44->f0x10_64 + 12);
        v52 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 570));
        *(uint32_u *)local_404 = 0;
        *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
        if (v51 >= 12 && v50 >= 4) {
            if ((uint8_t)v52 != 0) {
                v53 = *(uint32_u *)&local_348[8];
                v54 = ((struct class_146699e40 *)(*(ptr_u *)(a1->f0x20_64 + 8)));
                v55 = (struct s_145010070_47 *)v54->f0x18_64;
                if (v53 != -1) {
                    v56 = *(ptr_u *)local_348;
                    v57 = VCALL(v56, 30)(v56, v53);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v57 * 80 + v55->f0x28_64);
                    *(ptr_u *)local_1e8 = v54;
                    *(ptr_u *)&local_1e8[8] = (void *)&g_149fedf78;
                }
                v58 = *(uint32_u *)&local_358[8];
                if (v58 != -1) {
                    v59 = *(ptr_u *)local_358;
                    v60 = VCALL(v59, 30)(v59, v58);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v60 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[16] = v54;
                    *(ptr_u *)&local_1e8[24] = (void *)&g_149fedf88;
                }
                v61 = *(uint32_u *)&local_2e8[8];
                if (v61 != -1) {
                    v62 = *(ptr_u *)local_2e8;
                    v63 = VCALL(v62, 30)(v62, v61);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v63 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[32] = v54;
                    *(ptr_u *)&local_1e8[40] = (void *)&g_149fedfa8;
                }
                v64 = *(uint32_u *)&local_370[8];
                if (v64 != -1) {
                    v65 = *(ptr_u *)local_370;
                    v66 = VCALL(v65, 30)(v65, v64);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v66 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[48] = v54;
                    *(ptr_u *)&local_1e8[56] = (void *)&g_149fedfb8;
                }
                v67 = *(uint32_u *)&local_2b0[8];
                if (v67 != -1) {
                    v68 = *(ptr_u *)local_2b0;
                    v69 = VCALL(v68, 30)(v68, v67);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v69 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[64] = v54;
                    *(ptr_u *)&local_1e8[72] = (void *)&g_149fedf98;
                }
                v70 = *(uint32_u *)&local_2f8[8];
                if (v70 != -1) {
                    v71 = *(ptr_u *)local_2f8;
                    v72 = VCALL(v71, 30)(v71, v70);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v72 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[80] = v54;
                    *(ptr_u *)&local_1e8[88] = (void *)&g_149fedfe8;
                }
                v73 = v49->f0x8_32;
                if (v73 != -1) {
                    v74 = (void *)v49->f0x0_64;
                    v75 = VCALL(v74, 30)(v74, v73);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v75 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[96] = v54;
                    *(ptr_u *)&local_1e8[104] = (void *)&g_149fedfc8;
                }
                v76 = *(uint32_u *)&local_330[8];
                if (v76 != -1) {
                    v77 = *(ptr_u *)local_330;
                    v78 = VCALL(v77, 30)(v77, v76);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v78 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[112] = v54;
                    *(ptr_u *)&local_1e8[120] = (void *)&g_149fedfd8;
                }
                v79 = *(uint32_u *)&local_2a0[8];
                if (v79 != -1) {
                    v80 = *(ptr_u *)local_2a0;
                    v81 = VCALL(v80, 30)(v80, v79);
                    v54 = (struct s_145010070_46 *)((int64_t)(int32_t)v81 * 80 + v55->f0x28_64);
                    *(ptr_u *)&local_1e8[128] = v54;
                    *(ptr_u *)&local_1e8[136] = (void *)&g_149fedff8;
                }
                *(uint32_u *)local_404 = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        *(uint32_u *)local_404 = 0;
        *(v256_u *)&local_1e8[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    }
    local_418 = (uint64_t)a1;
    *(ptr_u *)&local_e8[8] = local_278;
    *(ptr_u *)local_e8 = local_2b0;
    *(ptr_u *)&local_e8[16] = local_2f8;
    *(ptr_u *)&local_e8[24] = local_288;
    *(ptr_u *)&local_e8[32] = local_348;
    *(ptr_u *)&local_e8[40] = local_258;
    *(ptr_u *)&local_e8[48] = local_358;
    *(ptr_u *)&local_e8[56] = local_268;
    *(ptr_u *)&local_e8[64] = local_2e8;
    *(ptr_u *)&local_e8[72] = &local_2c8;
    *(ptr_u *)&local_e8[80] = local_370;
    *(ptr_u *)&local_e8[88] = &local_2d8;
    *(ptr_u *)&local_e8[96] = local_330;
    *(ptr_u *)&local_e8[104] = local_330;
    *(ptr_u *)&local_e8[112] = v49;
    *(uint64_u *)&local_e8[120] = v48;
    *(ptr_u *)&local_e8[128] = local_2a0;
    *(ptr_u *)&local_e8[136] = local_2a0;
    v82 = *(uint64_u *)&local_400[24];
    v83 = local_410;
    v84 = a1->f0x20_64;
    *(ptr_u *)local_3b8 = v44;
    *(uint64_u *)&local_3b8[8] = v82;
    *(uint64_u *)&local_3b8[16] = v84;
    *(uint64_u *)&local_3b8[24] = v83;
    *(ptr_u *)&local_3b8[32] = local_e8;
    *(uint32_u *)&local_3b8[40] = 9;
    *(ptr_u *)&local_3b8[48] = local_1e8;
    v85 = ((struct s_145010070_48 *)(*(ptr_u *)&g_14ab7ef10));
    *(uint32_u *)&local_3b8[56] = 9;
    *(uint64_u *)&local_3b8[64] = 0xffffffffffffffff;
    if (__builtin_expect(!!(v85->f0x25a_8 == 0), 0)) {
        v86 = local_410;
        if (__builtin_expect(!!(v45 >= 1), 0)) {
            v87 = *(uint64_u *)&local_400[24];
            *(uint32_u *)local_430 = 0;
            do {
                v88 = (struct s_145012640_0 *)sub_145012550(((struct s_14001b040_33 *)(*(uint64_u *)&local_3e0[16])), *(uint32_u *)local_430);
                v89 = *(uint32_u *)local_404;
                local_420 = (uint64_t)v88;
                sub_1450126b0(v86, v88, ((uint64_t)(local_3b8)), v89);
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 571)) == 0) {
                    sub_1448e0460(((struct s_1400065c0_32 *)(local_410)), 8, local_2a0, ((struct s_140014c20_0 *)(local_2a0)), local_420, *(uint32_u *)local_430, 0, 0);
                } else {
                    sub_1448e0300(((struct s_1400065c0_32 *)(local_410)), ((struct s_140014c20_0 *)(local_2a0)), ((struct s_14037f420_0 *)(local_420)), *(uint32_u *)local_430);
                }
                sub_14505efe0(((struct class_14669edf0 *)(local_218)), ((struct s_144dfbe50_1 *)(local_400)), 0);
                v90 = (struct s_145010070_54 *)local_420;
                v91 = *(uint32_u *)local_430;
                v92 = (struct s_1448e0460_0 *)local_410;
                sub_1448e05d0(v92, v90->f0x4_32, v90->f0x10_64, v91, ((uint64_t)(local_2a0)), ((uint64_t)(local_400)));
                sub_1448e0460(v92, 6, local_330, ((struct s_140014c20_0 *)(local_330)), ((uint64_t)(v90)), v91, 1, 1);
                sub_1448e0460(v92, 1, local_2f8, ((struct s_140014c20_0 *)(local_288)), ((uint64_t)(v90)), v91, 0, 0);
                sub_1448e0460(v92, 0, local_2b0, ((struct s_140014c20_0 *)(local_278)), ((uint64_t)(v90)), v91, 0, 0);
                sub_1448e0460(v92, 2, local_348, ((struct s_140014c20_0 *)(local_258)), ((uint64_t)(v90)), v91, 0, 0);
                sub_1448e0460(v92, 3, local_358, ((struct s_140014c20_0 *)(local_268)), ((uint64_t)(v90)), v91, 0, 0);
                sub_1448e0460(v92, 4, local_2e8, ((struct s_140014c20_0 *)(&local_2c8)), ((uint64_t)(v90)), v91, 0, 0);
                sub_1448e0460(v92, 5, local_370, ((struct s_140014c20_0 *)(&local_2d8)), ((uint64_t)(v90)), v91, 0, 0);
                if ((uint8_t)sub_14019d870(((struct s_14019d870_0 *)(((char *)((void *)v90)) + 2496))) != 0) {
                    v93 = (struct s_1448e0660_0 *)local_410;
                    v94 = *(uint32_u *)local_430;
                    v95 = local_420 + 2504;
                    sub_1448e0660(v93, 2, 2, *(uint64_u *)v95, v94);
                    sub_1448e0660(v93, 3, 3, *(uint64_u *)v95, v94);
                    sub_1448e0660(v93, 4, 4, *(uint64_u *)v95, v94);
                    sub_1448e0660(v93, 5, 5, *(uint64_u *)v95, v94);
                }
                v96 = (struct s_145012710_0 *)local_410;
                v97 = (struct s_1448e0b70_0 *)local_420;
                v98 = *(uint32_u *)local_430;
                sub_1448e0700(v96, 13, v97, v98);
                sub_1448e0700(v96, 14, v97, v98);
                sub_1448e0700(v96, 15, v97, v98);
                sub_1448e0700(v96, 16, v97, v98);
                sub_1448e0700(v96, 12, v97, v98);
                sub_1448e0700(v96, 11, v97, v98);
                sub_1448e0700(v96, 17, v97, v98);
                sub_1448e0700(v96, 18, v97, v98);
                if (*(uint8_t *)local_404 != 0) {
                    v99 = *(uint32_u *)local_430;
                    v100 = (struct s_145010070_56 *)local_418;
                    *(uint32_u *)&local_3b8[68] = v99;
                    if (__builtin_expect(!!((uint8_t)sub_144df8cc0(((void *)(v100->f0x5ea0_64)), v99, 8) != 0), 1)) {
                        v101 = ((struct s_1400c86f0_32 *)(*(ptr_u *)&g_14ab7ef10));
                        *(uint32_u *)&local_3b8[64] = 8;
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v101->f0x23b_8) == 0) {
                            sub_1448e0870(((uint64_t)(local_3b8)), local_2a0, ((struct s_140014c20_0 *)(local_2a0)), ((struct s_14037f420_0 *)(local_420)), 0, 0);
                        } else {
                            sub_1448e0780(((uint64_t)(local_3b8)), ((struct s_140014c20_0 *)(local_2a0)), ((struct s_14037f420_0 *)(local_420)));
                        }
                    }
                    v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 1) != 0) {
                        v103 = (struct s_1448e0870_3 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 1;
                        sub_1448e0870(((uint64_t)(local_3b8)), local_2f8, ((struct s_140014c20_0 *)(local_288)), v103, 0, 0);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 6) != 0) {
                        v104 = (struct s_1448e0870_3 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 6;
                        sub_1448e0870(((uint64_t)(local_3b8)), local_330, ((struct s_140014c20_0 *)(local_330)), v104, 1, 1);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 4) != 0) {
                        v105 = (struct s_1448e0870_3 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 4;
                        sub_1448e0870(((uint64_t)(local_3b8)), local_2e8, ((struct s_140014c20_0 *)(&local_2c8)), v105, 0, 0);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 5) != 0) {
                        v106 = (struct s_1448e0870_3 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 5;
                        sub_1448e0870(((uint64_t)(local_3b8)), local_370, ((struct s_140014c20_0 *)(&local_2d8)), v106, 0, 0);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 2) != 0) {
                        v107 = (struct s_1448e0870_3 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 2;
                        sub_1448e0870(((uint64_t)(local_3b8)), local_348, ((struct s_140014c20_0 *)(local_258)), v107, 0, 0);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 3) != 0) {
                        v108 = (struct s_1448e0870_3 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 3;
                        sub_1448e0870(((uint64_t)(local_3b8)), local_358, ((struct s_140014c20_0 *)(local_268)), v108, 0, 0);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 0) != 0) {
                        v109 = (struct s_1448e0870_3 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 0;
                        sub_1448e0870(((uint64_t)(local_3b8)), local_2b0, ((struct s_140014c20_0 *)(local_278)), v109, 0, 0);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 15) != 0) {
                        v110 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 15;
                        sub_1448e0990(((uint64_t)(local_3b8)), 15, v110);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 16) != 0) {
                        v111 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 16;
                        sub_1448e0990(((uint64_t)(local_3b8)), 16, v111);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 13) != 0) {
                        v112 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 13;
                        sub_1448e0990(((uint64_t)(local_3b8)), 13, v112);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 14) != 0) {
                        v113 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 14;
                        sub_1448e0990(((uint64_t)(local_3b8)), 14, v113);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 11) != 0) {
                        v114 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 11;
                        sub_1448e0990(((uint64_t)(local_3b8)), 11, v114);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 12) != 0) {
                        v115 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 12;
                        sub_1448e0990(((uint64_t)(local_3b8)), 12, v115);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 17) != 0) {
                        v116 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 17;
                        sub_1448e0990(((uint64_t)(local_3b8)), 17, v116);
                        v102 = *(ptr_u *)(local_418 + 0x5ea0);
                    }
                    if ((uint8_t)sub_144df8cc0(v102, *(uint32_u *)local_430, 18) != 0) {
                        v117 = (struct s_1448e0b70_0 *)local_420;
                        *(uint32_u *)&local_3b8[64] = 18;
                        sub_1448e0990(((uint64_t)(local_3b8)), 18, v117);
                    }
                }
                v118 = ((struct s_1400d1530_33 *)(*(ptr_u *)(local_418 + 32)));
                v119 = *(ptr_u *)v118->f0x3b30_64;
                if (*(uint8_t *)(((char *)(v119)) + 121) != 255 || *(uint8_t *)(((char *)(v119)) + 126) != 255) {
                    v120 = (struct s_145010070_75 *)sub_144f8b860(((void *)(v87)), 0, 0);
                    v121 = v120->f0x0_32;
                    v122 = v120->f0x8_32;
                    v123 = (struct s_1448e0460_0 *)local_410;
                    v124 = *(uint32_u *)local_430;
                    v125 = local_420;
                    *(ptr_u *)local_400 = v118;
                    *(ptr_u *)local_3e0 = v118;
                    *(uint32_u *)&local_400[8] = v121;
                    *(uint32_u *)&local_3e0[8] = v122;
                    sub_1448e0460(v123, 9, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v126 = (struct s_145010070_76 *)sub_144f8b860(((void *)(v87)), 1, 0);
                    v127 = v126->f0x0_32;
                    v128 = v126->f0x8_32;
                    v129 = local_418 + 32;
                    v130 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v130;
                    *(uint64_u *)local_3e0 = v130;
                    *(uint32_u *)&local_400[8] = v127;
                    *(uint32_u *)&local_3e0[8] = v128;
                    sub_1448e0460(v123, 10, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v131 = (struct s_145010070_78 *)sub_144f8b860(((void *)(v87)), 0, 1);
                    v132 = v131->f0x0_32;
                    v133 = v131->f0x8_32;
                    v134 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v134;
                    *(uint64_u *)local_3e0 = v134;
                    *(uint32_u *)&local_400[8] = v132;
                    *(uint32_u *)&local_3e0[8] = v133;
                    sub_1448e0460(v123, 9, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v135 = (struct s_145010070_79 *)sub_144f8b860(((void *)(v87)), 1, 1);
                    v136 = v135->f0x0_32;
                    v137 = v135->f0x8_32;
                    v138 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v138;
                    *(uint64_u *)local_3e0 = v138;
                    *(uint32_u *)&local_400[8] = v136;
                    *(uint32_u *)&local_3e0[8] = v137;
                    sub_1448e0460(v123, 10, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v139 = (struct s_145010070_80 *)sub_144f8b860(((void *)(v87)), 0, 2);
                    v140 = v139->f0x0_32;
                    v141 = v139->f0x8_32;
                    v142 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v142;
                    *(uint64_u *)local_3e0 = v142;
                    *(uint32_u *)&local_400[8] = v140;
                    *(uint32_u *)&local_3e0[8] = v141;
                    sub_1448e0460(v123, 9, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v143 = (struct s_145010070_81 *)sub_144f8b860(((void *)(v87)), 1, 2);
                    v144 = v143->f0x0_32;
                    v145 = v143->f0x8_32;
                    v146 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v146;
                    *(uint64_u *)local_3e0 = v146;
                    *(uint32_u *)&local_400[8] = v144;
                    *(uint32_u *)&local_3e0[8] = v145;
                    sub_1448e0460(v123, 10, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v147 = (struct s_145010070_82 *)sub_144f8b860(((void *)(v87)), 0, 3);
                    v148 = v147->f0x0_32;
                    v149 = v147->f0x8_32;
                    v150 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v150;
                    *(uint64_u *)local_3e0 = v150;
                    *(uint32_u *)&local_400[8] = v148;
                    *(uint32_u *)&local_3e0[8] = v149;
                    sub_1448e0460(v123, 9, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v151 = (struct s_145010070_83 *)sub_144f8b860(((void *)(v87)), 1, 3);
                    v152 = v151->f0x0_32;
                    v153 = v151->f0x8_32;
                    v154 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v154;
                    *(uint64_u *)local_3e0 = v154;
                    *(uint32_u *)&local_400[8] = v152;
                    *(uint32_u *)&local_3e0[8] = v153;
                    sub_1448e0460(v123, 10, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v155 = (struct s_145010070_84 *)sub_144f8b860(((void *)(v87)), 0, 4);
                    v156 = v155->f0x0_32;
                    v157 = v155->f0x8_32;
                    v158 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v158;
                    *(uint64_u *)local_3e0 = v158;
                    *(uint32_u *)&local_400[8] = v156;
                    *(uint32_u *)&local_3e0[8] = v157;
                    sub_1448e0460(v123, 9, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v159 = (struct s_145010070_85 *)sub_144f8b860(((void *)(v87)), 1, 4);
                    v160 = v159->f0x0_32;
                    v161 = v159->f0x8_32;
                    v162 = *(uint64_u *)v129;
                    *(uint64_u *)local_400 = v162;
                    *(uint64_u *)local_3e0 = v162;
                    *(uint32_u *)&local_400[8] = v160;
                    *(uint32_u *)&local_3e0[8] = v161;
                    sub_1448e0460(v123, 10, local_400, ((struct s_140014c20_0 *)(local_3e0)), v125, v124, 0, 0);
                    v86 = (uint64_t)local_400;
                }
                if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 594) == 1 && *(uint8_t *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(local_418 + 32) + 0x3b30) + 124) != 255) {
                    sub_1448e0460(((struct s_1400065c0_32 *)(local_410)), 7, ((void *)(a10)), ((struct s_140014c20_0 *)(a11)), local_420, *(uint32_u *)local_430, 0, 0);
                }
                v163 = *(ptr_u *)(local_418 + 0x5ea0);
                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 8) != 0) {
                    v164 = (struct s_145012710_0 *)local_410;
                    v165 = *(uint32_u *)local_430;
                    sub_145012710(v164, v165, 24);
                    sub_145012710(v164, v165, 29);
                    sub_145012710(v164, v165, 20);
                    v163 = *(ptr_u *)(local_418 + 0x5ea0);
                }
                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 1) == 0) {
                    if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 12) == 0) goto L_b231;
                }
                v166 = (struct s_145012710_0 *)local_410;
                v167 = *(uint32_u *)local_430;
                sub_145012710(v166, v167, 21);
                sub_145012710(v166, v167, 25);
                sub_145012710(v166, v167, 30);
                sub_145012710(v166, v167, 22);
                v163 = *(ptr_u *)(local_418 + 0x5ea0);
            L_b231:
                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 2) == 0) {
                    if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 3) == 0) {
                        if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 4) == 0) {
                            if (__builtin_expect(!!((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 5) == 0), 0)) {
                                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 0) == 0) {
                                    if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 13) == 0) {
                                        if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 14) == 0) {
                                            if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 15) == 0) {
                                                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 16) == 0) {
                                                    if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 11) == 0) {
                                                        if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 18) == 0) {
                                                            v168 = *(ptr_u *)&g_14ab7ef10;
                                                            v86 = (v86 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v168)) + 576);
                                                            if ((uint8_t)sub_144da4370((uint32_t)v86) != 0) {
                                                                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 9) != 0) goto L_b239;
                                                                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 10) != 0) goto L_b239;
                                                            }
                                                            if (*(uint8_t *)(((char *)(v168)) + 594) != 1) goto L_b240;
                                                            if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 7) == 0) goto L_b240;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b239:
                v169 = (struct s_145012710_0 *)local_410;
                v170 = *(uint32_u *)local_430;
                sub_145012710(v169, v170, 26);
                sub_145012710(v169, v170, 31);
                v86 = (v86 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576);
                v163 = *(ptr_u *)(local_418 + 0x5ea0);
            L_b240:
                if (__builtin_expect(!!((uint8_t)sub_144da4370((uint32_t)v86) == 0), 0)) {
                    if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 9) == 0) {
                        if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 10) == 0) goto L_b241;
                    }
                    v171 = (struct s_145012710_0 *)local_410;
                    v172 = *(uint32_u *)local_430;
                    sub_145012710(v171, v172, 27);
                    sub_145012710(v171, v172, 32);
                    v163 = *(ptr_u *)(local_418 + 0x5ea0);
                }
            L_b241:
                if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 6) == 0) {
                    if ((uint8_t)sub_144df8cc0(v163, *(uint32_u *)local_430, 17) == 0) goto continue_b244;
                }
                v173 = (struct s_145012710_0 *)local_410;
                v174 = *(uint32_u *)local_430;
                sub_145012710(v173, v174, 28);
                sub_145012710(v173, v174, 33);
                sub_145012710(v173, v174, 23);
            continue_b244:
                v86 = local_410;
                v175 = *(uint32_u *)local_430 + 1;
                *(uint32_u *)local_430 = v175;
            } while (*(uint32_u *)&local_3e0[24] != v175);
        }
    } else {
        v86 = local_410;
        v176 = ((struct s_14001b040_33 *)(*(ptr_u *)&local_3e0[16]));
        v177 = *(uint32_u *)local_404;
        if (v45 >= 1) {
            v178 = 0;
            do {
                v179 = (struct s_145012640_0 *)sub_145012550(v176, v178);
                sub_1450126b0(v86, v179, ((uint64_t)(local_3b8)), v177);
                *(ptr_u *)local_400 = local_3b8;
                *(uint32_u *)&local_3b8[68] = v178;
                *(uint8_t *)&local_400[8] = v177;
                *(ptr_u *)local_128 = local_400;
                *(ptr_u *)&local_128[8] = (void *)sub_1448e02b0;
                *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                sub_145012640(v179, ((struct s_140007b80_0 *)(local_128)));
                v180 = v178 + 1;
                v178 = v180;
            } while ((uint32_t)v45 != v178);
        }
        sub_1450129f0(((struct s_141b21600_3 *)(v86)));
    }
    v181 = sub_1450124d0(((void *)(v86)), 24);
    sub_1450124e0(((void *)(v86)), (uint32_t)v181, 8);
    v182 = sub_1450124d0(((void *)(v86)), 29);
    sub_1450124e0(((void *)(v86)), (uint32_t)v182, 8);
    v183 = sub_1450124d0(((void *)(v86)), 20);
    sub_1450124e0(((void *)(v86)), (uint32_t)v183, 8);
    v184 = sub_1450124d0(((void *)(v86)), 21);
    sub_1450124e0(((void *)(v86)), (uint32_t)v184, 1);
    v185 = sub_1450124d0(((void *)(v86)), 25);
    sub_1450124e0(((void *)(v86)), (uint32_t)v185, 1);
    v186 = sub_1450124d0(((void *)(v86)), 30);
    sub_1450124e0(((void *)(v86)), (uint32_t)v186, 1);
    v187 = sub_1450124d0(((void *)(v86)), 22);
    sub_1450124e0(((void *)(v86)), (uint32_t)v187, 1);
    v188 = sub_1450124d0(((void *)(v86)), 12);
    sub_1450124e0(((void *)(v86)), (uint32_t)v188, 1);
    v189 = (struct s_145010070_50 *)local_418;
    v190 = *(uint64_u *)&local_3e0[24];
    v191 = *(uint32_u *)local_404;
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 637) == 1) {
        sub_145012ae0(((struct s_14024d4b0_0 *)(v86)), ((struct class_1465fb960 *)(*(uint64_u *)&local_3e0[16])));
    }
    v192 = a5;
    v193 = v189->f0x5f44_32;
    if (v193 != 0) {
        if (__builtin_expect(!!(v193 >= 0), 1)) {
            *(uint64_u *)local_430 = sub_1450124d0(((void *)(v86)), 1);
            v194 = (uint32_t)sub_1450124d0(((void *)(v86)), 8);
            *(uint32_u *)&local_370[20] = v190 - 1;
            v195 = (uint32_t)v193;
            do {
                v196 = v195 - 1;
                if (v195 == 0) {
                    v197 = 0;
                } else {
                    v197 = *(uint32_u *)(v189->f0x5f48_64 + (v196 << 2)) + 1;
                }
                v198 = *(uint64_u *)local_430;
                if (v195 == (uint32_t)v193) {
                    v199 = *(uint32_u *)&local_370[20];
                } else {
                    v199 = *(uint32_u *)(v189->f0x5f48_64 + (v195 << 2));
                }
                v200 = v199 + 1;
                *(uint32_u *)&local_400[24] = v197;
                *(uint64_u *)&local_330[16] = v196;
                *(uint64_u *)&local_2a0[16] = v195;
                v201 = v194 >= (uint32_t)v199 ? (uint32_t)v199 : v194;
                *(uint64_u *)local_430 = v198 >= (uint32_t)v199 ? (uint32_t)v199 : v198;
                local_420 = v201;
                v202 = (int32_t)v197 >= v200;
                if (__builtin_expect(!!(v202 || v201 < v197), 0)) {
                    if (v202) {
                        *(uint32_u *)&local_400[20] = 0;
                        *(uint32_u *)&local_3e0[36] = 0;
                        *(uint32_u *)&local_400[16] = 0;
                    } else {
                        v203 = (void *)v189->f0x5ea0_64;
                        v204 = sub_144df8cc0(v203, v197, 20);
                        v205 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        *(uint32_u *)&local_400[20] = v205;
                        if ((uint8_t)v204 == 0) {
                            v206 = v197;
                            for (;;) {
                                if (__builtin_expect(!!((uint32_t)v199 == v206), 0)) {
                                    v207 = v200;
                                    break;
                                }
                                v208 = v206 + 1;
                                if ((uint8_t)sub_144df8cc0(v203, v208, 20) != 0) {
                                    v207 = v208;
                                    v205 = __clobbered_rcx;
                                    break;
                                }
                                v206 = v208;
                                v205 = __clobbered_rcx;
                            }
                            v205 = (v205 & 0xffffffffffffff00) | (uint8_t)(v207 < v200);
                        }
                        v209 = *(uint32_u *)&local_400[24];
                        *(uint32_u *)&local_3e0[36] = v205;
                        v210 = sub_144df8cc0(v203, v209, 22);
                        if ((uint8_t)v210 == 0) {
                            v211 = v209;
                            for (;;) {
                                if ((uint32_t)v199 == v211) {
                                    v212 = v200;
                                    break;
                                }
                                v213 = v211 + 1;
                                v210 = sub_144df8cc0(v203, v213, 22);
                                if ((uint8_t)v210 != 0) {
                                    v212 = v213;
                                    break;
                                }
                                v211 = v213;
                            }
                            *(uint32_u *)&local_400[20] = (v210 & 0xffffffffffffff00) | (uint8_t)(v212 < v200);
                        }
                        v214 = *(uint32_u *)&local_400[24];
                        v215 = sub_144df8cc0(v203, v214, 23);
                        if ((uint8_t)v215 != 0) {
                            v216 = (v215 & 0xffffffffffffff00) | 1;
                        } else {
                            v217 = v214;
                            for (;;) {
                                if ((uint32_t)v199 == v217) {
                                    v218 = v200;
                                    break;
                                }
                                v219 = v217 + 1;
                                v215 = sub_144df8cc0(v203, v219, 23);
                                if ((uint8_t)v215 != 0) {
                                    v218 = v219;
                                    break;
                                }
                                v217 = v219;
                            }
                            v216 = (v215 & 0xffffffffffffff00) | (uint8_t)(v218 < v200);
                        }
                        *(uint32_u *)&local_400[16] = v216;
                    }
                    v220 = *(uint32_u *)&local_400[24];
                    v221 = (struct s_145012c40_1 *)local_410;
                    v222 = local_420;
                    if (v222 < v220) {
                        v223 = 0;
                    } else {
                        *(ptr_u *)local_308 = (void *)&g_14669fe18;
                        *(uint32_u *)&local_308[8] = 16;
                        v223 = (uint8_t)sub_145012c40((uint8_t)v191, v221, 8, ((struct s_140004ce0_1 *)(local_308)), v222 + 1, v220);
                    }
                    v224 = *(uint64_u *)local_430;
                    if (v224 < v220) {
                        v225 = 0;
                    } else {
                        *(ptr_u *)local_318 = (void *)&g_14669fe20;
                        *(uint32_u *)&local_318[8] = 14;
                        v225 = (uint8_t)sub_145012c40((uint8_t)v191, v221, 1, ((struct s_140004ce0_1 *)(local_318)), v224 + 1, v220);
                    }
                    v194 = local_420;
                    if (((uint8_t)*(uint32_u *)&local_3e0[36] | v223) == 1) {
                        sub_145012710(((struct s_1400065c0_32 *)(local_410)), (uint32_t)v199, 20);
                    }
                    v195 = *(uint64_u *)&local_330[16];
                    if (((uint8_t)*(uint32_u *)&local_400[20] | v225) == 1) goto L_b111;
                } else {
                    v226 = (void *)v189->f0x5ea0_64;
                    v227 = v197;
                    v228 = sub_144df8cc0(v226, v197, 20);
                    *(uint8_t *)&local_400[20] = 1;
                    if (__builtin_expect(!!((uint8_t)v228 != 0), 0)) {
                        v229 = 1;
                    } else {
                        for (;;) {
                            if ((uint32_t)v199 == v227) {
                                v230 = v200;
                                break;
                            }
                            v231 = v227 + 1;
                            if ((uint8_t)sub_144df8cc0(v226, v231, 20) != 0) {
                                v230 = v231;
                                break;
                            }
                            v227 = v231;
                        }
                        v227 = *(uint32_u *)&local_400[24];
                        v229 = v230 < v200;
                    }
                    if ((uint8_t)sub_144df8cc0(v226, v227, 22) == 0) {
                        for (;;) {
                            if (__builtin_expect(!!((uint32_t)v199 == v227), 0)) {
                                v232 = v200;
                                break;
                            }
                            v233 = v227 + 1;
                            if ((uint8_t)sub_144df8cc0(v226, v233, 22) != 0) {
                                v232 = v233;
                                break;
                            }
                            v227 = v233;
                        }
                        v227 = *(uint32_u *)&local_400[24];
                        *(uint8_t *)&local_400[20] = v232 < v200;
                    }
                    v234 = sub_144df8cc0(v226, v227, 23);
                    if ((uint8_t)v234 != 0) {
                        v235 = (v234 & 0xffffffffffffff00) | 1;
                    } else {
                        for (;;) {
                            if ((uint32_t)v199 == v227) {
                                v236 = v200;
                                break;
                            }
                            v237 = v227 + 1;
                            v234 = sub_144df8cc0(v226, v237, 23);
                            if ((uint8_t)v234 != 0) {
                                v236 = v237;
                                break;
                            }
                            v227 = v237;
                        }
                        v235 = (v234 & 0xffffffffffffff00) | (uint8_t)(v236 < v200);
                    }
                    *(uint32_u *)&local_400[16] = v235;
                    v238 = local_420;
                    v239 = (struct s_145012c40_1 *)local_410;
                    v240 = *(uint32_u *)&local_400[24];
                    *(ptr_u *)local_308 = (void *)&g_14669fe18;
                    *(uint32_u *)&local_308[8] = 16;
                    v241 = sub_145012c40((uint8_t)v191, v239, 8, ((struct s_140004ce0_1 *)(local_308)), v238 + 1, v240);
                    v242 = *(uint64_u *)local_430;
                    if (__builtin_expect(!!(v242 < v240), 0)) {
                        v243 = 0;
                    } else {
                        *(ptr_u *)local_318 = (void *)&g_14669fe20;
                        *(uint32_u *)&local_318[8] = 14;
                        v243 = (uint8_t)sub_145012c40((uint8_t)v191, v239, 1, ((struct s_140004ce0_1 *)(local_318)), v242 + 1, v240);
                    }
                    v194 = local_420;
                    if ((v229 | (uint8_t)v241) == 1) {
                        sub_145012710(((struct s_1400065c0_32 *)(local_410)), (uint32_t)v199, 20);
                    }
                    v244 = *(uint8_t *)&local_400[20] | v243;
                    *(uint8_t *)&local_400[20] = v244;
                    v190 = *(uint64_u *)&local_3e0[24];
                    v195 = *(uint64_u *)&local_330[16];
                    if (v244 != 0) goto L_b111;
                }
                v86 = local_410;
                if (*(uint8_t *)&local_400[16] == 0) continue;
                sub_145012710(((struct s_1400065c0_32 *)(v86)), (uint32_t)v199, 23);
                continue;
            L_b111:
                v86 = local_410;
                sub_145012710(((struct s_1400065c0_32 *)(v86)), *(uint32_u *)&local_400[24], 21);
                sub_145012710(((struct s_1400065c0_32 *)(v86)), (uint32_t)v199, 22);
                if (*(uint8_t *)&local_400[16] == 0) continue;
                sub_145012710(((struct s_1400065c0_32 *)(v86)), (uint32_t)v199, 23);
            } while (*(int64_u *)&local_2a0[16] > 0);
        }
        v245 = *(ptr_u *)&g_14ab7ef10;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v245)) + 622) & (uint8_t)v191) != 0 || *(uint8_t *)(((char *)(v245)) + 621) == 1), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v246 = ((struct s_14001b040_33 *)(*(ptr_u *)&local_3e0[16]));
            v247 = local_421;
            if ((int32_t)v190 >= 1) {
                v248 = 0;
                v249 = 0;
                do {
                    sub_145012500(((void *)(v189->f0x5ea0_64)), local_3e0, v248);
                    v249 = v249 | *(uint64_u *)local_3e0;
                    *(uint64_u *)local_400 = v249;
                    sub_145012940(((struct s_140026960_0 *)(v86)), ((struct s_145012940_1 *)(sub_145012550(v246, v248))), local_400, v248, v247, (uint8_t)v191);
                    v250 = v248 + 1;
                    v248 = v250;
                } while ((uint32_t)v190 != v248);
            }
        }
        sub_145012a50(v189, v192);
        v189->f0x6384_8 = v189->f0x6384_8 | 1;
    } else {
        v251 = sub_1450124d0(((void *)(v86)), 8);
        v252 = (uint32_t)sub_1450124d0(((void *)(v86)), 1);
        *(ptr_u *)local_f8 = (void *)&g_14669fe18;
        *(uint32_u *)&local_f8[8] = 16;
        v253 = sub_145012c40((uint8_t)v191, ((struct s_140026960_0 *)(v86)), 8, ((struct s_140004ce0_1 *)(local_f8)), (uint32_t)v251 + 1, 0);
        *(ptr_u *)local_108 = (void *)&g_14669fe20;
        *(uint32_u *)&local_108[8] = 14;
        v254 = sub_145012c40((uint8_t)v191, ((struct s_140026960_0 *)(v86)), 1, ((struct s_140004ce0_1 *)(local_108)), v252 + 1, 0);
        v255 = v254;
        v256 = *(ptr_u *)&g_14ab7ef10;
        if ((*(uint8_t *)(((char *)(v256)) + 622) & (uint8_t)v191) != 0 || *(uint8_t *)(((char *)(v256)) + 621) == 1) {
            *(uint8_t *)local_430 = v254;
            *(uint8_t *)&local_400[24] = v253;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v257 = (struct s_145012fc0_2 *)local_410;
            v258 = ((struct s_14001b040_33 *)(*(ptr_u *)&local_3e0[16]));
            v259 = local_421;
            v260 = *(uint32_u *)local_404;
            if ((int32_t)v190 >= 1) {
                v261 = 0;
                v262 = 0;
                do {
                    sub_145012500(((void *)(v189->f0x5ea0_64)), local_3e0, v261);
                    v262 = v262 | *(uint64_u *)local_3e0;
                    *(uint64_u *)local_400 = v262;
                    sub_145012940(v257, ((struct s_145012940_1 *)(sub_145012550(v258, v261))), local_400, v261, v259, v260);
                    v263 = v261 + 1;
                    v261 = v263;
                } while ((uint32_t)v190 != v261);
            }
            v264 = *(uint8_t *)&local_400[24];
            v255 = *(uint8_t *)local_430;
        } else {
            v264 = v253;
        }
        v265 = (struct s_145012710_0 *)local_410;
        if (v264 != 0) {
            sub_145012710(v265, (uint32_t)(v190 - 1), 20);
        }
        if (v255 != 0) {
            sub_145012710(v265, 0, 21);
            sub_145012710(v265, (uint32_t)v190 - 1, 22);
        }
        sub_145012a50(v189, v192);
        v189->f0x6384_8 = v189->f0x6384_8 & 0xfe;
    }
    return;
}

int32_t sub_1450124d0(void *a1, int32_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2) + 40);
}

void sub_1450124e0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)a3 << 2) + 40;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 > a2 ? v2 : a2;
    return;
}

void sub_145012500(void *a1, void *a2, uint64_t a3)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint64_u *)a2 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)a3 << 3));
    return;
}

void *sub_145012550(struct s_145012550_0 *a1, uint32_t a2)
{
    void *v1, *v10, *v12;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v11, v13, v14, v15, v16, v17, v18;
    uint128_t v7;

    v1 = (void *)a1->f0x30_64;
    v2 = *(uint32_u *)(a1->f0x158_64 + ((uint64_t)a2 << 2));
    v3 = a1->f0x20_32 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(v1)) + (uint64_t)v9 * 272;
        v11 = movemask8x16(v_eq8x16(v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v10));
        if (v11 == 0) goto continue_14501262d;
        v12 = ((char *)(v10)) + 16;
        v13 = (uint16_t)v11;
        do {
            v14 = ctz32(v13);
            v15 = *(uint32_u *)(((char *)(v12)) + (v14 << 4));
            v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            if (((v17 >> 16) ^ v17) == v6) {
                return *(ptr_u *)(((char *)(v1)) + (uint64_t)(((v9 << 4) | v14) >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
            }
            v18 = (v13 - 1) & v13;
            v13 = v18;
        } while (v13 != 0);
    continue_14501262d:
        v8 = v9 + 1;
    }
}

void sub_145012640(struct s_145012640_0 *a1, struct s_145012640_1 *a2)
{
    struct s_145012640_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (a1->f0xbe6_16 == 0) {
        return;
    }
    v2 = a1->f0xbe4_16;
    v1 = (struct s_145012640_32 *)a1->f0xbd8_64;
    do {
        v3 = a2->f0x0_64;
        v4 = *(uint64_u *)(v1->f0x180_64 + (v2 << 3));
        v5 = a2->f0x8_64;
        if (v3 == 0) {
            v6 = ((fn_t)v5)(v4);
        } else {
            v6 = ((fn_t)v5)(v3, v4);
        }
        if ((uint8_t)v6 != 0) break;
        v2 = v2 + 1;
    } while (v2 < a1->f0xbe6_16 + (uint64_t)a1->f0xbe4_16);
    return;
}

void sub_1450126b0(uint64_t a1, struct s_145012640_0 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t local_40[25];
    uint8_t local_20[32];

    *(uint64_u *)local_40 = a1;
    *(ptr_u *)&local_40[8] = a2;
    *(uint64_u *)&local_40[16] = a3;
    *(uint8_t *)&local_40[24] = a4;
    *(ptr_u *)local_20 = local_40;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[8] = (void *)sub_1448e1570;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_145012640(a2, ((struct s_140007b80_0 *)(local_20)));
    return;
}

uint32_t sub_145012710(struct s_145012710_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v2 = a3 >> 6 << 3;
    v3 = v2 + (((uint64_t)a2 << 3) + a1->f0x10_64);
    v1 = (uint64_t)1 << ((uint8_t)a3 & 0x3f);
    *(uint64_u *)v3 = *(uint64_u *)v3 | v1;
    v4 = ((char *)((void *)a1)) + v2;
    *(uint64_u *)v4 = *(uint64_u *)v4 | v1;
    v5 = (uint64_t)a1 + ((int64_t)(int32_t)a3 << 2) + 40;
    if (__builtin_expect(!!(*(uint32_u *)v5 < a2), 0)) {
        *(uint32_u *)v5 = a2;
        return a3;
    }
    return a3;
}

struct class_1462feb60 *sub_145012750(struct s_145012750_0 *a1, struct class_1462feb60 *a2, uint32_t a3)
{
    struct s_145012750_32 *v1, *v3;
    int64_t v2, v4, v8, v9, v10;
    uint64_t v5, v6, v7, v11, v13;
    uint8_t v12;
    uint8_t local_38[32];

    if (a3 <= 30) {
        switch ((uint64_t)a3) {
        case 0: case 11:
            v1 = (struct s_145012750_32 *)a1->f0x20_64;
            v2 = 0;
            goto L_b3;
        case 1: case 12: case 21: case 22: case 25: case 30:
            v1 = (struct s_145012750_32 *)a1->f0x20_64;
            v2 = 1;
            goto L_b3;
        case 2: case 13:
            v3 = (struct s_145012750_32 *)a1->f0x20_64;
            v4 = 2;
            v5 = (uint32_t)sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v3->f0x3b30_64)), v4);
            v6 = (uint64_t)local_38;
            v7 = 0;
            break;
        case 3: case 14:
            v3 = (struct s_145012750_32 *)a1->f0x20_64;
            v8 = 3;
            v5 = (uint32_t)sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v3->f0x3b30_64)), v8);
            v6 = (uint64_t)local_38;
            v7 = 1;
            break;
        case 4: case 15:
            v3 = (struct s_145012750_32 *)a1->f0x20_64;
            v9 = 4;
            v5 = (uint32_t)sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v3->f0x3b30_64)), v9);
            v6 = (uint64_t)local_38;
            v7 = 0;
            break;
        case 5: case 16:
            v3 = (struct s_145012750_32 *)a1->f0x20_64;
            v10 = 5;
            v5 = (uint32_t)sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v3->f0x3b30_64)), v10);
            v6 = (uint64_t)local_38;
            v7 = 1;
            break;
        case 6: case 7: case 8: case 9: case 10: case 17: case 18: case 19: case 20: case 23: case 24: case 26: case 27: case 28: case 29:
            goto L_145012840;
        default:
            __unreachable();
        }
        ((struct class_146698b00 *)((struct class_146698b00 *)v6))->ctor_2(v3, v5, v7);
        v11 = *(uint64_u *)(v6 + 8);
        v12 = *(uint8_t *)(v6 + 16);
        a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
        a2->f0x8_64 = v11;
        a2->f0x10_8 = v12;
        return a2;
    }
L_145012840:
    a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
    a2->f0x8_64 = 0;
    a2->f0x10_8 = 255;
    return a2;
L_b3:
    v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v1->f0x3b30_64)), v2);
    a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x10_8 = v13;
    return a2;
}

struct class_146698b00 *class_146698b00::ctor_2(void *a2, uint8_t a3, uint32_t a4)
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 255;
    this->vt = ((struct class_146698b00_vtbl *)((void *)&g_146698b00));
    this->sub_145012890(((uint64_t)(a2)), a3, a4);
    return this;
}

void class_146698b00::sub_145012890(uint64_t a2, uint8_t a3, uint32_t a4)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = a3;
    this->f0x18_32 = a4;
    return;
}

int32_t sub_1450128a0(struct s_1450128a0_0 *a1, int32_t a2)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2;
    void *v3, *v5, *v9;
    uint64_t v4, v6, v7, v8;
    bool v10;

    v1 = a1->f0x60_16;
    if (__builtin_expect(!!(a1->f0x50_8 == 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | 255;
        if (v1 == 0) {
            return v2;
        }
        v3 = (void *)a1->f0x58_64;
        v4 = 0;
        while (*(uint32_u *)v3 != (uint32_t)a2) {
            v4 = v4 + 1;
            if (v1 == v4) {
                return v2;
            }
            v3 = ((char *)(v3)) + 16;
        }
        v2 = v4;
    } else {
        v2 = (rax & 0xffffffffffffff00) | 255;
        if (v1 == 0) {
            return v2;
        }
        v5 = (void *)a1->f0x58_64;
        v6 = v1;
        v7 = (uint64_t)v5;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(int32_u *)v9 >= a2;
            v6 = v10 ? v8 : ~v8 + v6;
            v7 = v10 ? v7 : (uint64_t)v9 + 16;
        } while ((int64_t)v6 > 0);
        if (v7 != ((uint32_t)v1 << 4) + (uint64_t)v5 && *(uint32_u *)v7 == (uint32_t)a2) {
            v2 = ((uint32_t)v7 - (uint32_t)(uint64_t)v5) >> 4;
        }
    }
    return v2;
}

void sub_145012940(struct s_145012fc0_2 *a1, struct s_145012940_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!((uint8_t)sub_144da4370(a2->f0xbe8_8) != 0), 0)) {
        sub_145012fc0(((struct s_145012fc0_0 *)(a2)), 29, a1, a3, a4, v1, v2);
        sub_145012fc0(((struct s_145012fc0_0 *)(a2)), 30, a1, a3, a4, v1, v2);
        sub_145012fc0(((struct s_145012fc0_0 *)(a2)), 31, a1, a3, a4, v1, v2);
    }
    return;
}

void sub_1450129f0(struct s_1450129f0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    v4 = a1->f0x0_64;
    do {
        v5 = 0;
        do {
            if ((*(uint64_u *)(((char *)(v2)) + (v3 << 3)) >> (v5 & 0x3f)) & 1) {
                v4 = v4 | ((uint64_t)1 << ((uint8_t)v5 & 0x3f));
                a1->f0x0_64 = v4;
                *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 40) = v3;
            }
            v5 = v5 + 1;
        } while (v5 != 34);
        v3 = v3 + 1;
    } while (v3 != (uint64_t)v1);
    return;
}

void sub_145012a50(struct s_145012a50_0 *a1, float a2)
{
    uint32_t v1;
    uint128_t v2;
    float v3;

    if (a1->f0x5788_64 == 0) {
        a1->f0x6380_32 = 0;
        return;
    }
    if (__builtin_expect(!!((uint8_t)(a1->f0x5f44_32 == 0) == (a1->f0x6384_8 & 1)), 0)) {
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab7ef10 + 1780);
        a1->f0x6380_32 = v1;
        v2 = v1;
    } else {
        v2 = a1->f0x6380_32;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)v2) > 0.0f), 0)) {
        v3 = as_f32((uint32_t)v2) - a2;
        a1->f0x6380_32 = ~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)(*(uint64_u *)&g_14ab7ef10 + 1780), v3));
    }
    return;
}

void sub_145012ae0(struct s_145012ae0_0 *a1, struct s_145012ae0_1 *a2)
{
    struct s_145012ae0_32 *v1;
    int32_t v2, v10, v14, v16, v17, v20;
    struct s_145012ae0_33 *v3;
    void *v4, *v6, *v7, *v19;
    uint32_t v5, v9, v13;
    uint64_t v8, v15, v18;
    int64_t v11, v12;

    v1 = (struct s_145012ae0_32 *)sub_145012c30(((void *)(a2->f0x10_64)));
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (struct s_145012ae0_33 *)class_1465fb960__vf44((struct class_1465fb960 *)a2);
    if (v3->f0x4_32 == 0) {
        return;
    }
    v4 = (void *)v1->f0x8_64;
    sub_14019da90(v4, ((char *)(v4)) + ((uint64_t)v2 << 2), v2);
    v5 = v3->f0x4_32;
    v6 = (void *)v1->f0x8_64;
    v7 = (void *)v3->f0x8_64;
    v8 = (uint32_t)(v5 - 1);
    if (*(uint32_u *)v6 >= *(uint32_u *)(((char *)(v7)) + (v8 << 2))) {
        return;
    }
    v9 = v1->f0x4_32;
    v10 = *(uint32_u *)v7;
    if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)(v9 - 1) << 2)) < v10) {
        return;
    }
    v11 = 0;
    while (v11 <= v9) {
        if (*(uint32_u *)(((char *)(v6)) + (v11 << 2)) >= v10) break;
        v11 = v11 + 1;
    }
    if (v5 < 2) {
        return;
    }
    v12 = 0;
    v13 = 0xffffffff;
    do {
        if ((int32_t)v11 >= v9) goto continue_b19;
        for (;;) {
            v14 = *(uint32_u *)(v1->f0x8_64 + ((uint64_t)(uint32_t)v11 << 2));
            v15 = v3->f0x8_64 + (v12 << 2);
            if (*(uint32_u *)v15 > v14 || *(uint32_u *)(v15 + 4) <= v14) break;
            if (v12 <= v13) goto continue_b17;
            v16 = a1->f0xb0_32;
            v17 = a1->f0xb4_32;
            if ((v17 == v16 || v17 < 2) && v17 == v16) {
                sub_14212a860(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 176)), (v17 > 1 ? v17 >> 1 : 1) + v17);
                v18 = a1->f0xb4_32;
            } else {
                v18 = v17;
            }
            v19 = (void *)a1->f0xb8_64;
            a1->f0xb4_32 = v18 + 1;
            *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v12;
            v13 = v12;
        continue_b17:
            v20 = (uint32_t)v11 + 1;
            if ((uint32_t)v9 == v20) {
                v11 = (uint32_t)v9;
                break;
            }
            v11 = v20;
        }
    continue_b19:
        v12 = v12 + 1;
    } while ((uint64_t)v12 != v8);
    return;
}

void *sub_145012c30(void *a1)
{
    return ((char *)(a1)) + 1128;
}

int32_t sub_145012c40(uint8_t a1, struct s_145012c40_1 *a2, uint32_t a3, struct s_145012c40_3 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v5, v6, v7, v9, v10, v16, v17, v20, v23, v24, v26, v27, v28, v29;
    uint32_t v2, v3, v11, v19;
    int8_t v4, v8;
    uint32_t v12, v13, v18, v21, v25, v31, v32;
    struct s_145012c40_35 *v14;
    void *v15, *v22;
    bool v30;
    uint8_t local_88[48];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a3;
    v2 = a6;
    v3 = a5;
    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
        }
        v5 = (int32_t)a4->f0x8_32;
        *(ptr_u *)&local_58[8] = a2;
        v6 = ((v5 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        *(ptr_u *)&local_58[16] = ((char *)((void *)local_88)) - v6;
        if (__builtin_expect(!!(v3 <= v2), 0)) {
            v7 = 0;
        } else {
            *(ptr_u *)&local_88[8] = a4;
            *(uint64_u *)&local_88[40] = v1;
            v8 = (uint8_t)a3 & 0x3f;
            *(uint64_u *)&local_88[16] = shl64(1, v8);
            *(uint64_u *)&local_88[24] = rol64(0xfffffffffffffffe, v8);
            v9 = 0;
            v10 = 0;
            v11 = v3;
            v7 = 0;
            do {
                v10 = v10 | *(uint64_u *)&local_88[16];
                v12 = (uint32_t)v9 + 1;
                *(uint32_u *)(*(uint64_u *)&local_58[16] + ((uint64_t)(uint32_t)v9 << 2)) = v1;
                v13 = a4->f0x8_32;
                if (v13 == 0) {
                    v14 = ((struct s_141109dd0_1 *)(*(ptr_u *)&local_58[8]));
                } else {
                    v15 = (void *)a4->f0x0_64;
                    v14 = ((struct s_141109dd0_1 *)(*(ptr_u *)&local_58[8]));
                    v16 = (uint64_t)v13 << 2;
                    v17 = 0;
                    do {
                        v18 = *(uint32_u *)(((char *)(v15)) + v17);
                        if ((v10 >> ((uint64_t)v18 & 0x3f)) & 1) {
                            *(uint32_u *)(*(uint64_u *)&local_58[16] + ((uint64_t)v12 << 2)) = v18;
                            v12 = v12 + 1;
                        }
                        v17 = v17 + 4;
                    } while (v16 != v17);
                }
                v19 = v11 - 1;
                v9 = v12;
                for (;;) {
                    if ((int32_t)v9 < 1) break;
                    v9 = (uint32_t)v9 - 1;
                    sub_145012f50(((void *)(v14->f0x20_64)), local_58, (uint32_t)v19, *(uint32_u *)(*(uint64_u *)&local_58[16] + (v9 << 2)));
                    v20 = *(uint64_u *)local_58;
                    if (v20 == 0) continue;
                    v21 = a4->f0x8_32;
                    if (v21 == 0) continue;
                    v22 = (void *)a4->f0x0_64;
                    v23 = (uint64_t)v21 << 2;
                    v24 = 0;
                    do {
                        v25 = *(uint32_u *)(((char *)(v22)) + v24);
                        if (!((v20 >> ((uint64_t)v25 & 0x3f)) & 1)) goto continue_b20;
                        v26 = (uint64_t)1 << ((uint8_t)v25 & 0x3f);
                        if ((v26 & v10) == 0) {
                            *(uint64_u *)&local_88[32] = (uint32_t)v9;
                            *(uint32_u *)(*(uint64_u *)&local_58[16] + (*(uint64_u *)&local_88[32] << 2)) = v25;
                            v9 = (uint32_t)v9 + 1;
                            v10 = v10 | v26;
                            v1 = *(uint64_u *)&local_88[40];
                        }
                    continue_b20:
                        v24 = v24 + 4;
                    } while (v23 != v24);
                }
                sub_145012500(((void *)(v14->f0x10_64)), local_58, (uint32_t)v19);
                v27 = *(uint64_u *)local_58;
                if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 602) != 1) {
                    v28 = v27 | v10;
                } else {
                    v28 = v27 & v10;
                }
                v29 = v28 & *(uint64_u *)&local_88[24];
                v30 = v29 != 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | v30);
                sub_145012f30(((void *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 32))), (uint32_t)v19, (uint32_t)v1, v29);
                a4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_88[8]));
                v11 = v19;
            } while (v11 > (int32_t)a6);
        }
    } else {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
        }
        if (v2 < v3) {
            v31 = v2;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_145012f30(((void *)(a2->f0x20_64)), v31, a3, 0xffffffffffffffff);
                v32 = v31 + 1;
                v31 = v32;
            } while ((uint32_t)v3 != v31);
        }
        v7 = (r12 & 0xffffffffffffff00) | (uint8_t)(v3 > 0);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_145012f30(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    *(uint64_u *)(((char *)(a1)) + (uint64_t)a2 * 272 + ((uint64_t)a3 << 3)) = a4;
    return;
}

uint64_t sub_145012f50(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    v1 = *(uint64_u *)(((char *)(a1)) + (uint64_t)(uint32_t)a3 * 272 + ((int64_t)(int32_t)a4 << 3));
    *(uint64_u *)a2 = v1;
    return v1;
}

void sub_145012fc0(struct s_145012fc0_0 *a1, uint32_t a2, struct s_145012fc0_2 *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    int32_t v1, v5, v11, v23, v26, v40, v41;
    struct s_145012fc0_33 *v2;
    struct s_145012fc0_34 *v3;
    uint8_t v4;
    void *v6, *v15, *v34;
    uint64_t v7, v8, v10, v12, v13, v14, v17, v18, v19, v21, v22, v24, v25, v27, v28, v31, v32, v33, v36,
        v37, v39;
    struct s_145012fc0_37 *v9;
    struct s_145012fc0_40 *v16;
    struct s_145012fc0_32 *v20, *v30, *v38;
    struct s_145012fc0_39 *v29;
    struct s_145012fc0_35 *v35;
    uint8_t local_91;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];

    v1 = a1->f0xbe0_32;
    v2 = ((struct s_14183b920_2 *)(*(ptr_u *)(a1->f0xbd8_64 + 16)));
    sub_144df8490(&local_4c, v1);
    sub_144df8490(local_48, local_4c);
    *(uint32_u *)&local_48[4] = a2;
    v3 = (struct s_145012fc0_34 *)sub_145013620(v2->f0x448_32, ((void *)(v2->f0x450_64)), local_48);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = a7;
    local_91 = a6;
    if (__builtin_expect(!!(a2 != 31), 0)) {
        if (__builtin_expect(!!(a2 == 29), 0)) {
            if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 622) != 1) {
                return;
            }
            if (v4 == 0) {
                return;
            }
            v5 = v3->f0x4_32;
            if (v5 == 0 || a6 == 0) {
                return;
            }
            v6 = (void *)v3->f0x8_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_145012fc0_37 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                v10 = *(uint64_u *)a4;
                if ((uint8_t)sub_1450135c0(v9->f0xb0_64, v10) == 0) {
                    VCALL(v9, 4)(v9, v10);
                    sub_14505fba0(((struct class_1465e60e0 *)(v9->f0x38_64)), 1);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            return;
        }
        sub_144df8490(&local_50, v1);
        sub_144df8490(local_70, local_50);
        *(uint32_u *)&local_70[4] = 29;
        v11 = v3->f0x4_32;
        if (v11 == 0) {
            return;
        }
        v12 = v3->f0x8_64;
        local_91 = local_91 ^ 1;
        *(uint64_u *)local_90 = (uint64_t)v11 << 3;
        *(uint64_u *)local_88 = v12;
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)&g_14ab7ef10;
            local_80 = v13;
            v16 = ((struct s_145012fc0_35 *)(*(ptr_u *)(*(uint64_u *)local_88 + v14)));
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v15)) + 622) == 1), 0)) {
                if (v4 != 0) {
                    v17 = sub_144df8360(a3, 8);
                    if (((uint8_t)v17 | local_91) == 0) {
                        v18 = *(uint64_u *)a4;
                        if ((uint8_t)sub_1450135c0(v16->f0xb0_64, v18) == 0) {
                            VCALL(v16, 4)(v16, v18);
                            sub_14505fba0(((struct class_1465e60e0 *)(v16->f0x38_64)), 1);
                            v19 = *(uint64_u *)local_90;
                            v13 = local_80;
                            goto L_b43;
                        }
                    }
                }
            }
            if (*(uint8_t *)(((char *)(v15)) + 621) != 1) {
                v19 = *(uint64_u *)local_90;
                v13 = local_80;
            } else {
                v20 = (struct s_145012fc0_32 *)a1->f0xbd8_64;
                v21 = sub_1450135e0(v20->f0x154_32, ((void *)(v20->f0x158_64)), v16->f0x2c_32);
                sub_145012f50(((void *)(a3->f0x20_64)), local_78, (uint32_t)v21, 8);
                v22 = sub_1450135c0(v16->f0xa0_64, *(uint64_u *)local_78);
                v19 = *(uint64_u *)local_90;
                if ((uint8_t)v22 == 0) {
                    v13 = local_80;
                } else {
                    v13 = (sub_145060080(v2, ((struct s_140196350_32 *)(local_70)), ((struct class_1465e61e0 *)(v16)), 0) & 0xffffffffffffff00) | 1;
                }
            }
        L_b43:
            v14 = v14 + 8;
            if (v19 != v14) continue;
            if (((uint8_t)v13 & 1) == 0) {
                return;
            }
            v23 = a5;
            sub_145012710(((struct s_1400065c0_32 *)(a3)), v23, 24);
            v24 = v23;
            v25 = 29;
            break;
        }
    } else {
        sub_144df8490(&local_54, v1);
        sub_144df8490(local_70, local_54);
        *(uint32_u *)&local_70[4] = 29;
        sub_144df8490(&local_58, v1);
        sub_144df8490(local_78, local_58);
        *(uint32_u *)&local_78[4] = 30;
        v26 = v3->f0x4_32;
        if (v26 == 0) {
            return;
        }
        local_80 = v3->f0x8_64;
        if (v4 == 0) {
            v27 = (uint64_t)v26 << 3;
            *(uint64_u *)local_90 = 0;
            *(uint64_u *)local_88 = 0;
            v28 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 621) != 1) goto continue_b30;
                v29 = ((struct s_145012fc0_39 *)(*(ptr_u *)(local_80 + v28)));
                v30 = (struct s_145012fc0_32 *)a1->f0xbd8_64;
                v31 = sub_1450135e0(v30->f0x154_32, ((void *)(v30->f0x158_64)), v29->f0x2c_32);
                sub_145012f50(((void *)(a3->f0x20_64)), &local_60, (uint32_t)v31, 8);
                if ((uint8_t)sub_1450135c0(v29->f0xa0_64, local_60) != 0) {
                    *(uint64_u *)local_90 = (sub_145060080(v2, ((struct s_140196350_32 *)(local_70)), ((struct class_1465e61e0 *)(v29)), 0) & 0xffffffffffffff00) | 1;
                }
                sub_145012f50(((void *)(a3->f0x20_64)), &local_68, (uint32_t)v31, 1);
                if ((uint8_t)sub_1450135c0(v29->f0xa0_64, local_68) != 0) {
                    *(uint64_u *)local_88 = (sub_145060080(v2, ((struct s_140196350_32 *)(local_78)), ((struct class_1465e61e0 *)(v29)), 0) & 0xffffffffffffff00) | 1;
                }
            continue_b30:
                v28 = v28 + 8;
            } while (v27 != v28);
        } else {
            v32 = (uint64_t)v26 << 3;
            local_91 = local_91 ^ 1;
            *(uint64_u *)local_90 = 0;
            *(uint64_u *)local_88 = 0;
            v33 = 0;
            for (;;) {
                v34 = *(ptr_u *)&g_14ab7ef10;
                v35 = ((struct s_145012fc0_35 *)(*(ptr_u *)(local_80 + v33)));
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v34)) + 622) == 1), 0)) {
                    if ((uint8_t)sub_144df8360(a3, 8) == 0) {
                        v36 = sub_144df8360(a3, 1);
                        if (((uint8_t)v36 | local_91) == 0) {
                            v37 = *(uint64_u *)a4;
                            if ((uint8_t)sub_1450135c0(v35->f0xb0_64, v37) == 0) {
                                VCALL(v35, 4)(v35, v37);
                                sub_14505fba0(((struct class_1465e60e0 *)(v35->f0x38_64)), 1);
                                goto L_b11;
                            }
                        }
                    }
                }
                if (*(uint8_t *)(((char *)(v34)) + 621) == 1) {
                    v38 = (struct s_145012fc0_32 *)a1->f0xbd8_64;
                    v39 = sub_1450135e0(v38->f0x154_32, ((void *)(v38->f0x158_64)), v35->f0x2c_32);
                    sub_145012f50(((void *)(a3->f0x20_64)), &local_60, (uint32_t)v39, 8);
                    if (__builtin_expect(!!((uint8_t)sub_1450135c0(v35->f0xa0_64, local_60) != 0), 1)) {
                        *(uint64_u *)local_90 = (sub_145060080(v2, ((struct s_140196350_32 *)(local_70)), ((struct class_1465e61e0 *)(v35)), 0) & 0xffffffffffffff00) | 1;
                    }
                    sub_145012f50(((void *)(a3->f0x20_64)), &local_68, (uint32_t)v39, 1);
                    if (__builtin_expect(!!((uint8_t)sub_1450135c0(v35->f0xa0_64, local_68) != 0), 0)) {
                        *(uint64_u *)local_88 = (sub_145060080(v2, ((struct s_140196350_32 *)(local_78)), ((struct class_1465e61e0 *)(v35)), 0) & 0xffffffffffffff00) | 1;
                    }
                }
            L_b11:
                v33 = v33 + 8;
                if (v32 == v33) break;
            }
        }
        if (__builtin_expect(!!((*(uint8_t *)local_90 & 1) != 0), 0)) {
            v40 = a5;
            sub_145012710(((struct s_1400065c0_32 *)(a3)), v40, 24);
            sub_145012710(((struct s_1400065c0_32 *)(a3)), v40, 29);
        }
        if ((*(uint8_t *)local_88 & 1) == 0) {
            return;
        }
        v41 = a5;
        sub_145012710(((struct s_1400065c0_32 *)(a3)), v41, 25);
        v24 = v41;
        v25 = 30;
    }
    sub_145012710(((struct s_1400065c0_32 *)(a3)), v24, v25);
    return;
}

int8_t sub_1450135c0(uint64_t a1, uint64_t a2)
{
    return ((a2 & a1) != 0) & (uint8_t)(a1 >> 34);
}

int32_t sub_1450135e0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a2;
    v2 = (uint64_t)a1 << 2;
    while (*(uint32_u *)v1 != a3) {
        if (v2 == 4) {
            return 0xffffffff;
        }
        v1 = ((char *)(v1)) + 4;
        v2 = v2 - 4;
    }
    return (uint32_t)(((uint64_t)v1 - (uint64_t)a2) >> 2);
}

void *sub_145013620(uint32_t a1, void *a2, void *a3)
{
    int32_t v1, v4, v9, v10, v13, v15, v16, v20;
    bool v2;
    uint64_t v3, v5, v6, v7, v17, v18, v19;
    uint128_t v8, v12;
    void *v11, *v14;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 152 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 2448) + 16) + 8);
    }
    v3 = *(uint64_u *)a3;
    v4 = a1 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (uint32_t)v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(a2)) + (uint64_t)v10 * 2448;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                v17 = *(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 152);
                v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                if (((v19 >> 33) ^ v19) == v7) {
                    v1 = v16 | (v10 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 152 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 2448) + 16) + 8);
                }
                v20 = (v15 - 1) & v15;
                if (v20 == 0) break;
                v15 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v9 = v10 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)(v1 & 0xf) * 152 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 2448) + 16) + 8);
}

void sub_145013760(struct s_145013760_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v16, v17, v19;
    uint64_t v2, v4, v7, v8, v9, v11, v12, v13, v15, v21, v22, v24, v25, v26, v27, v28, v30;
    void *v6, *v10, *v14, *v18, *v20, *v23, *v29;
    uint64_t local_48;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0xc_32 = 0;
        a1->f0x1c_32 = 0;
    } else {
        v1 = a1->f0xc_32;
        v2 = a2;
        if (__builtin_expect(!!(v1 < a2), 0)) {
            if (__builtin_expect(!!(a1->f0x8_32 >= a2), 0)) {
                v3 = v1;
                v4 = a1->f0x10_64;
            } else {
                v4 = sub_144d9c140(8, v2 << 3);
                v5 = a1->f0xc_32;
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    v6 = (void *)a1->f0x10_64;
                    v7 = (uint64_t)v5 << 3;
                    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v9 = 0;
                    do {
                        v10 = (void *)(v4 + v9);
                        if (v10 == NULL) goto continue_b49;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                            local_48 = (uint64_t)v6;
                            sub_1455db994();
                        }
                        if (__builtin_expect(!!(*(uint64_u *)v8 == 0), 0)) {
                            *(uint64_u *)v10 = 0;
                        }
                        *(uint64_u *)v10 = *(uint64_u *)(((char *)(v6)) + v9);
                    continue_b49:
                        v9 = v9 + 8;
                    } while (v7 != v9);
                }
                v11 = a1->f0x10_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                a1->f0x10_64 = v4;
                a1->f0x8_32 = a2;
                v3 = a1->f0xc_32;
            }
            if (v3 != a2) {
                v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v12 = (uint64_t)v3 << 3;
                v14 = (void *)(v4 + v12);
                v15 = (v2 << 3) - v12;
                do {
                    if (v14 == NULL) goto continue_b30;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v13 == 0) {
                        *(uint64_u *)v14 = 0;
                    }
                continue_b30:
                    v14 = ((char *)(v14)) + 8;
                    v15 = v15 - 8;
                } while (v15 != 0);
            }
        }
        a1->f0xc_32 = a2;
        memset(((void *)(a1->f0x10_64)), 0, v2 << 3);
        v16 = a1->f0x1c_32;
        if (__builtin_expect(!!(v16 < a2), 0)) {
            if (__builtin_expect(!!(a1->f0x18_32 >= a2), 0)) {
                v17 = v16;
                v18 = (void *)a1->f0x20_64;
            } else {
                v18 = (void *)sub_144d9c140(8, v2 * 272);
                v19 = a1->f0x1c_32;
                if (v19 != 0) {
                    v20 = (void *)a1->f0x20_64;
                    v21 = (uint64_t)v19 * 272 + (uint64_t)v20;
                    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v23 = v18;
                    do {
                        if (v23 == NULL) goto continue_b41;
                        v24 = 0;
                        do {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                local_48 = (uint64_t)v18;
                                sub_1455db994();
                            }
                            if (*(uint64_u *)v22 == 0) {
                                *(uint64_u *)(((char *)(v23)) + (v24 << 3)) = 0;
                            }
                            v25 = v24 << 3;
                            *(uint64_u *)(((char *)(v23)) + v25) = *(uint64_u *)(((char *)(v20)) + v25);
                            v24 = v24 + 1;
                        } while (v24 != 34);
                    continue_b41:
                        v20 = ((char *)(v20)) + 272;
                        v23 = ((char *)(v23)) + 272;
                    } while ((uint64_t)v20 != v21);
                }
                v26 = a1->f0x20_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                a1->f0x20_64 = (uint64_t)v18;
                a1->f0x18_32 = a2;
                v17 = a1->f0x1c_32;
            }
            if (v17 != a2) {
                v27 = v2 * 272 + (uint64_t)v18;
                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v29 = ((char *)(v18)) + (uint64_t)v17 * 272;
                do {
                    if (v29 == NULL) goto continue_b18;
                    v30 = 0;
                    do {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v28 == 0) {
                            *(uint64_u *)(((char *)(v29)) + v30) = 0;
                        }
                        v30 = v30 + 8;
                    } while (v30 != 272);
                continue_b18:
                    v29 = ((char *)(v29)) + 272;
                } while ((uint64_t)v29 != v27);
            }
        }
        a1->f0x1c_32 = a2;
        memset(((void *)(a1->f0x20_64)), 0, (v2 * 272 - 272) / 272 * 272 + 272);
    }
    a1->f0x0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 136) = v256(0, 0, 0, 0);
    a1->f0xa8_64 = 0;
    a1->f0xb4_32 = 0;
    return;
}
