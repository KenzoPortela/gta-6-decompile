#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143994270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/peds/peds_14013fd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/peds/peds_14036cfa0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/network/network_140e1ec10.h"
#include "americas/src/sub_story/game/peds/peds_140f3fd00.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/script/script_14196c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e5a50.h"
#include "americas/src/sub_story/game/audio/audio_142bb2e70.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_14315d4d0.h"
#include "americas/src/sub_story/game/peds/peds_143995db0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7530.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/audio/audio_144f7b570.h"
#include "americas/src/sub_story/game/peds/peds_144f7b660.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/peds/peds_145000910.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/peds/peds_1451e8830.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/peds/peds_145584da0.h"

void sub_143994270(struct s_143994270_0 *a1)
{
    struct s_143994270_32 *v1;
    struct s_143994270_33 *v2;
    uint64_t v3, v22, v29, v32, v36, v39, v40;
    void *v4, *v7, *v18, *v23, *v24, *v30, *v41;
    uint8_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v33, v42, v43, v44, v45,
        v46, v47, v48;
    uint128_t v19;
    struct s_144f7b6b0_0 *v25;
    uint32_t v26, v27, v28, v35;
    struct s_143994270_36 *v31;
    struct s_143994270_37 *v34;
    struct s_144eca8c0_0 *v37;
    struct s_143994270_38 *v38;
    struct s_14013f4b0_0 *v49;
    uint8_t local_79;
    uint8_t local_78[16];
    uint8_t local_68[32];

    v1 = (struct s_143994270_32 *)a1->f0x60_64;
    if (v1 == NULL || v1->f0x8_64 == 0) {
    } else {
        sub_144eb7530((void *)a1 + 96);
    }
    v2 = (struct s_143994270_33 *)a1->f0x30_64;
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = (void *)v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
        v7 = *(ptr_u *)((void *)v2 + ((uint64_t)v6 << 3) + 160);
    } else {
        v8 = *(uint8_t *)(v4 + 25);
        if (v8 != 30) {
            v9 = v8;
            v7 = *(ptr_u *)((void *)v2 + ((uint64_t)v9 << 3) + 160);
        } else {
            v10 = *(uint8_t *)(v4 + 26);
            if (v10 != 30) {
                v11 = v10;
                v7 = *(ptr_u *)((void *)v2 + ((uint64_t)v11 << 3) + 160);
            } else {
                v12 = *(uint8_t *)(v4 + 27);
                if (v12 != 30) {
                    v13 = v12;
                    v7 = *(ptr_u *)((void *)v2 + ((uint64_t)v13 << 3) + 160);
                } else {
                    v14 = *(uint8_t *)(v4 + 28);
                    if (v14 != 30) {
                        v15 = v14;
                        v7 = *(ptr_u *)((void *)v2 + ((uint64_t)v15 << 3) + 160);
                    } else {
                        v16 = *(uint8_t *)(v4 + 29);
                        if (v16 != 30) {
                            v17 = v16;
                            v7 = *(ptr_u *)((void *)v2 + ((uint64_t)v17 << 3) + 160);
                        } else {
                            v7 = NULL;
                        }
                    }
                }
            }
        }
    }
    v18 = (void *)(*(uint64_u *)&g_1493f35d8 + 0x3968);
    ((int8_t (*)(FD_ANYARGS))sub_144f7b570)(a1, 0,   &v19);
    v20 = *(uint8_t *)(v7 + 281);
    v21 = v20;
    if ((v20 & 0x10) != 0) {
        return;
    }
    if (*(uint8_t *)(v7 + 278) == 0) {
        v21 = v20 | *(uint8_t *)(v7 + 282);
    }
    if ((v21 & 8) == 0) {
        sub_1451e8830(v2, *(uint32_u *)&g_14abbef4c, v18); return;
    }
    sub_144fab4b0(1);
    v22 = a1->f0x8_64 & 0xfffffffffffffff0;
    v23 = (void *)(v22 + 236);
    *(uint32_u *)v23 = *(uint32_u *)v23 & 0xfffbffff;
    if (v2->f0x408_32 != *(uint32_u *)&g_14abbef44) {
        sub_144da28d0(1);
        return;
    }
    v24 = (void *)(v22 + 156);
    v25 = (struct s_144f7b6b0_0 *)sub_144e6ea40(*(uint32_u *)v24);
    if (v25 != NULL) {
        sub_144f7b6b0(v25, 3);
    }
    sub_1439945c0(a1);
    if (*(uint8_t *)(sub_145073c10() + 3057) == 0) {
        if (*(uint8_t *)(sub_145073c10() + 3055) != 1) goto L_b26;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)v24) != 0) {
        v2->f0x42c_32 = *(uint32_u *)&g_14abbef44;
        v26 = v2->f0x430_32;
        v27 = *(uint32_u *)&g_14ab5d014;
        *(uint8_t *)&local_78[8] = 2;
        *(uint64_u *)local_78 = v26 != v27;
        v28 = v2->f0x190_32;
        if (v28 != 0) {
            v29 = 0;
            do {
                if ((*(uint8_t *)((void *)v2 + (v29 << 2) + 446) & 1) != 0) {
                    sub_144e74b90(*(uint64_u *)((void *)v2 + (v29 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                }
                v29 = v29 + 1;
            } while (v28 != v29);
        }
    }
L_b26:
    v30 = (void *)sub_145584da0(a1->f0x1b0_64);
    if (v30 == NULL) {
        sub_145001b40(v2, v19, v18);
    } else {
        local_79 = 1;
        v31 = *(ptr_u *)a1->f0x30_64;
        if (v31 == NULL) {
            v32 = 0x1ffff;
        } else {
            v33 = v31->f0x30_8;
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
            v35 = (uint32_t)(((uint64_t)v31 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v32 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
        }
        v36 = sub_14505d3b0(v32);
        v37 = (struct s_144eca8c0_0 *)(*(uint64_u *)&g_14ab7ef10 + 640);
        v38 = (struct s_143994270_38 *)sub_144eca8c0(v37, (uint32_t)v36);
        if (v38 != NULL) {
            v39 = sub_144db7870(v30);
            *(ptr_u *)local_68 = local_78;
            *(ptr_u *)&local_68[8] = (void *)sub_143995db0;
            *(ptr_u *)local_78 = &local_79;
            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
            *(uint64_u *)&local_78[8] = v39;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_14036d0c0(v38->f0x4_32, v38->f0x8_64, local_68);
            if ((local_79 & 1) == 0) {
                sub_145001b40(v2, v19, v18);
                sub_144da28d0(1);
                return;
            }
            v37 = (struct s_144eca8c0_0 *)__clobbered_rcx;
        }
        v40 = (uint64_t)((uint32_t)*(uint8_t *)&g_1492e3528 << 1) * 3;
        v41 = (void *)v2 + v40;
        v42 = *(uint8_t *)(v41 + 24);
        if (v42 != 30) {
            v43 = v42;
        } else {
            v44 = *(uint8_t *)(v41 + 25);
            if (v44 != 30) {
                v43 = v44;
            } else {
                v45 = *(uint8_t *)(v41 + 26);
                if (v45 != 30) {
                    v43 = v45;
                } else {
                    v46 = *(uint8_t *)(v41 + 27);
                    if (v46 != 30) {
                        v43 = v46;
                    } else {
                        v47 = *(uint8_t *)(v41 + 28);
                        if (v47 != 30) {
                            v43 = v47;
                        } else {
                            v48 = *(uint8_t *)(v41 + 29);
                            if (v48 == 30) {
                                sub_145001b40(v2, v19, v18);
                                sub_144da28d0(1);
                                return;
                            }
                            v43 = v48;
                        }
                    }
                }
            }
        }
        v49 = *(ptr_u *)((void *)v2 + ((uint64_t)v43 << 3) + 160);
        if (v49 == NULL) {
            sub_145001b40(v2, v19, v18);
        } else {
            sub_14013f4b0(v49, (void *)a1 + 96, v30, 3);
            sub_145001b40(v2, v19, v18);
        }
    }
    sub_144da28d0(1);
    return;
}

void sub_1439945c0(struct s_1439945c0_0 *a1)
{
    void *v1, *v2, *v4, *v13, *v32, *v54, *v96, *v101, *v102, *v113, *v119, *v168, *v171, *v174;
    uint64_t v3, v20, v22, v23, v44, v48, v49, v52, v53, v97, v99, v109, v121, v152, v158, v160, v163,
        v164, v176, v211, v225, v246, v254;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v21, v26, v51, v55, v56, v57, v58, v59, v60, v61, v104, v144,
        v166, v216, v237, v245, v247, v248, v251, v255;
    struct s_1439945c0_32 *v12;
    struct s_1439945c0_33 *v14;
    uint128_t v15, v17, v18, v24, v25, v30, v33, v35, v36, v37, v38, v39, v40, v65, v66, v68, v69, v70,
        v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v89, v90, v91, v110, v111, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138,
        v139, v140, v141, v142, v143, v148, v153, v154, v155, v178, v179, v180, v187, v188, v189, v190,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v212, v213, v214, v215, v221, v226, v227, v228, v231, v232, v233, v234, v235;
    uint32_t v16, v19, v31, v42, v45, v46, v47, v67, v86, v92, v94, v106, v118, v167, v181, v182, v238,
        v239, v241, v243, v252;
    struct s_1439945c0_34 *v27;
    struct s_1439945c0_35 *v28;
    struct s_1439945c0_37 *v29;
    struct s_1439945c0_39 *v34;
    struct s_1439945c0_40 *v41;
    float v43, v72, v93, v95, v98, v100, v105, v107, v108, v115, v145, v146, v147, v149, v150, v151, v156,
        v157, v159, v161, v162, v170, v210, v217, v218, v219, v220, v222, v223, v224, v229, v230, v236,
        v249;
    struct s_1439945c0_43 *v50;
    struct s_14547cdc0_0 *v62;
    struct s_1400746e0_0 *v63;
    struct s_14013fd50_0 *v64;
    struct s_1439945c0_49 *v73;
    struct s_1439945c0_50 *v87;
    int32_t v88, v116, v117, v120, v173, v184, v185;
    struct s_1439945c0_51 *v103;
    bool v112;
    struct s_1439945c0_55 *v114;
    struct s_1439945c0_59 *v165;
    int16_t v169, v175;
    struct s_1439945c0_61 *v172;
    v256_t v177;
    struct s_1439945c0_62 *v183;
    struct s_1439945c0_65 *v186;
    struct s_144ec0f30_0 *v191;
    struct s_1439945c0_44 *v240;
    struct s_1439945c0_45 *v242;
    struct s_1417898e0_0 *v244;
    struct s_1439945c0_46 *v250;
    struct s_1439945c0_47 *v253;
    struct s_1439945c0_48 *v256;
    uint8_t local_338[56];
    uint8_t local_300[36];
    uint8_t local_2dc[20];
    uint8_t local_2c8[32];
    uint8_t local_2a8[76];
    uint32_t local_25c;
    uint8_t local_258[64];
    uint8_t local_218[32];
    uint8_t local_1f8[80];
    uint8_t local_1a8[32];
    uint8_t local_188[16];
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a1->f0x30_64;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = v1 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    *(uint32_u *)local_2dc = 0xff7fffff;
    v13 = v2 + 156;
    v14 = (struct s_1439945c0_33 *)sub_144dd1230(*(uint32_u *)v13);
    if (v14 == NULL) {
        v15 = 0;
    } else if ((v14->f0x10_8 & 1) == 0) {
        v15 = 0;
    } else if (v14->f0x14_32 == 0) {
        v15 = 0;
    } else if (!(v14->f0x18_f32 > -100000000.0f)) {
        v15 = 0;
    } else {
        if ((uint8_t)sub_144f46290() != 0) {
            if ((uint8_t)sub_1425e6460(v2) != 0) {
                v15 = 0;
                goto L_b16;
            }
        }
        local_148 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_148, local_258);
        v16 = *(uint32_u *)&local_258[8];
        *(uint128_t *)local_2a8 = *(uint128_t *)local_258;
        *(uint64_u *)&local_2a8[16] = 0x3e4ccccd00000001;
        *(uint128_u *)&local_2a8[24] = 0;
        *(ptr_u *)local_1f8 = local_2dc;
        *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1f8[40] = 0;
        sub_1453325c0((void *)v14 + 16, local_2a8, local_1f8);
        v17 = *(uint128_t *)((void *)v14 + ((v14->f0x10_8 & 1) == 0 ? 80 : (v14->f0x14_32 != 2 ? (uint64_t)80 : 176)));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v17 = 0;
        }
        v18 = *(uint32_u *)local_2dc;
        local_f8 = v17;
        sub_140f3fd00(local_2a8, &local_f8, v18, v16);
        v15 = *(uint128_t *)local_2a8;
    }
L_b16:
    if ((~*(uint32_u *)(v2 + 164) & 0x7ffe) != 0) {
        v19 = *(uint32_u *)(v2 + 160);
        v20 = sub_144d9d7a0((uint16_t)v19, v19 >> 16);
        v21 = (uint8_t)v20 << 1;
    } else {
        v21 = 0;
    }
    a1->f0x998_8 = (a1->f0x998_8 & 0xfd) | v21;
    *(uint64_u *)local_300 = 0;
    local_170 = 0;
    sub_145001cf0(v2, local_300, &local_170);
    v22 = local_170;
    if (v22 == 0) {
        v23 = 0;
        v24 = 0;
        v25 = 0;
    } else {
        v26 = a1->f0x998_8;
        if ((v26 & 2) == 0 && *(uint8_t *)(v22 + 48) == 4) {
            v27 = (struct s_1439945c0_34 *)sub_145112f90(*(uint32_u *)(v22 + 156));
            if (v27 != NULL) {
                v28 = (struct s_1439945c0_35 *)v27->f0x10_64;
                if (v28 != NULL) {
                    a1->f0x998_8 = (((uint8_t)(*(uint32_u *)(v28->f0x40_64 + 100) >> 7) & 2) | v26) ^ 2;
                }
            }
        }
        v23 = (*(uint32_u *)(v22 + 236) >> 12) & 1;
        v29 = (struct s_1439945c0_37 *)sub_1450bb780(*(uint32_u *)(v22 + 156));
        if (v29 == NULL) {
            v24 = 0;
            v25 = 0;
        } else {
            local_158 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_158, local_2a8);
            v22 = *(uint64_u *)((v29->f0x8_64 & 0xfffffffffffffff0) + 56);
            if (v22 == 0) {
                sub_144e40a00(v29, local_1f8);
                v22 = (uint64_t)local_1f8;
                v24 = *(uint128_t *)local_1f8;
                v25 = 0;
            } else {
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v30);
                v31 = (uint32_t)(uint16_t)v30 | 0x10000;
                sub_14026db50(local_1f8, v22, v31);
                sub_14026e160(local_258, v22, v31);
                sub_144e43930(v22, local_218);
                v32 = *(ptr_u *)(v22 + 32);
                if (v32 == NULL) {
                    v33 = *(uint128_t *)(v22 + 128);
                    v34 = *(ptr_u *)(*(uint64_u *)(v22 + 8) + 32);
                    v35 = v34->f0x54_32;
                    v36 = v34->f0x58_32;
                    v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v38 = v34->f0x50_32;
                    v39 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(v22 + 112), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(v22 + 96), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v22 + 80), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v33))));
                } else {
                    VCALL(v32, 34)(v32, local_2c8, *(uint64_u *)local_218);
                    v39 = *(uint128_t *)local_2c8;
                    v22 = (uint64_t)local_2c8;
                }
                v25 = *(uint128_t *)local_258;
                v40 = v_fsub32x4(*(uint128_t *)local_2a8, v39);
                v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7)), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_shuffle32x4(v40, v40, 2, 0, 5, 7))), *(uint128_u *)local_1f8);
            }
        }
    }
    v41 = *(ptr_u *)local_300;
    if (v41 == NULL) {
        v42 = 0xffffffff;
        v43 = 0.0f;
        v44 = 0;
    } else {
        v45 = *(uint32_u *)(v41->f0x20_64 + 476);
        v46 = v45 + 1;
        if (v46 > 9 || !(((uint32_t)777 >> (v46 & 0x1f)) & 1)) {
            v47 = v41->f0x9c_32;
            *(uint64_u *)&local_300[24] = v45;
            *(uint64_u *)&local_300[16] = v23;
            v48 = (v22 & 0xffffffffffffff00) | 1;
            v49 = sub_1450e1ce0(v47, v2, 1, 1, 0);
            if ((uint32_t)v49 == -1) {
                v42 = *(uint64_u *)&local_300[24];
                v50 = NULL;
            } else {
                v50 = (struct s_1439945c0_43 *)sub_145305110(*(uint64_u *)(sub_144eb3780(v47) + 8), (uint32_t)v49);
                if (v50 == NULL) {
                    v42 = *(uint64_u *)&local_300[24];
                    v50 = NULL;
                } else {
                    v42 = *(uint64_u *)&local_300[24];
                    if (v50->f0xb8_32 == 2) goto L_b83;
                    v48 = 0;
                }
            }
            v51 = v42 == 0;
            if (v42 == 0) {
                if ((uint8_t)sub_144e68080(v41) == 0) {
                    v42 = *(uint64_u *)&local_300[24];
                } else {
                    v52 = sub_144e68010(*(uint64_u *)local_300);
                    v51 = (uint8_t)v52 ^ 1;
                    v42 = *(uint64_u *)&local_300[24];
                }
            }
            if ((uint8_t)v48 == 0) {
                if (v51 == 0) {
                    v44 = (v48 & 0xffffffffffffff00) | 1;
                    if (v42 == 9 || v50->f0xb8_32 != 0) goto L_b84;
                    v43 = 0.0f;
                    v23 = *(uint64_u *)&local_300[16];
                    goto L_b42;
                }
            } else {
                v44 = (v48 & 0xffffffffffffff00) | 1;
                if (v51 == 0) goto L_b84;
            }
        L_b83:
            if (v42 != 9) {
                v44 = 0;
                v43 = 0.0f;
                v23 = *(uint64_u *)&local_300[16];
                goto L_b42;
            }
            v44 = 0;
        L_b84:
            v53 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
            v54 = v1 + v53;
            v55 = *(uint8_t *)(v54 + 24);
            if (v55 != 30) {
                v56 = v55;
            } else {
                v57 = *(uint8_t *)(v54 + 25);
                if (v57 != 30) {
                    v56 = v57;
                } else {
                    v58 = *(uint8_t *)(v54 + 26);
                    if (v58 != 30) {
                        v56 = v58;
                    } else {
                        v59 = *(uint8_t *)(v54 + 27);
                        if (v59 != 30) {
                            v56 = v59;
                        } else {
                            v60 = *(uint8_t *)(v54 + 28);
                            if (v60 != 30) {
                                v56 = v60;
                            } else {
                                v61 = *(uint8_t *)(v54 + 29);
                                if (v61 == 30) {
                                    v43 = 0.0f;
                                    v23 = *(uint64_u *)&local_300[16];
                                    goto L_b42;
                                }
                                v56 = v61;
                            }
                        }
                    }
                }
            }
            v23 = *(uint64_u *)&local_300[16];
            v62 = *(ptr_u *)(v1 + ((uint64_t)v56 << 3) + 160);
            if (v62 == NULL) {
                v43 = 0.0f;
            } else {
                sub_14547cdc0(v62, local_1f8);
                v63 = *(ptr_u *)&local_1f8[8];
                local_25c = 0xffffffff;
                if ((uint8_t)sub_14006feb0(v63, 0x34c53e77, &local_25c) == 0) {
                    v43 = 0.0f;
                } else {
                    v64 = *(ptr_u *)local_300;
                    *(uint64_u *)local_258 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_258[8] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_258[16] = 0xff7fffffff7fffff;
                    *(uint64_u *)&local_258[24] = 0xff7fffffff7fffff;
                    sub_14013fd50(v64, local_258, 0);
                    v65 = *(uint128_t *)local_258;
                    v66 = *(uint128_t *)&local_258[16];
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v65, v66)) & 7) != 0) {
                        v43 = 0.0f;
                    } else {
                        v67 = (uint32_t)*(uint64_u *)&local_300[24] - 9;
                        *(uint32_u *)&local_2a8[68] = v67;
                        if (v67 > 2) {
                            v68 = __clobbered_xmm3;
                        } else {
                            v69 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
                            v70 = v_shuffle32x4(v65, v65, 1, 1, 3, 3);
                            v68 = v_shuffle64x2(v65, v65, 1, 2);
                            v71 = v_shuffle64x2(v66, v66, 1, 2);
                            v72 = (as_f32((uint32_t)v71) - as_f32((uint32_t)v68)) * 0.25f;
                            v66 = v_shuffle32x4(v_shuffle32x4(v66, insert128(v69, as_u32(as_f32((uint32_t)v69) * 0.55f), 0, 32), 0, 4, 2, 3), insert128(v71, as_u32(as_f32((uint32_t)v71) - v72), 0, 32), 0, 1, 4, 3);
                            *(uint128_t *)&local_258[16] = v66;
                            v65 = v_shuffle32x4(v_shuffle32x4(v65, insert128(v70, as_u32(as_f32((uint32_t)v70) * 0.55f), 0, 32), 0, 4, 2, 3), insert128(v68, as_u32(as_f32((uint32_t)v68) - v72), 0, 32), 0, 1, 4, 3);
                            *(uint128_t *)local_258 = v65;
                        }
                        v73 = *(ptr_u *)local_300;
                        v74 = *(uint128_t *)((void *)v73 + 112);
                        v75 = *(uint128_t *)((void *)v73 + 64);
                        v76 = *(uint128_t *)((void *)v73 + 80);
                        v77 = *(uint128_t *)((void *)v73 + 96);
                        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        sub_14196c5b0(local_1f8, &local_108, local_25c, v68);
                        v79 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v78, v78, 1, 3)), 0x4200000042000000, v_fneg32x4(v74)), local_108);
                        v80 = v_shuffle32x4(v_fmul32x4(v75, v79), 0, 0, 1, 2, 7);
                        v81 = v_shuffle32x4(v_fmul32x4(v76, v79), 0, 0, 1, 2, 7);
                        v82 = v_shuffle32x4(v_fmul32x4(v77, v79), 0, 0, 1, 2, 7);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v81, 0, 2, 4, 6), v_shuffle32x4(v82, v81, 1, 3, 5, 7));
                        v84 = v_fadd32x4(v_shuffle32x4(v80, v81, 0, 2, 4, 6), v_shuffle32x4(v80, v81, 1, 3, 5, 7));
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v83, 0, 2, 4, 6), v_shuffle32x4(v84, v83, 1, 3, 5, 7));
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v85, v66) & v_fcmp_ole32x4(v65, v85)) & 7) != 0) {
                            v43 = 0.75f;
                            v44 = (uint32_t)v44;
                        } else if (*(int32_u *)&local_300[24] < 0) {
                            v43 = 0.0f;
                            v44 = ((uint64_t)v73 & 0xffffffffffffff00) | 1;
                        } else {
                            v86 = v73->f0x9c_32;
                            v87 = (struct s_1439945c0_50 *)sub_144f1bf10(v86);
                            if (v87 == NULL) {
                                v43 = 0.0f;
                                v44 = ((uint64_t)v73 & 0xffffffffffffff00) | 1;
                            } else {
                                v88 = v87->f0x24_32;
                                v44 = ((uint64_t)v73 & 0xffffffffffffff00) | 1;
                                *(ptr_u *)&local_2dc[4] = v87;
                                *(uint128_t *)&local_1a8[16] = v85;
                                v89 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v66, v65));
                                v90 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v66, v65));
                                v91 = v_shuffle64x2(v89, v89, 1, 2);
                                *(uint128_t *)&local_1f8[64] = v90;
                                *(uint128_t *)&local_1f8[48] = v_fsub32x4(v85, v90);
                                if (v88 < 1) {
                                    v92 = v86;
                                    v93 = 0.0f;
                                    v94 = 0;
                                    v95 = as_f32((uint32_t)v91);
                                } else {
                                    v96 = (void *)v87->f0x30_64;
                                    if (v96 == NULL) {
                                        v92 = v86;
                                        v93 = 0.0f;
                                        v94 = 0;
                                        v95 = as_f32((uint32_t)v91);
                                    } else {
                                        v97 = (uint64_t)(uint32_t)v88 * 192 - 192;
                                        v98 = 1.0f / f32_max_x86(as_f32((uint32_t)v91), 1e-6f);
                                        *(uint128_t *)&local_2c8[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v89, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                                        v99 = 0;
                                        v93 = 0.0f;
                                        v94 = 0;
                                        v100 = 1.0f / (float)v88;
                                        for (;;) {
                                            if (v96 != NULL) {
                                                v101 = v96 + v99;
                                                v102 = v101 + 8;
                                                v103 = *(ptr_u *)v102;
                                                v104 = v103->f0x18_8;
                                                if ((v104 & 1) != 0) {
                                                    v105 = 1.0f;
                                                } else {
                                                    v106 = *(uint32_u *)(v101 + 88);
                                                    if ((v106 & 0x40000) == 0) {
                                                        if ((v104 & 2) != 0 && (v104 & 4) == 0) {
                                                            if ((v106 & 0x400000) == 0) goto L_b107;
                                                        }
                                                        v107 = v103->f0x8_f32;
                                                        if (!(0.0f > v107)) {
                                                            v108 = f32_min_x86(1.0f, v107);
                                                            v105 = v108;
                                                            if (!(0.01f > v108)) {
                                                                if (v108 > 0.99f) {
                                                                    v105 = 1.0f;
                                                                    goto L_b113;
                                                                }
                                                                goto L_b113;
                                                            }
                                                        }
                                                        v44 = (v44 & 0xffffffffffffff00) | 1;
                                                        goto L_b107;
                                                    }
                                                    v105 = 1.0f;
                                                }
                                            L_b113:
                                                *(float_u *)&local_300[32] = v93;
                                                *(uint32_u *)&local_300[12] = v94;
                                                *(float_u *)&local_2a8[56] = v100;
                                                *(uint128_t *)&local_258[32] = v91;
                                                *(uint128_t *)&local_258[48] = v89;
                                                *(float_u *)&local_218[16] = v105 * 0.4f;
                                                *(uint64_u *)local_2a8 = 0x7f7fffff7f7fffff;
                                                *(uint64_u *)&local_2a8[8] = 0x7f7fffff7f7fffff;
                                                *(uint64_u *)&local_2a8[16] = 0xff7fffffff7fffff;
                                                *(uint64_u *)&local_2a8[24] = 0xff7fffffff7fffff;
                                                if ((uint8_t)sub_14006ba10(v101, local_218, local_1a8) == 0) {
                                                    sub_14013fe40(*(uint32_u *)(*(uint64_u *)local_300 + 156), local_2a8, *(uint32_u *)(*(uint64_u *)v102 + 48), 0);
                                                    v109 = (uint64_t)local_2a8;
                                                    v110 = *(uint128_t *)&local_2a8[16];
                                                } else {
                                                    v109 = (uint64_t)local_218;
                                                    v110 = *(uint128_t *)local_1a8;
                                                }
                                                v111 = *(uint128_t *)v109;
                                                v112 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v111, v110)) & 7) == 0;
                                                if (!v112) {
                                                    v110 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                                                }
                                                if (!v112) {
                                                    v111 = u128(0xbf000000bf000000, 0xbf000000bf000000);
                                                }
                                                v113 = *(ptr_u *)local_300;
                                                v114 = (struct s_1439945c0_55 *)VCALL(v113, 21)(v113);
                                                if (v114 == NULL) {
                                                    v115 = *(float_u *)&local_2a8[56];
                                                    v44 = (v109 & 0xffffffffffffff00) | 1;
                                                    v93 = f32_fma(v115, *(float_u *)&local_218[16], *(float_u *)&local_300[32]);
                                                    v94 = *(uint32_u *)&local_300[12];
                                                    v100 = v115;
                                                    v91 = *(uint128_t *)&local_258[32];
                                                    v89 = *(uint128_t *)&local_258[48];
                                                } else {
                                                    v116 = *(uint32_u *)(*(uint64_u *)v102 + 48);
                                                    v117 = v114->f0x1d0_32;
                                                    v118 = v116 - v117;
                                                    if (v116 >= v117) {
                                                        v119 = (void *)v114 + 416;
                                                        v120 = v118;
                                                    } else {
                                                        v119 = (void *)(v114->f0x18_64 + 48);
                                                        v120 = v116;
                                                    }
                                                    v121 = *(uint64_u *)v119 + ((int64_t)v120 << 6);
                                                    v122 = *(uint128_t *)(v121 + 16);
                                                    v123 = *(uint128_t *)v121;
                                                    v124 = *(uint128_t *)(v121 + 32);
                                                    v125 = v_shuffle32x4(v123, v124, 0, 4, 1, 5);
                                                    v126 = v_shuffle32x4(v122, 0, 0, 4, 1, 5);
                                                    v127 = *(uint32_u *)(v121 + 56);
                                                    v128 = v_shuffle32x4(v_shuffle32x4(v123, v124, 2, 6, 3, 7), v_shuffle32x4(v122, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                    v129 = *(uint32_u *)(v121 + 48);
                                                    v130 = v_shuffle32x4(v125, v126, 0, 4, 1, 5);
                                                    v131 = v_shuffle32x4(v125, v126, 2, 6, 3, 7);
                                                    v132 = *(uint32_u *)(v121 + 52);
                                                    v133 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v110, v111));
                                                    v134 = (uint32_t)v133;
                                                    v135 = v_fmuladd32x4(v128, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v131), v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v130), v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v128, v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fmuladd32x4(v131, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v130, v_shuffle32x4(v129, v129, 0, 0, 0, 0))))))));
                                                    v136 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v110, v111));
                                                    v137 = (uint32_t)v136;
                                                    v138 = v_fmuladd32x4(v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_fmuladd32x4(v131 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                                    v139 = v_fsub32x4(v135, v138);
                                                    v140 = v_fadd32x4(v135, v138);
                                                    v141 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v140, v139), v_fneg32x4(*(uint128_u *)&local_1f8[64]));
                                                    v142 = v_fmul32x4(v141, *(uint128_u *)&local_2c8[16]);
                                                    *(uint128_t *)local_2c8 = v141;
                                                    v143 = v_fcmp_olt32x4(v142, 0);
                                                    v144 = movemask64x2(v_shuffle32x4(v143, v143, 0, 0, 5, 5));
                                                    if ((v144 & 1) != 0) {
                                                        v145 = as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v141), *(uint128_t *)&local_2c8[16], u128(0x8000000080000000, 0x8000000080000000)));
                                                    } else {
                                                        v145 = as_f32((uint32_t)v142);
                                                    }
                                                    v146 = f32_max_x86(v145, 0.0f);
                                                    v147 = as_f32((uint32_t)v_shuffle32x4(v142, v142, 1, 1, 3, 3));
                                                    if ((v144 & 2) != 0) {
                                                        v147 = as_f32(as_u32(v147) ^ 0x80000000);
                                                    }
                                                    v148 = v_shuffle64x2(v141, v141, 1, 2);
                                                    v149 = f32_max_x86(v147, v146);
                                                    v150 = v98 * as_f32((uint32_t)v148);
                                                    v151 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v150 < 0.0f), 0, 32), insert128(v148, as_u32(f32_fma(-v98, as_f32((uint32_t)v148), -0.0f)), 0, 32), insert128(0x3f800000, as_u32(v150), 0, 32)));
                                                    v152 = (uint64_t)local_338 + ((uint64_t)(v151 > v149 ? 2 : (uint32_t)(v147 > v146)) << 2) + 112;
                                                    *(float_u *)v152 = *(float_u *)v152 / f32_max_x86(f32_max_x86(v151, v149), 1e-6f);
                                                    v153 = v_fmax_x86_32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v139, v140), v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)&local_1f8[48]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0);
                                                    v154 = v_shuffle32x4(v_fmul32x4(v153, v153), 0, 0, 1, 2, 7);
                                                    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                                                    *(float_u *)&local_300[12] = f32_max_x86(v105 / f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7))), 3.0f, 1.0f), *(float_u *)&local_300[12]);
                                                    v156 = *(float_u *)&local_2a8[56];
                                                    v44 = (v109 & 0xffffffffffffff00) | 1;
                                                    v93 = f32_fma(v156, *(float_u *)&local_218[16], *(float_u *)&local_300[32]);
                                                    v94 = *(uint32_u *)&local_300[12];
                                                    v100 = v156;
                                                    v91 = *(uint128_t *)&local_258[32];
                                                    v89 = *(uint128_t *)&local_258[48];
                                                }
                                            }
                                        L_b107:
                                            if (v97 == v99) break;
                                            v96 = *(ptr_u *)(*(uint64_u *)&local_2dc[4] + 48);
                                            v99 = v99 + 192;
                                        }
                                        v92 = *(uint32_u *)(*(uint64_u *)local_300 + 156);
                                        v95 = as_f32((uint32_t)v91);
                                        v87 = *(ptr_u *)&local_2dc[4];
                                    }
                                }
                                *(float_u *)&local_300[32] = v93;
                                *(uint32_u *)&local_300[12] = v94;
                                v157 = (float)(v88 < 3 ? 2 : v88);
                                v158 = sub_144e25990(v92);
                                v23 = *(uint64_u *)&local_300[16];
                                *(uint64_u *)&local_2a8[56] = v158;
                                v159 = 1.0f / v157;
                                *(uint128_t *)&local_218[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v89, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                                *(float_u *)&local_2a8[72] = 1.0f / f32_max_x86(v95, 1e-6f);
                                *(float_u *)&local_2dc[16] = v159;
                                v160 = 81;
                                v161 = 0.0f;
                                v162 = 0.0f;
                                do {
                                    v163 = sub_144ec04e0(v87, (uint32_t)v160);
                                    v164 = sub_14507cca0(*(uint32_u *)(*(uint64_u *)local_300 + 156), (uint32_t)v160);
                                    v165 = *(ptr_u *)local_300;
                                    *(uint8_t *)&local_258[48] = v163;
                                    v166 = (uint8_t)v163 | (uint8_t)v164;
                                    v167 = ((uint64_t)(uint32_t)v163 & 0xffffffffffffff00) | v166;
                                    v168 = *(ptr_u *)*(uint64_u *)(v165->f0x20_64 + 248);
                                    v169 = *(uint16_u *)(v168 + (v160 << 1));
                                    if (v169 == -1) {
                                        v170 = 1.0f;
                                    } else {
                                        v171 = (void *)v165->f0x0_64;
                                        *(uint8_t *)&local_258[32] = v164;
                                        *(uint32_u *)&local_2c8[16] = v167;
                                        v172 = (struct s_1439945c0_61 *)VTCALL(v171, 21)(v165, v166, v168);
                                        if (v172 == NULL) {
                                            v167 = *(uint32_u *)&local_2c8[16];
                                            v23 = *(uint64_u *)&local_300[16];
                                            v170 = 1.0f;
                                        } else {
                                            if (*(uint8_t *)&local_2c8[16] == 0) {
                                                sub_144da3570(local_2a8);
                                                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_2a8[8]) == 0) {
                                                    v167 = 0;
                                                } else {
                                                    sub_144e1ecf0(v172, local_2c8, (uint32_t)v169);
                                                    v173 = v172->f0x1d8_32;
                                                    v174 = (void *)v172->f0x0_64;
                                                    v175 = *(uint16_u *)(v174 + (int64_t)v173 * 96 + ((int64_t)v169 << 1) + 48);
                                                    if (v175 == -1) {
                                                        sub_144da5ae0(v172, local_2a8, (uint32_t)v169);
                                                    } else {
                                                        v176 = (int64_t)v175 * 48 + ((uint64_t)v174 + (uint64_t)(uint32_t)v173 * 48);
                                                        v177 = *(v256_u *)(v176 + 48);
                                                        *(v256_u *)&local_2a8[16] = *(v256_u *)(v176 + 64);
                                                        *(v256_u *)local_2a8 = v177;
                                                    }
                                                    v178 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)&local_2a8[16]);
                                                    v179 = v_shuffle32x4(v_fmul32x4(v178, v178), 0, 0, 1, 2, 7);
                                                    v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
                                                    v181 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7))) > 0.0004f ? 1 : (uint32_t)(uint8_t)*(uint32_u *)&local_2c8[16];
                                                    if ((uint8_t)v181 == 1) {
                                                        v182 = v181;
                                                        goto L_b145;
                                                    }
                                                    v167 = v181;
                                                }
                                                v87 = *(ptr_u *)&local_2dc[4];
                                                v23 = *(uint64_u *)&local_300[16];
                                                v170 = 1.0f;
                                                goto L_b166;
                                            }
                                            v182 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                                        L_b145:
                                            v183 = *(ptr_u *)local_300;
                                            *(uint32_u *)&local_2c8[16] = v182;
                                            *(uint64_u *)local_2a8 = 0x7f7fffff7f7fffff;
                                            *(uint64_u *)&local_2a8[8] = 0x7f7fffff7f7fffff;
                                            *(uint64_u *)&local_2a8[16] = 0xff7fffffff7fffff;
                                            *(uint64_u *)&local_2a8[24] = 0xff7fffffff7fffff;
                                            sub_14013fe20(*(uint64_u *)*(uint64_u *)(v183->f0x20_64 + 248), v183->f0x9c_32, local_2a8, (uint32_t)v160, 0);
                                            v184 = v172->f0x1d0_32;
                                            v185 = v169 - v184;
                                            if (v169 >= v184) {
                                                v186 = (struct s_1439945c0_65 *)(((int64_t)v185 << 6) + v172->f0x1a0_64);
                                            } else {
                                                v186 = (struct s_1439945c0_65 *)(((int64_t)v169 << 6) + *(uint64_u *)(v172->f0x18_64 + 48));
                                            }
                                            v187 = *(uint128_t *)v186;
                                            v188 = *(uint128_t *)((void *)v186 + 32);
                                            v189 = *(uint128_t *)((void *)v186 + 16);
                                            v190 = *(uint128_t *)&local_2a8[16];
                                            v191 = *(ptr_u *)&local_2a8[56];
                                            v23 = *(uint64_u *)&local_300[16];
                                            v192 = v_shuffle32x4(v187, v188, 0, 4, 1, 5);
                                            v193 = v_shuffle32x4(v189, 0, 0, 4, 1, 5);
                                            v194 = v186->f0x38_32;
                                            v195 = v_shuffle32x4(v_shuffle32x4(v187, v188, 2, 6, 3, 7), v_shuffle32x4(v189, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                            v196 = v_shuffle32x4(v192, v193, 0, 4, 1, 5);
                                            v197 = v_shuffle32x4(v192, v193, 2, 6, 3, 7);
                                            v198 = v186->f0x30_32;
                                            v199 = v186->f0x34_32;
                                            v200 = *(uint128_t *)local_2a8;
                                            v201 = v_fmul32x4(v_fadd32x4(v190, v200), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                            v202 = (uint32_t)v201;
                                            v203 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v190, v200));
                                            v204 = (uint32_t)v203;
                                            v205 = v_fmuladd32x4(v195, v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v197), v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v196), v_shuffle32x4(v202, v202, 0, 0, 0, 0), v_fmuladd32x4(v195, v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_fmuladd32x4(v197, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmul32x4(v196, v_shuffle32x4(v198, v198, 0, 0, 0, 0))))))));
                                            v206 = v_fmuladd32x4(v195 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v197 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v196 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                            v207 = v_fsub32x4(v205, v206);
                                            v208 = v_fadd32x4(v205, v206);
                                            if ((~*(uint8_t *)&local_258[48] & (v191 != NULL) & *(uint8_t *)&local_258[32]) == 0) {
                                                v209 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v208, v207));
                                                v210 = 1.0f;
                                            } else {
                                                v211 = sub_144ec0f30(v191, (uint32_t)v160);
                                                sub_140cdbd90(local_188, *(uint64_u *)local_300, (uint16_t)v211, 1);
                                                v209 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v208, v207));
                                                v210 = f32_min_x86(*(float_u *)&local_188[12] / f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v209), as_f32((uint32_t)v_shuffle32x4(v209, v209, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v209, v209, 2, 2, 6, 6))), 1e-6f), 1.0f);
                                            }
                                            v212 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v208, v207), v_fneg32x4(*(uint128_u *)&local_1f8[64]));
                                            v213 = *(uint128_t *)&local_218[16];
                                            v87 = *(ptr_u *)&local_2dc[4];
                                            v167 = *(uint32_u *)&local_2c8[16];
                                            v214 = v_fmul32x4(v212, v213);
                                            *(uint128_t *)local_2c8 = v212;
                                            v215 = v_fcmp_olt32x4(v214, 0);
                                            v216 = movemask64x2(v_shuffle32x4(v215, v215, 0, 0, 5, 5));
                                            if ((v216 & 1) != 0) {
                                                v217 = as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v212), v213, u128(0x8000000080000000, 0x8000000080000000)));
                                            } else {
                                                v217 = as_f32((uint32_t)v214);
                                            }
                                            v159 = *(float_u *)&local_2dc[16];
                                            v218 = f32_max_x86(v217, 0.0f);
                                            v219 = as_f32((uint32_t)v_shuffle32x4(v214, v214, 1, 1, 3, 3));
                                            if ((v216 & 2) != 0) {
                                                v219 = as_f32(as_u32(v219) ^ 0x80000000);
                                            }
                                            v220 = *(float_u *)&local_2a8[72];
                                            v221 = v_shuffle64x2(v212, v212, 1, 2);
                                            v222 = f32_max_x86(v219, v218);
                                            v223 = v220 * as_f32((uint32_t)v221);
                                            v224 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v223 < 0.0f), insert128(v221, as_u32(f32_fma(-v220, as_f32((uint32_t)v221), -0.0f)), 0, 32), (uint128_t)as_u32(v223)));
                                            v225 = (uint64_t)local_338 + ((uint64_t)(v224 > v222 ? 2 : (uint32_t)(v219 > v218)) << 2) + 112;
                                            *(float_u *)v225 = *(float_u *)v225 / f32_max_x86(f32_max_x86(v224, v222), 1e-6f);
                                            v226 = v_fmax_x86_32x4(v_fsub32x4(v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)&local_1f8[48]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v209), 0);
                                            v227 = v_shuffle32x4(v_fmul32x4(v226, v226), 0, 0, 1, 2, 7);
                                            v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                                            v170 = v210;
                                            v161 = f32_max_x86(v210 / f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7))), 5.0f, 1.0f), v161);
                                        }
                                    }
                                L_b166:
                                    v229 = 0.3f * v170;
                                    if ((uint8_t)v167 != 0) {
                                        v162 = f32_fma(v159, v229, v162);
                                    }
                                    v160 = v160 + 1;
                                } while (v160 != 95);
                                v230 = f32_max_x86(*(float_u *)&local_300[32], f32_min_x86(v162, 0.3f));
                                v85 = *(uint128_t *)&local_1a8[16];
                                v43 = f32_fma(f32_max_x86(*(float_u *)&local_300[12], v161), 0.75f - v230, v230);
                            }
                            if (*(uint32_u *)&local_2a8[68] <= 2) {
                                v231 = *(uint128_t *)local_258;
                                v232 = *(uint128_t *)&local_258[16];
                                v233 = v_fmul32x4(v_fsub32x4(v232, v231), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v234 = rcpps(v233);
                                v235 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v234, v233, u128(0xbf800000bf800000, 0xbf800000bf800000))), v234, v234), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v232, v231), v85) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v236 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v235), as_f32((uint32_t)v_shuffle32x4(v235, v235, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v235, v235, 1, 2)));
                                v43 = f32_max_x86(v43, v236 * v236 * 0.7f);
                            }
                        }
                    }
                }
                sub_144e2aa90(local_1f8);
                v42 = *(uint64_u *)&local_300[24];
            }
        } else {
            v42 = v45;
            v43 = 0.0f;
            v44 = 0;
        }
    }
L_b42:
    a1->f0x980_f32 = v43;
    v237 = a1->f0x998_8 & 2;
    if (v237 == 0) {
        v238 = 0x3f800000;
    } else {
        local_168 = v24;
        v238 = (uint32_t)sub_145001cb0(v42, &local_168);
    }
    local_118 = v25;
    local_128 = v24;
    sub_145001ad0(v12, v237 >> 1, &local_128, &local_118, v238, (uint8_t)v44, v43);
    v239 = *(uint32_u *)local_2dc;
    local_138 = v15;
    sub_145001970(v12, v239, &local_138);
    v240 = (struct s_1439945c0_44 *)sub_144e63d10(*(uint32_u *)v13);
    if (v240 != NULL) {
        v241 = v240->f0x234_32 & 0x200000;
        if ((uint8_t)(v241 >> 21) == (a1->f0x998_8 & 8) >> 3) {
            sub_144fc3ce0(local_1f8, 27);
            *(uint8_t *)&local_1f8[3] = v241 == 0;
            sub_144fc3c00(local_1f8);
            sub_140117760(*(uint64_u *)&g_14ab83db8, local_2a8, v12->f0xd4_32, 4, (void *)v12 + 208);
            v242 = *(ptr_u *)local_2a8;
            if (v242 != NULL) {
                v242->f0x4_32 = *(uint32_u *)local_1f8;
            }
            sub_140117740(local_2a8);
            a1->f0x998_8 = ((a1->f0x998_8 & 0xf7) | (uint8_t)(v241 >> 18)) ^ 8;
        }
    }
    if ((uint8_t)v23 != 0) {
        sub_142bdd4d0(v12);
    }
    v243 = *(uint32_u *)v13;
    if ((uint8_t)sub_144e52850(v243) != 0) {
        v244 = (struct s_1417898e0_0 *)sub_144f3e9a0(v243, 0, 0xffffffff);
        if (v244 != NULL) {
            if ((uint8_t)sub_1417898e0(v244, 0) != 0) {
                sub_142bdd4f0(v12);
            }
        }
    }
    sub_1451b4120(local_1f8);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_1f8[8]) == 0) {
        v245 = 0;
    } else {
        v246 = sub_14315d4d0(local_1f8);
        v245 = (uint8_t)v246 << 4;
    }
    v12->f0x1f1_8 = (v12->f0x1f1_8 & 0xef) | v245;
    v247 = a1->f0x998_8;
    if ((v247 & 4) == 0) {
        v248 = v247;
    } else {
        v249 = a1->f0x970_f32;
        sub_144fc3ce0(local_258, 10);
        *(uint8_t *)&local_258[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v249 < 0.0f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v249), 255.0f, 0.5f)), 0, 32))));
        sub_144fc3c00(local_258);
        sub_140117760(*(uint64_u *)&g_14ab83db8, local_2a8, v12->f0xd4_32, 4, (void *)v12 + 208);
        v250 = *(ptr_u *)local_2a8;
        if (v250 != NULL) {
            v250->f0x4_32 = *(uint32_u *)local_258;
        }
        sub_140117740(local_2a8);
        v251 = a1->f0x998_8 & 0xfb;
        a1->f0x998_8 = v251;
        v248 = v251;
    }
    v252 = *(uint32_u *)v13;
    v253 = (struct s_1439945c0_47 *)sub_1450f21c0(v252);
    if (v253 == NULL) {
        if ((v248 & 0x10) == 0) goto L_b72;
        a1->f0x998_8 = v248 & 0xef;
        sub_144fc3ce0(local_258, 29);
        *(uint8_t *)&local_258[3] = 255;
        sub_144fc3c00(local_258);
        *(uint32_u *)&local_258[4] = 0x40000000;
        v254 = (uint64_t)local_258;
    } else {
        if ((uint32_t)(((int32_t)(v253->f0x4ac_32 << 28) >> 28) - 3) < 4) {
            v255 = 1;
        } else {
            v255 = (uint8_t)sub_144e71070(v252);
        }
        if (v255 == (uint8_t)((v248 >> 4) & 1)) goto L_b72;
        a1->f0x998_8 = (v248 & 0xef) | (v255 << 4);
        sub_144fc3ce0(local_258, 29);
        *(uint8_t *)&local_258[3] = (v255 - 1) | 0xbf;
        sub_144fc3c00(local_258);
        *(uint32_u *)&local_258[4] = 0x40000000;
        v254 = (uint64_t)local_258;
    }
    sub_144fc3c00(v254);
    sub_140117760(*(uint64_u *)&g_14ab83db8, local_2a8, v12->f0xd4_32, 8, (void *)v12 + 208);
    v256 = *(ptr_u *)local_2a8;
    if (v256 == NULL) {
        sub_140117740(local_2a8);
    } else {
        v256->f0x4_64 = 0;
        v256->f0x4_64 = *(uint64_u *)local_258;
        sub_140117740(local_2a8);
    }
L_b72:
    if ((uint8_t)sub_144f7b660(a1->f0x218_32) != 0) {
        sub_142bddbe0(v12);
    }
    return;
}
