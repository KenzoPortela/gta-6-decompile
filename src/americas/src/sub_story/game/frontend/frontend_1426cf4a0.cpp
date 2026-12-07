#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_140738030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c639d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/scene/scene_140ef1d90.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/scene/scene_14100e180.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb20.h"
#include "americas/src/sub_story/game/task/ai_1413c5a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/network/network_1416e7390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419328f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947e60.h"
#include "americas/src/sub_story/game/network/network_141a4bf80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"
#include "americas/src/sub_story/game/stats/stats_141c84e80.h"
#include "americas/src/sub_story/game/task/ai_141f9e0e0.h"
#include "americas/src/sub_story/game/system/system_141fc7b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142012de0.h"
#include "americas/src/sub_story/game/camera/camera_14203ac20.h"
#include "americas/src/sub_story/game/task/ai_14283e760.h"
#include "americas/src/sub_story/game/peds/peds_142d9eae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efb00.h"
#include "americas/src/sub_story/game/physics/physics_143ba2d10.h"
#include "americas/src/sub_story/game/physics/physics_143ba43a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba43f0.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/camera/camera_144bbd4e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145853620.h"
#include "americas/src/sub_story/game/text/text_1458b5ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b165d0.h"
#include "americas/src/sub_story/game/camera/camera_145cc6730.h"

int32_t sub_1426cf4a0(struct s_1426cf4a0_0 *a1, struct s_1426cf4a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v8, v10, v16, v17, v18, v19, v21, v22, v23, v24, v30, v32, v33, v36, v50, v51, v53,
        v54, v55, v58, v66, v67, v68, v69, v79, v83, v86, v97, v102, v105, v106, v107, v108, v109, v112,
        v119, v135, v136, v143, v149, v150, v151, v153, v155, v160, v161, v163, v169, v171, v177, v178,
        v179, v180, v182, v183, v184, v185, v191, v193, v194, v199, v211, v213, v214, v215, v216, v226,
        v230, v233, v244, v249, v252, v253, v254, v255, v256, v259, v260, v261, v262, v272, v276, v279,
        v290, v295, v298, v299, v300, v301, v302;
    uint8_t v3, v6, v14, v65, v91, v92, v98, v99, v114, v116, v142, v164, v166, v175, v212, v238, v239,
        v245, v246, v258, v284, v285, v291, v292;
    struct s_1426cf4a0_35 *v4;
    bool v5, v13, v20, v25, v29, v38, v40, v45, v49, v74, v81, v85, v87, v90, v96, v101, v110, v115, v174,
        v181, v186, v190, v198, v201, v206, v210, v221, v228, v232, v234, v237, v243, v248, v257, v267,
        v274, v278, v280, v283, v289, v294, v303;
    uint16_t v7, v9, v12, v15, v28, v31, v61, v95, v100, v103, v104, v128, v130, v139, v146, v168, v170,
        v173, v176, v189, v192, v242, v247, v250, v251, v288, v293, v296, v297;
    uint32_t v11, v26, v27, v35, v37, v39, v41, v43, v52, v59, v60, v63, v70, v71, v72, v73, v75, v76,
        v84, v93, v94, v111, v113, v117, v118, v122, v123, v137, v138, v141, v145, v147, v148, v154, v158,
        v159, v162, v167, v172, v187, v188, v196, v197, v200, v202, v204, v217, v218, v219, v220, v222,
        v223, v231, v240, v241, v263, v264, v265, v266, v268, v269, v277, v286, v287;
    void *v34, *v77, *v82, *v140, *v195, *v224, *v229, *v270, *v275;
    int64_t v42, v44, v46, v47, v48, v78, v80, v88, v89, v203, v205, v207, v208, v209, v225, v227, v235,
        v236, v271, v273, v281, v282;
    struct s_1426cf4a0_38 *v56;
    struct s_1426cf4a0_40 *v57, *v62;
    struct class_14651c7e0 *v64;
    struct s_140ef1d90_0 *v120;
    struct s_1426cf4a0_41 *v121;
    struct s_1426cf4a0_42 *v124;
    struct s_1426cf4a0_43 *v125;
    struct s_1426cf4a0_44 *v126;
    struct s_1426cf4a0_47 *v127;
    struct s_1426cf4a0_45 *v129;
    struct s_1426cf4a0_46 *v131;
    struct s_1426cf4a0_49 *v132;
    struct s_1426cf4a0_50 *v133;
    struct s_1426cf4a0_51 *v134;
    struct s_1426cf4a0_54 *v144;
    struct s_1426cf4a0_57 *v152;
    struct s_140540b00_1 *v156;
    struct s_1426cf4a0_60 *v157;
    struct s_1426cf4a0_62 *v165;
    uint8_t local_b8[16];
    uint8_t local_a4[36];
    uint32_t local_7c;
    uint8_t local_78[24];
    uint128_t local_58;

    v1 = ((uint64_t)(sub_1452f7180(a1->f0x7c_32)));
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)&local_b8[8] = v1;
    *(uint64_u *)&local_a4[20] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        v3 = *(uint8_t *)v2;
        v4 = (struct s_1426cf4a0_35 *)sub_144fa1860(a2->f0x9c_32);
        v5 = v4 == NULL;
        if (__builtin_expect(!!(v5 || v3 == 0), 0)) {
            if (v5) goto L_b78;
            v6 = 0;
        } else {
            v7 = v4->f0x20_16;
            v8 = (uint64_t)v7 & 0xff;
            if (v8 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v8 >> 6) << 3) + 5016) >> ((uint64_t)v7 & 0x3f)) & 1) {
                    v6 = 0;
                    goto L_b43;
                }
            }
            v9 = ((uint32_t)v7 & 0xffffff00) + v8 + 256;
            v10 = v7;
            v11 = v7;
            for (;;) {
                v12 = atomic_cas16((uint64_t)&v4->f0x20_8, (uint16_t)v10, v9);
                v13 = (uint16_t)v10 == v12;
                v10 = v13 ? v10 : (v10 & 0xffffffffffff0000) | v12;
                if (v13) break;
                v9 = (uint32_t)v10 + 256;
                v11 = v10;
            }
            *(ptr_u *)&local_a4[28] = a2;
            *(uint64_u *)&local_a4[12] = v2;
            *(ptr_u *)&local_a4[4] = a1;
            if ((uint16_t)v11 > 255) {
                if ((uint8_t)v11 != 255) {
                    v14 = v11;
                } else {
                    do {
                        v15 = v4->f0x20_16;
                    } while ((uint8_t)v15 == 255);
                    v14 = v15;
                }
            } else {
                for (;;) {
                continue_1426cf5bd:
                    v16 = *(uint64_u *)&g_14a9b3da8;
                    v14 = v16 >> 32;
                    if ((uint16_t)(v16 >> 32) == 64) continue;
                    v17 = v16 >> 48;
                    v18 = (uint32_t)(v16 + 1) | ((v17 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v17 << 1)) << 48));
                    v19 = atomic_cas64((uint64_t)&g_14a9b3da8, v16, v18);
                    v20 = v16 == v19;
                    if (!v20) {
                        v21 = v20 ? v16 : v19;
                        for (;;) {
                            v14 = v21 >> 32;
                            if ((uint16_t)(v21 >> 32) == 64) goto continue_1426cf5bd;
                            v22 = v21 >> 48;
                            v23 = (uint32_t)(v21 + 1) | ((v22 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v22 << 1)) << 48));
                            v24 = atomic_cas64((uint64_t)&g_14a9b3da8, v21, v23);
                            v25 = v21 == v24;
                            if (v21 != v24) {
                                v21 = v25 ? v21 : v24;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v14 <= 63) break;
                }
                v26 = v14;
                v27 = v11 | 0x100;
                v28 = atomic_cas16((uint64_t)&v4->f0x20_8, (uint16_t)v27, (uint16_t)(v26 | 0x100));
                v29 = (uint16_t)v27 == v28;
                v30 = v29 ? (uint64_t)v27 : ((uint64_t)v27 & 0xffffffffffff0000) | v28;
                while (!v29) {
                    v31 = atomic_cas16((uint64_t)&v4->f0x20_8, (uint16_t)v30, (uint16_t)(((uint32_t)v30 & 0xffffff00) | v26));
                    v29 = (uint16_t)v30 == v31;
                    v30 = v29 ? v30 : (v30 & 0xffffffffffff0000) | v31;
                }
            }
            v32 = (uint64_t)v14 * 24;
            v33 = v32 + (uint64_t)g_14a9b3708;
            v34 = ((char *)((void *)g_14a9b3710)) + v32;
            v35 = *(uint32_u *)v33;
            for (;;) {
            continue_b26:
                v36 = v35;
                if ((v35 & 0x1ff0000) == 0) {
                    v37 = atomic_cas32(v33, v35, v35 + 1);
                    v38 = v35 == v37;
                    if (v35 == v37) break;
                    v35 = v38 ? v36 : (uint64_t)v37;
                } else {
                    v39 = atomic_cas32(v33, v35, v35 + 256);
                    v40 = v35 == v39;
                    if (v35 != v39) {
                        v35 = v40 ? v36 : (uint64_t)v39;
                        continue;
                    }
                    v41 = ((uint32_t)*(uint64_u *)v34 >> 7) & 0xffffff;
                    v42 = *(uint64_u *)v34;
                    v43 = v41;
                    while (v43 != 0) {
                        if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                            pause();
                            v42 = *(uint64_u *)v34;
                        } else {
                            v44 = atomic_cas64((uint64_t)v34, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                            v45 = v42 == v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) {
                                v35 = v36;
                                goto continue_b26;
                            }
                            v42 = v46;
                        }
                        v43 = v43 - 1;
                    }
                    v47 = *(uint64_u *)v34;
                    do {
                        *(uint64_u *)local_b8 = v47;
                        for (; v47 <= 4294967295; v47 = *(uint64_u *)local_b8) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v34, 1, local_b8) != 0), 1)) {
                                v35 = v36;
                                goto continue_b26;
                            }
                        }
                        v48 = atomic_cas64((uint64_t)v34, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                        v49 = v47 == v48;
                        v47 = v49 ? v47 : v48;
                    } while (*(uint64_u *)local_b8 != (uint64_t)v47);
                    v35 = v36;
                }
            }
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a4[28]));
            v2 = *(uint64_u *)&local_a4[12];
            a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_a4[4]));
            v50 = (uint32_t)v14 >> 6;
            v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v50 << 3) + 5016;
            *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (v14 & 0x3f));
            v6 = 1;
        }
    L_b43:
        if ((v4->f0xe65_8 & 2) == 0) {
            v52 = a1->f0x7c_32;
            sub_140019da0(v52, local_b8);
            if (*(uint32_u *)local_b8 == 0xa4360175) {
                if ((uint8_t)sub_141bdf940(a2) == 0) goto L_b61;
            }
            sub_140019da0(v52, local_b8);
            if (*(uint32_u *)local_b8 == 0xf9f74865) {
                if ((uint8_t)sub_14203ac20(a2->f0x9c_32) == 0) goto L_b61;
            }
        }
        if ((v4->f0xe41_8 & 2) != 0) {
            if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 16) + 840) & 0x10) != 0) {
                v53 = a1->f0x68_64;
                v54 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v53 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v54 + 8) != (uint16_t)(v53 >> 16)), 0)) {
                    v55 = 0;
                } else {
                    v56 = ((struct s_1426cf4a0_38 *)(*(ptr_u *)v54));
                    if (v56 == NULL) {
                        v55 = 0;
                    } else {
                        v57 = ((struct s_1426cf4a0_40 *)(*(ptr_u *)(v56->f0x8_64 + 32)));
                        if (v57 == NULL) {
                            v55 = 0;
                        } else {
                            v58 = v53 >> 32;
                            if ((uint16_t)(v53 >> 32) == 0xfffe) {
                                v59 = v53 >> 48;
                                VCALL(v57, 9)(v57, v59 != 0xffff ? v59 : 0,   &v55);
                            } else if (v57->f0x10_8 != 6) {
                                v60 = v53 >> 48;
                                VCALL(v57, 9)(v57, v60 != 0xffff ? v60 : 0,   &v55);
                            } else {
                                v61 = (uint16_t)sub_1403dc2f0(v56, v58);
                                if (v61 == 0xffff) {
                                    v55 = 0;
                                } else if (v61 >= v57->f0x9a_16) {
                                    v55 = 0;
                                } else {
                                    v62 = ((struct s_1426cf4a0_40 *)(*(ptr_u *)(v57->f0x70_64 + ((uint64_t)v61 << 3))));
                                    if (v62 == NULL) {
                                        v55 = 0;
                                    } else {
                                        v63 = v53 >> 48;
                                        VCALL(v62, 9)(v62, v63 != 0xffff ? v63 : 0,   &v55);
                                    }
                                }
                            }
                        }
                    }
                }
                v64 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v64->vt->vf13)(v64, v55, 0xdee0669f)   != 0) goto L_b61;
            }
        }
        if (v6 != 0) {
            *(ptr_u *)&local_a4[4] = a1;
            *(uint64_u *)&local_a4[12] = v2;
            v65 = v4->f0x20_16;
            v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v65 >> 6) << 3) + 5016;
            *(uint64_u *)v66 = *(uint64_u *)v66 & rol64(0xfffffffffffffffe, v65 & 0x3f);
            v67 = (uint8_t)v4->f0x20_16;
            v68 = v67 * 24;
            v69 = v68 + (uint64_t)g_14a9b3708;
            v70 = atomic_add32(v69, 0xffffffff);
            v71 = v70 - 1;
            if ((uint8_t)v71 == 0) {
                if ((v71 & 0xff0000) == 0) {
                    if ((v71 & 0xff00) != 0) {
                        v72 = *(uint32_u *)v69;
                        for (;;) {
                            v73 = atomic_cas32(v69, v72, v72 & 0xffff00ff);
                            v74 = v72 == v73;
                            v75 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                            if (v72 != v73) {
                                v72 = v75;
                            } else {
                                break;
                            }
                        }
                        v76 = (v75 >> 8) & 0xff;
                        if (v76 != 0) {
                            v77 = ((char *)((void *)g_14a9b3710)) + v68;
                            v78 = *(uint64_u *)v77;
                            v79 = (uint64_t)v76 << 32;
                            *(uint64_u *)local_b8 = v78;
                            for (;;) {
                                if (v78 < 0) {
                                    if ((uint8_t)sub_1400062d0(v77, v76, local_b8) != 0) break;
                                    v78 = *(uint64_u *)local_b8;
                                } else {
                                    v80 = atomic_cas64((uint64_t)v77, (uint64_t)v78, v78 + v79);
                                    v81 = v78 == v80;
                                    v78 = v81 ? v78 : v80;
                                    if (*(uint64_u *)local_b8 == (uint64_t)v78) break;
                                    *(uint64_u *)local_b8 = v78;
                                }
                            }
                        }
                    }
                } else {
                    v82 = ((char *)((void *)g_14a9b3718)) + v68;
                    v83 = v71;
                    for (;;) {
                        if (((uint32_t)v83 & 0xff0000) == 0) break;
                        v84 = atomic_cas32(v69, (uint32_t)v83, (uint32_t)(v83 - 0x10000));
                        v85 = (uint32_t)v83 == v84;
                        v86 = v85 ? (uint64_t)(uint32_t)v83 : (uint64_t)v84;
                        v87 = (uint32_t)v83 != v84;
                        if (v87) {
                            v83 = v86;
                        } else {
                            v88 = *(uint64_u *)v82;
                            for (;;) {
                                *(uint64_u *)local_b8 = v88;
                                for (;;) {
                                    if (v88 > -1) {
                                        v89 = atomic_cas64((uint64_t)v82, (uint64_t)v88, (uint64_t)(v88 + 4294967296));
                                        v90 = v88 == v89;
                                        v88 = v90 ? v88 : v89;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v88) goto break_b163;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v82, 1, local_b8) != 0) goto break_b163;
                                    v88 = *(uint64_u *)local_b8;
                                }
                            }
                        }
                    break_b163:
                        if (!v87) break;
                    }
                }
            }
            v91 = v4->f0x21_8;
            v92 = v4->f0x20_8;
            v93 = (uint64_t)v91 - 1;
            v94 = ((uint32_t)v91 << 8) | v92;
            v95 = atomic_cas16((uint64_t)&v4->f0x20_8, (uint16_t)v94, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v93 == 0) | v92) | ((uint32_t)(uint8_t)v93 << 8)));
            v96 = (uint16_t)v94 == v95;
            v97 = v96 ? (uint64_t)v94 : ((uint64_t)v94 & 0xffffffffffff0000) | v95;
            if (v96) {
                v98 = v93;
            } else {
                for (;;) {
                    v99 = (uint8_t)(v97 >> 8) - 1;
                    v100 = atomic_cas16((uint64_t)&v4->f0x20_8, (uint16_t)v97, (uint16_t)(((uint8_t)(v97 >> 8) == 1 ? 255 : (uint32_t)v97 & 0xff) | ((uint32_t)v99 << 8)));
                    v101 = (uint16_t)v97 == v100;
                    if ((uint16_t)v97 != v100) {
                        v97 = v101 ? v97 : (v97 & 0xffffffffffff0000) | v100;
                    } else {
                        v98 = v99;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_a4[12];
            a1 = ((struct s_14128f0b0_0 *)(*(ptr_u *)&local_a4[4]));
            if (v98 == 0) {
                v102 = v67 << 32;
                v103 = *(uint16_u *)&g_14a9b3dac;
                v104 = *(uint16_u *)&g_14a9b3dae;
                v105 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v106 = v103;
                    *(uint16_u *)(g_14a9b3d20 + (v67 << 1)) = v103;
                    v107 = (uint32_t)v105;
                    v108 = (v106 << 32) | ((uint64_t)v104 << 48) | v107;
                    v109 = atomic_cas64((uint64_t)&g_14a9b3da8, v108, (v106 << 48) | v102 | v107);
                    v110 = v108 == v109;
                    v105 = v110 ? v108 : v109;
                    v103 = v105 >> 32;
                    v104 = v105 >> 48;
                } while (v108 != v109);
            }
        }
    }
L_b78:
    v111 = a2->f0x9c_32;
    v112 = sub_144ef6280(v111);
    if (v112 != 0) {
        if ((*(uint8_t *)(v112 + 56) & 2) != 0 || (*(uint8_t *)(v112 + 196) & 2) != 0) {
            v113 = a1->f0x7c_32;
            sub_140019da0(v113, local_b8);
            v114 = *(uint32_u *)local_b8 == 0x2335d2e1;
            sub_140019da0(v113, local_b8);
            v115 = *(uint32_u *)local_b8 == 0xcef2385b;
            sub_140019da0(v113, local_b8);
            if (*(uint32_u *)local_b8 != 0x4c9ef866) {
                v116 = 0;
            } else {
                v117 = a1->f0x90_32;
                if (v117 == 0x2335d2e1) goto L_1426cfbe5;
                v116 = v117 == 0xcef2385b;
            }
            if ((v114 | v115 | v116) != 1) goto L_b92;
        L_1426cfbe5:
            v118 = a1->f0x60_32;
            v119 = (uint64_t)v118 & 0x1ffff;
            if (v119 == 0x1ffff) {
                v120 = NULL;
            } else {
                v121 = ((struct s_141326f10_52 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v118 >> 17) & 0x1f) << 3))));
                if (v121 == NULL) {
                    v120 = NULL;
                } else {
                    v122 = v121->f0x30_32;
                    v123 = *(uint32_u *)(v121->f0x28_64 + (v119 << 2));
                    v120 = (struct s_140ef1d90_0 *)((((v118 >> 22) ^ ((v123 >> 17) & 0x3ff)) | ((v123 & v122) ^ v122)) == 0 ? v121->f0x8_32 * (uint32_t)v119 + v121->f0x0_64 : 0);
                }
            }
            v124 = (struct s_1426cf4a0_42 *)sub_140ef1d90(v120, a2);
            if (v124 != NULL) {
                if ((uint8_t)sub_144e238f0(v124->f0x9c_32) == 0) {
                    return 0;
                }
            }
        }
    }
L_b92:
    v125 = (struct s_1426cf4a0_43 *)sub_144da6540(v111);
    v126 = (struct s_1426cf4a0_44 *)sub_14167ee90(a1->f0x64_32);
    if (v125 == NULL) {
        v127 = ((struct s_1426cf4a0_47 *)(*(ptr_u *)&local_b8[8]));
        v128 = v127->f0x118_16;
    } else {
        v129 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b8[8]));
        if ((v125->f0x100a_8 & 0x10) == 0) {
            return 0;
        }
        v130 = v129->f0x118_16;
        if ((v125->f0x1008_8 & 2) != 0) {
            if (v130 == 0) goto L_b104;
            v131 = ((struct s_1426cf4a0_46 *)(*(ptr_u *)v129->f0x110_64));
            if (v131 == NULL) goto L_b104;
            if (*(uint32_u *)(v131->f0x10_64 + 28) == 8) {
                return 0;
            }
        } else {
            if (v130 == 0) goto L_b104;
            v131 = ((struct s_1426cf4a0_46 *)(*(ptr_u *)v129->f0x110_64));
            if (v131 == NULL) goto L_b104;
        }
        if (*(uint32_u *)(v131->f0x10_64 + 28) == 16) {
            if ((uint8_t)sub_14283e760(v125->f0x488_32) == 0) {
                return 0;
            }
        }
    L_b104:
        v132 = (struct s_1426cf4a0_49 *)sub_144da6540(v111);
        if (v132 == NULL) {
            v133 = NULL;
        } else {
            v133 = (struct s_1426cf4a0_50 *)v132->f0x1080_64;
        }
        if (v126 == NULL) {
            v128 = v130;
            v127 = ((struct s_1426cf4a0_47 *)(*(ptr_u *)&local_b8[8]));
        } else if ((uint8_t)sub_144e52850(v126->f0x9c_32) == 0) {
            v128 = v130;
            v127 = ((struct s_1426cf4a0_47 *)(*(ptr_u *)&local_b8[8]));
        } else {
            if ((v133->f0x101_8 & 4) != 0) {
                return 0;
            }
            v128 = v130;
            v127 = ((struct s_1426cf4a0_47 *)(*(ptr_u *)&local_b8[8]));
        }
    }
    if (v128 != 0) {
        v134 = ((struct s_1426cf4a0_51 *)(*(ptr_u *)v127->f0x110_64));
        if (v134 != NULL && *(uint32_u *)(v134->f0x10_64 + 28) == 8) {
            if (sub_140c63b30(a2) != 0) {
                v135 = sub_144e6ea40(a2->f0x9c_32);
                if (v135 != 0) {
                    v136 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v135))))), 0xd349cdac);
                    if ((uint32_t)sub_144dc06d0((uint32_t)v136, *(uint32_u *)&g_14abbef40) < 5000) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v126 != NULL) {
        v137 = v126->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v137) == 0) {
            v138 = a1->f0x7c_32;
            sub_140019da0(v138, local_b8);
            if (*(uint32_u *)local_b8 != 0x27f25c0e) {
                sub_140019da0(v138, local_a4);
                if (*(uint32_u *)local_a4 != 0x402a95e0) {
                    sub_140019da0(v138, &local_7c);
                    if (local_7c != 0x2f98fef7) {
                        if ((uint8_t)sub_140c60f00(a2->f0x9c_32, v137) != 0) {
                            return 0;
                        }
                    }
                }
            }
            v127 = ((struct s_1426cf4a0_47 *)(*(ptr_u *)&local_b8[8]));
            if (__builtin_expect(!!(v125 == NULL && *(int8_t *)(*(uint64_u *)&local_a4[20] + 5) >= 0), 1)) {
                if ((uint8_t)sub_140d1c240(v126, ((struct s_1400b2bd0_32 *)(sub_1452f7180(v138))), ((struct s_1400519f0_0 *)(a2))) == 0) {
                    return 0;
                }
            }
        }
    }
    v139 = v127->f0x118_16;
    v140 = (void *)v127->f0x110_64;
    v141 = (uint32_t)sub_140540ca0(v140, v139, a1->f0x78_32);
    v142 = (v141 < v139) & (v141 != -1);
    v143 = ((uint64_t)v139 & 0xffffffffffffff00) | v142;
    if (v142 == 1) {
        v144 = ((struct s_1426cf4a0_54 *)(*(ptr_u *)(((char *)(v140)) + ((uint64_t)v141 << 3))));
        if (v144 != NULL) {
            v145 = *(uint32_u *)(v144->f0x10_64 + 28);
            if (v145 <= 17 && ((uint32_t)0x20c00 >> (v145 & 0x1f)) & 1) {
                v146 = v139;
                goto L_b133;
            }
        }
    }
    v147 = a2->f0x9c_32;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_144f68bd0(&local_58, v147, 2) != 0) {
        return 0;
    }
    v143 = __clobbered_rdx;
    v146 = v127->f0x118_16;
L_b133:
    v148 = a2->f0x9c_32;
    v149 = sub_144dd7510(v148);
    v150 = sub_142d9eff0(v148);
    if (v146 == 0) {
        v151 = 0;
    } else {
        v152 = ((struct s_1426cf4a0_57 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)&local_b8[8] + 272)));
        if (v152 == NULL) {
            v151 = 0;
        } else {
            v151 = *(uint32_u *)(v152->f0x10_64 + 28);
        }
    }
    if (((uint8_t)v150 | ((uint8_t)sub_140dbc1b0(v151, (v143 & 0xffffffffffffff00) | 1) ^ 1) | (v149 == 0)) != 1) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v153 = *(uint64_u *)*(uint64_u *)&local_a4[20];
    *(uint32_u *)local_a4 = (((uint32_t)v153 >> 1) & 1) | ((uint32_t)(uint8_t)sub_1426d2260(a2->f0x9c_32, v153) << 4);
    *(uint64_u *)&local_78[16] = a1->f0x88_64;
    *(uint128_t *)local_78 = *(uint128_u *)&a1->f0x78_32;
    v154 = a1->f0x60_32;
    v155 = (uint64_t)v154 & 0x1ffff;
    if (v155 == 0x1ffff) {
        v156 = NULL;
    } else {
        v157 = ((struct s_1426cf4a0_60 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v154 >> 17) & 0x1f) << 3))));
        if (v157 == NULL) {
            v156 = NULL;
        } else {
            v158 = v157->f0x30_32;
            v159 = *(uint32_u *)(v157->f0x28_64 + (v155 << 2));
            v156 = (struct s_140540b00_1 *)((((v154 >> 22) ^ ((v159 >> 17) & 0x3ff)) | ((v159 & v158) ^ v158)) == 0 ? v157->f0x8_32 * (uint32_t)v155 + v157->f0x0_64 : 0);
        }
    }
    v160 = ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf113(v156, ((struct s_140001830_35 *)(local_78)), 0, 0, ((uint64_t)(local_a4)));
    v161 = (uint32_t)v160;
    sub_140019da0(a1->f0x7c_32, local_b8);
    if (*(uint32_u *)local_b8 != 0x4c9ef866) {
        return v161;
    }
    v162 = a2->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v162) == 0) {
        return v161;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v163 = v162;
    } else {
        sub_1455db994();
        v163 = a2->f0x9c_32;
    }
    v164 = *(uint8_t *)v2;
    v165 = (struct s_1426cf4a0_62 *)sub_144fa1860((uint32_t)v163);
    v166 = (v165 != NULL) & v164;
    v167 = (v163 & 0xffffffffffffff00) | v166;
    if (__builtin_expect(!!(v166 == 1), 1)) {
        v168 = v165->f0x20_16;
        v169 = (uint64_t)v168 & 0xff;
        if (__builtin_expect(!!(v169 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v169 >> 6) << 3) + 5016) >> ((uint64_t)v168 & 0x3f)) & 1), 0)) {
            v167 = 0;
            goto L_b232;
        }
        v170 = ((uint32_t)v168 & 0xffffff00) + v169 + 256;
        v171 = v168;
        v172 = v168;
        for (;;) {
            v173 = atomic_cas16((uint64_t)&v165->f0x20_8, (uint16_t)v171, v170);
            v174 = (uint16_t)v171 == v173;
            v171 = v174 ? v171 : (v171 & 0xffffffffffff0000) | v173;
            if (v174) break;
            v170 = (uint32_t)v171 + 256;
            v172 = v171;
        }
        *(uint32_u *)&local_b8[8] = v167;
        if ((uint16_t)v172 > 255) {
            if ((uint8_t)v172 != 255) {
                v175 = v172;
            } else {
                do {
                    v176 = v165->f0x20_16;
                } while ((uint8_t)v176 == 255);
                v175 = v176;
            }
        } else {
            for (;;) {
            continue_1426d0396:
                v177 = *(uint64_u *)&g_14a9b3da8;
                v175 = v177 >> 32;
                if ((uint16_t)(v177 >> 32) == 64) continue;
                v178 = v177 >> 48;
                v179 = (uint32_t)(v177 + 1) | ((v178 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v178 << 1)) << 48));
                v180 = atomic_cas64((uint64_t)&g_14a9b3da8, v177, v179);
                v181 = v177 == v180;
                if (!v181) {
                    v182 = v181 ? v177 : v180;
                    for (;;) {
                        v175 = v182 >> 32;
                        if ((uint16_t)(v182 >> 32) == 64) goto continue_1426d0396;
                        v183 = v182 >> 48;
                        v184 = (uint32_t)(v182 + 1) | ((v183 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v183 << 1)) << 48));
                        v185 = atomic_cas64((uint64_t)&g_14a9b3da8, v182, v184);
                        v186 = v182 == v185;
                        if (v182 != v185) {
                            v182 = v186 ? v182 : v185;
                        } else {
                            break;
                        }
                    }
                }
                if (v175 <= 63) break;
            }
            v187 = v175;
            v188 = v172 | 0x100;
            v189 = atomic_cas16((uint64_t)&v165->f0x20_8, (uint16_t)v188, (uint16_t)(v187 | 0x100));
            v190 = (uint16_t)v188 == v189;
            v191 = v190 ? (uint64_t)v188 : ((uint64_t)v188 & 0xffffffffffff0000) | v189;
            while (!v190) {
                v192 = atomic_cas16((uint64_t)&v165->f0x20_8, (uint16_t)v191, (uint16_t)(((uint32_t)v191 & 0xffffff00) | v187));
                v190 = (uint16_t)v191 == v192;
                v191 = v190 ? v191 : (v191 & 0xffffffffffff0000) | v192;
            }
        }
        v193 = (uint64_t)v175 * 24;
        v194 = v193 + (uint64_t)g_14a9b3708;
        v195 = ((char *)((void *)g_14a9b3710)) + v193;
        v196 = *(uint32_u *)v194;
        for (;;) {
        continue_b215:
            if ((v196 & 0x1ff0000) == 0) {
                v197 = atomic_cas32(v194, v196, v196 + 1);
                v198 = v196 == v197;
                if (v196 == v197) break;
                v196 = v198 ? (uint64_t)v196 : (uint64_t)v197;
            } else {
                v199 = v196;
                v200 = atomic_cas32(v194, v196, v196 + 256);
                v201 = v196 == v200;
                if (v196 != v200) {
                    v196 = v201 ? v199 : (uint64_t)v200;
                    continue;
                }
                v202 = ((uint32_t)*(uint64_u *)v195 >> 7) & 0xffffff;
                v203 = *(uint64_u *)v195;
                v204 = v202;
                while (v204 != 0) {
                    if (__builtin_expect(!!(v203 < 4294967296), 0)) {
                        pause();
                        v203 = *(uint64_u *)v195;
                    } else {
                        v205 = atomic_cas64((uint64_t)v195, (uint64_t)v203, (uint64_t)(v203 + -4294967296));
                        v206 = v203 == v205;
                        v207 = v206 ? v203 : v205;
                        if (v203 == v207) {
                            v196 = v199;
                            goto continue_b215;
                        }
                        v203 = v207;
                    }
                    v204 = v204 - 1;
                }
                v208 = *(uint64_u *)v195;
                do {
                    *(uint64_u *)local_b8 = v208;
                    for (; v208 <= 4294967295; v208 = *(uint64_u *)local_b8) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(v195, 1, local_b8) != 0), 1)) {
                            v196 = v199;
                            goto continue_b215;
                        }
                    }
                    v209 = atomic_cas64((uint64_t)v195, (uint64_t)v208, (uint64_t)(v208 + -4294967296));
                    v210 = v208 == v209;
                    v208 = v210 ? v208 : v209;
                } while (*(uint64_u *)local_b8 != (uint64_t)v208);
                v196 = v199;
            }
        }
        v167 = *(uint32_u *)&local_b8[8];
        v211 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v175 >> 6) << 3) + 5016;
        *(uint64_u *)v211 = *(uint64_u *)v211 | ((uint64_t)1 << (v175 & 0x3f));
    }
    if (v165 == NULL) {
        return 0;
    }
L_b232:
    if (__builtin_expect(!!((v165->f0xe40_8 & 1) == 0), 0)) {
        v161 = (v161 & 0xffffffffffffff00) | ((uint8_t)v160 & (v165->f0xe65_8 >> 7));
    }
    if ((uint8_t)v167 == 0) {
        return v161;
    }
    v212 = v165->f0x20_16;
    v213 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v212 >> 6) << 3) + 5016;
    *(uint64_u *)v213 = *(uint64_u *)v213 & rol64(0xfffffffffffffffe, v212 & 0x3f);
    v214 = (uint8_t)v165->f0x20_16;
    v215 = v214 * 24;
    v216 = v215 + (uint64_t)g_14a9b3708;
    v217 = atomic_add32(v216, 0xffffffff);
    v218 = v217 - 1;
    if ((uint8_t)v218 == 0) {
        if ((v218 & 0xff0000) == 0) {
            if ((v218 & 0xff00) != 0) {
                v219 = *(uint32_u *)v216;
                for (;;) {
                    v220 = atomic_cas32(v216, v219, v219 & 0xffff00ff);
                    v221 = v219 == v220;
                    v222 = v221 ? (uint64_t)v219 : (uint64_t)v220;
                    if (v219 != v220) {
                        v219 = v222;
                    } else {
                        break;
                    }
                }
                v223 = (v222 >> 8) & 0xff;
                if (v223 != 0) {
                    v224 = ((char *)((void *)g_14a9b3710)) + v215;
                    v226 = (uint64_t)v223 << 32;
                    v225 = *(uint64_u *)v224;
                    *(uint64_u *)local_b8 = v225;
                    for (;;) {
                        if (v225 < 0) {
                            if ((uint8_t)sub_1400062d0(v224, v223, local_b8) != 0) break;
                            v225 = *(uint64_u *)local_b8;
                        } else {
                            v227 = atomic_cas64((uint64_t)v224, (uint64_t)v225, v225 + v226);
                            v228 = v225 == v227;
                            v225 = v228 ? v225 : v227;
                            if (*(uint64_u *)local_b8 == (uint64_t)v225) break;
                            *(uint64_u *)local_b8 = v225;
                        }
                    }
                }
            }
        } else {
            v229 = ((char *)((void *)g_14a9b3718)) + v215;
            v230 = v218;
            for (;;) {
                if (((uint32_t)v230 & 0xff0000) == 0) break;
                v231 = atomic_cas32(v216, (uint32_t)v230, (uint32_t)(v230 - 0x10000));
                v232 = (uint32_t)v230 == v231;
                v233 = v232 ? (uint64_t)(uint32_t)v230 : (uint64_t)v231;
                v234 = (uint32_t)v230 != v231;
                if (v234) {
                    v230 = v233;
                } else {
                    v235 = *(uint64_u *)v229;
                    for (;;) {
                        *(uint64_u *)local_b8 = v235;
                        for (;;) {
                            if (v235 > -1) {
                                v236 = atomic_cas64((uint64_t)v229, (uint64_t)v235, (uint64_t)(v235 + 4294967296));
                                v237 = v235 == v236;
                                v235 = v237 ? v235 : v236;
                                if (*(uint64_u *)local_b8 == (uint64_t)v235) goto break_b257;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v229, 1, local_b8) != 0) goto break_b257;
                            v235 = *(uint64_u *)local_b8;
                        }
                    }
                }
            break_b257:
                if (!v234) break;
            }
        }
    }
    v238 = v165->f0x21_8;
    v239 = v165->f0x20_8;
    v240 = (uint64_t)v238 - 1;
    v241 = ((uint32_t)v238 << 8) | v239;
    v242 = atomic_cas16((uint64_t)&v165->f0x20_8, (uint16_t)v241, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v240 == 0) | v239) | ((uint32_t)(uint8_t)v240 << 8)));
    v243 = (uint16_t)v241 == v242;
    v244 = v243 ? (uint64_t)v241 : ((uint64_t)v241 & 0xffffffffffff0000) | v242;
    if (v243) {
        v245 = v240;
    } else {
        for (;;) {
            v246 = (uint8_t)(v244 >> 8) - 1;
            v247 = atomic_cas16((uint64_t)&v165->f0x20_8, (uint16_t)v244, (uint16_t)(((uint8_t)(v244 >> 8) == 1 ? 255 : (uint32_t)v244 & 0xff) | ((uint32_t)v246 << 8)));
            v248 = (uint16_t)v244 == v247;
            if ((uint16_t)v244 != v247) {
                v244 = v248 ? v244 : (v244 & 0xffffffffffff0000) | v247;
            } else {
                v245 = v246;
                break;
            }
        }
    }
    if (v245 != 0) {
        return v161;
    }
    v249 = v214 << 32;
    v250 = *(uint16_u *)&g_14a9b3dac;
    v251 = *(uint16_u *)&g_14a9b3dae;
    v252 = *(uint32_u *)&g_14a9b3da8;
    do {
        v253 = v250;
        *(uint16_u *)(g_14a9b3d20 + (v214 << 1)) = v250;
        v254 = (uint32_t)v252;
        v255 = (v253 << 32) | ((uint64_t)v251 << 48) | v254;
        v256 = atomic_cas64((uint64_t)&g_14a9b3da8, v255, (v253 << 48) | v249 | v254);
        v257 = v255 == v256;
        v252 = v257 ? v255 : v256;
        v250 = v252 >> 32;
        v251 = v252 >> 48;
    } while (v255 != v256);
    return v161;
L_b61:
    if (v6 == 0) {
        return 0;
    }
    v258 = v4->f0x20_16;
    v259 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v258 >> 6) << 3) + 5016;
    *(uint64_u *)v259 = *(uint64_u *)v259 & rol64(0xfffffffffffffffe, v258 & 0x3f);
    v260 = (uint8_t)v4->f0x20_16;
    v261 = v260 * 24;
    v262 = v261 + (uint64_t)g_14a9b3708;
    v263 = atomic_add32(v262, 0xffffffff);
    v264 = v263 - 1;
    if ((uint8_t)v264 == 0) {
        if ((v264 & 0xff0000) == 0) {
            if ((v264 & 0xff00) != 0) {
                v265 = *(uint32_u *)v262;
                for (;;) {
                    v266 = atomic_cas32(v262, v265, v265 & 0xffff00ff);
                    v267 = v265 == v266;
                    v268 = v267 ? (uint64_t)v265 : (uint64_t)v266;
                    if (v265 != v266) {
                        v265 = v268;
                    } else {
                        break;
                    }
                }
                v269 = (v268 >> 8) & 0xff;
                if (v269 != 0) {
                    v270 = ((char *)((void *)g_14a9b3710)) + v261;
                    v271 = *(uint64_u *)v270;
                    v272 = (uint64_t)v269 << 32;
                    *(uint64_u *)local_b8 = v271;
                    for (;;) {
                        if (v271 < 0) {
                            if ((uint8_t)sub_1400062d0(v270, v269, local_b8) != 0) break;
                            v271 = *(uint64_u *)local_b8;
                        } else {
                            v273 = atomic_cas64((uint64_t)v270, (uint64_t)v271, v271 + v272);
                            v274 = v271 == v273;
                            v271 = v274 ? v271 : v273;
                            if (*(uint64_u *)local_b8 == (uint64_t)v271) break;
                            *(uint64_u *)local_b8 = v271;
                        }
                    }
                }
            }
        } else {
            v275 = ((char *)((void *)g_14a9b3718)) + v261;
            v276 = v264;
            for (;;) {
                if (((uint32_t)v276 & 0xff0000) == 0) break;
                v277 = atomic_cas32(v262, (uint32_t)v276, (uint32_t)(v276 - 0x10000));
                v278 = (uint32_t)v276 == v277;
                v279 = v278 ? (uint64_t)(uint32_t)v276 : (uint64_t)v277;
                v280 = (uint32_t)v276 != v277;
                if (v280) {
                    v276 = v279;
                } else {
                    v281 = *(uint64_u *)v275;
                    for (;;) {
                        *(uint64_u *)local_b8 = v281;
                        for (;;) {
                            if (v281 > -1) {
                                v282 = atomic_cas64((uint64_t)v275, (uint64_t)v281, (uint64_t)(v281 + 4294967296));
                                v283 = v281 == v282;
                                v281 = v283 ? v281 : v282;
                                if (*(uint64_u *)local_b8 == (uint64_t)v281) goto break_b177;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v275, 1, local_b8) != 0) goto break_b177;
                            v281 = *(uint64_u *)local_b8;
                        }
                    }
                }
            break_b177:
                if (!v280) break;
            }
        }
    }
    v284 = v4->f0x21_8;
    v285 = v4->f0x20_8;
    v286 = (uint64_t)v284 - 1;
    v287 = ((uint32_t)v284 << 8) | v285;
    v288 = atomic_cas16((uint64_t)&v4->f0x20_8, (uint16_t)v287, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v286 == 0) | v285) | ((uint32_t)(uint8_t)v286 << 8)));
    v289 = (uint16_t)v287 == v288;
    v290 = v289 ? (uint64_t)v287 : ((uint64_t)v287 & 0xffffffffffff0000) | v288;
    if (v289) {
        v291 = v286;
    } else {
        for (;;) {
            v292 = (uint8_t)(v290 >> 8) - 1;
            v293 = atomic_cas16((uint64_t)&v4->f0x20_8, (uint16_t)v290, (uint16_t)(((uint8_t)(v290 >> 8) == 1 ? 255 : (uint32_t)v290 & 0xff) | ((uint32_t)v292 << 8)));
            v294 = (uint16_t)v290 == v293;
            if ((uint16_t)v290 != v293) {
                v290 = v294 ? v290 : (v290 & 0xffffffffffff0000) | v293;
            } else {
                v291 = v292;
                break;
            }
        }
    }
    if (v291 != 0) {
        return 0;
    }
    v295 = v260 << 32;
    v296 = *(uint16_u *)&g_14a9b3dac;
    v297 = *(uint16_u *)&g_14a9b3dae;
    v298 = *(uint32_u *)&g_14a9b3da8;
    do {
        v299 = v296;
        *(uint16_u *)(g_14a9b3d20 + (v260 << 1)) = v296;
        v300 = (uint32_t)v298;
        v301 = (v299 << 32) | ((uint64_t)v297 << 48) | v300;
        v302 = atomic_cas64((uint64_t)&g_14a9b3da8, v301, (v299 << 48) | v295 | v300);
        v303 = v301 == v302;
        v298 = v303 ? v301 : v302;
        v296 = v298 >> 32;
        v297 = v298 >> 48;
    } while (v301 != v302);
    return 0;
}

uint64_t sub_1426d07d0(struct s_1426d07d0_0 *a1)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_1406cf5d0)(*(uint32_u *)(a1->f0x0_64 + 156), 7, 0.0, a1->f0x8_32, 0xbf800000,   &v1);
    return v1;
}

void sub_1426d0800(uint32_t a1)
{
    struct s_1426d0800_32 *v1;
    uint8_t v2;

    v1 = (struct s_1426d0800_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = atomic_add8((uint64_t)&v1->f0x29e8_8, 1);
    }
    return;
}

void sub_1426d0820(uint8_t a1, struct s_1426d0820_1 *a2)
{
    if (__builtin_expect(!!((a1 & 8) != 0), 0)) {
        a2->f0x14_8 = a2->f0x14_8 | 1;
    }
    return;
}

void sub_1426d0830(struct s_1426d0830_0 *a1, struct s_1426d0830_1 *a2, void *a3)
{
    uint16_t v1, v10;
    uint32_t v2, v3, v11;
    uint64_t v4, v5, v6, v9;
    struct s_1426d0830_33 *v7;
    struct s_1426d0830_35 *v8;
    struct class_14651c7e0 *v12;

    v1 = *(uint64_u *)a3;
    if ((v1 >> 9) & 1) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v2) != 0) {
            v3 = *(uint32_u *)&g_14abbef40;
            *(uint32_u *)(((char *)(sub_144da6540(v2))) + 428) = v3;
            v1 = *(uint64_u *)a3;
        }
    }
    if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
        sub_145b165d0(((struct s_14001cf20_0 *)(a2))); return;
    }
    v4 = a2->f0x48_64;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = 0;
    } else {
        v7 = ((struct s_1426d0830_33 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = ((struct s_1426d0830_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            if (v8 == NULL) {
                v6 = 0;
            } else {
                v9 = v4 >> 32;
                if ((uint16_t)(v4 >> 32) != 0xfffe && v8->f0x10_8 == 6) {
                    v10 = (uint16_t)sub_1403dc2f0(v7, v9);
                    if (v10 == 0xffff) {
                        v6 = 0;
                        goto L_b14;
                    }
                    if (v10 >= v8->f0x9a_16) {
                        v6 = 0;
                        goto L_b14;
                    }
                    v8 = ((struct s_1426d0830_35 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v10 << 3))));
                    if (v8 == NULL) {
                        v6 = 0;
                        goto L_b14;
                    }
                }
                v11 = v4 >> 48;
                VCALL(v8, 9)(v8, v11 != 0xffff ? v11 : 0,   &v6);
            }
        }
    }
L_b14:
    v12 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf13)(v12, v6, 0xf534a97e)   == 0) {
        return;
    }
    sub_145b165d0(((struct s_14001cf20_0 *)(a2))); return;
}

void sub_1426d0940(struct s_1426d0940_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    sub_144bbd4e0(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), ((char *)((void *)a1)) + 16, a1->f0x24_32, a1->f0x20_8);
    return;
}

int32_t sub_1426d0970(struct s_1426d0970_0 *a1, struct s_1426d0970_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t v1, v5, v6, v9, v10;
    struct s_1426d0970_32 *v2;
    struct s_1426d0970_33 *v3;
    struct s_1426d0970_34 *v4;
    struct s_1426d0970_36 *v7;
    struct s_1426d0970_37 *v8;

    v1 = a5;
    v2 = (struct s_1426d0970_32 *)sub_1452f7180(a4);
    if ((((void *)a1 == a2) | (v2 == NULL)) != 0) {
        rbp = 0;
        return rbp;
    }
    if (a1 != NULL) {
        v3 = (struct s_1426d0970_33 *)sub_144eda820(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1426d0970_34 *)v3->f0x110_64;
            if (v4 != NULL) {
                v5 = sub_1452f70d0(a3, a4, 0, v1);
                v6 = sub_143ba43a0(v4, (uint32_t)v5);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v6 != 0) {
                    return rbp;
                }
                if ((uint8_t)sub_143ba44e0(((struct s_140262ea0_33 *)(v4->f0xb8_64)), v4->f0xc0_16, *(uint32_u *)(v2->f0x10_64 + 44)) != 0) {
                    return rbp;
                }
                if ((uint8_t)sub_143ba44e0(((struct s_140262ea0_33 *)(v4->f0xa0_64)), v4->f0xa8_16, v2->f0x20_32) != 0) {
                    return rbp;
                }
            }
        }
    }
    if (a2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v7 = (struct s_1426d0970_36 *)sub_144eda820(a2->f0x9c_32);
    if (v7 == NULL) {
        rbp = 0;
        return rbp;
    }
    v8 = (struct s_1426d0970_37 *)v7->f0x110_64;
    if (v8 != NULL) {
        v9 = sub_1452f70d0(a3, a4, 0, v1);
        v10 = sub_143ba43f0(v8, (uint32_t)v9);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v10 != 0) {
            return rbp;
        }
        if ((uint8_t)sub_143ba4540(((struct s_140262ea0_33 *)(v8->f0xb8_64)), v8->f0xc0_16, *(uint32_u *)(v2->f0x10_64 + 44)) != 0) {
            return rbp;
        }
        if ((uint8_t)sub_143ba4540(((struct s_140262ea0_33 *)(v8->f0xa0_64)), v8->f0xa8_16, v2->f0x20_32) != 0) {
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}

void sub_1426d0ae0(struct s_1426d0ae0_0 *a1, struct s_1426d0ae0_1 *a2, void *a3, void *a4)
{
    struct s_1426d0ae0_32 *v1;
    uint64_t v2, v3, v5, v6, v9, v17, v18, v19, v22, v27, v28, v29, v32, v37, v38, v39, v42, v47, v48,
        v49, v52, v56, v58, v59, v60, v62, v64, v66, v70, v71, v72, v73, v76, v80, v81, v82, v85;
    struct s_1426d0ae0_33 *v4;
    struct s_1426d0ae0_35 *v7;
    struct s_1426d0ae0_37 *v8, *v13;
    uint32_t v10, v11, v14, v24, v34, v44, v54, v68, v78, v87;
    int16_t v12, v23, v33, v43, v53, v67, v77, v86;
    struct class_14651c7e0 *v15;
    uint8_t v16, v26, v36, v46, v57;
    struct s_1426d0ae0_38 *v20;
    struct s_1426d0ae0_40 *v21;
    struct class_14651c7e0 *v25;
    struct s_1426d0ae0_41 *v30;
    struct s_1426d0ae0_43 *v31;
    struct class_14651c7e0 *v35;
    struct s_1426d0ae0_44 *v40;
    struct s_1426d0ae0_46 *v41;
    struct class_14651c7e0 *v45;
    struct s_1426d0ae0_47 *v50;
    struct s_1426d0ae0_49 *v51;
    struct class_14651c7e0 *v55;
    struct class_14651c7e0 *v61, *v69;
    struct s_1426d0ae0_50 *v63;
    struct s_1426d0ae0_52 *v65;
    struct s_1426d0ae0_53 *v74;
    struct s_1426d0ae0_55 *v75;
    struct class_14651c7e0 *v79;
    struct s_1426d0ae0_56 *v83;
    struct s_1426d0ae0_58 *v84;
    struct class_14651c7e0 *v88;

    v1 = (struct s_1426d0ae0_32 *)sub_1452f7180(a1->f0x7c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x68_64;
    a2->f0x48_64 = v2;
    if ((*(uint8_t *)a3 & 2) == 0) {
        if (v1->f0x118_16 == 0) {
            v3 = 0;
        } else {
            v4 = ((struct s_1426d0ae0_33 *)(*(ptr_u *)v1->f0x110_64));
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(v4->f0x10_64 + 28);
            }
        }
        if ((uint8_t)sub_140dbc1b0(v3, 0) != 0) {
            v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)), 0)) {
                v6 = 0;
            } else {
                v7 = ((struct s_1426d0ae0_35 *)(*(ptr_u *)v5));
                if (__builtin_expect(!!(v7 == NULL), 0)) {
                    v6 = 0;
                } else {
                    v8 = ((struct s_1426d0ae0_37 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                    if (v8 == NULL) {
                        v6 = 0;
                    } else {
                        v9 = v2 >> 32;
                        if ((uint16_t)(v2 >> 32) == 0xfffe) {
                            v10 = v2 >> 48;
                            VCALL(v8, 9)(v8, v10 != 0xffff ? v10 : 0,   &v6);
                        } else if (v8->f0x10_8 != 6) {
                            v11 = v2 >> 48;
                            VCALL(v8, 9)(v8, v11 != 0xffff ? v11 : 0,   &v6);
                        } else {
                            v12 = (uint16_t)sub_1403dc2f0(v7, v9);
                            if (v12 == 0xffff) {
                                v6 = 0;
                            } else if (v12 >= v8->f0x9a_16) {
                                v6 = 0;
                            } else {
                                v13 = ((struct s_1426d0ae0_37 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v12 << 3))));
                                if (__builtin_expect(!!(v13 == NULL), 0)) {
                                    v6 = 0;
                                } else {
                                    v14 = v2 >> 48;
                                    VCALL(v13, 9)(v13, v14 != 0xffff ? v14 : 0,   &v6);
                                }
                            }
                        }
                    }
                }
            }
            v15 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            if (((uint8_t (*)(FD_ANYARGS))v15->vt->vf13)(v15, v6, 0x4d03e6f8)   != 0) {
                v16 = 2;
                a2->f0xa_8 = a2->f0xa_8 | v16;
            } else {
                v17 = a1->f0x68_64;
                v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
                if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
                    v19 = 0;
                } else {
                    v20 = ((struct s_1426d0ae0_38 *)(*(ptr_u *)v18));
                    if (v20 == NULL) {
                        v19 = 0;
                    } else {
                        v21 = ((struct s_1426d0ae0_40 *)(*(ptr_u *)(v20->f0x8_64 + 32)));
                        if (v21 == NULL) {
                            v19 = 0;
                        } else {
                            v22 = v17 >> 32;
                            if ((uint16_t)(v17 >> 32) != 0xfffe && v21->f0x10_8 == 6) {
                                v23 = (uint16_t)sub_1403dc2f0(v20, v22);
                                if (v23 == 0xffff) {
                                    v19 = 0;
                                    goto L_b27;
                                }
                                if (v23 >= v21->f0x9a_16) {
                                    v19 = 0;
                                    goto L_b27;
                                }
                                v21 = ((struct s_1426d0ae0_40 *)(*(ptr_u *)(v21->f0x70_64 + ((uint64_t)v23 << 3))));
                                if (v21 == NULL) {
                                    v19 = 0;
                                    goto L_b27;
                                }
                            }
                            v24 = v17 >> 48;
                            VCALL(v21, 9)(v21, v24 != 0xffff ? v24 : 0,   &v19);
                        }
                    }
                }
            L_b27:
                v25 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v25->vt->vf13)(v25, v19, 0x4cfccf7c)   != 0) {
                    v26 = 1;
                    a2->f0xa_8 = a2->f0xa_8 | v26;
                } else {
                    v27 = a1->f0x68_64;
                    v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
                    if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
                        v29 = 0;
                    } else {
                        v30 = ((struct s_1426d0ae0_41 *)(*(ptr_u *)v28));
                        if (v30 == NULL) {
                            v29 = 0;
                        } else {
                            v31 = ((struct s_140443a80_39 *)(*(ptr_u *)(v30->f0x8_64 + 32)));
                            if (v31 == NULL) {
                                v29 = 0;
                            } else {
                                v32 = v27 >> 32;
                                if ((uint16_t)(v27 >> 32) != 0xfffe && v31->f0x10_8 == 6) {
                                    v33 = (uint16_t)sub_1403dc2f0(v30, v32);
                                    if (v33 == 0xffff) {
                                        v29 = 0;
                                        goto L_b38;
                                    }
                                    if (v33 >= v31->f0x9a_16) {
                                        v29 = 0;
                                        goto L_b38;
                                    }
                                    v31 = ((struct s_140443a80_39 *)(*(ptr_u *)(v31->f0x70_64 + ((uint64_t)v33 << 3))));
                                    if (v31 == NULL) {
                                        v29 = 0;
                                        goto L_b38;
                                    }
                                }
                                v34 = v27 >> 48;
                                VCALL(v31, 9)(v31, v34 != 0xffff ? v34 : 0,   &v29);
                            }
                        }
                    }
                L_b38:
                    v35 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v35->vt->vf13)(v35, v29, 0x9d3bfa5c)   != 0) {
                        v36 = 8;
                        a2->f0xa_8 = a2->f0xa_8 | v36;
                    } else {
                        v37 = a1->f0x68_64;
                        v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
                        if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) {
                            v39 = 0;
                        } else {
                            v40 = ((struct s_1426d0ae0_44 *)(*(ptr_u *)v38));
                            if (v40 == NULL) {
                                v39 = 0;
                            } else {
                                v41 = ((struct s_14010e990_37 *)(*(ptr_u *)(v40->f0x8_64 + 32)));
                                if (v41 == NULL) {
                                    v39 = 0;
                                } else {
                                    v42 = v37 >> 32;
                                    if ((uint16_t)(v37 >> 32) != 0xfffe && v41->f0x10_8 == 6) {
                                        v43 = (uint16_t)sub_1403dc2f0(v40, v42);
                                        if (v43 == 0xffff) {
                                            v39 = 0;
                                            goto L_b49;
                                        }
                                        if (v43 >= v41->f0x9a_16) {
                                            v39 = 0;
                                            goto L_b49;
                                        }
                                        v41 = ((struct s_14010e990_37 *)(*(ptr_u *)(v41->f0x70_64 + ((uint64_t)v43 << 3))));
                                        if (v41 == NULL) {
                                            v39 = 0;
                                            goto L_b49;
                                        }
                                    }
                                    v44 = v37 >> 48;
                                    VCALL(v41, 9)(v41, v44 != 0xffff ? v44 : 0,   &v39);
                                }
                            }
                        }
                    L_b49:
                        v45 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v45->vt->vf13)(v45, v39, 0x85ff402f)   != 0) {
                            v46 = 4;
                            a2->f0xa_8 = a2->f0xa_8 | v46;
                        }
                    }
                }
            }
            v47 = a1->f0x68_64;
            v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
            if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) {
                v49 = 0;
            } else {
                v50 = ((struct s_1426d0ae0_47 *)(*(ptr_u *)v48));
                if (v50 == NULL) {
                    v49 = 0;
                } else {
                    v51 = ((struct s_1426d0ae0_49 *)(*(ptr_u *)(v50->f0x8_64 + 32)));
                    if (v51 == NULL) {
                        v49 = 0;
                    } else {
                        v52 = v47 >> 32;
                        if ((uint16_t)(v47 >> 32) != 0xfffe && v51->f0x10_8 == 6) {
                            v53 = (uint16_t)sub_1403dc2f0(v50, v52);
                            if (v53 == 0xffff) {
                                v49 = 0;
                                goto L_b61;
                            }
                            if (v53 >= v51->f0x9a_16) {
                                v49 = 0;
                                goto L_b61;
                            }
                            v51 = ((struct s_1426d0ae0_49 *)(*(ptr_u *)(v51->f0x70_64 + ((uint64_t)v53 << 3))));
                            if (v51 == NULL) {
                                v49 = 0;
                                goto L_b61;
                            }
                        }
                        v54 = v47 >> 48;
                        VCALL(v51, 9)(v51, v54 != 0xffff ? v54 : 0,   &v49);
                    }
                }
            }
        L_b61:
            v55 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v56 = v55->vt->vf13(v55, v49, 0xdee0669f);
            if ((uint8_t)v56 != 0) {
                v57 = 32;
            } else {
                v58 = a1->f0x68_64;
                v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v58 << 4);
                if (*(uint16_u *)(v59 + 8) != (uint16_t)(v58 >> 16)) {
                    v60 = 0;
                    v61 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v62 = v61->vt->vf13(v61, v60, 0x53b8144e);
                    v57 = (uint8_t)v62 << 5;
                } else {
                    v63 = ((struct s_1426d0ae0_50 *)(*(ptr_u *)v59));
                    if (v63 == NULL) {
                        v64 = 0;
                    } else {
                        v65 = ((struct s_1426d0ae0_52 *)(*(ptr_u *)(v63->f0x8_64 + 32)));
                        if (v65 == NULL) {
                            v64 = 0;
                        } else {
                            v66 = v58 >> 32;
                            if ((uint16_t)(v58 >> 32) != 0xfffe && v65->f0x10_8 == 6) {
                                v67 = (uint16_t)sub_1403dc2f0(v63, v66);
                                if (v67 == 0xffff) {
                                    v64 = 0;
                                    goto L_b72;
                                }
                                if (v67 >= v65->f0x9a_16) {
                                    v64 = 0;
                                    goto L_b72;
                                }
                                v65 = ((struct s_1426d0ae0_52 *)(*(ptr_u *)(v65->f0x70_64 + ((uint64_t)v67 << 3))));
                                if (v65 == NULL) {
                                    v64 = 0;
                                    goto L_b72;
                                }
                            }
                            v68 = v58 >> 48;
                            VCALL(v65, 9)(v65, v68 != 0xffff ? v68 : 0,   &v64);
                        }
                    }
                L_b72:
                    v69 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v70 = v69->vt->vf13(v69, v64, 0x53b8144e);
                    v57 = (uint8_t)v70 << 5;
                }
            }
            a2->f0x9_8 = (a2->f0x9_8 & 0xdf) | v57;
            v71 = a1->f0x68_64;
            v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v71 << 4);
            if (*(uint16_u *)(v72 + 8) != (uint16_t)(v71 >> 16)) {
                v73 = 0;
            } else {
                v74 = ((struct s_1426d0ae0_53 *)(*(ptr_u *)v72));
                if (v74 == NULL) {
                    v73 = 0;
                } else {
                    v75 = ((struct s_140443a80_39 *)(*(ptr_u *)(v74->f0x8_64 + 32)));
                    if (v75 == NULL) {
                        v73 = 0;
                    } else {
                        v76 = v71 >> 32;
                        if ((uint16_t)(v71 >> 32) != 0xfffe && v75->f0x10_8 == 6) {
                            v77 = (uint16_t)sub_1403dc2f0(v74, v76);
                            if (v77 == 0xffff) {
                                v73 = 0;
                                goto L_b83;
                            }
                            if (v77 >= v75->f0x9a_16) {
                                v73 = 0;
                                goto L_b83;
                            }
                            v75 = ((struct s_140443a80_39 *)(*(ptr_u *)(v75->f0x70_64 + ((uint64_t)v77 << 3))));
                            if (v75 == NULL) {
                                v73 = 0;
                                goto L_b83;
                            }
                        }
                        v78 = v71 >> 48;
                        VCALL(v75, 9)(v75, v78 != 0xffff ? v78 : 0,   &v73);
                    }
                }
            }
        L_b83:
            v79 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
            v80 = v79->vt->vf13(v79, v73, 0x53b8144e);
            a2->f0x9_8 = (a2->f0x9_8 & 0xef) | ((uint8_t)v80 << 4);
            v2 = a1->f0x68_64;
        }
    }
    v81 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v81 + 8) != (uint16_t)(v2 >> 16)) {
        v82 = 0;
    } else {
        v83 = ((struct s_1426d0ae0_56 *)(*(ptr_u *)v81));
        if (v83 == NULL) {
            v82 = 0;
        } else {
            v84 = ((struct s_14010e990_37 *)(*(ptr_u *)(v83->f0x8_64 + 32)));
            if (v84 == NULL) {
                v82 = 0;
            } else {
                v85 = v2 >> 32;
                if ((uint16_t)(v2 >> 32) != 0xfffe && v84->f0x10_8 == 6) {
                    v86 = (uint16_t)sub_1403dc2f0(v83, v85);
                    if (v86 == 0xffff) {
                        v82 = 0;
                        goto L_b94;
                    }
                    if (v86 >= v84->f0x9a_16) {
                        v82 = 0;
                        goto L_b94;
                    }
                    v84 = ((struct s_14010e990_37 *)(*(ptr_u *)(v84->f0x70_64 + ((uint64_t)v86 << 3))));
                    if (v84 == NULL) {
                        v82 = 0;
                        goto L_b94;
                    }
                }
                v87 = v2 >> 48;
                VCALL(v84, 9)(v84, v87 != 0xffff ? v87 : 0,   &v82);
            }
        }
    }
L_b94:
    v88 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v88->vt->vf13)(v88, v82, 0xf534a97e)   != 0) {
        *(uint8_t *)a4 = *(uint8_t *)a4 | 4;
    }
    return;
}

void sub_1426d10f0(struct s_1426d10f0_0 *a1, struct s_1426d10f0_1 *a2, struct s_1426d10f0_2 *a3, struct s_1426d10f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    struct s_1426d10f0_32 *v1;
    struct s_1426d10f0_33 *v2;
    struct s_1426d10f0_34 *v3;
    struct s_1426d10f0_35 *v4;
    uint32_t v5, v7, v11, v15, v23, v28, v30, v32, v33, v38, v39, v41, v42, v52, v60, v63, v64, v79, v82,
        v90, v91, v106;
    uint8_t v6, v47, v54, v56, v57, v58, v66, v84, v85, v86, v87, v88, v93;
    float v8, v89, v96, v100;
    struct s_1426d10f0_36 *v9;
    struct s_1426d10f0_37 *v10;
    struct s_1406b7e20_0 *v12;
    uint128_t v13, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v44, v50, v68, v69, v70, v92,
        v94;
    uint64_t v27, v35, v36, v43, v46, v49, v51, v55, v61, v65, v71, v73, v74, v75, v77, v81, v83, v95,
        v97, v98, v101, v102, v103, v104, v105, v107, v108, v109, v115, v116;
    struct s_1426d10f0_39 *v29;
    struct s_1426d10f0_40 *v31;
    void *v34, *v45;
    struct s_1426d10f0_41 *v37;
    struct s_140c639d0_0 *v40;
    struct s_1426d10f0_42 *v48;
    bool v53;
    struct s_1426d10f0_43 *v59, *v62, *v67;
    struct s_1453752a0_0 *v72;
    struct s_1426d10f0_47 *v76;
    struct s_1426d10f0_45 *v78;
    struct s_1426d10f0_48 *v80;
    struct s_1426d10f0_59 *v99;
    struct s_1426d10f0_52 *v110;
    struct s_1426d10f0_54 *v111, *v113;
    int16_t v112, v119;
    struct class_14651c7e0 *v114;
    struct s_1426d10f0_55 *v117;
    struct s_1426d10f0_57 *v118, *v120;
    struct class_14651c7e0 *v121;
    uint8_t local_11c[4];
    uint8_t local_118[4];
    uint8_t local_112;
    uint8_t local_111;
    uint8_t local_110[8];
    uint8_t local_108[4];
    uint8_t local_104[12];
    uint8_t local_f8[24];
    uint64_t local_e0;
    uint8_t local_d8[24];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1426d10f0_32 *)a7;
    v2 = (struct s_1426d10f0_33 *)sub_1452f7180(v1->f0x4_32);
    if (__builtin_expect(!!(((v2 == NULL) | (a2 == NULL)) != 0), 1)) {
        return;
    }
    v3 = (struct s_1426d10f0_34 *)a5;
    v4 = (struct s_1426d10f0_35 *)sub_140c63a70(a2);
    if (v4 == NULL) {
        a4->f0x68_32 = 0;
        v5 = 0;
        v6 = 0;
    } else if (v4->f0x0_8 != 1) {
        a4->f0x68_32 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = v4->f0x44_32;
        a4->f0x68_32 = v7;
        v5 = v4->f0x48_32;
        v6 = 1;
    }
    a4->f0x6c_32 = v5;
    if ((int8_t)v3->f0x3_8 < 0) {
        return;
    }
    v8 = a1->f0x70_f32;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8)) {
        return;
    }
    if (v6 != 0) {
        a4->f0x70_32 = v4->f0x4c_32;
        v9 = (struct s_1426d10f0_36 *)sub_144eda820(a2->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_1426d10f0_37 *)v9->f0x110_64;
            if (v10 != NULL) {
                v11 = v10->f0x1cc_32;
                if (v11 != 0) {
                    a4->f0x70_32 = v11;
                }
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    if ((v3->f0x0_8 & 2) != 0) {
        return;
    }
    if ((*(uint8_t *)(a6 + 1) & 2) != 0) {
        return;
    }
    v12 = (struct s_1406b7e20_0 *)a9;
    *(uint128_t *)local_f8 = 0;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        sub_1406b8080(v12, local_d8);
        v12 = (struct s_1406b7e20_0 *)a9;
        *(uint128_t *)local_f8 = *(uint128_t *)local_d8;
        v13 = *(uint128_t *)local_f8;
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0), 0)) {
        return;
    }
    v14 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v15 = a3->f0x9c_32;
    *(ptr_u *)local_110 = v4;
    local_98 = v14;
    sub_141fc7b50(local_d8, &local_98, v15);
    v16 = *(uint128_t *)local_d8;
    v17 = v_fsub32x4(*(uint128_t *)local_f8, v16);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(rsqrtps(v20), v17);
    if (v12 == NULL) {
        v22 = v21;
    } else {
        sub_1406b7e20(v12, &local_b8);
        v22 = local_b8;
    }
    v23 = a3->f0x9c_32;
    v24 = v_shuffle32x4(v_fmul32x4(v22, v21), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_112 = ((v_fcmp_ugt32x4(v26, u128(0x3f2487fd3f2487fd, 0x3f2487fd3f2487fd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 7;
    v27 = sub_144e238f0(v23);
    v28 = a2->f0x9c_32;
    *(uint8_t *)local_11c = v27;
    local_111 = (uint8_t)sub_144e238f0(v28);
    v29 = (struct s_1426d10f0_39 *)sub_144f03110(v28);
    if (v29 != NULL) {
        v30 = v29->f0x50_32;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((~v33 & v31->f0x30_32) == 0) {
                if ((v33 & 0x7fe0000) == (v30 & 0xfffe0000)) {
                    v34 = (void *)v31->f0x0_64;
                    if (v34 != NULL) {
                        v35 = ((uint64_t)(sub_144da6540(*(uint32_u *)(((char *)(v34)) + v32 * v31->f0x8_32 + 156))));
                        if (((v35 == 0) | *(uint8_t *)local_11c) == 0) {
                            a4->f0xb_8 = local_112 | (a4->f0xb_8 & 0x3f) | 0x40;
                            v36 = a6 + 3;
                            *(uint8_t *)v36 = *(uint8_t *)v36 | 0x20;
                            a4->f0x24_32 = 0x3f000000;
                            return;
                        }
                    }
                }
            }
        }
    }
    v37 = ((struct s_1400032a0_0 *)(*(ptr_u *)local_110));
    if (v37 != NULL) {
        if (v37->f0x0_8 == 1) {
            if ((uint8_t)sub_140c63a50(((struct s_140c63a50_0 *)(v37))) != 0) {
                v38 = v1->f0x4_32;
                v39 = v1->f0x0_32;
                *(uint32_u *)local_118 = v39;
                v40 = (struct s_140c639d0_0 *)sub_140f177d0(v39, v38);
                *(ptr_u *)&local_f8[16] = v40;
                if (v40 == NULL) {
                    v41 = 0;
                    v42 = v38;
                    v43 = *(uint32_u *)local_118;
                } else {
                    v41 = (uint32_t)sub_140c639d0(v40, a2);
                    v42 = v1->f0x4_32;
                    v43 = v1->f0x0_32;
                }
                v44 = *(uint128_t *)local_f8;
                local_b8 = v21;
                local_c0 = 0;
                *(uint32_u *)local_118 = v43;
                *(uint32_u *)local_108 = v42;
                local_a8 = v_fmuladd32x4(v21, v_shuffle32x4((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0), v44);
                *(uint64_u *)&local_104[4] = v3->f0x0_64;
                v45 = (void *)sub_1452f7100(v43, v42);
                if (v45 == NULL) {
                    v46 = v2->f0x88_64;
                } else {
                    v47 = (uint8_t)sub_144e238f0(a3->f0x9c_32) ^ 1;
                    v46 = ((uint64_t)(sub_14100e3d0(v45, v47)));
                    if (v46 == 0) {
                        v46 = v2->f0x88_64;
                    }
                }
                *(uint64_u *)&local_d8[16] = v46;
                v48 = (struct s_1426d10f0_42 *)sub_14504fd40(a3);
                if (v48 != NULL) {
                    if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v48->f0x70_64)), ((struct s_14004a9e0_33 *)(v48->f0x78_64)), 2) != 0) {
                        v49 = ((int32_t (*)(FD_ANYARGS))sub_140b734e0)(*(uint32_u *)local_118, *(uint32_u *)local_108, 2);
                        v50 = sub_1432efb00(v2, a3, (uint32_t)v49);
                        goto L_b39;
                    }
                }
                v51 = sub_140b734e0(*(uint32_u *)local_118, *(uint32_u *)local_108);
                v50 = sub_142012de0(v2, a3, (uint32_t)v51);
            L_b39:
                v52 = a2->f0x9c_32;
                v53 = (*(uint64_u *)&local_104[4] >> 34) & 1;
                *(uint32_u *)local_118 = v52;
                v54 = !v53;
                v55 = sub_1416e7390(v52, 0);
                v56 = *(uint8_t *)local_11c;
                v57 = v56;
                v58 = local_111;
                *(uint8_t *)local_108 = v54;
                if (((v58 ^ 1) | (v56 & v54)) != 1) {
                    v59 = (struct s_1426d10f0_43 *)a6;
                    v59->f0x4_8 = v59->f0x4_8 | 1;
                    v60 = 0;
                } else {
                    v61 = v3->f0x0_64;
                    if ((!((v61 >> 48) & 1) & (!((v61 >> 50) & 1) | !((*(uint64_u *)&local_104[4] >> 34) & 1))) != 1) {
                        v62 = (struct s_1426d10f0_43 *)a6;
                        v62->f0x4_8 = v62->f0x4_8 | 1;
                        v60 = 0;
                    } else {
                        v63 = *(uint32_u *)local_118;
                        v64 = a3->f0x9c_32;
                        *(uint8_t *)local_118 = v55;
                        v65 = sub_1416e7400(v64, v63);
                        v66 = *(uint8_t *)local_118;
                        v57 = *(uint8_t *)local_11c;
                        v67 = (struct s_1426d10f0_43 *)a6;
                        if ((uint8_t)v65 == 0) {
                            v67->f0x4_8 = v67->f0x4_8 | 1;
                            v60 = 0;
                        } else {
                            v68 = v_fsub32x4(v44, v16);
                            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))) >= as_f32((uint32_t)v50) * as_f32((uint32_t)v50)) {
                                v71 = sub_140b734e0(v1->f0x0_32, v1->f0x4_32);
                                v72 = (struct s_1453752a0_0 *)a9;
                                if (v72 == NULL) {
                                    local_e0 = 0xffffffff00000000;
                                } else {
                                    sub_1453752a0(v72, ((struct s_1402c5990_0 *)(&local_e0)));
                                }
                                v73 = sub_14100e3e0(local_e0, a3, v2, (uint32_t)v71, *(uint64_u *)&local_d8[16]);
                                v67 = (struct s_1426d10f0_43 *)a6;
                                v57 = *(uint8_t *)local_11c;
                                v66 = *(uint8_t *)local_118;
                                if ((uint8_t)v73 != 0) {
                                    v67->f0x4_8 = v67->f0x4_8 | 1;
                                    v60 = 0;
                                    goto L_b51;
                                }
                                v61 = v3->f0x0_64;
                            }
                            if ((v66 & !((v61 >> 54) & 1) & (*(uint8_t *)local_108 | v57)) != 0) {
                                v60 = (v61 & 0xffffffffffffff00) | 1;
                            } else {
                                v67->f0x4_8 = v67->f0x4_8 | 1;
                                v60 = 0;
                            }
                        }
                    }
                }
            L_b51:
                v74 = a10;
                if (v57 == 0) {
                    *(uint32_u *)local_11c = 0;
                } else {
                    v75 = sub_140738030(a3);
                    v74 = a10;
                    *(uint32_u *)local_11c = v75;
                }
                *(uint32_u *)local_118 = v60;
                if (__builtin_expect(!!((uint32_t)v74 != 0), 0)) {
                    v76 = (struct s_1426d10f0_47 *)sub_145853620(v74, a11);
                    *(uint32_u *)local_104 = a10;
                } else {
                    v77 = ((uint64_t)(sub_141a4c620(a2->f0x9c_32)));
                    v78 = ((struct s_1426d10f0_45 *)(*(ptr_u *)&local_f8[16]));
                    if (v78 == NULL) {
                        v79 = 0;
                    } else {
                        v79 = *(uint32_u *)(v78->f0x10_64 + 68);
                    }
                    sub_143ba2d10(((struct s_143ba2d10_0 *)(*(uint64_u *)local_110)), a2, a3, local_f8, ((uint64_t)(&local_a8)), ((uint64_t)(&local_b8)), ((uint64_t)(&local_c0)), ((uint64_t)(local_104)), v79, ((uint64_t)(v2)), (uint8_t)*(uint32_u *)local_11c, v77);
                    v76 = (struct s_1426d10f0_47 *)local_c0;
                }
                sub_141f9e0e0(a2, a3, v2, v3, a6);
                if (__builtin_expect(!!(v76 == NULL), 1)) {
                    v80 = ((struct s_1426d10f0_48 *)(*(ptr_u *)&local_f8[16]));
                    if (v80 == NULL || (*(uint8_t *)(v80->f0x10_64 + 361) & 2) == 0) {
                        a4->f0xb_8 = local_112 | (a4->f0xb_8 & 0x3f) | 0x40;
                        v81 = a6 + 2;
                        *(uint8_t *)v81 = *(uint8_t *)v81 | 0x80;
                    }
                    a4->f0x74_32 = *(uint32_u *)(*(uint64_u *)local_110 + 80);
                } else {
                    v82 = a8;
                    v83 = VCALL(v76, 4)(v76);
                    a4->f0x54_32 = v83;
                    v84 = *(uint32_u *)local_11c;
                    a4->f0x28_32 = v76->f0x54_32;
                    a4->f0x74_32 = v76->f0x78_32;
                    a4->f0x50_32 = *(uint32_u *)local_104;
                    a4->f0x58_32 = v76->f0x7c_32;
                    v85 = (a4->f0xb_8 & 0xdf) | (v76->f0x64_8 & 0x20);
                    a4->f0xb_8 = v85;
                    v86 = v76->f0x64_8;
                    v87 = v86 & 1;
                    if (__builtin_expect(!!(((v84 ^ 1) | (v87 == 0)) != 0), 0)) {
                        if ((uint32_t)v83 == 1) {
                            if (*(uint8_t *)local_118 == 0) goto L_b70;
                            v88 = *(uint8_t *)local_11c;
                            *(uint8_t *)local_110 = v85;
                            if (v88 == 0) {
                                v89 = v76->f0xa0_f32;
                                v90 = v1->f0x4_32;
                                *(uint32_u *)local_11c = v1->f0x0_32;
                                if (v87 != 0) {
                                    v91 = v90;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_141947e60)(*(uint32_u *)local_11c, v90,   &v92);
                                    v91 = v90;
                                    v89 = as_f32((uint32_t)v92) * v89;
                                }
                            } else {
                                if ((v86 & 0x10) != 0) {
                                    v93 = *(uint8_t *)local_110;
                                    goto L_b112;
                                }
                                v89 = v76->f0xa0_f32;
                                v91 = v1->f0x4_32;
                                *(uint32_u *)local_11c = v1->f0x0_32;
                            }
                            ((void (*)(FD_ANYARGS))sub_1419328f0)(*(uint32_u *)local_11c, v91,   &v94);
                            v95 = *(uint64_u *)&g_146df5b88;
                            v96 = f32_max_x86(v89, as_f32((uint32_t)v94));
                            v97 = v95 >> 32;
                            v98 = (uint64_t)(uint32_t)v95 * 0x5cdcfaa7 + v97;
                            v93 = *(uint8_t *)local_110;
                            *(uint64_u *)&g_146df5b88 = v98;
                            if (!(as_f32((uint32_t)~(int32_t)-(int32_t)(v96 < 0.0f) & as_u32(f32_min_x86(1.0f, v96))) >= (float)(int32_t)((uint32_t)v98 & 0x7fff) * 3.051851e-5f)) goto L_b70;
                        L_b112:
                            v99 = (struct s_1426d10f0_59 *)a6;
                            a4->f0xb_8 = v93 | 0x10;
                            a4->f0x24_32 = v76->f0xa4_32;
                            v99->f0x3_8 = v99->f0x3_8 | 0x20;
                            goto L_b70;
                        }
                        if ((uint32_t)v83 != 0) {
                            if (v87 != 0) goto L_b70;
                            *(uint8_t *)local_110 = v85;
                            v100 = v76->f0xa0_f32;
                            *(uint32_u *)local_11c = movemask32x4(v_fcmp_ugt32x4(v26, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v101 = *(uint64_u *)&g_146df5b88;
                            v102 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
                            *(uint64_u *)&g_146df5b88 = v102;
                            if (v100 >= (float)(int32_t)((uint32_t)v102 & 0x7fff) * 3.051851e-5f) {
                                if ((uint8_t)sub_1410a74d0(v1->f0x0_32, v1->f0x4_32) == 0) {
                                    if (sub_144dd7510(a2->f0x9c_32) == 0) {
                                        a4->f0xb_8 = *(uint8_t *)local_110 | 0x40;
                                        v103 = a6 + 3;
                                        *(uint8_t *)v103 = *(uint8_t *)v103 | 0x20;
                                        a4->f0x24_32 = v76->f0xa4_32;
                                        *(uint8_t *)local_110 = a4->f0xb_8;
                                    }
                                }
                            }
                            a4->f0xb_8 = (*(uint8_t *)local_110 & 0x7f) | ((*(uint8_t *)local_11c == 0) << 7);
                            goto L_b70;
                        }
                    } else {
                        a4->f0x54_32 = 0;
                    }
                    v104 = sub_1452f70d0(a1->f0x78_32, a1->f0x7c_32, 0, v3->f0x0_64);
                    if ((((uint8_t)*(uint32_u *)local_118 ^ 1) | ((uint32_t)v104 == 5)) == 0) {
                        a4->f0xd_8 = a4->f0xd_8 | 0x10;
                    }
                L_b70:
                    sub_1426d1e60(a2, a3, a4, v3->f0x0_64, a6, ((uint64_t)(v2)), v82, ((uint64_t)(v76)));
                }
            }
        }
    }
    if (local_111 != 0 || (a4->f0xb_8 & 0x40) == 0) {
        return;
    }
    if (__builtin_expect(!!((a4->f0x9_8 & 8) != 0), 1)) {
        a4->f0xc_8 = a4->f0xc_8 | 0x20;
        return;
    }
    v105 = a1->f0x68_64;
    v106 = v105 >> 48;
    v107 = (uint32_t)(uint16_t)v105 << 4;
    v108 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v107;
    if (__builtin_expect(!!(*(uint16_u *)(v108 + 8) != (uint16_t)(v105 >> 16)), 0)) {
        v109 = 0;
    } else {
        v110 = ((struct s_1426d10f0_52 *)(*(ptr_u *)v108));
        if (v110 == NULL) {
            v109 = 0;
        } else {
            v111 = ((struct s_1426d10f0_54 *)(*(ptr_u *)(v110->f0x8_64 + 32)));
            if (v111 == NULL) {
                v109 = 0;
            } else if ((uint16_t)(v105 >> 32) == 0xfffe) {
                VCALL(v111, 9)(v111, v106 != 0xffff ? v106 : 0,   &v109);
            } else if (v111->f0x10_8 != 6) {
                VCALL(v111, 9)(v111, v106 != 0xffff ? v106 : 0,   &v109);
            } else {
                v112 = (uint16_t)sub_1403dc2f0(v110, (uint16_t)(uint32_t)(v105 >> 32));
                if (v112 == 0xffff) {
                    v109 = 0;
                } else if (v112 >= v111->f0x9a_16) {
                    v109 = 0;
                } else {
                    v113 = ((struct s_1426d10f0_54 *)(*(ptr_u *)(v111->f0x70_64 + ((uint64_t)v112 << 3))));
                    if (v113 == NULL) {
                        v109 = 0;
                    } else {
                        VCALL(v113, 9)(v113, v106 != 0xffff ? v106 : 0,   &v109);
                    }
                }
            }
        }
    }
    v114 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v114->vt->vf13)(v114, v109, 0x9f385242)   == 0) {
        return;
    }
    v115 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v107;
    if (__builtin_expect(!!(*(uint16_u *)(v115 + 8) != (uint16_t)(v105 >> 16)), 0)) {
        v116 = 0;
    } else {
        v117 = ((struct s_1426d10f0_55 *)(*(ptr_u *)v115));
        if (v117 == NULL) {
            v116 = 0;
        } else {
            v118 = ((struct s_1426d10f0_57 *)(*(ptr_u *)(v117->f0x8_64 + 32)));
            if (v118 == NULL) {
                v116 = 0;
            } else if ((uint16_t)(v105 >> 32) == 0xfffe) {
                VCALL(v118, 9)(v118, v106 != 0xffff ? v106 : 0,   &v116);
            } else if (v118->f0x10_8 != 6) {
                VCALL(v118, 9)(v118, v106 != 0xffff ? v106 : 0,   &v116);
            } else {
                v119 = (uint16_t)sub_1403dc2f0(v117, (uint16_t)(uint32_t)(v105 >> 32));
                if (v119 == 0xffff) {
                    v116 = 0;
                } else if (v119 >= v118->f0x9a_16) {
                    v116 = 0;
                } else {
                    v120 = ((struct s_1426d10f0_57 *)(*(ptr_u *)(v118->f0x70_64 + ((uint64_t)v119 << 3))));
                    if (v120 == NULL) {
                        v116 = 0;
                    } else {
                        VCALL(v120, 9)(v120, v106 != 0xffff ? v106 : 0,   &v116);
                    }
                }
            }
        }
    }
    v121 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    if (((uint8_t (*)(FD_ANYARGS))v121->vt->vf13)(v121, v116, 0xf534a97e)   != 0) {
        return;
    }
    a4->f0xc_8 = a4->f0xc_8 | 0x20;
    return;
}

void sub_1426d1c60(uint32_t a1, struct s_1426d1c60_1 *a2, struct s_1426d1c60_2 *a3, struct s_1426d1c60_3 *a4)
{
    struct s_1426d1c60_32 *v1;
    bool v2;
    uint32_t v3, v11, v17;
    uint64_t v4, v6, v12, v14;
    uint128_t v5, v7, v8, v18;
    float v9, v10;
    struct s_1426d1c60_34 *v13;
    struct s_1426d1c60_36 *v15;
    struct s_1426d1c60_37 *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1426d1c60_32 *)sub_1452f7180(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a3 == NULL;
    if (!v2) {
        v3 = a3->f0x9c_32;
        v4 = sub_144ef6280(v3);
        if (((v4 == 0) | (uint8_t)sub_144e238f0(v3)) == 0) {
            if ((*(uint8_t *)(v4 + 31) & 2) != 0 || (*(uint8_t *)(v4 + 171) & 2) != 0) {
                local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v5 = v_fsub32x4(local_58, local_48);
                v6 = a4->f0x0_64;
                v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v10 = as_f32(rsqrtss(as_u32(v9)));
                if (!(5.0f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))))) {
                    v11 = v3;
                } else {
                    v6 = v6 | 0x10;
                    a4->f0x0_64 = v6;
                    v11 = a3->f0x9c_32;
                }
                a4->f0x0_64 = ((*(uint32_u *)(sub_144fa1860(v11) + 3648) >> 5) & 0x40000) | v6 | 0x1000;
            }
        }
    }
    v12 = sub_144ef6280(a2->f0x9c_32);
    if (v12 != 0) {
        if (((*(uint8_t *)(v12 + 91) & 0x40) != 0 || (*(uint8_t *)(v12 + 231) & 0x40) != 0) && v1->f0x118_16 != 0) {
            v13 = ((struct s_1426d1c60_34 *)(*(ptr_u *)v1->f0x110_64));
            if (v13 != NULL) {
                if (*(uint32_u *)(v13->f0x10_64 + 28) == 12) {
                    a4->f0x2_8 = a4->f0x2_8 | 2;
                }
            }
        }
    }
    if (v2) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a3->f0x9c_32) != 0) {
        return;
    }
    v14 = a4->f0x0_64;
    if ((v14 >> 24) & 1) {
        return;
    }
    v15 = (struct s_1426d1c60_36 *)sub_144da6540(a2->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_1426d1c60_37 *)v15->f0x1078_64;
    if (v16 == NULL) {
        return;
    }
    v17 = v16->f0x178_32;
    if (v17 == 0) {
        v18 = 0x4cbebc20;
    } else {
        v18 = sub_1452da5b0(*(uint32_u *)&g_14abbef40, v17);
    }
    if (*(float_u *)&g_149299724 > as_f32((uint32_t)v18)) {
        a4->f0x0_64 = v14 | 0x4000;
    }
    return;
}

void sub_1426d1e60(struct s_1426d1e60_0 *a1, struct s_141c84ea0_1 *a2, struct s_1426d1e60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3;
    struct s_1426d1e60_32 *v4;
    uint128_t v5;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = (struct s_1426d1e60_32 *)a8;
    if ((v4->f0x64_8 & 1) != 0) {
        sub_1426d1f30(a1, a2, a4, a3, v2, v1, v3);
    }
    if (v4->f0x7c_32 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_141c84e80(a1, a2, (a3->f0xa_8 & 0x10) >> 4, v4) != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1458b5ad0)(a1->f0x9c_32, v4,   &v5);
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            if (as_f32((uint32_t)v5) >= (float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f) {
                a3->f0xc_8 = a3->f0xc_8 | 0x40;
            }
        }
    }
    return;
}

void sub_1426d1f30(struct s_1426d1f30_0 *a1, struct s_1426d1f30_1 *a2, uint64_t a3, struct s_1426d1f30_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1426d1f30_35 *v1;
    struct s_1426d1f30_34 *v2;
    float v3, v11, v13;
    uint32_t v4, v6, v8, v16, v18, v21;
    uint8_t v5, v9, v22;
    struct s_1426d1f30_0 *v7, *v12;
    uint64_t v10, v19, v20;
    void *v14;
    uint128_t v15;
    struct s_1426d1f30_33 *v17;

    v1 = (struct s_1426d1f30_35 *)a5;
    v2 = (struct s_1426d1f30_34 *)a6;
    v3 = as_f32(a7);
    v4 = (uint32_t)a3 & 0x202;
    if (__builtin_expect(!!(v4 != 512), 0)) {
        v5 = a4->f0xb_8;
    } else {
        v6 = a2->f0x9c_32;
        v7 = (struct s_1426d1f30_0 *)sub_144e238f0(v6);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 0)) {
            v8 = a1->f0x9c_32;
            v9 = (uint8_t)sub_145cc6730(v6, v8);
            if ((uint8_t)sub_144e238f0(v8) == 0) {
                v10 = v2->f0x10_64 + 176;
                v11 = *(float_u *)v10;
            } else {
                v12 = (struct s_1426d1f30_0 *)v2->f0x10_64;
                if ((a3 >> 42) & 1) {
                    v13 = v12->f0xbc_f32;
                    if (v13 > 0.0f) {
                        v11 = v13;
                        goto L_b13;
                    }
                }
                v14 = ((char *)((void *)v12)) + 184;
                v11 = *(float_u *)v14;
            }
        L_b13:
            if (!(v3 > v11)) {
                v7 = (struct s_1426d1f30_0 *)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
                if ((uint8_t)(uint64_t)v7 != 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_1413adb20)(a4->f0x48_64,   &v15);
                    v16 = a1->f0x9c_32;
                    v17 = (struct s_1426d1f30_33 *)sub_144db7b80(v16);
                    v7 = (struct s_1426d1f30_0 *)sub_144e238f0(v16);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v7 != 0), 1)) {
                        if (__builtin_expect(!!(v17 == NULL), 0)) {
                            if (!(as_f32((uint32_t)v15) > 0.0f)) {
                                if ((a3 >> 23) & 1) goto L_b2;
                                goto L_1426d20b8;
                            }
                        } else {
                            if (!(as_f32((uint32_t)v15) > 0.0f)) goto L_b20;
                            v18 = v17->f0x14_32 & 1;
                            if (v18 != 0) {
                                v7 = (struct s_1426d1f30_0 *)(uint64_t)v18;
                                goto L_b20;
                            }
                            v7 = (struct s_1426d1f30_0 *)(uint64_t)v18;
                        }
                        a4->f0xc_8 = a4->f0xc_8 | 8;
                        v9 = 0;
                        goto L_b28;
                    }
                L_b20:
                    if (!((a3 >> 23) & 1)) {
                        if (as_f32((uint32_t)v15) > 0.0f) {
                            v7 = NULL;
                            a4->f0xc_8 = (a4->f0xc_8 & 0xdf) | (uint8_t)(uint64_t)v7;
                            goto L_b28;
                        }
                    L_1426d20b8:
                        v19 = *(uint64_u *)&g_146df5b88;
                        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                        *(uint64_u *)&g_146df5b88 = v20;
                        v21 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v20 & 0x7fff) * 0.0030517578f);
                        v7 = (struct s_1426d1f30_0 *)(((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)((v21 < 85) << 5));
                        a4->f0xc_8 = (a4->f0xc_8 & 0xdf) | (uint8_t)(uint64_t)v7;
                    }
                L_b28:
                    if (as_f32((uint32_t)v15) > 0.0f) {
                        v7 = (struct s_1426d1f30_0 *)v2->f0x10_64;
                        if ((int8_t)v7->f0x350_8 >= 0) {
                            a4->f0xc_8 = a4->f0xc_8 | 8;
                            v9 = 0;
                        }
                    }
                }
            } else {
                v7 = a1;
                v9 = 0;
            }
        } else {
            v9 = 1;
        }
    L_b2:
        v22 = (a4->f0xb_8 & 0xf7) | (((uint8_t)(a3 >> 23) & v9) << 3);
        a4->f0xb_8 = v22;
        if ((!((a3 >> 23) & 1) & v9) == 1) {
            a4->f0x9_8 = a4->f0x9_8 | 8;
            return;
        }
        v5 = v22;
    }
    a4->f0xd_8 = a4->f0xd_8 & 0xef;
    a4->f0xb_8 = v5 & 0xef;
    v1->f0x3_8 = v1->f0x3_8 & 0xdf;
    return;
}

int32_t sub_1426d2130(struct s_1426d2130_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_1426d2130_32 *v3;
    uint128_t v6, v9, v10, v12;
    struct s_1426d2130_33 *v7;
    float v11;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL || a1->f0x0_64 == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 1)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            return 0;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5) || v3->f0x0_64 == 0) {
            return 0;
        }
    }
    sub_144edb2c0(a1, &local_48, 0);
    v6 = local_48;
    local_58 = v_fsub32x4(*(uint128_t *)a2, v6);
    v7 = (struct s_1426d2130_33 *)a1->f0x0_64;
    v8 = sub_140a91770(v7->f0x54_32, v7->f0x58_32);
    if ((uint8_t)sub_140a91d40(a1, (uint32_t)v8, &local_58) != 0) {
        return 0;
    }
    v9 = v_fsub32x4(*(uint128_t *)a2, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)&g_14929971c;
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return (uint32_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11);
}

uint64_t sub_1426d2260(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 41) & 1) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 181) & 1;
    }
    v3 = a2 & 2;
    return ((uint64_t)(v3 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v3 >> 1) | v2);
}
