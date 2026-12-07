#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d8190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/scene/scene_140071b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/scene/scene_140274ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_1402b17b0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/renderer/renderer_14055e2a0.h"
#include "americas/src/sub_story/game/audio/audio_14055e360.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/audio/audio_14076bdc0.h"
#include "americas/src/sub_story/game/peds/peds_1407baa90.h"
#include "americas/src/sub_story/game/peds/peds_1407bf500.h"
#include "americas/src/sub_story/game/audio/audio_140879e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409622b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/task/ai_1412a9930.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/script/script_14157f6b0.h"
#include "americas/src/sub_story/game/scene/scene_1418f7480.h"
#include "americas/src/sub_story/game/frontend/frontend_141996250.h"
#include "americas/src/sub_story/game/audio/audio_141a37c20.h"
#include "americas/src/sub_story/game/system/system_141b98a60.h"
#include "americas/src/sub_story/game/physics/physics_141f97be0.h"
#include "americas/src/sub_story/game/scene/scene_141fede50.h"
#include "americas/src/sub_story/game/system/system_142076c50.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f78c0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_142750b30.h"
#include "americas/src/sub_story/game/renderer/renderer_142982130.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/system/system_1437e6480.h"
#include "americas/src/sub_story/game/peds/peds_1437e7120.h"
#include "americas/src/sub_story/game/peds/peds_1437e74f0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/system/system_143d43a40.h"
#include "americas/src/sub_story/game/audio/audio_143d45950.h"
#include "americas/src/sub_story/game/renderer/renderer_14404dd50.h"
#include "americas/src/sub_story/game/physics/physics_1447cdae0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/system/system_14501d700.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451620d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/task/ai_1452ef660.h"
#include "americas/src/sub_story/game/physics/physics_1453f1b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456a7b80.h"
#include "americas/src/sub_story/game/animation/animation_145da0010.h"

uint64_t sub_1438d8190(struct s_1438d8190_0 *a1, uint64_t a2, struct s_1438d8310_0 *a3)
{
    struct s_1438d8190_32 *v1;
    uint32_t v2, v7, v11, v14, v15;
    uint64_t v3, v4, v5, v8, v12;
    struct s_1438d8190_33 *v6;
    struct s_1450bb7f0_0 *v9;
    struct s_1438d8310_2 *v10;
    struct s_1438d8190_35 *v13;

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = a1->f0x68_32;
    v3 = v2 >> 16;
    v4 = (uint32_t)(uint16_t)v2 << 4;
    v5 = v1->f0x28_64 + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
        return v4;
    }
    v6 = ((struct class_146208640 *)(*(ptr_u *)v5));
    if (v6 == NULL) {
        return v4;
    }
    v4 = VCALL(v6, 22)(v6, v3, a1, v1);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v7 = a1->f0x6c_32;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        v9 = NULL;
    } else {
        v9 = ((struct class_146208640 *)(*(ptr_u *)v8));
    }
    v10 = (struct s_1438d8310_2 *)sub_144f8c2c0(v9);
    if (v10 != NULL) {
        sub_1438d8310(a3, v6, v10);
        return ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    v11 = a1->f0x70_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 != NULL) {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v10 = (struct s_1438d8310_2 *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
            sub_1438d8310(a3, v6, v10);
            return ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        }
    }
    v10 = NULL;
    sub_1438d8310(a3, v6, v10);
    return ((fn_t)a1->f0x50_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
}

void sub_1438d82b0(struct s_1438d82b0_0 *a1, struct s_1438d82b0_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a2->f0x58_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        a1->f0x50_64 = a2->f0x50_64;
        a1->f0x58_64 = v1;
        a1->f0x60_64 = a2->f0x60_64;
        a1->f0x68_64 = a2->f0x68_64;
        a1->f0x70_32 = a2->f0x70_32;
    }
    return;
}

void sub_1438d8310(struct s_1438d8310_0 *a1, struct s_1438d8310_1 *a2, struct s_1438d8310_2 *a3)
{
    uint64_t v1, v2, v10, v22, v24, v25, v26, v27, v30, v39, v44, v45, v46, v48, v49, v51, v52, v63, v64,
        v65, v66, v68, v77, v78, v96, v97, v98, v100, v101, v103, v104, v120, v133, v138, v140, v141,
        v142, v145, v146, v151, v152, v157, v158, v161, v163, v167, v168, v170, v179, v182, v183, v187,
        v188, v190, v199, v202, v203, v212;
    struct s_1438d8310_2 *v3;
    uint8_t v4, v54, v55, v56, v57, v58, v59, v60, v70, v71, v72, v73, v74, v75, v76, v80, v81, v82, v83,
        v84, v85, v86, v88, v90, v102, v109, v122, v123;
    struct s_1438d8310_33 *v5;
    uint32_t v6, v7, v9, v12, v13, v14, v16, v18, v29, v37, v41, v43, v62, v91, v93, v94, v95, v99, v105,
        v115, v116, v124, v125, v126, v143, v156;
    struct s_1438d8310_34 *v8;
    struct s_1438d8310_35 *v11;
    void *v15, *v21, *v31, *v32, *v33, *v42, *v50, *v53, *v67, *v69, *v79, *v153, *v160, *v204, *v205,
        *v206, *v207, *v208, *v209, *v210, *v211;
    struct s_142076c50_0 *v17;
    struct s_1405d2f10_0 *v19;
    struct s_1438d8310_36 *v20;
    struct s_1438d8310_37 *v23;
    bool v28, v108;
    struct s_1438d8310_38 *v34;
    struct s_1438d8310_39 *v35;
    struct s_1438d8310_40 *v36, *v213;
    struct s_1438d8310_42 *v38;
    struct s_1438d8310_43 *v40;
    struct s_1438d8310_44 *v47;
    struct s_140034cb0_0 *v61;
    struct s_1403e0bc0_0 *v87;
    struct s_1438d8310_45 *v89;
    struct s_1438d8310_46 *v92;
    struct s_1438d8310_47 *v106;
    struct s_1438d8310_48 *v107;
    struct s_14087aa40_0 *v110;
    uint16_t v111, v112, v149, v150, v154, v164, v184;
    struct s_1438d8310_51 *v113;
    struct s_14055e360_0 *v114;
    struct s_1438d8310_52 *v117;
    struct s_1438d8310_53 *v118;
    struct s_145da0010_2 *v119;
    struct s_14087aa40_0 *v121;
    struct s_1412a9930_0 *v127;
    struct s_1438d8310_55 *v128;
    struct s_1438d8310_56 *v129;
    struct s_1438d8310_57 *v130;
    struct s_1438d8310_58 *v131;
    struct s_144e258f0_0 *v132;
    struct s_1438d8310_59 *v134;
    struct s_1438d8310_60 *v135;
    struct s_1438d8310_61 *v136;
    int32_t v137;
    struct s_1438d8310_62 *v139;
    struct s_1438d8310_67 *v144;
    struct s_1438d8310_68 *v147;
    struct s_1438d8310_70 *v148;
    struct s_1438d8310_71 *v155;
    v256_t v159, v166, v169, v186, v189;
    struct s_1438d8310_72 *v162;
    struct s_1438d8310_76 *v165;
    struct s_1438d8310_74 *v171;
    uint128_t v172, v173, v175, v177, v178, v180, v181, v192, v193, v195, v197, v198, v200, v201, v214,
        v215, v216;
    float v174, v194, v217, v218;
    struct s_1438d8310_75 *v176;
    struct s_1438d8310_80 *v185;
    struct s_1438d8310_78 *v191;
    struct s_1438d8310_79 *v196;
    uint8_t local_528[96];
    uint128_t local_4c8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_3c8[128];

    v1 = a2->f0x170_64;
    a1->f0x34_32 = a1->f0x34_32 | 0x100;
    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    a1->f0x90_8 = 255;
    a1->f0xb0_32 = a1->f0xb0_32 | 0x12;
    *(uint64_u *)&local_528[80] = v1;
    sub_1400b7450(a1, a2, 1);
    a2->f0x48_64 = (uint64_t)a1;
    a2->f0x154_8 = a2->f0x154_8 | 1;
    if (a3 == NULL) {
        v2 = __clobbered_r8;
        v3 = NULL;
    } else {
        sub_145290d30(a1, (uint32_t)a3->f0xb7_8 & 0x7f);
        v4 = a3->f0xbb_8;
        v2 = (__clobbered_r8 & 0xffffffffffffff00) | v4;
        sub_1451620d0(a1, a3->f0xba_8, v4);
        if (a3->f0x30_8 == 4) {
            if ((a3->f0x101_8 & 8) != 0) {
                a1->f0x101_8 = a1->f0x101_8 | 8;
            }
        }
        v5 = (struct s_1438d8310_33 *)a3->f0x80_64;
        if (v5 != NULL && (v5->f0x94_8 & 1) != 0) {
            v6 = v5->f0xe8_32;
            v7 = a1->f0x88_16;
            a1->f0x88_16 = v7 > v6 ? v7 : v6;
        }
        if (a3->f0x30_8 != 4) {
            v3 = a3;
        } else {
            v8 = (struct s_1438d8310_34 *)sub_144dd11e0(a3->f0x9c_32);
            if (v8 == NULL) {
                v3 = a3;
            } else {
                v9 = v8->f0x27c_32;
                v10 = (uint64_t)v9 & 0x1ffff;
                if (v10 == 0x1ffff) {
                    v3 = a3;
                } else {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) {
                        v2 = (uint64_t)g_14abbe7c0;
                        v3 = a3;
                    } else {
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                            v2 = v12;
                            v3 = a3;
                        } else {
                            v13 = v11->f0x30_32;
                            v14 = v12 & v13;
                            if (v14 != v13) {
                                v2 = v14;
                                v3 = a3;
                            } else {
                                v15 = (void *)v11->f0x0_64;
                                if (v15 == NULL) {
                                    v2 = v14;
                                    v3 = a3;
                                } else {
                                    v2 = v14;
                                    v3 = ((struct s_140167e60_34 *)(((char *)(v15)) + (uint32_t)v10 * v11->f0x8_32));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x101_8 = a1->f0x101_8 | 0x40;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(7, (v2 & 0xffffffffffffff00) | 1, 0);
    v16 = a1->f0x9c_32;
    v17 = (struct s_142076c50_0 *)sub_144dd11e0(v16);
    if (((v3 == NULL) | (v17 == NULL)) != 0) {
        v18 = v16;
    } else {
        sub_142076c50(v17, v3);
        v18 = a1->f0x9c_32;
    }
    v19 = (struct s_1405d2f10_0 *)sub_1450da530(v18);
    if (v19 != NULL) {
        sub_1405d2f10(v19);
    }
    v20 = (struct s_1438d8310_36 *)sub_145162130(a3->f0x9c_32);
    if (v20 != NULL) {
        sub_14006cfb0(a1, v20->f0x4c_32, 0);
    }
    v21 = (void *)sub_144e3bfa0(a3);
    v22 = sub_144e8f430(v21, *(uint32_u *)&g_1492d7a14);
    if (v22 != 0) {
        v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
        v24 = v23->f0x20_64;
        for (;;) {
            if ((uint32_t)v24 == 0x1fffe) break;
            v25 = (uint64_t)(uint32_t)v24 << 2;
            v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
            v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
            v28 = v24 == v27;
            if (v24 == v27) {
                v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                v30 = v23->f0x28_64 + v25;
                *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                v31 = (void *)v23->f0x0_64;
                if (v31 == NULL) break;
                v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
                if (v23->f0x18_64 != 0) {
                    sub_14004c030(v23, v32);
                }
                v33 = ((char *)(v32)) + 8;
                *(ptr_u *)v32 = (void *)&g_146535f50;
                *(uint128_u *)v33 = 0;
                sub_141996260(((struct s_1413b6810_0 *)(v33)), ((struct s_1400095e0_32 *)(v22 + 8)));
                sub_145290d80(sub_144e3bfa0(a1), v32);
                goto L_b30;
            }
            v24 = v28 ? v24 : v27;
        }
        __trap("bp");
    }
L_b30:
    v34 = (struct s_1438d8310_38 *)sub_144e8f430(v21, *(uint32_u *)&g_14999ed04);
    if (v34 != NULL) {
        sub_14404dd50(a1, v34->f0x8_32, 0xffffffff);
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf63_off1(3);
    *(ptr_u *)&local_528[64] = a3;
    *(ptr_u *)&local_528[72] = ((char *)((void *)a3)) + 40;
    v35 = (struct s_1438d8310_39 *)a3->f0x28_64;
    if (v35 != NULL) {
        v36 = (struct s_1438d8310_40 *)a1->f0x28_64;
        if (v36 != NULL) {
            v37 = v35->f0xfc_32;
            *(ptr_u *)&local_528[88] = v3;
            v36->f0xfc_32 = v37;
            *(v256_u *)&local_3c8[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_3c8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_3c8 = v256(0, 0, 0, 0);
            if (a3->f0x30_8 != 2) {
                v38 = (struct s_1438d8310_42 *)a1->f0x20_64;
                if (v38 == NULL) {
                    v39 = 0;
                } else {
                    v39 = v38->f0x60_64;
                }
                sub_1406933e0(local_488, v39);
                v40 = (struct s_1438d8310_43 *)sub_142750b30(*(uint64_u *)local_488);
                if (v40 == NULL) {
                    v41 = 0;
                } else {
                    v42 = (void *)v40->f0x10_64;
                    v43 = *(uint32_u *)v42;
                    if (((uint8_t)v43 & 7) == 0) {
                        v41 = 0;
                    } else {
                        v44 = (v43 & 7) << 3;
                        v45 = 0;
                        v41 = 0;
                        do {
                            v46 = *(uint64_u *)(((char *)(v42)) + v45 + 4);
                            sub_140694900(((struct s_140007b80_0 *)(local_478)), v46);
                            v47 = ((struct s_140167e60_38 *)(*(ptr_u *)local_478));
                            if (v47 != NULL) {
                                v48 = v41;
                                *(uint64_u *)(local_528 + (v48 << 3) + 352) = v46;
                                v49 = sub_140879e70(a2, *(uint32_u *)v47->f0x1b0_64);
                                *(uint8_t *)(local_528 + v48 + 112) = (uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a2->f0x170_64)), (uint16_t)v49);
                                v41 = v41 + 1;
                                a3 = ((struct s_140167e60_34 *)(*(ptr_u *)&local_528[64]));
                            }
                            v50 = *(ptr_u *)&local_478[8];
                            if (v50 != NULL) {
                                VCALL(v50, 2)(v50);
                            }
                            v45 = v45 + 8;
                        } while (v44 != v45);
                    }
                }
            } else {
                v51 = sub_144d9fa40(a3->f0x9c_32);
                if (v51 == 0) {
                    v3 = ((struct s_140167e60_34 *)(*(ptr_u *)&local_528[88]));
                    goto L_b81;
                }
                v52 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                v53 = (void *)(v51 + v52);
                v54 = *(uint8_t *)(((char *)(v53)) + 24);
                if (v54 != 30) {
                    v55 = v54;
                } else {
                    v56 = *(uint8_t *)(((char *)(v53)) + 25);
                    if (v56 != 30) {
                        v55 = v56;
                    } else {
                        v57 = *(uint8_t *)(((char *)(v53)) + 26);
                        if (v57 != 30) {
                            v55 = v57;
                        } else {
                            v58 = *(uint8_t *)(((char *)(v53)) + 27);
                            if (v58 != 30) {
                                v55 = v58;
                            } else {
                                v59 = *(uint8_t *)(((char *)(v53)) + 28);
                                if (v59 != 30) {
                                    v55 = v59;
                                } else {
                                    v60 = *(uint8_t *)(((char *)(v53)) + 29);
                                    if (v60 == 30) {
                                        v3 = ((struct s_140167e60_34 *)(*(ptr_u *)&local_528[88]));
                                        goto L_b81;
                                    }
                                    v55 = v60;
                                }
                            }
                        }
                    }
                }
                v61 = ((struct class_14633bd40 *)(*(ptr_u *)(v51 + ((uint64_t)v55 << 3) + 160)));
                if (v61 == NULL) {
                    v3 = ((struct s_140167e60_34 *)(*(ptr_u *)&local_528[88]));
                    goto L_b81;
                }
                *(ptr_u *)&local_488[8] = local_3c8;
                *(ptr_u *)&local_3d8[8] = local_478;
                *(uint64_u *)local_488 = 16;
                *(uint64_u *)local_3d8 = 16;
                v62 = (uint32_t)sub_140034cb0(v61, ((struct s_140003fc0_0 *)(local_488)), ((struct s_140003fc0_0 *)(local_3d8)));
                if (v62 == 0) {
                    v41 = v62;
                } else {
                    v63 = 0;
                    do {
                        v64 = sub_140879e70(a2, *(uint32_u *)*(uint64_u *)(*(uint64_u *)(local_528 + (v63 << 3) + 176) + 432));
                        *(uint8_t *)(local_528 + v63 + 112) = (uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(a2->f0x170_64)), (uint16_t)v64);
                        v63 = v63 + 1;
                    } while (v62 != v63);
                    v41 = v62;
                }
            }
            if (v41 == 0) {
                v3 = ((struct s_140167e60_34 *)(*(ptr_u *)&local_528[88]));
            } else {
                v65 = 0;
                do {
                    if (*(uint8_t *)(local_528 + v65 + 112) != 1) {
                        v66 = sub_144d9fa40(a3->f0x9c_32);
                        if (v66 == 0) {
                            v67 = *(ptr_u *)&local_528[72];
                            goto continue_b79;
                        }
                        v68 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                        v69 = (void *)(v66 + v68);
                        v70 = *(uint8_t *)(((char *)(v69)) + 24);
                        if (v70 != 30) {
                            v71 = v70;
                        } else {
                            v72 = *(uint8_t *)(((char *)(v69)) + 25);
                            if (v72 != 30) {
                                v71 = v72;
                            } else {
                                v73 = *(uint8_t *)(((char *)(v69)) + 26);
                                if (v73 != 30) {
                                    v71 = v73;
                                } else {
                                    v74 = *(uint8_t *)(((char *)(v69)) + 27);
                                    if (v74 != 30) {
                                        v71 = v74;
                                    } else {
                                        v75 = *(uint8_t *)(((char *)(v69)) + 28);
                                        if (v75 != 30) {
                                            v71 = v75;
                                        } else {
                                            v76 = *(uint8_t *)(((char *)(v69)) + 29);
                                            if (v76 == 30) {
                                                v67 = *(ptr_u *)&local_528[72];
                                                goto continue_b79;
                                            }
                                            v71 = v76;
                                        }
                                    }
                                }
                            }
                        }
                        v77 = v71;
                        v67 = *(ptr_u *)&local_528[72];
                    } else {
                        v66 = sub_144d9fa40(a1->f0x9c_32);
                        if (v66 == 0) {
                            v67 = ((char *)((void *)a1)) + 40;
                            goto continue_b79;
                        }
                        v78 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                        v79 = (void *)(v66 + v78);
                        v80 = *(uint8_t *)(((char *)(v79)) + 24);
                        if (v80 != 30) {
                            v81 = v80;
                        } else {
                            v82 = *(uint8_t *)(((char *)(v79)) + 25);
                            if (v82 != 30) {
                                v81 = v82;
                            } else {
                                v83 = *(uint8_t *)(((char *)(v79)) + 26);
                                if (v83 != 30) {
                                    v81 = v83;
                                } else {
                                    v84 = *(uint8_t *)(((char *)(v79)) + 27);
                                    if (v84 != 30) {
                                        v81 = v84;
                                    } else {
                                        v85 = *(uint8_t *)(((char *)(v79)) + 28);
                                        if (v85 != 30) {
                                            v81 = v85;
                                        } else {
                                            v86 = *(uint8_t *)(((char *)(v79)) + 29);
                                            if (v86 == 30) {
                                                v67 = ((char *)((void *)a1)) + 40;
                                                goto continue_b79;
                                            }
                                            v81 = v86;
                                        }
                                    }
                                }
                            }
                        }
                        v77 = v81;
                        v67 = ((char *)((void *)a1)) + 40;
                    }
                    v87 = ((struct class_14633bd40 *)(*(ptr_u *)(v66 + (v77 << 3) + 160)));
                    if (v87 != NULL) {
                        sub_1403e0bc0(v87, *(uint64_u *)(local_528 + (v65 << 3) + 352), 0);
                    }
                continue_b79:
                    sub_145237f20(((struct s_1401a2420_33 *)(*(uint64_u *)v67)), 0);
                    v65 = v65 + 1;
                } while (v41 != v65);
                v3 = ((struct s_140167e60_34 *)(*(ptr_u *)&local_528[88]));
            }
        }
    }
L_b81:
    if (class_1462e6510__vf21((struct class_1462e6510 *)a1) == 0) {
        sub_140ae0b10(a1, 0);
    }
    a1->f0x36_8 = a1->f0x36_8 | 0x20;
    class_14633e180__vf46_off1((struct class_1462e6510 *)a1, ((struct s_140118050_0 *)(((char *)((void *)a2)) + 80)), 0, 0, 0);
    v88 = a3->f0x30_8;
    v89 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v88 << 3))));
    v90 = a1->f0x30_8;
    v91 = (uint32_t)(((uint64_t)a3 - v89->f0x0_64) / v89->f0x8_32) << 2;
    v92 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v90 << 3))));
    v93 = (uint32_t)(((uint64_t)a1 - v92->f0x0_64) / v92->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v88 << 4)) + ((uint64_t)(v91 >> 5) << 2)) >> (v91 & 0x1f)) & 1) {
        v94 = v93 >> 5;
        v95 = v93 & 0x1c;
        v96 = ((uint32_t)v90 << 4) + (uint64_t)g_14ab75fb0;
        v97 = v94 << 2;
        v98 = *(uint64_u *)v96 + v97;
        v99 = atomic_or32(v98, shl32(1, (uint8_t)v95));
        v100 = *(uint64_u *)v96 + v97;
        *(uint32_u *)v100 = *(uint32_u *)v100;
        v101 = *(uint64_u *)v96 + v97;
        *(uint32_u *)v101 = *(uint32_u *)v101;
        v102 = v95;
        v103 = v94;
    } else {
        v102 = v93 & 0x1c;
        v103 = v93 >> 5;
    }
    v104 = *(uint64_u *)(g_14ab75fb0 + ((uint32_t)v90 << 4)) + (v103 << 2);
    v105 = atomic_or32(v104, (uint32_t)8 << (v102 & 0x1f));
    v106 = (struct s_1438d8310_47 *)sub_144e29d60(a1->f0x9c_32);
    if (v106 != NULL) {
        v106->f0x84_8 = 1;
    }
    v107 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[64]));
    v108 = v3 == NULL;
    if (!v108) {
        v109 = v3->f0x30_8;
        if (v109 != 2) {
            v3->f0xb0_8 = v3->f0xb0_8 | 2;
            if (v109 == 4) {
                v110 = (struct s_14087aa40_0 *)sub_144e34260(v3->f0x9c_32);
                if (v110 != NULL) {
                    sub_14087aa40(v110);
                }
            }
        }
    }
    v111 = *(uint16_u *)(*(uint64_u *)&local_528[80] + 1096);
    if (v111 <= 2047) {
        sub_1403375f0(v111);
        *(uint16_u *)(*(uint64_u *)&local_528[80] + 1096) = 0xffff;
    }
    v112 = a2->f0x1be_16;
    if (v112 <= 2047) {
        sub_1403375f0(v112);
        a2->f0x1be_16 = 0xffff;
    }
    sub_142982130(((struct class_1462e6510 *)(v107)), a1);
    if (v107->f0x30_8 == 4) {
        v113 = (struct s_1438d8310_51 *)sub_144ed8740(v107->f0x9c_32);
        if (v113 != NULL) {
            if ((uint8_t)sub_144ffea40(v113->f0x54_32) != 0) {
                v113->f0x5c_8 = v113->f0x5c_8 | 0x10;
            }
        }
        sub_14055e2a0(v107, __noarg, __noarg);
        if ((uint8_t)sub_140a96750(a1, 0, 0, 1, 0) != 0) {
            v114 = (struct s_14055e360_0 *)sub_14501d700(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
            v115 = a1->f0x9c_32;
            if ((uint8_t)sub_14055e730(v114, v115) != 0) {
                v116 = v115;
            } else {
                sub_14055e360(v114, a1);
                v116 = a1->f0x9c_32;
            }
            v117 = (struct s_1438d8310_52 *)sub_144ed8740(v116);
            if (v117 == NULL) {
                sub_145461e90(a1, 1, 0);
            } else if ((uint8_t)sub_144ffea40(v117->f0x54_32) == 0) {
                sub_145461e90(a1, 1, 0);
            }
        }
        v118 = (struct s_1438d8310_53 *)sub_144e8f970(v107->f0x9c_32);
        if (v118 != NULL) {
            v119 = (struct s_145da0010_2 *)sub_144e8f970(a1->f0x9c_32);
            v107 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[64]));
            sub_145da0010(v118->f0x64_32, ((struct s_145da0010_1 *)(v118->f0x68_64)), v119);
        }
    }
    if (v108) {
        v120 = 2;
    } else if (v3->f0x30_8 != 4) {
        v120 = 2;
    } else if ((v3->f0xb4_32 & 0x3e) == 10) {
        v120 = 4;
    } else {
        v120 = 2;
    }
    sub_1415267d0(a1->f0x9c_32, v120, 0);
    a1->f0xb0_32 = (a1->f0xb0_32 & 0xfffff7ff) | (v107->f0xb0_32 & 0x800);
    v121 = (struct s_14087aa40_0 *)sub_144e34260(a1->f0x9c_32);
    if (v121 != NULL) {
        sub_14087aa40(v121);
    }
    v122 = v107->f0x30_8;
    v123 = v122;
    v124 = v107->f0x9c_32;
    if (v122 != 2) {
        if ((uint8_t)sub_144f60190(v124) == 0) {
            v125 = v124;
            goto L_b166;
        }
    }
    v126 = a1->f0x9c_32;
    *(uint64_u *)&local_528[56] = *(uint64_u *)(a2->f0x8_64 + 32);
    v127 = (struct s_1412a9930_0 *)sub_1453f1b40(v126);
    if (v127 == NULL) {
        v125 = v124;
    } else {
        v128 = (struct s_1438d8310_55 *)sub_144e681d0(v124);
        v129 = (struct s_1438d8310_56 *)sub_144e34680(v124);
        if (v129 == NULL) {
            v125 = v124;
        } else {
            v130 = (struct s_1438d8310_57 *)v129->f0x10_64;
            if (v130 == NULL) {
                v125 = v124;
            } else {
                v131 = ((struct class_14646f650 *)(*(ptr_u *)*(uint64_u *)&local_528[72]));
                if (v131 != NULL && v131->f0xb14_16 != 16) {
                    sub_1435aa740(v131, v107, v130);
                }
                v132 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[64]));
                *(uint64_u *)local_3c8 = 32;
                sub_1437e74f0(v130->f0xc_32, ((void *)(v130->f0x10_64)), v132, a2, ((uint64_t)(local_3c8)));
                v107 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_528[64]));
                if (*(uint32_u *)&local_3c8[4] != 0) {
                    if ((uint8_t)sub_143d45b20(v127, v107, ((struct s_140001550_33 *)(local_3c8))) != 0) {
                        v133 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        sub_1412a9930(v127, 1, 0);
                        sub_143d43bd0(v127);
                        v134 = (struct s_1438d8310_59 *)sub_144e34680(a1->f0x9c_32);
                        if (v134 != NULL) {
                            v135 = (struct s_1438d8310_60 *)v134->f0x10_64;
                            if (v135 != NULL) {
                                sub_141a37c20(((struct s_141a37c20_0 *)(a1->f0x28_64)), v107, a1);
                                v135->f0xbc_32 = v128->f0x4ac_32;
                                sub_14157f6b0(((struct s_14004cb50_0 *)(v135)), v130);
                                sub_1437e7120(v135);
                                sub_1437e6660(v135);
                                if ((uint8_t)sub_1437e2e60(v135, v133, 1, 1, 1, 0) != 0) {
                                    sub_1456a7b80(v134, 0);
                                }
                                sub_1435aa740(((struct class_14646f650 *)(a1->f0x28_64)), a1, v135);
                                sub_1418f7480(((struct s_1418f7480_0 *)(a1->f0x28_64)), ((struct s_1418f7480_0 *)(*(uint64_u *)*(uint64_u *)&local_528[72])));
                            }
                        }
                    }
                }
                v123 = v107->f0x30_8;
                v125 = v107->f0x9c_32;
            }
        }
    }
    *(uint64_u *)&local_528[88] = v123 == 2 ? (uint64_t)v107 : 0;
    if (v123 == 2) {
        v136 = (struct s_1438d8310_61 *)sub_14515d910(v125);
        if (v136 != NULL) {
            v137 = v136->f0x94_32;
            *(uint64_u *)&local_528[72] = v137;
            if (v137 >= 1) {
                *(ptr_u *)&local_528[64] = v136;
                v138 = 0;
                do {
                    v139 = ((struct s_1438d8310_62 *)(*(ptr_u *)(v136->f0x98_64 + (v138 << 3))));
                    v140 = sub_144f85470(((struct s_1400016d0_33 *)(v139->f0x1160_64)), (uint16_t)v139->f0x11a0_32);
                    if ((uint32_t)v140 == -1) {
                        *(uint32_u *)local_478 = 0;
                        v141 = 0;
                    } else {
                        sub_14076bdc0(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e258f0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_528[88]))) + 424) + 24) + 24) + 40))), local_478, (uint32_t)v140);
                        v141 = *(uint32_u *)local_478;
                    }
                    v142 = sub_14010a630(a2, v141);
                    sub_144e25ab0(a2, ((struct s_1402c5990_0 *)(local_3c8)), (uint32_t)v142);
                    v143 = *(uint32_u *)local_3c8;
                    v144 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v145 = (uint32_t)(uint16_t)v143 << 4;
                    v146 = v144->f0x28_64 + v145;
                    if (*(uint16_u *)(v146 + 8) != (uint16_t)(v143 >> 16)) goto continue_b164;
                    v147 = ((struct s_1438d8310_68 *)(*(ptr_u *)v146));
                    if (v147 == NULL) goto continue_b164;
                    v148 = ((struct s_140039400_35 *)(*(ptr_u *)(v147->f0x8_64 + 32)));
                    if (v148 == NULL) goto continue_b164;
                    if (v148->f0x10_8 == 6) {
                        v149 = *(uint16_u *)&local_3c8[4];
                        if (v149 != 0xfffe) {
                            v150 = (uint16_t)sub_1403dc2f0(v147, v149);
                            if (v150 == 0xffff || v150 >= v148->f0x9a_16 || *(uint64_u *)(v148->f0x70_64 + ((uint64_t)v150 << 3)) == 0) goto continue_b164;
                            v144 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        }
                    }
                    a1->f0x100_8 = a1->f0x100_8 | 0x40;
                    v151 = ((uint64_t)v144 & 0xffffffffffff0000) | 0xffff;
                    v152 = v144->f0x28_64 + v145;
                    if (*(uint16_u *)(v152 + 8) == (uint16_t)(v143 >> 16)) {
                        v153 = *(ptr_u *)v152;
                        if (v153 != NULL) {
                            v154 = *(uint16_u *)&local_3c8[4];
                            if (v154 == 0xfffe) {
                                v151 = ((uint64_t)v144 & 0xffffffffffff0000) | 0xfffe;
                            } else {
                                v151 = ((uint64_t)(sub_1403dc2f0(v153, v154)));
                            }
                        }
                    }
                    v155 = ((struct s_142680800_65 *)(*(ptr_u *)&local_528[56]));
                    v156 = (uint16_t)v151;
                    v157 = v156 << 6;
                    v158 = v155->f0x78_64 + v157;
                    v159 = *(v256_u *)v158;
                    v160 = (void *)(v158 + 32);
                    v161 = v155->f0x80_64 + v157;
                    *(v256_u *)(v161 + 32) = *(v256_u *)v160;
                    *(v256_u *)v161 = v159;
                    v162 = ((struct s_1407bf500_32 *)(*(ptr_u *)(v155->f0x70_64 + ((uint64_t)(uint16_t)v151 << 3))));
                    v163 = v155->f0x88_64 + (v156 << 4);
                    *(uint64_u *)v163 = 0x2000000;
                    *(uint64_u *)(v163 + 8) = 0x1002015eb35e0;
                    v164 = ((uint16_t (*)(FD_ANYARGS))VCALL(a2, 129))(a2, v139->f0x11aa_16, 0x1002015eb35e0, v155);
                    if (v164 != 0xffff) {
                        if ((uint8_t)sub_1424f78c0(((struct s_1400f3720_47 *)(v139->f0x1168_64)), v139->f0x1198_64) == 0) {
                            v165 = ((struct s_141f97be0_35 *)(*(ptr_u *)&local_528[56]));
                            v166 = *(v256_u *)v158;
                            v167 = (uint32_t)v164 << 6;
                            v168 = v165->f0x78_64 + v167;
                            *(v256_u *)(v168 + 32) = *(v256_u *)v160;
                            *(v256_u *)v168 = v166;
                            v165->f0x9c_8 = v165->f0x9c_8 | 4;
                            v169 = *(v256_u *)v158;
                            v170 = v165->f0x80_64 + v167;
                            *(v256_u *)(v170 + 32) = *(v256_u *)v160;
                            *(v256_u *)v170 = v169;
                        } else {
                            sub_140274ee0(((struct s_140007c20_0 *)(*(uint64_u *)&local_528[80])), v164);
                            v171 = ((struct s_140003c30_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_528[56] + 112) + ((uint64_t)v164 << 3))));
                            if (v171 != NULL) {
                                if (v162->f0x10_8 == 8 && v171->f0x10_8 == 8) {
                                    v172 = v162->f0x2c_32;
                                    v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
                                    v174 = v162->f0x14_f32 - as_f32((uint32_t)v173);
                                    local_4c8 = v173;
                                    local_498 = v_shuffle32x4((uint128_t)as_u32(v174), (uint128_t)as_u32(v174), 0, 0, 0, 0);
                                    sub_1447cdae0(((struct class_14667b440 *)(v171)), &local_4c8, &local_498);
                                    v175 = *(uint128_t *)v158;
                                    v176 = ((struct s_141f97be0_35 *)(*(ptr_u *)&local_528[56]));
                                    v177 = *(uint128_t *)(v158 + 16);
                                    v178 = *(uint128_t *)v160;
                                    v179 = (uint32_t)v164 << 6;
                                    v180 = (uint128_t)as_u32(1.1f * v139->f0x1298_f32);
                                    v181 = v_fmuladd32x4(v175, v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_u *)(v158 + 48));
                                    v182 = v176->f0x78_64 + v179;
                                    *(uint128_t *)v182 = v175;
                                    *(uint128_t *)(v182 + 16) = v177;
                                    *(uint128_t *)(v182 + 32) = v178;
                                    *(uint128_t *)(v182 + 48) = v181;
                                    v176->f0x9c_8 = v176->f0x9c_8 | 4;
                                    v183 = v176->f0x80_64 + v179;
                                    *(uint128_t *)v183 = v175;
                                    *(uint128_t *)(v183 + 16) = v177;
                                    *(uint128_t *)(v183 + 32) = v178;
                                    *(uint128_t *)(v183 + 48) = v181;
                                }
                            }
                        }
                    }
                    v184 = ((uint16_t (*)(FD_ANYARGS))VCALL(a2, 129))(a2, v139->f0x11ac_16);
                    if (v184 != 0xffff) {
                        if ((uint8_t)sub_1424f78c0(((struct s_1400f3720_47 *)(v139->f0x1168_64)), v139->f0x1198_64) == 0) {
                            v185 = ((struct s_141f97be0_35 *)(*(ptr_u *)&local_528[56]));
                            v186 = *(v256_u *)v158;
                            v187 = (uint32_t)v184 << 6;
                            v188 = v185->f0x78_64 + v187;
                            *(v256_u *)(v188 + 32) = *(v256_u *)v160;
                            *(v256_u *)v188 = v186;
                            v185->f0x9c_8 = v185->f0x9c_8 | 4;
                            v189 = *(v256_u *)v158;
                            v190 = v185->f0x80_64 + v187;
                            *(v256_u *)(v190 + 32) = *(v256_u *)v160;
                            *(v256_u *)v190 = v189;
                        } else {
                            sub_140274ee0(((struct s_140007c20_0 *)(*(uint64_u *)&local_528[80])), v184);
                            v191 = ((struct s_140003c30_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_528[56] + 112) + ((uint64_t)v184 << 3))));
                            if (v191 != NULL) {
                                if (v162->f0x10_8 == 8 && v191->f0x10_8 == 8) {
                                    v192 = v162->f0x2c_32;
                                    v193 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
                                    v194 = v162->f0x14_f32 - as_f32((uint32_t)v193);
                                    local_4c8 = v193;
                                    local_4a8 = v_shuffle32x4((uint128_t)as_u32(v194), (uint128_t)as_u32(v194), 0, 0, 0, 0);
                                    sub_1447cdae0(((struct class_14667b440 *)(v191)), &local_4c8, &local_4a8);
                                    v195 = *(uint128_t *)v158;
                                    v196 = ((struct s_141f97be0_35 *)(*(ptr_u *)&local_528[56]));
                                    v197 = *(uint128_t *)(v158 + 16);
                                    v198 = *(uint128_t *)v160;
                                    v199 = (uint32_t)v184 << 6;
                                    v200 = (uint128_t)as_u32(1.1f * v139->f0x1298_f32);
                                    v201 = v_fmuladd32x4(v195, v_shuffle32x4(v200, v200, 0, 0, 0, 0), *(uint128_u *)(v158 + 48));
                                    v202 = v196->f0x78_64 + v199;
                                    *(uint128_t *)v202 = v195;
                                    *(uint128_t *)(v202 + 16) = v197;
                                    *(uint128_t *)(v202 + 32) = v198;
                                    *(uint128_t *)(v202 + 48) = v201;
                                    v196->f0x9c_8 = v196->f0x9c_8 | 4;
                                    v203 = v196->f0x80_64 + v199;
                                    *(uint128_t *)v203 = v195;
                                    *(uint128_t *)(v203 + 16) = v197;
                                    *(uint128_t *)(v203 + 32) = v198;
                                    *(uint128_t *)(v203 + 48) = v201;
                                }
                            }
                        }
                    }
                    sub_1402b3bd0(((struct s_14002cd70_0 *)(a2)), 0);
                    sub_1402b17b0(((struct s_14002cd70_0 *)(a2)));
                    v204 = *(ptr_u *)&local_528[80];
                    v205 = ((char *)(v204)) + 112;
                    *(uint128_t *)v205 = v_shuffle32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)v205, 0, 1, 2, 7);
                    v206 = ((char *)(v204)) + 128;
                    *(uint128_t *)v206 = v_shuffle32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v206, 0, 1, 2, 7);
                    v207 = ((char *)(v204)) + 144;
                    *(uint128_t *)v207 = v_shuffle32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)v207, 0, 1, 2, 7);
                    v208 = ((char *)(v204)) + 160;
                    *(uint128_t *)v208 = v_shuffle32x4(u128(0x3f6978d53f6978d5, 0x3f6978d53f6978d5), *(uint128_u *)v208, 0, 1, 2, 7);
                    v209 = ((char *)(v204)) + 176;
                    *(uint128_t *)v209 = v_shuffle32x4(u128(0x3f722d0e3f722d0e, 0x3f722d0e3f722d0e), *(uint128_u *)v209, 0, 1, 2, 7);
                    v210 = ((char *)(v204)) + 192;
                    *(uint128_t *)v210 = v_shuffle32x4(u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)v210, 0, 1, 2, 7);
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(4, (__clobbered_r8 & 0xffffffffffffff00) | (v107->f0x34_8 & 1), 0);
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf60_off1(3, (__clobbered_r8 & 0xffffffffffffff00) | (v107->f0x34_8 & 1), 0);
                continue_b164:
                    v138 = v138 + 1;
                    v136 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_528[64]));
                } while (*(uint64_u *)&local_528[72] != v138);
                v125 = v107->f0x9c_32;
            }
        }
    }
L_b166:
    v211 = (void *)sub_1450bb780(v125);
    if (v211 != NULL) {
        VCALL(v211, 39)(v211, a2, a1);
    }
    sub_1409622b0(a2);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149090248)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_14509c0b0(a1, v107->f0xa0_32, 0, 0);
    } else {
        sub_144fab4b0(1);
        sub_14509c0b0(a1, v107->f0xa0_32, 0, 0);
        sub_144da28d0(1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149090248)));
    if (*(uint8_t *)&g_149588658 == 1) {
        v212 = *(uint64_u *)&g_14a02cf00;
        *(uint16_u *)local_478 = 1;
        v213 = (struct s_1438d8310_40 *)a1->f0x28_64;
        VCALL(v213, 12)(v213, a1, v212, local_478);
        local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_3f8, local_3c8);
        sub_144f2b0e0(&local_3e8);
        v214 = v_fsub32x4(*(uint128_t *)local_3c8, local_3e8);
        v215 = v_shuffle32x4(v_fmul32x4(v214, v214), 0, 0, 1, 2, 7);
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        v217 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)));
        v218 = as_f32(rsqrtss(as_u32(v217)));
        sub_1452ef660(*(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12), *(uint16_u *)local_478, a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v217), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v218 * v218 * v217, -0.5f, 0.5f), v218, v218) * v217), 0, 32), 0);
    }
    sub_141b98a60(v107, a1, a2);
    sub_141fede50(a1, v107);
    return;
}
