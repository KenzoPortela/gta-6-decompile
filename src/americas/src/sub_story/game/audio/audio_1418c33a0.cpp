#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c33a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e540.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/network/network_140bc6420.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/vfx/vfx_14139aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe010.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/network/network_1453cc2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad700.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145eb4d90.h"

void sub_1418c33a0(struct s_1418c33a0_0 *a1)
{
    struct class_1461fa6d0 *v1;
    struct s_1418c33a0_32 *v2;
    void *v3, *v5, *v7, *v11, *v20;
    uint128_t v4;
    uint32_t v6, v8, v14, v29;
    uint8_t v9, v17, v18, v21, v22, v23, v24, v25, v26, v27, v31;
    struct s_1418c33a0_35 *v10;
    struct s_1418c33a0_36 *v12;
    uint64_t v13, v19, v32;
    struct s_1418c33a0_40 *v15;
    struct s_1418c33a0_41 *v16;
    struct s_1418c33a0_42 *v28;
    int32_t v30;

    v1 = (struct class_1461fa6d0 *)sub_144f97130(72);
    if (v1 == NULL) {
        v2 = (struct s_1418c33a0_32 *)a1->f0x1fe8_64;
        if (v2 == NULL) goto L_b4;
        v3 = ((char *)((void *)a1)) + 8168;
    } else {
        v4 = sub_1418c3610(((struct s_1418c3610_0 *)(a1->f0x1ff8_64)));
        v5 = ((char *)((void *)a1)) + 16;
        ((struct class_1461fa6d0 *)(v1))->ctor(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))), ((struct s_140001550_33 *)(v5)), v4);
        v2 = (struct s_1418c33a0_32 *)a1->f0x1fe8_64;
        if ((void *)v2 == v1) goto L_b4;
        v6 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        if (v2 == NULL) {
            v7 = ((char *)((void *)a1)) + 8168;
            *(ptr_u *)v7 = v1;
            goto L_b4;
        }
        v3 = ((char *)((void *)a1)) + 8168;
    }
    v8 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
    if (v8 != 1) {
        *(ptr_u *)v3 = v1;
    } else {
        VCALL(v2, 0)(v2, 1);
        *(ptr_u *)v3 = v1;
    }
L_b4:
    sub_1410197f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 568))), a1);
    v9 = a1->f0x205a_8;
    a1->f0x205a_8 = v9 & 0xf7;
    a1->f0x2059_8 = 1;
    if ((v9 & 0x10) != 0) {
        sub_140154900(((uint64_t)(sub_145310cd0(a1->f0x8_64))));
        a1->f0x205a_8 = a1->f0x205a_8 & 0xef;
    }
    v10 = (struct s_1418c33a0_35 *)a1->f0x1f08_64;
    if (v10 != NULL) {
        v11 = (void *)v10->f0x348_64;
        if (v11 != NULL) {
            v12 = (struct s_1418c33a0_36 *)VCALL(v11, 11)(v11);
            if (v12 != NULL) {
                v13 = ((uint64_t)(sub_144f3a1d0(v12->f0x9c_32)));
                if (v13 != 0) {
                    sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1848))), ((void *)(v13)));
                }
            }
        }
    }
    v14 = *(uint32_u *)(((char *)(sub_145310cd0(a1->f0x8_64))) + 156);
    v15 = (struct s_1418c33a0_40 *)sub_1405e5f00(v14);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_1418c33a0_41 *)v15->f0x30_64;
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint8_t *)&g_14abbe8d0;
    v18 = v17;
    if (v16->f0x408_32 == *(uint32_u *)&g_14abbef44) {
        v19 = (uint64_t)((uint32_t)v17 << 1) * 3;
        v20 = ((char *)((void *)v16)) + v19;
        v21 = *(uint8_t *)(((char *)(v20)) + 24);
        if (v21 == 30) {
            v22 = *(uint8_t *)(((char *)(v20)) + 25);
            if (v22 != 30) {
                v23 = v22;
            } else {
                v24 = *(uint8_t *)(((char *)(v20)) + 26);
                if (v24 != 30) {
                    v23 = v24;
                } else {
                    v25 = *(uint8_t *)(((char *)(v20)) + 27);
                    if (v25 != 30) {
                        v23 = v25;
                    } else {
                        v26 = *(uint8_t *)(((char *)(v20)) + 28);
                        if (v26 != 30) {
                            v23 = v26;
                        } else {
                            v27 = *(uint8_t *)(((char *)(v20)) + 29);
                            if (v27 == 30) goto L_b17;
                            v23 = v27;
                        }
                    }
                }
            }
        } else {
            v23 = v21;
        }
        v28 = ((struct s_1400d0610_34 *)(*(ptr_u *)(((char *)((void *)v16)) + ((uint64_t)v23 << 3) + 160)));
        if (v28 != NULL) {
            v28->f0xe8_8 = 1;
            sub_141063c80(((struct class_14651e490 *)(v15)), 1, 1);
            v18 = *(uint8_t *)&g_14abbe8d0;
        }
    }
L_b17:
    v29 = (uint64_t)((uint32_t)v18 << 1) * 3 + 1;
    v30 = 0xff000000;
    do {
        v31 = *(uint8_t *)(((char *)((void *)v16)) + (int32_t)((v30 >> 24) + v29) + 24);
        v30 = v30 + 16777216;
    } while (v31 == 30);
    v32 = *(uint64_u *)(((char *)((void *)v16)) + ((uint64_t)v31 << 3) + 160) + 226;
    *(uint16_u *)v32 = *(uint16_u *)v32 | 1;
    return;
}

float sub_1418c3610(struct s_1418c3610_0 *a1)
{
    if (a1 == NULL) {
        return 25.0f;
    }
    return *(float_u *)(a1->f0x10_64 + 48);
}

struct class_1461fa6d0 *class_1461fa6d0::ctor(struct s_1400016d0_33 *a2, struct s_140001550_33 *a3, float a4)
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1461fa6d0_vtbl *)((void *)&g_1461fa6d0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = as_u32(a4);
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_16 = 0;
    this->f0x42_8 = 0;
    sub_1418c36b0(this, a2, a3);
    return this;
}

void sub_1418c36b0(struct s_1418c36b0_0 *a1, struct s_1418c36b0_1 *a2, struct s_1418c36b0_2 *a3)
{
    struct s_1418c36b0_33 *v1;
    struct s_1418c36b0_34 *v2;
    uint64_t v3, v5, v7, v10, v12, v17, v20, v23, v26, v29, v33, v34, v36, v39, v43, v46, v49, v54, v86,
        v87, v115, v117, v122, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v165,
        v167, v171, v175, v183, v186, v187, v189, v190, v191, v192, v197, v200, v201, v209, v213, v214,
        v236, v240, v241, v244;
    uint32_t v4, v6, v9, v14, v15, v16, v18, v31, v32, v42, v53, v55, v60, v61, v64, v69, v70, v71, v76,
        v77, v79, v80, v81, v82, v83, v84, v85, v89, v90, v92, v93, v94, v96, v98, v99, v102, v103, v104,
        v105, v107, v108, v109, v110, v111, v118, v119, v121, v125, v126, v127, v129, v130, v131, v132,
        v135, v136, v137, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v168, v170, v174, v176, v177, v179, v180, v181, v184, v185, v193, v194, v196, v198, v202, v208,
        v212, v234, v235;
    void *v8, *v11, *v19, *v22, *v24, *v25, *v27, *v38, *v40, *v41, *v47, *v48, *v51, *v56, *v58, *v62,
        *v65, *v88, *v95, *v100, *v113, *v124, *v133, *v138, *v164, *v166, *v169, *v172, *v178, *v182,
        *v199, *v211, *v215, *v216, *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v224, *v225, *v226,
        *v227, *v228, *v229, *v230;
    struct s_1418c36b0_68 *v13;
    struct s_1418c36b0_69 *v21;
    v256_t v28;
    struct s_1418c36b0_72 *v30;
    struct s_1418c36b0_35 *v35;
    struct s_1418c36b0_36 *v37;
    struct s_1418c36b0_37 *v44;
    struct s_1418c36b0_39 *v45;
    bool v50, v134, v195, v205;
    uint8_t v52, v120;
    struct s_1418c36b0_41 *v57;
    struct s_1418c36b0_48 *v59;
    struct s_1418c36b0_42 *v63;
    struct s_1418c36b0_43 *v66, *v67, *v68;
    struct s_1418c36b0_44 *v72;
    struct s_1418c36b0_45 *v73;
    struct s_1418c36b0_46 *v74;
    struct s_1418c36b0_47 *v75;
    struct s_1453cc2b0_0 *v78;
    struct s_1418c36b0_49 *v91;
    uint128_t v97, v101, v123, v128, v139, v173;
    struct s_140047dc0_0 *v106;
    struct s_1418c36b0_51 *v112;
    uint16_t v114, v116, v239, v242;
    struct s_1455ad700_0 *v188;
    struct s_1418c36b0_53 *v203;
    struct s_1418c36b0_54 *v204;
    struct s_1418c36b0_55 *v206;
    struct s_1418c36b0_56 *v207;
    struct s_1418c36b0_57 *v210;
    struct s_1418c36b0_58 *v231;
    struct s_1418c36b0_59 *v232;
    struct s_1418c36b0_60 *v233;
    struct s_1418c36b0_62 *v237;
    struct s_1418c36b0_63 *v238;
    struct s_1418c36b0_65 *v243;
    uint8_t local_2718[80];
    uint8_t local_26c8[56];
    uint64_t local_2690;
    uint8_t local_2688[24];
    uint8_t local_2670[120];
    uint8_t local_25f8[120];
    uint32_t local_2578;
    uint8_t local_2488[24];
    uint8_t local_2468[9088];

    __chkstk();
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1418c36b0_33 *)sub_144e34680(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1418c36b0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = ((uint64_t)(sub_140bc6420(v2)));
        }
        a1->f0x20_64 = v3;
    }
    v4 = a3->f0x4_32;
    if (v4 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = v4 + 31;
        a1->f0x30_64 = 0;
        a1->f0x3a_16 = v4;
        a1->f0x38_16 = (uint16_t)(v6 >> 5);
        if ((v6 & 0x1fffe0) != 0) {
            v7 = (uint32_t)(uint16_t)(v6 >> 5) << 2;
            v8 = (void *)sub_144f97130(v7);
            a1->f0x30_64 = (uint64_t)v8;
            if ((uint16_t)v4 != 0) {
                memset(v8, 0, v7);
            }
        }
        v9 = a1->f0x14_32;
        *(ptr_u *)&local_2718[64] = a1;
        *(ptr_u *)&local_26c8[8] = a2;
        if (v9 >= v4) {
            if (v9 > v4) {
                v10 = (uint64_t)v9 * 112;
                v11 = *(ptr_u *)(*(uint64_u *)&local_2718[64] + 24);
                v12 = (uint64_t)v4 * 112;
                do {
                    v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v11)) + v12 + 56)));
                    if (v13 == NULL) goto continue_b282;
                    v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                    if (v14 != 1) goto continue_b282;
                    VCALL(v13, 1)(v13);
                    v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                continue_b282:
                    v12 = v12 + 112;
                } while (v10 != v12);
            }
        } else {
            if (a1->f0x10_32 >= v4) {
                v16 = v9;
                v17 = a1->f0x18_64;
            } else {
                v17 = sub_144d9c140(8, (uint64_t)v4 * 112);
                v18 = a1->f0x14_32;
                if (v18 != 0) {
                    v19 = (void *)a1->f0x18_64;
                    v20 = (uint64_t)v18 * 112;
                    v21 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v22 = ((char *)(v19)) + 64;
                    *(ptr_u *)&local_26c8[24] = v19;
                    v23 = 0;
                    do {
                        v24 = (void *)(v17 + v23);
                        if (v24 == NULL) goto continue_b295;
                        v25 = ((char *)(v22)) + v23;
                        *(uint16_u *)(((char *)(v24)) + 32) = *(uint16_u *)(((char *)(v25)) - 32);
                        *(v256_u *)v24 = *(v256_u *)(((char *)(v25)) - 64);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v26 = v21->f0x1448_64;
                        if (v26 == 0) {
                            *(uint32_u *)(((char *)(v24)) + 36) = 0;
                        }
                        *(uint32_u *)(((char *)(v24)) + 36) = *(uint32_u *)(((char *)(v25)) - 28);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v26 = v21->f0x1448_64;
                        }
                        if (v26 == 0) {
                            *(uint32_u *)(((char *)(v24)) + 40) = 0;
                        }
                        *(uint32_u *)(((char *)(v24)) + 40) = *(uint32_u *)(((char *)(v25)) - 24);
                        v27 = ((char *)(v25)) - 16;
                        *(uint128_u *)(((char *)(v24)) + 48) = *(uint128_u *)v27;
                        *(uint128_u *)v27 = 0;
                        v28 = *(v256_u *)v25;
                        *(v256_u *)(((char *)(v24)) + 76) = *(v256_u *)(((char *)(v25)) + 12);
                        *(v256_u *)(((char *)(v24)) + 64) = v28;
                    continue_b295:
                        v23 = v23 + 112;
                    } while (v20 != v23);
                    v29 = 0;
                    do {
                        v30 = ((struct s_140003fc0_36 *)(*(ptr_u *)(*(uint64_u *)&local_26c8[24] + v29 + 56)));
                        if (v30 == NULL) goto continue_b301;
                        v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
                        if (v31 != 1) goto continue_b301;
                        VCALL(v30, 1)(v30);
                        v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
                        if (v32 == 1) {
                            VCALL(v30, 2)(v30);
                        }
                    continue_b301:
                        a1 = ((struct class_1461fa6d0 *)(*(ptr_u *)&local_2718[64]));
                        v29 = v29 + 112;
                    } while (v20 != v29);
                }
                v33 = a1->f0x18_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                a1->f0x18_64 = v17;
                a1->f0x10_32 = v4;
                v16 = a1->f0x14_32;
            }
            if (v16 != v4) {
                v34 = (uint64_t)v16 * 112;
                v35 = (struct s_1418c36b0_35 *)(v17 + v34);
                v36 = (uint64_t)v4 * 112 - v34;
                do {
                    if (v35 != NULL) {
                        v35->f0x0_64 = 0x3fffff003fffff;
                        v35->f0x8_64 = 0;
                        v35->f0x10_32 = 0;
                        v35->f0x16_8 = 255;
                        v35->f0x24_64 = 0;
                        v35->f0x1e_32 = 0;
                        v35->f0x17_64 = 0;
                        *(v256_u *)(((char *)((void *)v35)) + 48) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)v35)) + 72) = v256(0, 0, 0, 0);
                        v35->f0x68_32 = 0x3fffff;
                    }
                    v35 = ((struct s_1418c36b0_35 *)(((char *)((void *)v35)) + 112));
                    v36 = v36 - 112;
                } while (v36 != 0);
            }
        }
        v37 = ((struct s_140050480_35 *)(*(ptr_u *)&local_2718[64]));
        v38 = ((char *)((void *)a3)) + 8;
        *(uint32_u *)&local_2718[60] = 0xffffffff;
        *(ptr_u *)&local_26c8[32] = v38;
        v37->f0x14_32 = v4;
        *(uint64_u *)&local_2688[16] = 30;
        v39 = 0;
        do {
            v40 = ((char *)(v38)) + ((v39 << 8) + (v39 << 3));
            v41 = ((char *)(v40)) + 240;
            if ((*(uint8_t *)v41 & 1) != 0) goto continue_b102;
            v42 = *(uint32_u *)&local_2718[60];
            v43 = *(uint64_u *)(((char *)(v40)) + 16);
            local_2578 = 0x3fffff;
            v44 = ((struct s_1418c36b0_37 *)(*(ptr_u *)v40));
            *(uint32_u *)&local_2718[60] = v42 == -1 ? (uint32_t)v39 : v42;
            sub_140198500(*(uint64_u *)(v44->f0x10_64 + 16), &local_2690);
            v45 = (struct s_1418c36b0_39 *)sub_1400bf810(local_2690, &local_2578, 0);
            if (v45 == NULL) {
                v38 = *(ptr_u *)&local_26c8[32];
            } else {
                v46 = v39 * 112;
                v47 = (void *)(*(uint64_u *)(*(uint64_u *)&local_2718[64] + 24) + v46);
                *(uint64_u *)(((char *)(v47)) + 8) = v43;
                *(uint32_u *)(((char *)(v47)) + 104) = local_2578;
                v48 = ((char *)(v47)) + 16;
                *(uint32_u *)v48 = *(uint32_u *)(*(uint64_u *)v40 + 32);
                *(uint8_t *)(((char *)(v47)) + 32) = (*(uint8_t *)v41 >> 1) & 1;
                *(uint64_u *)(((char *)(v47)) + 64) = *(uint64_u *)(((char *)(v40)) + 56);
                *(uint64_u *)(((char *)(v47)) + 72) = *(uint64_u *)(((char *)(v40)) + 64);
                *(uint64_u *)(((char *)(v47)) + 80) = *(uint64_u *)(((char *)(v40)) + 40);
                v49 = *(uint64_u *)(((char *)(v40)) + 48);
                *(uint64_u *)(((char *)(v47)) + 88) = v49;
                v50 = v2 == NULL;
                if (!v50) {
                    v51 = *(ptr_u *)(((char *)(v40)) + 8);
                    if (v51 != NULL) {
                        v52 = ((uint8_t (*)(FD_ANYARGS))VCALL(v51, 7))(v51, v46, v49);
                        *(uint8_t *)(((char *)(v47)) + 23) = v52;
                        *(uint32_u *)(((char *)(v47)) + 4) = 0x3fffff;
                        v53 = v2->f0xc_32;
                        if (v53 == 0) {
                            if (v52 == 0) {
                                v54 = 0xffffffff;
                                *(uint32_u *)v47 = 0x3fffff;
                                goto L_b72;
                            }
                            v54 = 0xffffffff;
                            *(uint32_u *)v47 = 0x3fffff;
                        } else {
                            v55 = *(uint32_u *)v48;
                            v56 = (void *)v2->f0x10_64;
                            v54 = 0;
                            for (;;) {
                                v57 = ((struct s_140189430_33 *)(*(ptr_u *)(((char *)(v56)) + (v54 << 3))));
                                if (v57 != NULL && v57->f0x88_64 == v43 && v57->f0x84_32 == v55) break;
                                v54 = v54 + 1;
                                if (v53 == v54) {
                                    v54 = 0xffffffff;
                                    break;
                                }
                            }
                            if (v52 == 0) {
                                if (v53 <= (uint32_t)v54) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                    goto L_b72;
                                }
                                v58 = *(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v54 << 3));
                                if (v58 == NULL) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                    goto L_b72;
                                }
                                if (*(uint8_t *)(((char *)(v58)) + 150) != 0) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                    goto L_b72;
                                }
                                if ((*(uint8_t *)(((char *)(v58)) + 46) & 1) == 0 && *(uint8_t *)(((char *)(v58)) + 45) >= 240) {
                                    if ((*(uint8_t *)(((char *)(v58)) + 44) & 0xf) == 4) {
                                        v59 = ((struct s_140003730_35 *)(((char *)(v58)) + 16));
                                        goto L_b111;
                                    }
                                }
                                if ((*(uint8_t *)(((char *)(v58)) + 78) & 1) == 0 && *(uint8_t *)(((char *)(v58)) + 77) >= 240) {
                                    if ((*(uint8_t *)(((char *)(v58)) + 76) & 0xf) == 4) {
                                        v59 = ((struct s_140003730_35 *)(((char *)(v58)) + 48));
                                        goto L_b111;
                                    }
                                }
                                if ((*(uint8_t *)(((char *)(v58)) + 110) & 1) != 0) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                    goto L_b72;
                                }
                                if (*(uint8_t *)(((char *)(v58)) + 109) < 240) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                    goto L_b72;
                                }
                                if ((*(uint8_t *)(((char *)(v58)) + 108) & 0xf) != 4) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                    goto L_b72;
                                }
                                v59 = ((struct s_140003730_35 *)(((char *)(v58)) + 80));
                            L_b111:
                                v60 = v59->f0x18_32;
                                *(uint32_u *)v47 = v60;
                                if ((~v60 & 0x3fffff) == 0) goto L_b72;
                                v61 = v60;
                                goto L_b89;
                            }
                            if (v53 <= (uint32_t)v54) {
                                *(uint32_u *)v47 = 0x3fffff;
                            } else {
                                v62 = *(ptr_u *)(((char *)(v56)) + ((uint64_t)(uint32_t)v54 << 3));
                                if (v62 == NULL) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                } else if (*(uint8_t *)(((char *)(v62)) + 150) != 1) {
                                    *(uint32_u *)v47 = 0x3fffff;
                                } else {
                                    if ((*(uint8_t *)(((char *)(v62)) + 46) & 1) == 0 && *(uint8_t *)(((char *)(v62)) + 45) >= 240) {
                                        if ((*(uint8_t *)(((char *)(v62)) + 44) & 0xf) == 4) {
                                            v63 = ((struct s_140003730_35 *)(((char *)(v62)) + 16));
                                            goto L_b107;
                                        }
                                    }
                                    if ((*(uint8_t *)(((char *)(v62)) + 78) & 1) == 0 && *(uint8_t *)(((char *)(v62)) + 77) >= 240) {
                                        if ((*(uint8_t *)(((char *)(v62)) + 76) & 0xf) == 4) {
                                            v63 = ((struct s_140003730_35 *)(((char *)(v62)) + 48));
                                            goto L_b107;
                                        }
                                    }
                                    if ((*(uint8_t *)(((char *)(v62)) + 110) & 1) != 0) {
                                        *(uint32_u *)v47 = 0x3fffff;
                                        goto L_b53;
                                    }
                                    if (*(uint8_t *)(((char *)(v62)) + 109) < 240) {
                                        *(uint32_u *)v47 = 0x3fffff;
                                        goto L_b53;
                                    }
                                    if ((*(uint8_t *)(((char *)(v62)) + 108) & 0xf) != 4) {
                                        *(uint32_u *)v47 = 0x3fffff;
                                        goto L_b53;
                                    }
                                    v63 = ((struct s_140003730_35 *)(((char *)(v62)) + 80));
                                L_b107:
                                    v64 = v63->f0x18_32;
                                    *(uint32_u *)v47 = v64;
                                    if ((~v64 & 0x3fffff) != 0) {
                                        v61 = v64;
                                        goto L_b89;
                                    }
                                }
                            }
                        }
                    L_b53:
                        if (v2->f0xc_32 <= (uint32_t)v54) {
                            v61 = 0x3fffff;
                        } else {
                            v65 = *(ptr_u *)(v2->f0x10_64 + ((uint64_t)(uint32_t)v54 << 3));
                            if (v65 == NULL) {
                                v61 = 0x3fffff;
                                goto L_b88;
                            }
                            if (*(uint8_t *)(((char *)(v65)) + 150) == 1) {
                                v61 = 0x3fffff;
                            } else {
                                v61 = 0x3fffff;
                                goto L_b88;
                            L_b72:
                                if (v2->f0xc_32 <= (uint32_t)v54) {
                                    v61 = 0x3fffff;
                                    goto L_b88;
                                }
                                v65 = *(ptr_u *)(v2->f0x10_64 + ((uint64_t)(uint32_t)v54 << 3));
                                if (v65 == NULL || *(uint8_t *)(((char *)(v65)) + 150) != 0) {
                                    v61 = 0x3fffff;
                                    goto L_b88;
                                }
                                v61 = 0x3fffff;
                            }
                            if ((*(uint8_t *)(((char *)(v65)) + 46) & 1) == 0 && *(uint8_t *)(((char *)(v65)) + 45) >= 240) {
                                if ((*(uint8_t *)(((char *)(v65)) + 44) & 0xf) == 3) {
                                    v66 = ((struct s_140003730_35 *)(((char *)(v65)) + 16));
                                    v61 = v66->f0x18_32;
                                    goto L_b88;
                                }
                            }
                            if ((*(uint8_t *)(((char *)(v65)) + 78) & 1) == 0 && *(uint8_t *)(((char *)(v65)) + 77) >= 240) {
                                if ((*(uint8_t *)(((char *)(v65)) + 76) & 0xf) == 3) {
                                    v67 = ((struct s_140003730_35 *)(((char *)(v65)) + 48));
                                    v61 = v67->f0x18_32;
                                    goto L_b88;
                                }
                            }
                            if ((*(uint8_t *)(((char *)(v65)) + 110) & 1) == 0 && *(uint8_t *)(((char *)(v65)) + 109) >= 240) {
                                if ((*(uint8_t *)(((char *)(v65)) + 108) & 0xf) == 3) {
                                    v68 = ((struct s_140003730_35 *)(((char *)(v65)) + 80));
                                    v61 = v68->f0x18_32;
                                }
                            }
                        }
                    L_b88:
                        *(uint32_u *)v47 = v61;
                        goto L_b89;
                    }
                }
                v69 = (uint32_t)v45->f0x84_8 & 7;
                if (v69 == 1) {
                    v70 = v45->f0x58_32;
                    *(uint32_u *)v47 = v70;
                    *(uint8_t *)(((char *)(v47)) + 23) = 1;
                    v61 = v70;
                } else if (v69 != 2) {
                    v61 = *(uint32_u *)v47;
                } else {
                    v71 = v45->f0x58_32;
                    *(uint32_u *)v47 = v71;
                    *(uint8_t *)(((char *)(v47)) + 23) = 0;
                    v61 = v71;
                }
            L_b89:
                if ((~v61 & 0x3fffff) == 0) {
                    v38 = *(ptr_u *)&local_26c8[32];
                } else {
                    v72 = ((struct s_14003eee0_32 *)(*(ptr_u *)&local_2718[64]));
                    v73 = (struct s_1418c36b0_45 *)sub_144e3f020(v72->f0x14_32, ((void *)(v72->f0x18_64)), (uint32_t)v39);
                    if (v73 == NULL) {
                        sub_145eb4d90(((struct s_145eb4d90_0 *)(v47)));
                    } else {
                        v74 = (struct s_1418c36b0_46 *)v73->f0x18_64;
                        if (v74 == NULL) {
                            sub_145eb4d90(((struct s_145eb4d90_0 *)(v47)));
                        } else {
                            if (v74->f0x6c_16 != 0) {
                                sub_140a0e540(a3, local_2488, (uint32_t)v39);
                                v75 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v47)) + 56)));
                                if (v75 != NULL) {
                                    v76 = atomic_add32((uint64_t)&v75->f0x8_32, 0xffffffff);
                                    if (v76 == 1) {
                                        VCALL(v75, 1)(v75, local_2488);
                                        v77 = atomic_add32((uint64_t)&v75->f0xc_32, 0xffffffff);
                                        if (v77 == 1) {
                                            VCALL(v75, 2)(v75);
                                        }
                                    }
                                }
                                v78 = ((struct s_1427bf3c0_32 *)(*(ptr_u *)local_2488));
                                *(uint128_u *)(((char *)(v47)) + 48) = *(uint128_t *)local_2488;
                                if (v78 != NULL) {
                                    v73->f0x9e_8 = v73->f0x9e_8 | 1;
                                    if (!v50) {
                                        sub_1453cc2b0(v78, sub_140bc6420(v2));
                                    }
                                }
                                v79 = *(uint32_u *)&local_2688[20];
                                *(uint32_u *)&local_2688[20] = v79 + 1;
                                *(uint32_u *)(local_2718 + ((uint64_t)v79 << 2) + 168) = v39;
                                v38 = *(ptr_u *)&local_26c8[32];
                                goto continue_b102;
                            }
                            sub_145eb4d90(((struct s_145eb4d90_0 *)(v47)));
                        }
                    }
                    v38 = *(ptr_u *)&local_26c8[32];
                }
            }
        continue_b102:
            v39 = v39 + 1;
        } while (v39 != v4);
        v80 = *(uint32_u *)&local_2688[20];
        a1 = ((struct class_1461fa6d0 *)(*(ptr_u *)&local_2718[64]));
        a1->f0x42_8 = v80 > 1;
        *(v256_u *)&local_25f8[88] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_2488[16] = local_2468;
        *(uint64_u *)local_2488 = 64;
        *(v256_u *)&local_25f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_25f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_25f8 = v256(0, 0, 0, 0);
        v81 = *(uint32_u *)&local_2688[20];
        *(uint64_u *)local_2468 = 0x8080808080808080;
        *(uint64_u *)&local_2468[8] = 0x8080808080808080;
        *(uint64_u *)&local_2468[144] = 0x8080808080808080;
        *(uint64_u *)&local_2468[152] = 0x8080808080808080;
        *(uint64_u *)&local_2468[288] = 0x8080808080808080;
        *(uint64_u *)&local_2468[296] = 0x8080808080808080;
        *(uint64_u *)&local_2468[432] = 0x8080808080808080;
        *(uint64_u *)&local_2468[440] = 0x8080808080808080;
        *(uint64_u *)&local_2468[576] = 0x8080808080808080;
        *(uint64_u *)&local_2468[584] = 0x8080808080808080;
        *(uint64_u *)&local_2468[720] = 0x8080808080808080;
        *(uint64_u *)&local_2468[728] = 0x8080808080808080;
        *(uint64_u *)&local_2468[864] = 0x8080808080808080;
        *(uint64_u *)&local_2468[872] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1008] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1016] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1152] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1160] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1296] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1304] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1440] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1448] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1584] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1592] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1728] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1736] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1872] = 0x8080808080808080;
        *(uint64_u *)&local_2468[1880] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2016] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2024] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2160] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2168] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2304] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2312] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2448] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2456] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2592] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2600] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2736] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2744] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2880] = 0x8080808080808080;
        *(uint64_u *)&local_2468[2888] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3024] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3032] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3168] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3176] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3312] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3320] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3456] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3464] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3600] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3608] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3744] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3752] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3888] = 0x8080808080808080;
        *(uint64_u *)&local_2468[3896] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4032] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4040] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4176] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4184] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4320] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4328] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4464] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4472] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4608] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4616] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4752] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4760] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4896] = 0x8080808080808080;
        *(uint64_u *)&local_2468[4904] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5040] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5048] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5184] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5192] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5328] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5336] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5472] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5480] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5616] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5624] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5760] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5768] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5904] = 0x8080808080808080;
        *(uint64_u *)&local_2468[5912] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6048] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6056] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6192] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6200] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6336] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6344] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6480] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6488] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6624] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6632] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6768] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6776] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6912] = 0x8080808080808080;
        *(uint64_u *)&local_2468[6920] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7056] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7064] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7200] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7208] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7344] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7352] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7488] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7496] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7632] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7640] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7776] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7784] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7920] = 0x8080808080808080;
        *(uint64_u *)&local_2468[7928] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8064] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8072] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8208] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8216] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8352] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8360] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8496] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8504] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8640] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8648] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8784] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8792] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8928] = 0x8080808080808080;
        *(uint64_u *)&local_2468[8936] = 0x8080808080808080;
        *(uint64_u *)&local_2468[9072] = 0x8080808080808080;
        *(uint64_u *)&local_2468[9080] = 0x8080808080808080;
        if (v81 == 0) {
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_26c8[8]));
            *(uint32_u *)&local_2718[56] = 0;
            v82 = v80;
        } else {
            v83 = *(uint32_u *)&local_2718[60];
            *(uint32_u *)&local_26c8[4] = v80;
            *(uint32_u *)&local_2718[56] = 0;
            *(uint32_u *)&local_2718[76] = 0;
            v84 = 0;
            v85 = v80;
            v86 = v81;
            do {
                v87 = v84;
                *(uint32_u *)&local_2718[52] = v84;
                v88 = (void *)a1->f0x18_64;
                v89 = a1->f0x14_32;
                v90 = *(uint32_u *)(local_2718 + (v87 << 2) + 168);
                *(uint64_u *)&local_26c8[40] = v87;
                v91 = (struct s_1418c36b0_49 *)sub_144e3f020(v89, v88, v90);
                *(ptr_u *)&local_26c8[48] = v91;
                *(uint64_u *)&local_26c8[24] = v91->f0x18_64;
                sub_140019da0(*(uint32_u *)(((char *)(v38)) + (((uint64_t)v90 << 8) + ((uint64_t)v90 << 3)) + 28), local_26c8);
                if (v90 != v83) {
                    v92 = *(uint32_u *)local_2488;
                    if (v92 == 0) {
                        v93 = *(uint32_u *)&local_2718[52];
                        goto continue_b183;
                    }
                    *(uint32_u *)&local_2718[48] = v85;
                    v94 = *(uint32_u *)local_26c8;
                    v95 = *(ptr_u *)&local_2488[16];
                    v96 = v92 - 1;
                    v97 = (uint8_t)v94 & 0x7f;
                    v98 = v94 >> 7;
                    for (;;) {
                        v99 = v98 & v96;
                        v100 = ((char *)(v95)) + (uint64_t)v99 * 144;
                        v101 = *(uint128_t *)v100;
                        v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v102 != 0) {
                            v103 = (uint16_t)v102;
                            do {
                                v104 = ctz32(v103);
                                if (*(uint32_u *)(((char *)(v100)) + ((uint64_t)v104 << 3) + 16) != v94) goto continue_1418c4051;
                                v105 = (v99 << 4) | v104;
                                if (v105 == -1) {
                                    v85 = *(uint32_u *)&local_2718[48];
                                    v93 = *(uint32_u *)&local_2718[52];
                                    goto continue_b183;
                                }
                                v106 = ((struct s_14002cb00_35 *)(*(ptr_u *)(local_2718 + ((int64_t)*(int32_u *)(((char *)(v95)) + (uint64_t)(v105 >> 4) * 144 + ((uint64_t)(v104 & 0xf) << 3) + 20) << 3) + 416)));
                                *(ptr_u *)&local_26c8[16] = v106;
                                if ((uint8_t)sub_140047dc0(v106, v94, local_2688) == 0) {
                                    v85 = *(uint32_u *)&local_2718[48];
                                    v93 = *(uint32_u *)&local_2718[52];
                                    goto continue_b183;
                                }
                                v107 = *(uint32_u *)&local_2718[56];
                                if (*(uint64_u *)(*(uint64_u *)&local_26c8[16] + 40) == 0) {
                                    v85 = *(uint32_u *)&local_2718[48];
                                    v93 = *(uint32_u *)&local_2718[52];
                                    goto continue_b183;
                                }
                                if (v107 <= 29) {
                                    v108 = v107;
                                    v109 = v94;
                                    goto L_b131;
                                }
                                v85 = *(uint32_u *)&local_2718[48];
                                v93 = *(uint32_u *)&local_2718[52];
                                goto continue_b183;
                            continue_1418c4051:
                                v110 = (v103 - 1) & v103;
                                v103 = v110;
                            } while (v103 != 0);
                        }
                        if (movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0)) != 0) break;
                        v98 = v99 + 1;
                    }
                    v85 = *(uint32_u *)&local_2718[48];
                    v93 = *(uint32_u *)&local_2718[52];
                    goto continue_b183;
                }
                v111 = *(uint32_u *)&local_2718[56];
                *(uint32_u *)&local_2718[48] = v85;
                if (v111 >= 30) {
                    v85 = *(uint32_u *)&local_2718[48];
                    v93 = *(uint32_u *)&local_2718[52];
                    goto continue_b183;
                }
                v108 = v111;
                v109 = 0;
            L_b131:
                v112 = ((struct s_1401f1940_35 *)(*(ptr_u *)&local_26c8[24]));
                v113 = ((char *)(v88)) + (uint64_t)v90 * 112;
                v114 = *(uint32_u *)&local_2718[76];
                *(uint8_t *)(((char *)(v113)) + 22) = v108;
                *(uint16_u *)(((char *)(v113)) + 20) = v114;
                v115 = v108;
                v116 = v112->f0x6c_16;
                *(uint32_u *)(local_2718 + (v115 << 2) + 288) = v109;
                *(ptr_u *)(local_2718 + (v115 << 3) + 416) = v112;
                *(uint64_u *)&local_26c8[16] = v116;
                if (v116 != 0) {
                    v117 = 0;
                    do {
                        v118 = *(uint32_u *)local_2488;
                        v119 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_26c8[24] + 40) + v117 * 80 + 28);
                        v120 = (uint8_t)v119 & 0x7f;
                        v121 = v119 >> 7;
                        if (v118 == 0) {
                            v122 = v118;
                            v123 = v_shuffle8x16((uint128_t)v120, (uint128_t)v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        } else {
                            v124 = *(ptr_u *)&local_2488[16];
                            v125 = v118 - 1;
                            v123 = v_shuffle8x16((uint128_t)v120, (uint128_t)v120, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v126 = v121;
                            for (;;) {
                                v127 = v126 & v125;
                                v112 = ((struct s_1401f1940_35 *)(((char *)(v124)) + (uint64_t)v127 * 144));
                                v128 = *(uint128_t *)v112;
                                v129 = movemask8x16(v_eq8x16(v128, v123));
                                if (v129 != 0) {
                                    v130 = (uint16_t)v129;
                                    do {
                                        v131 = ctz32(v130);
                                        if (*(uint32_u *)(((char *)((void *)v112)) + ((uint64_t)v131 << 3) + 16) != v119) goto continue_1418c4198;
                                        if ((v131 | (v127 << 4)) != -1) goto continue_b181;
                                        v122 = v118;
                                        goto break_b142;
                                    continue_1418c4198:
                                        v132 = (v130 - 1) & v130;
                                        v130 = v132;
                                    } while (v130 != 0);
                                }
                                if (movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0)) != 0) {
                                    v122 = v118;
                                    break;
                                }
                                v126 = v127 + 1;
                            }
                        }
                        for (;;) {
                        break_b142:
                            v133 = *(ptr_u *)&local_2488[16];
                            v134 = (uint32_t)v122 == 0;
                            if (v134) {
                                v135 = 0;
                            } else {
                                v136 = v122 - 1;
                                v137 = v136 & v121;
                                for (;;) {
                                    v138 = ((char *)(v133)) + (uint64_t)v137 * 144;
                                    v139 = *(uint128_t *)v138;
                                    v140 = movemask8x16(v_eq8x16(v139, v123));
                                    if (v140 != 0) {
                                        v141 = (uint16_t)v140;
                                        do {
                                            v142 = ctz32(v141);
                                            if (*(uint32_u *)(((char *)(v138)) + ((uint64_t)v142 << 3) + 16) != v119) goto continue_1418c4207;
                                            v143 = (uint32_t)v122 << 4;
                                            v144 = v142 | (v137 << 4);
                                            if (v144 == v143) {
                                                v145 = v143;
                                                v112 = (struct s_1418c36b0_51 *)(uint64_t)v144;
                                                *(uint32_u *)(((char *)(v133)) + (uint64_t)(v145 >> 4) * 144 + ((uint64_t)(v145 & 0xf) << 3) + 20) = *(uint32_u *)&local_2718[56];
                                                goto continue_b181;
                                            }
                                            v112 = (struct s_1418c36b0_51 *)(uint64_t)v144;
                                            do {
                                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v133)) + (uint64_t)((uint32_t)(uint64_t)v112 >> 4) * 144 + ((uint32_t)(uint64_t)v112 & 0xf)))) goto continue_1418c43eb;
                                                v146 = (uint32_t)(uint64_t)v112;
                                                *(uint32_u *)(((char *)(v133)) + (uint64_t)(v146 >> 4) * 144 + ((uint64_t)(v146 & 0xf) << 3) + 20) = *(uint32_u *)&local_2718[56];
                                                goto continue_b181;
                                            continue_1418c43eb:
                                                v147 = (uint32_t)(uint64_t)v112 + 1;
                                                v112 = (struct s_1418c36b0_51 *)(uint64_t)v147;
                                            } while (v143 != v147);
                                            v148 = v143;
                                            v112 = (struct s_1418c36b0_51 *)(uint64_t)v147;
                                            *(uint32_u *)(((char *)(v133)) + (uint64_t)(v148 >> 4) * 144 + ((uint64_t)(v148 & 0xf) << 3) + 20) = *(uint32_u *)&local_2718[56];
                                            goto continue_b181;
                                        continue_1418c4207:
                                            v149 = (v141 - 1) & v141;
                                            v141 = v149;
                                        } while (v141 != 0);
                                    }
                                    v150 = movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0));
                                    if (v150 != 0) break;
                                    v137 = (v137 + 1) & v136;
                                }
                                v151 = *(uint32_u *)&local_2488[4];
                                if (v151 != (uint32_t)v122 * 1392 / 100) break;
                                v135 = v151;
                            }
                            v152 = v135 << 1;
                            v153 = mulhi_u64((uint64_t)(v152 < 17 ? 16 : v152) * 100 + 86, 0x2f149902f149903) - 1;
                            v154 = (v153 >> 1) | v153;
                            v155 = (v154 >> 2) | v154;
                            v156 = (v155 >> 4) | v155;
                            v157 = (v156 >> 8) | v156;
                            v158 = (v157 >> 16) | v157;
                            v159 = v158 + 1;
                            if (v158 < 1039) {
                                v160 = (uint64_t)local_2468;
                            } else {
                                v160 = sub_144d9c140(16, (v159 & 0xfffffffffffffff0) * 9);
                            }
                            *(uint64_u *)&local_2488[16] = v160;
                            *(uint32_u *)local_2488 = (uint32_t)(v159 >> 4);
                            v161 = (v159 & 0xfffffffffffffff0) * 9;
                            v162 = (uint64_t)(uint32_t)v122 * 144 + (uint64_t)v133;
                            v163 = 0;
                            do {
                                *(uint64_u *)(v160 + v163) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v160 + v163))) + 8) = 0x8080808080808080;
                                v163 = v163 + 144;
                            } while (v161 != v163);
                            if (!v134) {
                                v164 = v133;
                                do {
                                    v165 = 0;
                                    do {
                                        v166 = ((char *)(v164)) + v165;
                                        if (sub_overflow_s8(0, *(uint8_t *)v166)) goto continue_b164;
                                        v167 = (uint64_t)v164 + (v165 << 3) + 16;
                                        v168 = *(uint32_u *)v167;
                                        v169 = *(ptr_u *)&local_2488[16];
                                        v170 = *(uint32_u *)local_2488 - 1;
                                        v171 = (v168 >> 7) & v170;
                                        for (;;) {
                                            v172 = ((char *)(v169)) + v171 * 144;
                                            v173 = *(uint128_t *)v172;
                                            v174 = movemask8x16(v_select8x16(v173, v_neg8x16(v173), v173) & v_ne8x16(v173, 0));
                                            if (v174 != 0) break;
                                            v171 = ((uint32_t)v171 + 1) & v170;
                                        }
                                        v175 = ctz32(v174);
                                        *(uint8_t *)(((char *)(v172)) + v175) = (uint8_t)v168 & 0x7f;
                                        *(uint64_u *)(((char *)(v172)) + (v175 << 3) + 16) = *(uint64_u *)v167;
                                        *(uint8_t *)v166 = 128;
                                    continue_b164:
                                        v165 = v165 + 1;
                                    } while (v165 != 16);
                                    v164 = ((char *)(v164)) + 144;
                                } while ((uint64_t)v164 != v162);
                            }
                            if (((v133 == NULL) | ((void *)local_2468 == v133)) != 0) {
                                v122 = *(uint32_u *)local_2488;
                            } else {
                                sub_144d9c130(((uint64_t)(v133)));
                                v122 = *(uint32_u *)local_2488;
                            }
                        }
                        v176 = ctz32(v150);
                        *(uint8_t *)(((char *)(v138)) + v176) = v120;
                        *(uint32_u *)&local_2488[4] = *(uint32_u *)&local_2488[4] + 1;
                        v177 = (v137 << 4) | v176;
                        v178 = *(ptr_u *)&local_2488[16];
                        v179 = *(uint32_u *)local_2488 << 4;
                        if (v177 == v179) {
                            v180 = v177;
                        } else {
                            v180 = v177;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v178)) + (uint64_t)(v180 >> 4) * 144 + (v180 & 0xf)))) break;
                                v181 = v180 + 1;
                                if (v179 == v181) {
                                    v180 = v179;
                                    break;
                                }
                                v180 = v181;
                            }
                        }
                        *(uint32_u *)(((char *)(v178)) + (uint64_t)(v180 >> 4) * 144 + ((uint64_t)(v180 & 0xf) << 3) + 16) = v119;
                        v112 = (struct s_1418c36b0_51 *)(uint64_t)v150;
                        *(uint32_u *)(((char *)(v178)) + (uint64_t)(v180 >> 4) * 144 + ((uint64_t)(v180 & 0xf) << 3) + 20) = *(uint32_u *)&local_2718[56];
                    continue_b181:
                        v117 = v117 + 1;
                    } while (v117 != *(uint64_u *)&local_26c8[16]);
                }
                v182 = *(ptr_u *)&local_26c8[48];
                v183 = *(uint64_u *)&local_26c8[40];
                v184 = *(uint64_u *)&local_26c8[16];
                *(uint32_u *)&local_2718[56] = *(uint32_u *)&local_2718[56] + 1;
                v185 = v184 + *(uint32_u *)&local_2718[76];
                v186 = (uint64_t)local_2670 + (v183 << 2);
                v187 = VCALL(v182, 8)(v182, 0, v112);
                v188 = ((struct s_1400668b0_32 *)(*(ptr_u *)&local_26c8[8]));
                sub_1455ad700(v188, (uint32_t)v187, 0, 4);
                sub_1455ad700(v188, (uint32_t)v187, 1, 8);
                sub_1455ad700(v188, (uint32_t)v187, 2, 16);
                sub_1455ad700(v188, (uint32_t)v187, 3, 32);
                sub_1455ad700(v188, (uint32_t)v187, 6, 64);
                sub_1455ad700(v188, (uint32_t)v187, 7, 128);
                v189 = VCALL(v182, 8)(v182, 1, 7, 128);
                sub_1455ad700(v188, (uint32_t)v189, 0, 4);
                sub_1455ad700(v188, (uint32_t)v189, 1, 8);
                sub_1455ad700(v188, (uint32_t)v189, 2, 16);
                sub_1455ad700(v188, (uint32_t)v189, 3, 32);
                sub_1455ad700(v188, (uint32_t)v189, 6, 64);
                sub_1455ad700(v188, (uint32_t)v189, 7, 128);
                v190 = VCALL(v182, 8)(v182, 2, 7, 128);
                sub_1455ad700(v188, (uint32_t)v190, 0, 4);
                sub_1455ad700(v188, (uint32_t)v190, 1, 8);
                sub_1455ad700(v188, (uint32_t)v190, 2, 16);
                sub_1455ad700(v188, (uint32_t)v190, 3, 32);
                sub_1455ad700(v188, (uint32_t)v190, 6, 64);
                sub_1455ad700(v188, (uint32_t)v190, 7, 128);
                v191 = VCALL(v182, 8)(v182, 3, 7, 128);
                sub_1455ad700(v188, (uint32_t)v191, 0, 4);
                sub_1455ad700(v188, (uint32_t)v191, 1, 8);
                sub_1455ad700(v188, (uint32_t)v191, 2, 16);
                sub_1455ad700(v188, (uint32_t)v191, 3, 32);
                sub_1455ad700(v188, (uint32_t)v191, 6, 64);
                sub_1455ad700(v188, (uint32_t)v191, 7, 128);
                v192 = v186 + 4;
                v93 = *(uint32_u *)&local_2718[52] - 1;
                memmove(((void *)(v186)), ((void *)(v192)), ((uint64_t)(local_2670 + ((uint64_t)*(uint32_u *)&local_2688[20] << 2) - v192)));
                v193 = *(uint32_u *)&local_2688[20];
                a1 = ((struct class_1461fa6d0 *)(*(ptr_u *)&local_2718[64]));
                v38 = *(ptr_u *)&local_26c8[32];
                v83 = *(uint32_u *)&local_2718[60];
                v85 = *(uint32_u *)&local_2718[48];
                *(uint32_u *)&local_2718[76] = v185;
                v194 = v193 - 1;
                *(uint32_u *)&local_2688[20] = v194;
                v86 = v194;
            continue_b183:
                v195 = ((v93 == (uint32_t)(v86 - 1)) & ((int32_t)v86 > 0) & (v85 > (uint32_t)v86)) != 0;
                v196 = v195 ? 0 : v93 + 1;
                v84 = v196;
                v85 = v195 ? (uint32_t)v86 : v85;
            } while (v84 < (uint32_t)v86);
            if ((int32_t)v86 < 1) {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_26c8[8]));
                v82 = *(uint32_u *)&local_26c8[4];
            } else {
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_26c8[8]));
                v82 = *(uint32_u *)&local_26c8[4];
                v197 = 0;
                do {
                    sub_145eb4d90(((struct s_145eb4d90_0 *)((uint64_t)*(uint32_u *)(local_2718 + (v197 << 2) + 168) * 112 + a1->f0x18_64)));
                    v197 = v197 + 1;
                } while ((uint32_t)v86 != v197);
            }
        }
        v198 = a1->f0x14_32;
        if (v198 != 0) {
            v199 = (void *)a1->f0x18_64;
            v200 = (uint64_t)v198 * 112;
            v201 = 0;
            do {
                v202 = *(uint32_u *)(((char *)(v199)) + v201 + 104);
                if ((~v202 & 0x3fffff) == 0) goto continue_b196;
                v203 = (struct s_1418c36b0_53 *)sub_144e929d0(v202);
                if (v203 != NULL && (v203->f0x84_8 & 0x27) == 34) {
                    sub_1400b7520(v203, 1);
                }
            continue_b196:
                v201 = v201 + 112;
            } while (v200 != v201);
        }
        if (class_1462e6510__vf21((struct class_1462e6510 *)a2) == 0) {
            sub_140ae0b10(a2, 0);
        }
        if (((*(uint32_u *)&local_2718[56] > 1) & (v82 > 1)) == 1) {
            v204 = (struct s_1418c36b0_54 *)sub_144d9fa40(a2->f0x9c_32);
            v205 = v204 == NULL;
            if (!v205) {
                sub_14095f180(v204, 0, 0);
            }
            v206 = (struct s_1418c36b0_55 *)class_1462e6510__vf36((struct class_1462e6510 *)a2);
            if (v206 != NULL) {
                v207 = (struct s_1418c36b0_56 *)v206->f0x80_64;
                if (v207 != NULL && v207->f0x40_64 != 0) {
                    sub_1447af420(v206, local_26c8, *(uint32_u *)&local_2718[56], ((uint64_t)(&local_2578)), ((uint64_t)(local_25f8)));
                    if (*(uint8_t *)local_26c8 == 0) {
                        if (v205 || *(uint8_t *)&local_26c8[1] == 0) goto L_b216;
                    } else if (v204 == NULL) goto L_b216;
                    *(uint8_t *)&local_2688[8] = 0;
                    v208 = v204->f0x190_32;
                    if (v208 != 0) {
                        v209 = 0;
                        do {
                            if ((*(uint8_t *)(((char *)((void *)v204)) + (v209 << 2) + 445) & 0x10) != 0) {
                                sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v204)) + (v209 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 12, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                            }
                            v209 = v209 + 1;
                        } while (v208 != v209);
                    }
                }
            }
        L_b216:
            v210 = (struct s_1418c36b0_57 *)sub_144e258f0(a2);
            if (v210 != NULL && v210->f0x10_32 != 0) {
                VCALL(v210, 142)(v210, 0);
            }
        }
        v211 = *(ptr_u *)&local_2488[16];
        v212 = *(uint32_u *)local_2488;
        if (v212 != 0) {
            v213 = ((uint64_t)v212 << 4) + ((uint64_t)v212 << 7);
            v214 = 0;
            do {
                v215 = ((char *)(v211)) + v214;
                if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                    *(uint8_t *)v215 = 128;
                }
                v216 = ((char *)(v215)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                    *(uint8_t *)v216 = 128;
                }
                v217 = ((char *)(v215)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                    *(uint8_t *)v217 = 128;
                }
                v218 = ((char *)(v215)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                    *(uint8_t *)v218 = 128;
                }
                v219 = ((char *)(v215)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                    *(uint8_t *)v219 = 128;
                }
                v220 = ((char *)(v215)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                    *(uint8_t *)v220 = 128;
                }
                v221 = ((char *)(v215)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                    *(uint8_t *)v221 = 128;
                }
                v222 = ((char *)(v215)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                    *(uint8_t *)v222 = 128;
                }
                v223 = ((char *)(v215)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                    *(uint8_t *)v223 = 128;
                }
                v224 = ((char *)(v215)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                    *(uint8_t *)v224 = 128;
                }
                v225 = ((char *)(v215)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                    *(uint8_t *)v225 = 128;
                }
                v226 = ((char *)(v215)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                    *(uint8_t *)v226 = 128;
                }
                v227 = ((char *)(v215)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                    *(uint8_t *)v227 = 128;
                }
                v228 = ((char *)(v215)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                    *(uint8_t *)v228 = 128;
                }
                v229 = ((char *)(v215)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                    *(uint8_t *)v229 = 128;
                }
                v230 = ((char *)(v215)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                    *(uint8_t *)v230 = 128;
                }
                v214 = v214 + 144;
            } while (v213 != v214);
            v211 = *(ptr_u *)&local_2488[16];
        }
        *(uint32_u *)&local_2488[4] = 0;
        if (((v211 == NULL) | ((void *)local_2468 == v211)) == 0) {
            sub_144d9c130(((uint64_t)(v211)));
        }
    }
    v231 = (struct s_1418c36b0_58 *)sub_144eaa5a0(a2->f0x9c_32);
    if (v231 != NULL) {
        v232 = (struct s_1418c36b0_59 *)v231->f0x28_64;
        if (v232 != NULL) {
            v233 = (struct s_1418c36b0_60 *)v232->f0x28_64;
            if (v233 != NULL) {
                if ((*(uint8_t *)(v233->f0x10_64 + 866) & 8) != 0) {
                    a2->f0x37_8 = a2->f0x37_8 | 0x80;
                }
            }
        }
    }
    v234 = a1->f0x14_32;
    if (v234 == 0) {
        return;
    }
    v235 = v234;
    v236 = 0;
    do {
        v237 = (struct s_1418c36b0_62 *)sub_144e3f020(v235, ((void *)(a1->f0x18_64)), (uint32_t)v236);
        if (v237 == NULL) goto continue_b273;
        v238 = (struct s_1418c36b0_63 *)v237->f0x10_64;
        v239 = v238->f0x18_16;
        if (v239 == 0) goto continue_b273;
        v240 = v236 * 112;
        v241 = 0;
        v242 = v239;
        do {
            v243 = (struct s_1418c36b0_65 *)sub_144f42240(((struct s_144f42240_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(v238->f0x10_64 + (v241 << 3)) + 3224) + 8)), 0x99177ad3);
            if (v243 == NULL) goto continue_b271;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v242 = v238->f0x18_16;
            }
            v244 = a1->f0x18_64 + v240 + 36;
            *(uint32_u *)v244 = *(uint32_u *)v244 | v243->f0x4_32;
        continue_b271:
            v241 = v241 + 1;
        } while (v241 < v242);
        v235 = a1->f0x14_32;
    continue_b273:
        v236 = v236 + 1;
    } while (v236 < v235);
    return;
}
