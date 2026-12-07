#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401964e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502d50.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/camera/camera_1407ecfb0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134940.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1411d3e10.h"
#include "americas/src/sub_story/game/audio/audio_1411d60c0.h"
#include "americas/src/sub_story/game/task/ai_1412f16b0.h"
#include "americas/src/sub_story/game/scene/scene_14132b430.h"
#include "americas/src/sub_story/game/scene/scene_14132b510.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/audio/audio_1417a90e0.h"
#include "americas/src/sub_story/game/network/network_141a99a80.h"
#include "americas/src/sub_story/game/audio/audio_14241f3d0.h"
#include "americas/src/sub_story/game/audio/audio_14241f430.h"
#include "americas/src/sub_story/game/scene/scene_14241f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145752000.h"

int8_t sub_141326ec0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_141326f10();
    sub_144e529a0(local_1038);
    return 1;
}

void sub_141326f10(void)
{
    uint64_t v1, v4, v6, v12, v17, v18, v29, v30, v31, v34, v38, v40, v41, v42, v43, v44, v45, v48, v52,
        v53, v54, v57, v61, v62, v63, v65, v68, v69, v71, v73, v74, v75, v77, v79, v81, v82, v84, v86,
        v87, v89, v90, v92, v93, v95, v96, v98, v99, v100, v101, v102, v103, v104, v107, v110, v111, v112,
        v113, v114, v126, v131, v138, v139, v149, v151, v156, v158, v162;
    uint32_t v2, v5, v8, v9, v11, v15, v16, v22, v25, v26, v27, v36, v50, v59, v64, v106, v115, v129,
        v130, v134, v135, v137, v140, v141, v145, v146, v147, v150, v153, v154, v157;
    struct s_141326f10_35 *v3;
    struct s_141326f10_36 *v7;
    void *v10, *v28, *v39, *v109;
    struct s_141326f10_38 *v13;
    struct s_141326f10_37 *v14;
    bool v19;
    struct s_1441371b0_0 *v20;
    uint128_t v21, v105, v116, v117, v118, v119, v120, v121, v123, v124, v125, v128;
    uint8_t v23, v108, v142;
    struct s_141326f10_39 *v24;
    struct s_141326f10_40 *v32;
    struct s_141326f10_42 *v33;
    uint16_t v35, v49, v58, v66, v70, v83;
    struct class_14651c7e0 *v37;
    struct s_141326f10_43 *v46;
    struct s_141326f10_45 *v47;
    struct class_14651c7e0 *v51;
    struct s_141326f10_46 *v55;
    struct s_141326f10_48 *v56;
    struct class_14651c7e0 *v60;
    struct s_141326f10_54 *v67;
    struct class_14651c7e0 *v72;
    struct class_14651c7e0 *v76, *v80, *v85, *v88, *v91, *v94, *v97;
    struct s_141326f10_49 *v78;
    float v122, v127;
    struct s_1450bc1b0_1 *v132;
    struct s_141326f10_52 *v133;
    struct s_1451fcd90_0 *v136;
    struct s_1407e3090_0 *v143;
    struct s_141326f10_53 *v144;
    struct s_141326f10_32 *v148;
    struct s_141326f10_33 *v152;
    struct s_141326f10_34 *v155;
    v256_t v159, v160, v161;
    uint64_t local_500;
    uint8_t local_4f8[16];
    uint8_t local_4e8[20];
    uint64_t local_4d0;
    uint8_t local_4c8[32];
    uint8_t local_488[630];
    uint8_t local_10e[27];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14aab7e28 + 0xb010);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_149d17644;
    if (v2 != 0) {
        v3 = (struct s_141326f10_35 *)g_149d17650;
        v4 = (uint64_t)v2 * 192 + (uint64_t)g_149d17650;
        for (;;) {
            v5 = v3->f0x6c_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                        v9 = v7->f0x30_32;
                        if ((v8 & v9) == v9 && v7->f0x0_64 != 0) {
                            v10 = (void *)sub_144e76200();
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 16))(v10, 1, 0)   == 0 || v3->f0xa4_32 == 0) {
                                v11 = v3->f0x6c_32;
                                v12 = (uint64_t)v11 & 0x1ffff;
                                if (v12 == 0x1ffff) {
                                    v13 = NULL;
                                } else {
                                    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                                    if (v14 == NULL) {
                                        v13 = NULL;
                                    } else {
                                        v15 = v14->f0x30_32;
                                        v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                                        v13 = (struct s_141326f10_38 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64);
                                    }
                                }
                                sub_141328020(&local_4d0, v13->f0x9c_32);
                                v17 = local_4d0;
                                if (v17 != 0) {
                                    v18 = sub_141a99a80(v3->f0x70_64, 0);
                                    if ((uint32_t)v18 <= 22) {
                                        v19 = (uint32_t)v18 == 1;
                                        if ((v17 & ((uint32_t)v18 != 1 ? (uint64_t)1 << ((uint8_t)v18 & 0x3f) : 2)) != 0 || (v19 & (uint8_t)v17) != 0) {
                                            v20 = (struct s_1441371b0_0 *)sub_14241f3d0(v13);
                                            if (v20 == NULL) goto L_b93;
                                            sub_1441371b0(v20, (uint32_t)v18);
                                            goto L_b93;
                                        }
                                    }
                                }
                                if ((int8_t)v3->f0xbb_8 < 0) {
                                    sub_145752000(local_488, 0, 0x70b3deca);
                                    v21 = *(uint128_u *)local_488;
                                    v3->f0x50_64 = *(uint64_u *)&local_488[16];
                                    *(uint128_u *)&v3->f0x40_64 = v21;
                                } else {
                                    v22 = v3->f0x68_32;
                                    local_500 = (uint64_t)v13;
                                    if (v22 == 0x1ffff) {
                                        v23 = 0;
                                    } else {
                                        v24 = *(ptr_u *)&g_14abbe940;
                                        v25 = v22 & 0x1ffff;
                                        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                                        if ((v22 ^ v26) > 0x1ffff) {
                                            v23 = 0;
                                        } else {
                                            v27 = v24->f0x30_32;
                                            if ((v26 & v27) != v27) {
                                                v23 = 0;
                                            } else {
                                                v28 = (void *)v24->f0x0_64;
                                                if (v28 == NULL) {
                                                    v23 = 0;
                                                } else {
                                                    v23 = (*(uint8_t *)(v28 + v25 * v24->f0x8_32 + 4552) & 8) >> 3;
                                                }
                                            }
                                        }
                                    }
                                    v29 = v3->f0x70_64;
                                    v30 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v29 << 4);
                                    if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16)) {
                                        v31 = 0;
                                    } else {
                                        v32 = *(ptr_u *)v30;
                                        if (v32 == NULL) {
                                            v31 = 0;
                                        } else {
                                            v33 = *(ptr_u *)(v32->f0x8_64 + 32);
                                            if (v33 == NULL) {
                                                v31 = 0;
                                            } else {
                                                v34 = v29 >> 32;
                                                if ((uint16_t)(v29 >> 32) != 0xfffe) {
                                                    if (v33->f0x10_8 == 6) {
                                                        v35 = (uint16_t)sub_1403dc2f0(v32, v34);
                                                        if (v35 == 0xffff) {
                                                            v31 = 0;
                                                            goto L_b41;
                                                        }
                                                        if (v35 >= v33->f0x9a_16) {
                                                            v31 = 0;
                                                            goto L_b41;
                                                        }
                                                        v33 = *(ptr_u *)(v33->f0x70_64 + ((uint64_t)v35 << 3));
                                                        if (v33 == NULL) {
                                                            v31 = 0;
                                                            goto L_b41;
                                                        }
                                                    }
                                                }
                                                v36 = v29 >> 48;
                                                VCALL(v33, 9)(v33, v36 == 0xffff ? 0 : v36,   &v31);
                                            }
                                        }
                                    }
                                L_b41:
                                    v37 = *(ptr_u *)&g_14a9b33c0;
                                    v38 = v37->vt->vf13(v37, v31, 0x9f385242);
                                    v13 = (struct s_141326f10_38 *)local_500;
                                    if ((uint8_t)v38 == 0) {
                                        v39 = (void *)sub_144e76200();
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 16))(v39, 1, 0)   != 0) {
                                            v40 = (uint64_t)local_488;
                                            v41 = v23 != 0 ? (uint32_t)0xdd74bfcd : 0x42a66750;
                                            v42 = (uint64_t)local_488;
                                        } else {
                                            v43 = v3->f0x70_64;
                                            v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v43 << 4);
                                            if (*(uint16_u *)(v44 + 8) != (uint16_t)(v43 >> 16)) {
                                                v45 = 0;
                                            } else {
                                                v46 = *(ptr_u *)v44;
                                                if (v46 == NULL) {
                                                    v45 = 0;
                                                } else {
                                                    v47 = *(ptr_u *)(v46->f0x8_64 + 32);
                                                    if (v47 == NULL) {
                                                        v45 = 0;
                                                    } else {
                                                        v48 = v43 >> 32;
                                                        if ((uint16_t)(v43 >> 32) != 0xfffe) {
                                                            if (v47->f0x10_8 == 6) {
                                                                v49 = (uint16_t)sub_1403dc2f0(v46, v48);
                                                                if (v49 == 0xffff) {
                                                                    v45 = 0;
                                                                    goto L_b49;
                                                                }
                                                                if (v49 >= v47->f0x9a_16) {
                                                                    v45 = 0;
                                                                    goto L_b49;
                                                                }
                                                                v47 = *(ptr_u *)(v47->f0x70_64 + ((uint64_t)v49 << 3));
                                                                if (v47 == NULL) {
                                                                    v45 = 0;
                                                                    goto L_b49;
                                                                }
                                                            }
                                                        }
                                                        v50 = v43 >> 48;
                                                        VCALL(v47, 9)(v47, v50 == 0xffff ? 0 : v50,   &v45);
                                                    }
                                                }
                                            }
                                        L_b49:
                                            v51 = *(ptr_u *)&g_14a9b33c0;
                                            if (((uint8_t (*)(FD_ANYARGS))v51->vt->vf13)(v51, v45, 0xf534a97e)   == 0) {
                                                v52 = v3->f0x70_64;
                                                v53 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v52 << 4);
                                                if (*(uint16_u *)(v53 + 8) != (uint16_t)(v52 >> 16)) {
                                                    v54 = 0;
                                                } else {
                                                    v55 = *(ptr_u *)v53;
                                                    if (v55 == NULL) {
                                                        v54 = 0;
                                                    } else {
                                                        v56 = *(ptr_u *)(v55->f0x8_64 + 32);
                                                        if (v56 == NULL) {
                                                            v54 = 0;
                                                        } else {
                                                            v57 = v52 >> 32;
                                                            if ((uint16_t)(v52 >> 32) != 0xfffe) {
                                                                if (v56->f0x10_8 == 6) {
                                                                    v58 = (uint16_t)sub_1403dc2f0(v55, v57);
                                                                    if (v58 == 0xffff) {
                                                                        v54 = 0;
                                                                        goto L_b56;
                                                                    }
                                                                    if (v58 >= v56->f0x9a_16) {
                                                                        v54 = 0;
                                                                        goto L_b56;
                                                                    }
                                                                    v56 = *(ptr_u *)(v56->f0x70_64 + ((uint64_t)v58 << 3));
                                                                    if (v56 == NULL) {
                                                                        v54 = 0;
                                                                        goto L_b56;
                                                                    }
                                                                }
                                                            }
                                                            v59 = v52 >> 48;
                                                            VCALL(v56, 9)(v56, v59 == 0xffff ? 0 : v59,   &v54);
                                                        }
                                                    }
                                                }
                                            L_b56:
                                                v60 = *(ptr_u *)&g_14a9b33c0;
                                                v61 = v60->vt->vf13(v60, v54, 0x72f4f40);
                                                v62 = v3->f0x70_64;
                                                v63 = v62 >> 32;
                                                v64 = v62 >> 48;
                                                v65 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v62 << 4);
                                                v66 = *(uint16_u *)(v65 + 8);
                                                if ((uint8_t)v61 == 0) {
                                                    if (v66 == (uint16_t)(v62 >> 16)) {
                                                        v67 = *(ptr_u *)v65;
                                                        if (v67 == NULL) {
                                                            v68 = 0;
                                                        } else {
                                                            v69 = *(uint64_u *)(v67->f0x8_64 + 32);
                                                            if (v69 == 0) {
                                                                v68 = 0;
                                                            } else if ((uint16_t)(v62 >> 32) == 0xfffe) {
                                                                VCALL(v69, 9)(v69, v64 == 0xffff ? 0 : v64,   &v68);
                                                            } else if (*(uint8_t *)(v69 + 16) != 6) {
                                                                VCALL(v69, 9)(v69, v64 == 0xffff ? 0 : v64,   &v68);
                                                            } else {
                                                                v70 = (uint16_t)sub_1403dc2f0(v67, v63);
                                                                if (v70 == 0xffff) {
                                                                    v68 = 0;
                                                                } else if (v70 >= *(uint16_u *)(v69 + 154)) {
                                                                    v68 = 0;
                                                                } else {
                                                                    v71 = *(uint64_u *)(*(uint64_u *)(v69 + 112) + ((uint64_t)v70 << 3));
                                                                    if (v71 == 0) {
                                                                        v68 = 0;
                                                                    } else {
                                                                        VCALL(v71, 9)(v71, v64 == 0xffff ? 0 : v64,   &v68);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        v68 = 0;
                                                    }
                                                    v72 = *(ptr_u *)&g_14a9b33c0;
                                                    v73 = v72->vt->vf13(v72, v68, 0x22f5c74c);
                                                    v13 = (struct s_141326f10_38 *)local_500;
                                                    if ((uint8_t)v73 != 0) {
                                                        v74 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
                                                    } else {
                                                        if ((uint8_t)sub_14132b510(v3->f0x70_64) == 0) goto L_b64;
                                                        v74 = 0;
                                                    }
                                                } else if (v66 != (uint16_t)(v62 >> 16)) {
                                                    v75 = 0;
                                                    v76 = *(ptr_u *)&g_14a9b33c0;
                                                    v77 = v76->vt->vf13(v76, v75, 0x8ba6d26d);
                                                    v13 = (struct s_141326f10_38 *)local_500;
                                                    v74 = ((uint64_t)(uint32_t)v77 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v77 ^ 1) << 1) | 4);
                                                } else {
                                                    v78 = *(ptr_u *)v65;
                                                    if (v78 == NULL) {
                                                        v79 = 0;
                                                        v80 = *(ptr_u *)&g_14a9b33c0;
                                                        v81 = v80->vt->vf13(v80, v79, 0x8ba6d26d);
                                                        v13 = (struct s_141326f10_38 *)local_500;
                                                        v74 = ((uint64_t)(uint32_t)v81 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v81 ^ 1) << 1) | 4);
                                                    } else {
                                                        v82 = *(uint64_u *)(v78->f0x8_64 + 32);
                                                        if (v82 != 0) {
                                                            if ((uint16_t)(v62 >> 32) != 0xfffe && *(uint8_t *)(v82 + 16) == 6) {
                                                                v83 = (uint16_t)sub_1403dc2f0(v78, v63);
                                                                if (v83 == 0xffff) {
                                                                    v84 = 0;
                                                                    v85 = *(ptr_u *)&g_14a9b33c0;
                                                                    v86 = v85->vt->vf13(v85, v84, 0x8ba6d26d);
                                                                    v13 = (struct s_141326f10_38 *)local_500;
                                                                    v74 = ((uint64_t)(uint32_t)v86 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v86 ^ 1) << 1) | 4);
                                                                    goto L_b62;
                                                                }
                                                                if (v83 >= *(uint16_u *)(v82 + 154)) {
                                                                    v87 = 0;
                                                                    v88 = *(ptr_u *)&g_14a9b33c0;
                                                                    v89 = v88->vt->vf13(v88, v87, 0x8ba6d26d);
                                                                    v13 = (struct s_141326f10_38 *)local_500;
                                                                    v74 = ((uint64_t)(uint32_t)v89 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v89 ^ 1) << 1) | 4);
                                                                    goto L_b62;
                                                                }
                                                                v82 = *(uint64_u *)(*(uint64_u *)(v82 + 112) + ((uint64_t)v83 << 3));
                                                                if (v82 == 0) {
                                                                    v90 = 0;
                                                                    v91 = *(ptr_u *)&g_14a9b33c0;
                                                                    v92 = v91->vt->vf13(v91, v90, 0x8ba6d26d);
                                                                    v13 = (struct s_141326f10_38 *)local_500;
                                                                    v74 = ((uint64_t)(uint32_t)v92 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v92 ^ 1) << 1) | 4);
                                                                    goto L_b62;
                                                                }
                                                            }
                                                            VCALL(v82, 9)(v82, v64 == 0xffff ? 0 : v64,   &v93);
                                                            v94 = *(ptr_u *)&g_14a9b33c0;
                                                            v95 = v94->vt->vf13(v94, v93, 0x8ba6d26d);
                                                            v13 = (struct s_141326f10_38 *)local_500;
                                                            v74 = ((uint64_t)(uint32_t)v95 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v95 ^ 1) << 1) | 4);
                                                        } else {
                                                            v96 = 0;
                                                            v97 = *(ptr_u *)&g_14a9b33c0;
                                                            v98 = v97->vt->vf13(v97, v96, 0x8ba6d26d);
                                                            v13 = (struct s_141326f10_38 *)local_500;
                                                            v74 = ((uint64_t)(uint32_t)v98 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v98 ^ 1) << 1) | 4);
                                                        }
                                                    }
                                                }
                                            L_b62:
                                                v99 = sub_1413281c0(v13, v74);
                                                if (v99 != 0) {
                                                    v100 = v99 + 36;
                                                    if ((uint32_t)sub_144e66270(*(uint32_u *)v100) != 0) {
                                                        v101 = *(uint64_u *)v100;
                                                        v102 = sub_144e66270((uint32_t)v101);
                                                        sub_145213fe0((uint8_t)v101, (uint32_t)(v101 >> 32), local_488);
                                                        v103 = *(uint64_u *)local_488;
                                                        v13 = (struct s_141326f10_38 *)local_500;
                                                        v3->f0x40_64 = 0xffffffffffffffff;
                                                        v3->f0x48_32 = v102;
                                                        v3->f0x4c_32 = (uint32_t)(v101 >> 32);
                                                        v3->f0x50_64 = v103;
                                                        goto L_b68;
                                                    }
                                                }
                                            L_b64:
                                                if ((v3->f0xbc_8 & 4) == 0) {
                                                    if ((uint8_t)sub_144eb1320(v13->f0x9c_32) != 0) {
                                                        sub_145752000(local_488, 0, 0x4165997b);
                                                        v104 = *(uint64_u *)&local_488[16];
                                                        v105 = *(uint128_u *)local_488;
                                                        goto L_b67;
                                                    }
                                                }
                                                *(uint64_u *)&local_488[16] = 0xffffffffffffffff;
                                                v106 = *(uint32_u *)(sub_144ddb100(1) + 172);
                                                sub_1453cee00(local_4c8, 0, v106);
                                                *(uint64_u *)local_488 = (uint64_t)*(uint32_u *)local_4c8 | 0xffffffff00000000;
                                                *(uint64_u *)&local_488[8] = 0xffffffff6c1e273c;
                                                sub_1413280b0(local_488);
                                                v104 = *(uint64_u *)&local_488[16];
                                                v105 = *(uint128_u *)local_488;
                                                goto L_b67;
                                            }
                                            v40 = (uint64_t)local_488;
                                            v41 = 0x22106e85;
                                            v42 = (uint64_t)local_488;
                                        }
                                        sub_145752000(v40, 0, v41);
                                        v107 = *(uint64_u *)(v42 + 16);
                                        v13 = (struct s_141326f10_38 *)local_500;
                                        *(uint128_u *)&v3->f0x40_64 = *(uint128_u *)v42;
                                        v3->f0x50_64 = v107;
                                        goto L_b68;
                                    }
                                    v108 = v3->f0xba_8 | 2;
                                    v3->f0xba_8 = v108;
                                    v3->f0xba_8 = (v108 & 0xfb) | (((uint32_t)sub_144e23940(v13->f0x9c_32) == 5) << 2);
                                    v109 = (void *)sub_144e76200();
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v109, 16))(v109, 1, 0)   == 0) {
                                        v110 = sub_1413281c0(v13, 10);
                                        if (v110 != 0) {
                                            v111 = v110 + 36;
                                            if ((uint32_t)sub_144e66270(*(uint32_u *)v111) != 0) {
                                                v112 = *(uint64_u *)v111;
                                                v113 = sub_144e66270((uint32_t)v112);
                                                sub_145213fe0((uint8_t)v112, (uint32_t)(v112 >> 32), local_488);
                                                v114 = *(uint64_u *)local_488;
                                                v13 = (struct s_141326f10_38 *)local_500;
                                                v3->f0x40_64 = 0xffffffffffffffff;
                                                v3->f0x48_32 = v113;
                                                v3->f0x4c_32 = (uint32_t)(v112 >> 32);
                                                v3->f0x50_64 = v114;
                                                goto L_b139;
                                            }
                                        }
                                        *(uint64_u *)&local_488[16] = 0xffffffffffffffff;
                                        v115 = *(uint32_u *)(sub_144ddb100(1) + 172);
                                        sub_1453cee00(local_4c8, 0, v115);
                                        *(uint64_u *)local_488 = (uint64_t)*(uint32_u *)local_4c8 | 0xffffffff00000000;
                                        *(uint64_u *)&local_488[8] = 0xffffffffe80164a0;
                                        sub_1413280b0(local_488);
                                        v116 = *(uint128_u *)local_488;
                                        v3->f0x50_64 = *(uint64_u *)&local_488[16];
                                        *(uint128_u *)&v3->f0x40_64 = v116;
                                    L_b139:
                                        if (v3->f0xb9_8 != 0) goto L_b68;
                                        v3->f0x88_f32 = f32_max_x86(v3->f0x88_f32, *(float_u *)(g_149d271b0 + ((uint64_t)*(uint8_t *)&g_149d271bc << 2)));
                                        goto L_b68;
                                    }
                                    sub_145752000(local_488, 0, v23 != 0 ? (uint32_t)0x7e7b3ff5 : 0xfd42cec5);
                                    v104 = *(uint64_u *)&local_488[16];
                                    v105 = *(uint128_u *)local_488;
                                L_b67:
                                    v3->f0x50_64 = v104;
                                    *(uint128_u *)&v3->f0x40_64 = v105;
                                L_b68:
                                    if ((v3->f0xba_8 & 8) != 0) {
                                        sub_14520bce0(local_4c8);
                                        v117 = *(uint128_t *)((void *)v3 + 48);
                                        v118 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)&local_4c8[16]), 0, 0, 1, 2, 7);
                                        v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                        if (!(as_f32((uint32_t)v120) > -1.0f)) {
                                            v121 = 0x40490fdb;
                                        } else if (!(1.0f > as_f32((uint32_t)v120))) {
                                            v121 = 0;
                                        } else {
                                            v121 = acosf(v120);
                                        }
                                        v122 = as_f32((uint32_t)v121) * 57.295776f;
                                        v123 = insert128(v121, as_u32(v122), 0, 32);
                                        v124 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)local_4c8), 0, 0, 1, 2, 7);
                                        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                                        if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), 0) != 0) {
                                            v123 = insert128(0x43b40000, as_u32(360.0f - v122), 0, 32);
                                        }
                                        sub_1452b3070(local_488);
                                        if (!(360.0f > as_f32((uint32_t)v123))) {
                                            v126 = *(uint64_u *)remainderf;
                                            v127 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v126))(insert128(0x43b40000, as_u32(360.0f + as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v126))(v123, 360.0f))), 0, 32), 360.0f));
                                        } else {
                                            v127 = as_f32((uint32_t)v123);
                                        }
                                        *(uint64_u *)&local_4f8[8] = v4;
                                        *(uint16_u *)&local_488[628] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0x42b40000, (uint32_t)-(int32_t)(90.0f < v127), 0, 32), 0x43e10000, v_select32x4(insert128(0x43870000, (uint32_t)-(int32_t)(270.0f < v127), 0, 32), 0x43e10000, v_select32x4(insert128(0x43340000, (uint32_t)-(int32_t)(180.0f < v127), 0, 32), 0x43e10000, u128(0x42b4000042b40000, 0x42b4000042b40000))))) - v127);
                                        *(uint8_t *)&local_10e[26] = 7;
                                        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x75be5b5,   &v128);
                                        *(uint32_u *)&local_488[332] = v128;
                                        sub_14544b920(local_488, 0x280e8b40, 1.0f, 1);
                                        v129 = v3->f0x48_32;
                                        *(uint64_u *)local_4e8 = 0;
                                        *(uint64_u *)&local_4e8[8] = 0xffffffff00000000;
                                        *(uint32_u *)&local_4e8[16] = 0;
                                        sub_14132ad80(local_4e8, v129);
                                        v130 = v3->f0x6c_32;
                                        v131 = (uint64_t)v130 & 0x1ffff;
                                        if (v131 == 0x1ffff) {
                                            v132 = NULL;
                                        } else {
                                            v133 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v130 >> 17) & 0x1f) << 3));
                                            if (v133 == NULL) {
                                                v132 = NULL;
                                            } else {
                                                v134 = v133->f0x30_32;
                                                v135 = *(uint32_u *)(v133->f0x28_64 + (v131 << 2));
                                                v132 = (struct s_1450bc1b0_1 *)((((v130 >> 22) ^ ((v135 >> 17) & 0x3ff)) | ((v135 & v134) ^ v134)) != 0 ? 0 : v133->f0x8_32 * (uint32_t)v131 + v133->f0x0_64);
                                            }
                                        }
                                        v136 = *(ptr_u *)local_4e8;
                                        v137 = (uint32_t)sub_1451fcdb0(v136);
                                        if (v137 == 0) {
                                            *(uint64_u *)local_4f8 = 0xffffffffffffffff;
                                        } else if (v136 == NULL) {
                                            *(uint64_u *)local_4f8 = 0xffffffffffffffff;
                                        } else {
                                            v138 = 0;
                                            v139 = v137 - 1;
                                            do {
                                                v140 = (uint32_t)(v138 + v139) >> 1;
                                                v141 = (uint32_t)sub_1451fcd90(v136, v140);
                                                if (v141 < 0xd836aca9) {
                                                    v138 = v140 + 1;
                                                } else {
                                                    if (v141 == 0xd836aca9) {
                                                        sub_145213f90(local_4f8, v136, *(uint32_u *)&local_4e8[12], v140);
                                                        goto L_b89;
                                                    }
                                                    v139 = v140 - 1;
                                                }
                                            } while ((int32_t)v138 <= (int32_t)v139);
                                            *(uint64_u *)local_4f8 = 0xffffffffffffffff;
                                        }
                                    L_b89:
                                        sub_141327fb0(&g_14a98d8e0, *(uint64_u *)local_4f8, v132, local_488, 1, 0, 0, 0);
                                        sub_144de1380(local_10e);
                                        v13 = (struct s_141326f10_38 *)local_500;
                                        v4 = *(uint64_u *)&local_4f8[8];
                                    }
                                }
                                sub_1413291e0(v3, v1);
                                v142 = v13->f0x30_8;
                                v143 = (struct s_1407e3090_0 *)sub_1453df200(v142);
                                if (v143 != NULL) {
                                    v144 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v142 << 3));
                                    v145 = (uint32_t)(((uint64_t)v13 - v144->f0x0_64) / v144->f0x8_32) & 0x1ffff;
                                    v146 = *(uint32_u *)(v144->f0x28_64 + ((uint64_t)v145 << 2));
                                    *(ptr_u *)local_488 = local_4c8;
                                    *(ptr_u *)&local_488[8] = (void *)sub_1411d60c0;
                                    *(ptr_u *)&local_488[16] = (void *)sub_140ac0700;
                                    *(ptr_u *)&local_488[24] = (void *)sub_140004380;
                                    *(uint32_u *)&local_4c8[4] = (((uint32_t)v142 & 0x1f) << 17) | v145 | ((v146 << 5) & 0xffc00000);
                                    *(uint32_u *)&local_4c8[8] = 0;
                                    sub_1407e3090(v143, v13, 0x86618e11, local_488);
                                }
                            }
                        }
                    }
                }
            }
        L_b93:
            v3 = (void *)v3 + 192;
            if ((uint64_t)v3 == v4) break;
        }
    }
    *(uint32_u *)&g_149d17644 = 0;
    v147 = *(uint32_u *)&g_149d18e54;
    if (v147 != 0) {
        v148 = (struct s_141326f10_32 *)&g_149d18e60;
        v149 = ((uint64_t)v147 << 6) + ((uint64_t)v147 << 7);
        for (;;) {
            v150 = v148->f0x6c_32;
            v151 = (uint64_t)v150 & 0x1ffff;
            if (v151 == 0x1ffff) {
                sub_1413291e0(v148, v1);
            } else {
                v152 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v150 >> 17) & 0x1f) << 3));
                if (v152 == NULL) {
                    sub_1413291e0(v148, v1);
                } else {
                    v153 = v152->f0x30_32;
                    v154 = *(uint32_u *)(v152->f0x28_64 + (v151 << 2));
                    if ((((v150 >> 22) ^ ((v154 >> 17) & 0x3ff)) | ((v154 & v153) ^ v153)) == 0) {
                        v155 = (struct s_141326f10_34 *)((uint32_t)v151 * v152->f0x8_32 + v152->f0x0_64);
                    } else {
                        v155 = NULL;
                    }
                    if (v155 == NULL) {
                        sub_1413291e0(v148, v1);
                    } else if ((v148->f0xba_8 & 1) == 0) {
                        sub_1413291e0(v148, v1);
                    } else if (v155->f0x30_8 != 3) {
                        sub_1413291e0(v148, v1);
                    } else {
                        v156 = sub_144eb1320(v155->f0x9c_32);
                        v148->f0xbc_8 = (v148->f0xbc_8 & 0xfb) | ((uint8_t)v156 << 2);
                        v157 = *(uint32_u *)&g_149d17644;
                        *(uint32_u *)&g_149d17644 = v157 + 1;
                        v158 = (uint64_t)v157 * 192;
                        *(uint64_u *)(g_149d176b0 + v158) = v148->f0x60_64;
                        v159 = *(v256_u *)v148;
                        v160 = *(v256_u *)((void *)v148 + 32);
                        *(v256_u *)(g_149d17690 + v158) = *(v256_u *)((void *)v148 + 64);
                        *(v256_u *)(g_149d17670 + v158) = v160;
                        *(v256_u *)(g_149d17650 + v158) = v159;
                        *(uint32_u *)(g_149d176b8 + v158) = v148->f0x68_32;
                        *(v256_u *)(g_149d176bc + v158) = *(v256_u *)&v148->f0x6c_32;
                        v161 = *(v256_u *)((void *)v148 + 140);
                        *(v256_u *)(g_149d176ed + v158) = *(v256_u *)((void *)v148 + 157);
                        *(v256_u *)(g_149d176dc + v158) = v161;
                    }
                }
            }
            v148 = (void *)v148 + 192;
            v162 = v149 - 192;
            if (v149 == 192) break;
            v149 = v162;
        }
    }
    *(uint32_u *)&g_149d18e54 = 0;
    sub_141328290();
    return;
}

int32_t sub_141327fb0(void *a1, uint64_t a2, struct s_1450bc1b0_1 *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v4;
    uint8_t local_38[25];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0xfffcffff;
    *(uint8_t *)&local_38[24] = (v1 << 2) | 0x70;
    return sub_141328b20(a1, a2, a3, local_38, a4, v2, v3, v4);
}

uint64_t sub_141328020(void *a1, uint32_t a2)
{
    struct s_141328020_33 *v1;
    struct s_141328020_37 *v2;
    struct s_141328020_34 *v3;

    v1 = (struct s_141328020_33 *)sub_144db7b80(a2);
    if (v1 == NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v2->f0x1448_64 != 0) {
            return (uint64_t)v2;
        }
        v2 = NULL;
    } else {
        v3 = (struct s_141328020_34 *)v1->f0x20_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (struct s_141328020_37 *)v3->f0x180_64;
    }
    *(ptr_u *)a1 = v2;
    return (uint64_t)v2;
}

void sub_1413280b0(struct s_1413280b0_0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4, v5;
    struct s_145469660_0 *v8;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[20];

    if ((uint32_t)sub_144e66270(a1->f0x0_32) != 0) {
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0xffffffff00000000;
        *(uint32_u *)&local_48[16] = 0;
        if ((uint8_t)sub_1453c08a0(local_48, a1->f0x0_64) == 0) {
            return;
        }
        v1 = *(ptr_u *)local_48;
        v2 = a1->f0x8_32;
        v3 = (uint32_t)sub_1451fcdb0(v1);
        if (v3 != 0 && v1 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v1, v6);
                if (v7 < v2) {
                    v4 = v6 + 1;
                } else {
                    if (v7 <= v2) {
                        sub_145213f90(&local_58, v1, *(uint32_u *)&local_48[12], v6);
                        a1->f0x10_64 = local_58;
                        return;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
        local_58 = 0xffffffffffffffff;
        a1->f0x10_64 = local_58;
    } else {
        v8 = (struct s_145469660_0 *)sub_144ddb100(1);
        sub_145469660(v8, &local_4c, a1->f0x8_32);
        a1->f0x10_64 = (uint64_t)local_4c | 0xffffffff00000000;
        a1->f0x14_32 = a1->f0xc_32;
    }
    return;
}

uint64_t sub_1413281c0(struct class_1462e68f0 *a1, uint8_t a2)
{
    void *v1;
    struct s_1413281c0_32 *v2;
    uint64_t v3;
    struct s_1451e3ff0_1 *v4;
    int32_t v5;
    uint32_t v6;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)class_1462e68f0__vf44(a1);
    if (v1 != NULL) {
        v2 = (struct s_1413281c0_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
        if (v2 != NULL) {
            if (v2->f0x134_32 <= a2) {
                v3 = 0;
            } else {
                v3 = *(uint64_u *)((void *)v2 + (uint64_t)a2 * 112 + 312);
            }
            return v3;
        }
    }
    sub_14132b430(&local_1c, a1, a2);
    v4 = *(ptr_u *)(g_1499fa5e0 + (uint64_t)a2 * 24);
    v5 = (uint32_t)sub_145352f00(v4, local_1c);
    if (v5 < 0) {
        v6 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_20, v4, (uint32_t)v5);
        v6 = local_20;
    }
    return sub_144dd3550(sub_144ddb100(0), v6, 87);
}

void sub_141328290(void)
{
    uint32_t v1, v5, v6, v9, v15, v18, v19, v84, v85;
    uint64_t v2, v10, v16, v80;
    void *v3, *v4, *v7, *v20, *v21, *v24, *v79, *v83;
    uint8_t v8;
    bool v11;
    uint128_t v12, v13, v14, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v81, v82,
        v86;
    struct s_141328290_32 *v17;
    struct s_14069ac90_0 *v22;
    struct s_141328290_33 *v23;
    float v39, v78;
    struct class_1461dcdf0 *v77;
    struct s_1404a78e0_0 *v87;
    uint8_t local_55c[52];
    uint8_t local_528[24];
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[8];
    uint64_t local_4e0;
    uint8_t local_488[890];
    uint8_t local_10e[38];

    v1 = *(uint32_u *)&g_149d1a664;
    if (v1 == 0) {
        *(uint32_u *)&g_149d1a664 = 0;
        return;
    }
    v2 = (uint64_t)v1 * 176;
    *(uint64_u *)&local_55c[36] = 0x8000000080000000;
    *(uint64_u *)&local_55c[44] = 0x8000000080000000;
    *(uint64_u *)&local_55c[20] = 0x3f0000003f000000;
    *(uint64_u *)&local_55c[28] = 0x3f0000003f000000;
    *(uint64_u *)&local_55c[4] = 0x100000001;
    *(uint64_u *)&local_55c[12] = 0x100000001;
    v3 = NULL;
    do {
        sub_1452b3070(local_488);
        v4 = (void *)g_149d1a680 + (uint64_t)v3;
        v5 = *(uint32_u *)(g_149d1a6e4 + (uint64_t)v3);
        v6 = *(uint32_u *)(g_149d1a6e8 + (uint64_t)v3);
        v7 = (void *)g_149d1a700 + (uint64_t)v3;
        v8 = *(uint8_t *)v7 & 0x10;
        v9 = *(uint32_u *)(g_149d1a6f4 + (uint64_t)v3);
        v10 = *(uint64_u *)(g_149d1a6b8 + (uint64_t)v3);
        *(uint128_t *)local_488 = *(uint128_t *)v4;
        *(uint32_u *)&local_488[332] = v5;
        *(uint32_u *)&local_488[636] = v6;
        *(uint32_u *)&local_488[776] = 6;
        *(uint32_u *)&local_488[780] = v9;
        *(uint64_u *)&local_488[744] = v10;
        *(uint8_t *)&local_488[889] = 7;
        if (v8 != 0) {
            sub_1452b3020(local_488, 0x39395b9c);
        }
        v11 = *(uint32_u *)(g_149d1a6f8 + (uint64_t)v3) == 0;
        if (v11) {
            v12 = 0x3f800000;
        } else {
            v12 = 0;
        }
        sub_14544b920(local_488, 0x280e8b40, v12, 1);
        if ((*(uint8_t *)v7 & 1) != 0) {
            v13 = 0x3f800000;
        } else {
            v13 = 0;
        }
        sub_14544b920(local_488, 0xc939cc2, v13, 1);
        sub_14544b920(local_488, 0xf3d203ae, *(uint32_u *)(g_149d1a6ec + (uint64_t)v3), 1);
        if ((*(uint8_t *)v7 & 4) == 0) {
            v14 = 0;
        } else {
            v14 = 0x3f800000;
        }
        sub_14544b920(local_488, 0xc94e84a6, v14, 1);
        sub_140ca3230(local_488, 0x10b7d75f, 0x9ae6dda1);
        v15 = *(uint32_u *)(g_149d1a670 + (uint64_t)v3);
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 != 0x1ffff) {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) == v19) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
                            if (*(uint8_t *)(v21 + 48) == 2) {
                                v22 = (struct s_14069ac90_0 *)sub_14515d910(*(uint32_u *)(v21 + 156));
                                if (v22 != NULL) {
                                    v23 = (struct s_141328290_33 *)sub_14069ac90(v22, *(uint64_u *)(g_149d1a678 + (uint64_t)v3));
                                    if (v23 != NULL) {
                                        sub_14544b920(local_488, 0x4d22d4c5, v23->f0x12d0_32, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v24 = (void *)g_149d1a6e0 + (uint64_t)v3;
        if ((*(uint32_u *)v24 | 2) == 6) {
            v25 = *(uint128_t *)v4;
            v26 = *(uint128_t *)(g_149d1a690 + (uint64_t)v3);
            v27 = *(uint128_t *)&local_55c[36];
            v28 = v_fsub32x4(v25, *(uint128_u *)(g_149d1a6a0 + (uint64_t)v3));
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v26 ^ v27), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = sinf(v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            v37 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v38 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v39 = as_f32((uint32_t)v36) + -1.5707964f;
            v40 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v37));
            v41 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
            v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
            v43 = (uint128_t)as_u32(v39 * 0.63661975f);
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = v_ftosi_rtz32x4(v_fadd32x4((v44 & v27) | *(uint128_u *)&local_55c[20], v44));
            v46 = v_sitof32x4(v45);
            v47 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v46, v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
            v50 = v45 & *(uint128_u *)&local_55c[4];
            v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
            v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
            v54 = v_fmuladd32x4(v_fmuladd32x4(v42, v37, v_fneg32x4(v_fmul32x4(v41, v38))), v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ v27), v_fmul32x4(v26, v_select32x4(v_eq32x4(v_sub32x4(v45, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ v27)));
            v55 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v42));
            v56 = v_shuffle32x4(v40, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
            v57 = v_shuffle32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v40, 0, 5, 2, 3);
            v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 4);
            v59 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
            v60 = v_fadd32x4(v59, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
            v61 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v59), v60, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v62 = (uint32_t)v_fcmp_olt32x4(0, v60);
            v63 = rsqrtps(v61);
            v64 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
            v65 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
            v66 = v_shuffle32x4(v_shuffle32x4(v55, v40, 4, 5, 2, 3), v54, 2, 0, 5, 4);
            v67 = v_fadd32x4(v58, v66);
            v68 = v_fsub32x4(v66, v58);
            v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
            v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
            v72 = (uint32_t)v69;
            v73 = (uint32_t)v54;
            v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            v75 = v_shuffle32x4(v69, v69, 3, 3, 7, 7);
            v76 = v_fmul32x4(v75, v_shuffle32x4(v68, v61, 0, 1, 2, 7));
            *(uint128_t *)&local_488[16] = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v76, v_select32x4(v_fcmp_olt32x4(v64, v65) & v_fcmp_olt32x4(v74, v65), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v61, 0, 1, 6, 3), v_shuffle32x4(v69, v69, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v74, v64), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v61, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v61, 4, 1, 2, 3)))));
            *(uint128_t *)local_488 = v_fmuladd32x4(v54, u128(0x40f0000040f00000, 0x40f0000040f00000), v25);
            *(uint32_u *)&local_488[328] = 0x41700000;
            if (!v11) {
                v77 = *(ptr_u *)&g_14aab7e28;
                if (((int32_t (*)(FD_ANYARGS))v77->vt->vf2)(v77, u128(0x40f0000040f00000, 0x40f0000040f00000), v76, v75)   < 0) goto L_b23;
            }
            local_4f8 = v54;
            local_508 = *(uint128_t *)v4;
            sub_14241f430(&local_508, &local_4f8, v11);
        }
    L_b23:
        v78 = *(float_u *)(g_149d1a70c + (uint64_t)v3);
        if (v78 != 0.0f) {
            v79 = (void *)&g_149d1a704 + (uint64_t)v3;
            *(uint32_u *)local_55c = 0;
            v80 = *(uint64_u *)(g_149d1a6d0 + (uint64_t)v3);
            *(ptr_u *)local_4e8 = (void *)&g_1465ab550;
            local_4e0 = 20;
            sub_14068c2c0(v80, local_4e8, local_55c);
            sub_141134940(v79, local_488, &local_4e0);
        }
        if ((*(uint8_t *)v7 & 2) != 0) {
            v81 = 0;
        } else {
            v81 = sub_144d9ff70((int64_t)*(int32_u *)v24 * 56 + (v11 ? (uint64_t)&g_147590e98 : (uint64_t)&g_147591090), *(uint32_u *)(g_149d1a6b0 + (uint64_t)v3));
        }
        sub_14544b920(local_488, 0x60034037, (as_f32((uint32_t)v81) + (float)(int64_t)(uint64_t)*(uint32_u *)(g_149d1a6fc + (uint64_t)v3)) * 0.001f, 1);
        if ((*(uint8_t *)v7 & 8) != 0) {
            sub_14544b920(local_488, 0x52fdf336, 0.0f, 1);
            v82 = *(uint32_u *)(g_149d1a6f0 + (uint64_t)v3);
        } else {
            sub_14544b920(local_488, 0x52fdf336, *(uint32_u *)(g_149d1a6f0 + (uint64_t)v3), 1);
            v82 = 0;
        }
        sub_14544b920(local_488, 0xbca972d6, v82, 1);
        *(uint32_u *)local_4e8 = 0;
        *(uint16_u *)&local_4e8[4] = *(uint16_u *)&local_4e8[4] | 0x7ff;
        v83 = (void *)g_149d1a6d8 + (uint64_t)v3;
        v84 = *(uint32_u *)v83;
        *(uint8_t *)&local_4e8[6] = (*(uint8_t *)&local_4e8[6] & 0xe0) | 0xf;
        v85 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)(v84, 214);
        if (v85 == 0xe38fcf16 || v85 == 0) {
            v86 = *(uint128_u *)(g_149d1a6c0 + (uint64_t)v3);
            *(uint64_u *)&local_528[16] = *(uint64_u *)(g_149d1a6d0 + (uint64_t)v3);
            *(uint128_t *)local_528 = v86;
            sub_14140c420(&g_14a98d8e0, local_528, local_4e8, local_488);
        } else {
            sub_1417a90e0(&g_14a98d8e0, *(uint64_u *)v83, local_4e8, local_488);
        }
        v87 = (struct s_1404a78e0_0 *)sub_144da31b0(local_4e8);
        if (v87 != NULL) {
            sub_1404a78e0(v87, 0, 0, 0);
        }
        sub_144de1380(local_10e);
        v3 = v3 + 176;
    } while (v2 != (uint64_t)v3);
    *(uint32_u *)&g_149d1a664 = 0;
    return;
}

int32_t sub_141328b20(void *a1, uint64_t a2, struct s_1450bc1b0_1 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1, v5, v9, v11, v13, v15, v16, v17, v19, v20, v21, v22, v23, v24, v26, v29, v30, v31, v37,
        v39, v41, v43, v44, v45, v46, v53, v54;
    uint32_t v2, v3, v14, v18, v25, v27, v40;
    int32_t v4, v28, v52;
    uint8_t v6, v7, v10, v32, v33;
    struct s_141328b20_32 *v8;
    v256_t v12, v36, v48, v49, v50, v51;
    uint16_t v34;
    uint128_t v35, v55;
    bool v38;
    void *v42, *v47;
    uint8_t local_428[40];
    uint64_t local_400;
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[72];
    uint8_t local_3a0[268];
    uint8_t local_288[256];
    uint8_t local_188[228];
    uint8_t local_a4[54];
    uint8_t local_6e[31];

    local_400 = a2;
    sub_140004b40(&g_149e384e8);
    v1 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_400, local_3e8);
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        v2 = 0;
        sub_144d9dab0(&g_149e384e8);
        return v2;
    }
    *(uint64_u *)local_3e8 = v1 | 0xffffffff00000000;
    sub_145213ee0(local_3e8, &local_3f0);
    v3 = local_3f0;
    sub_145213ee0(&local_400, &local_3f8);
    if (v3 == local_3f8) {
        v2 = 0;
        sub_144d9dab0(&g_149e384e8);
        return v2;
    }
    v4 = *(uint32_u *)&g_149d171b0;
    *(uint64_u *)&local_428[32] = a4;
    if (v4 == 192) {
        v2 = 0;
        sub_144d9dab0(&g_149e384e8);
        return v2;
    }
    v5 = (int64_t)v4 * 1008;
    v6 = a8;
    v7 = a7;
    v8 = (struct s_141328b20_32 *)a5;
    *(uint32_u *)&g_149d171b0 = v4 + 1;
    v9 = v5 + (uint64_t)g_149ce7db0;
    *(uint64_u *)(g_149ce8170 + v5) = a2;
    sub_141329080((void *)&g_149ce8178 + v5, a1 + 184);
    sub_1450bc1b0((void *)&g_149ce8180 + v5, a3);
    v10 = (v6 << 2) | ((v7 << 1) + a6);
    *(v256_u *)v9 = *(v256_u *)*(uint64_u *)&local_428[32];
    v11 = v5 + (uint64_t)g_149ce8190;
    *(uint8_t *)v11 = v10 | (*(uint8_t *)v11 & 0xf8);
    if (v8 == NULL) {
        sub_1452b3070(local_3e8);
        v12 = *(v256_u *)&local_3e8[32];
        v13 = v5 + (uint64_t)g_149ce7dd0;
        *(v256_u *)v13 = *(v256_u *)local_3e8;
        *(v256_u *)(g_149ce7df0 + v5) = v12;
        if ((uint64_t)local_3e8 == v13) {
            v14 = *(uint32_u *)&local_3a0[264];
            *(uint64_u *)(g_149ce7f18 + v5) = *(uint64_u *)&local_3a0[256];
            *(uint32_u *)(g_149ce7f20 + v5) = v14;
            memcpy(g_149ce7f30 + v5, local_288, 256);
            v15 = v5 + (uint64_t)&g_149ce8030;
            v16 = (uint64_t)local_188;
            v17 = 228;
            memcpy(v15, v16, v17);
        } else {
            v18 = *(uint32_u *)&local_3e8[68];
            v19 = v5 + (uint64_t)g_149ce7e14;
            *(uint32_u *)v19 = 0;
            if (v18 != 0) {
                v20 = v5 + (uint64_t)g_149ce7e10;
                if (*(uint32_u *)v20 < v18) {
                    *(uint32_u *)v20 = v18;
                }
                v21 = (uint64_t)local_428 + ((uint64_t)v18 << 3) + 136;
                v22 = v5 + (uint64_t)&g_149ce7e1c;
                v23 = 0;
                for (;;) {
                    v24 = (uint64_t)local_428 + v23;
                    v25 = *(uint32_u *)(v24 + 140);
                    v26 = v22 + v23;
                    *(uint32_u *)(v26 - 4) = *(uint32_u *)(v24 + 136);
                    *(uint32_u *)v26 = v25;
                    if (v23 + (uint64_t)local_3a0 + 8 != v21) {
                        v23 = v23 + 8;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)v19 = v18;
            }
            v27 = *(uint32_u *)&local_3a0[264];
            *(uint64_u *)(g_149ce7f18 + v5) = *(uint64_u *)&local_3a0[256];
            *(uint32_u *)(g_149ce7f20 + v5) = v27;
            memcpy(g_149ce7f30 + v5, local_288, 256);
            memcpy((void *)&g_149ce8030 + v5, local_188, 228);
            v28 = *(uint32_u *)&local_a4[40];
            *(uint32_u *)(g_149ce813c + v5) = v28;
            if (v28 != 0) {
                v29 = v5 + (uint64_t)&g_149ce8114;
                v30 = (uint64_t)local_a4;
                v31 = (int64_t)v28 << 2;
                memcpy(v29, v30, v31);
            }
        }
        v32 = *(uint8_t *)&local_a4[52];
        v33 = *(uint8_t *)&local_a4[53];
        *(uint64_u *)(g_149ce8140 + v5) = *(uint64_u *)&local_a4[44];
        *(uint8_t *)(g_149ce8148 + v5) = v32;
        v34 = *(uint16_u *)local_6e;
        *(uint8_t *)(g_149ce8149 + v5) = v33;
        sub_144fb9a80((void *)&g_149ce814a + v5, v34);
        v35 = *(uint128_u *)&local_6e[15];
        *(uint128_u *)(g_149ce814c + v5) = *(uint128_u *)&local_6e[2];
        *(uint128_u *)(g_149ce8159 + v5) = v35;
        sub_144de1380(local_6e);
        v5 = (uint64_t)local_6e;
    } else {
        v36 = *(v256_u *)v8;
        v37 = v5 + (uint64_t)g_149ce7dd0;
        *(v256_u *)(g_149ce7df0 + v5) = *(v256_u *)((void *)v8 + 32);
        *(v256_u *)v37 = v36;
        v38 = v37 == (uint64_t)v8;
        if (!v38) {
            v39 = v5 + (uint64_t)g_149ce7e14;
            *(uint32_u *)v39 = 0;
            v40 = v8->f0x44_32;
            if (v40 != 0) {
                v41 = v5 + (uint64_t)g_149ce7e10;
                if (*(uint32_u *)v41 < v40) {
                    *(uint32_u *)v41 = v40;
                }
                v42 = (void *)v8 + 72;
                v43 = (uint64_t)v8 + ((uint64_t)v40 << 3) + 72;
                v44 = v5 + (uint64_t)&g_149ce7e18;
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    *(uint32_u *)v46 = 0;
                    v47 = v42 + v45;
                    *(uint32_u *)v46 = *(uint32_u *)v47;
                    *(uint32_u *)(v46 + 4) = *(uint32_u *)(v47 + 4);
                    v45 = v45 + 8;
                } while ((uint64_t)v47 + 8 != v43);
                *(uint32_u *)v39 = v40;
            }
        }
        *(uint32_u *)(g_149ce7f20 + v5) = v8->f0x150_32;
        *(uint64_u *)(g_149ce7f18 + v5) = v8->f0x148_64;
        v48 = *(v256_u *)((void *)v8 + 352);
        *(v256_u *)(g_149ce7f50 + v5) = *(v256_u *)((void *)v8 + 384);
        *(v256_u *)(g_149ce7f30 + v5) = v48;
        v49 = *(v256_u *)((void *)v8 + 416);
        *(v256_u *)(g_149ce7f90 + v5) = *(v256_u *)((void *)v8 + 448);
        *(v256_u *)(g_149ce7f70 + v5) = v49;
        v50 = *(v256_u *)((void *)v8 + 480);
        *(v256_u *)(g_149ce7fd0 + v5) = *(v256_u *)((void *)v8 + 512);
        *(v256_u *)(g_149ce7fb0 + v5) = v50;
        v51 = *(v256_u *)((void *)v8 + 576);
        *(v256_u *)(g_149ce7ff0 + v5) = *(v256_u *)((void *)v8 + 544);
        *(v256_u *)(g_149ce8010 + v5) = v51;
        memcpy((void *)&g_149ce8030 + v5, (void *)v8 + 608, 228);
        if (!v38) {
            v52 = v8->f0x36c_32;
            *(uint32_u *)(g_149ce813c + v5) = v52;
            if (v52 != 0) {
                v53 = (int64_t)v52 << 2;
                v54 = 0;
                for (;;) {
                    *(uint32_u *)(v9 + v54 + 868) = *(uint32_u *)((void *)v8 + v54 + 836);
                    v54 = v54 + 4;
                    if (v53 == v54) break;
                }
            }
        }
        *(uint64_u *)(g_149ce8140 + v5) = v8->f0x370_64;
        *(uint8_t *)(g_149ce8148 + v5) = v8->f0x378_8;
        *(uint8_t *)(g_149ce8149 + v5) = v8->f0x379_8;
        sub_144fb9a80((void *)&g_149ce814a + v5, v8->f0x37a_16);
        v55 = *(uint128_u *)((void *)v8 + 905);
        *(uint128_u *)(g_149ce814c + v5) = *(uint128_u *)((void *)v8 + 892);
        *(uint128_u *)(g_149ce8159 + v5) = v55;
    }
    v2 = (v5 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_149e384e8);
    return v2;
}

void sub_141329080(void *a1, struct s_141329080_1 *a2)
{
    struct s_141329080_1 *v1;
    struct s_141329080_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_141329080_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(&g_14abbf350); return;
    }
    v2 = *(ptr_u *)&g_14abbf370;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(v11, a1, a2->f0x8_16);
            v12 = *(ptr_u *)&g_14abbf370;
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(&g_14abbf350); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_1413291e0(struct s_1413291e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v7, v8, v11, v16, v17, v20, v39, v40, v55, v56, v58, v59, v90, v99, v100, v101, v139,
        v140, v141, v142, v159, v163, v165, v184, v186, v209, v220, v223, v224, v257, v258, v268, v276,
        v285, v291, v295;
    uint8_t v2, v4, v13, v14, v21, v22, v24, v25, v26, v64, v130, v136, v138, v143, v144, v147, v148,
        v151, v152, v155, v158, v162, v164, v167, v168, v171, v172, v173, v174, v175, v177, v179, v180,
        v182, v183, v185, v187, v188, v190, v191, v192, v193, v195, v196, v197, v198, v199, v200, v201,
        v215, v216, v217, v265, v280, v281, v282, v283;
    uint32_t v3, v6, v9, v10, v12, v15, v18, v19, v23, v28, v30, v31, v32, v37, v38, v41, v43, v57, v60,
        v62, v80, v81, v85, v86, v87, v88, v89, v91, v94, v95, v96, v97, v98, v102, v104, v210, v211,
        v212, v213, v214, v221, v222, v225, v226, v227, v228, v253, v256, v261, v262, v264, v267, v269,
        v270, v271, v272, v273, v275, v284, v286, v288, v289, v292, v293, v294;
    struct s_1451fcd90_0 *v5;
    bool v27, v54, v82, v106, v131, v161, v169;
    struct s_1413291e0_43 *v29;
    void *v33, *v34, *v42, *v61, *v103, *v263, *v274, *v278, *v287, *v290;
    struct s_1413291e0_44 *v35;
    struct s_1413291e0_33 *v36;
    struct s_1413291e0_34 *v44;
    float v45, v46, v47, v48, v49, v50, v51, v52, v53, v65, v66, v67, v68, v113, v120, v123, v126, v129,
        v135, v166, v170, v176, v178, v181, v189, v194, v206, v207, v208, v218;
    struct s_144db5c70_0 *v63;
    uint128_t v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v107, v108, v109, v110, v111, v112, v114,
        v115, v116, v117, v118, v119, v121, v122, v124, v125, v127, v128, v133, v134, v202, v204, v205,
        v230, v232, v234, v235, v236, v237, v238, v239, v240, v241, v242, v244, v245, v246, v247, v248,
        v249, v250, v266, v277, v279;
    struct s_1413291e0_35 *v70;
    struct s_14132b420_0 *v83;
    struct s_1413291e0_46 *v84;
    struct s_14132b410_0 *v92;
    struct s_1413291e0_47 *v93;
    struct s_144db5c70_0 *v105;
    struct s_1413291e0_42 *v132;
    int8_t v137;
    int32_t v145, v146, v149, v150, v153, v154, v156, v157, v160;
    struct s_1413291e0_36 *v203;
    struct s_1413291e0_37 *v219;
    struct s_144db5c70_0 *v229;
    struct s_1413291e0_38 *v231;
    struct s_1413291e0_39 *v233;
    struct s_144db5c70_0 *v243;
    struct s_140f355f0_1 *v251;
    struct s_1413291e0_41 *v252;
    struct s_144dd3550_0 *v254;
    struct s_140f355f0_0 *v255;
    struct s_144e7de50_0 *v259;
    struct s_1413291e0_52 *v260;
    uint8_t local_358[64];
    uint8_t local_314[52];
    uint32_t local_2e0;
    uint8_t local_2dc[12];
    uint64_t local_2d0;
    uint8_t local_2c8[16];
    uint8_t local_2b8[20];
    uint8_t local_2a0[20];
    uint8_t local_288[80];
    uint8_t local_238[128];
    uint8_t local_1b8[20];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint128_t local_198;
    uint8_t local_188[153];

    *(uint64_u *)&local_2dc[4] = a2;
    v1 = sub_1450c5b80(0, 0);
    v2 = a1->f0xb9_8;
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_1b8[16] = 0;
    v3 = a1->f0x48_32;
    *(uint8_t *)&local_358[39] = v2;
    sub_14132ad80(local_1b8, v3);
    if (*(uint64_u *)local_1b8 == 0) {
        sub_14132ad80(local_1b8, 0x9c425436);
    }
    v4 = a1->f0xbb_8 & 8;
    *(ptr_u *)&local_358[56] = a1;
    if (v4 != 0) {
        v5 = *(ptr_u *)local_1b8;
        v6 = (uint32_t)sub_1451fcdb0(v5);
        if (v6 == 0) {
            *(uint64_u *)local_314 = 0xffffffffffffffff;
        } else if (v5 == NULL) {
            *(uint64_u *)local_314 = 0xffffffffffffffff;
        } else {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v5, v9);
                if (v10 < 0x4975d532) {
                    v7 = v9 + 1;
                } else {
                    if (v10 == 0x4975d532) {
                        sub_145213f90(local_314, v5, *(uint32_u *)&local_1b8[12], v9);
                        goto L_b12;
                    }
                    v8 = v9 - 1;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
            *(uint64_u *)local_314 = 0xffffffffffffffff;
        }
    L_b12:
        v11 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(local_314, local_288);
        a1 = *(ptr_u *)&local_358[56];
        if (*(uint32_u *)local_288 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_288 = v11 | 0xffffffff00000000;
            sub_145213ee0(local_288, local_2a0);
            v12 = *(uint32_u *)local_2a0;
            sub_145213ee0(local_314, local_2b8);
            if (v12 != *(uint32_u *)local_2b8) {
                v13 = 1;
                v14 = a1->f0xbb_8;
                a1->f0xbb_8 = (v14 & 0xf7) | ((((v14 & 8) >> 3) & v13) << 3);
                goto L_b15;
            }
        }
        v15 = (uint32_t)sub_1451fcdb0(v5);
        if (v15 == 0) {
            *(uint64_u *)local_2c8 = 0xffffffffffffffff;
        } else if (v5 == NULL) {
            *(uint64_u *)local_2c8 = 0xffffffffffffffff;
        } else {
            v16 = 0;
            v17 = v15 - 1;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = (uint32_t)sub_1451fcd90(v5, v18);
                if (v19 < 0x53a95265) {
                    v16 = v18 + 1;
                } else {
                    if (v19 == 0x53a95265) {
                        sub_145213f90(local_2c8, v5, *(uint32_u *)&local_1b8[12], v18);
                        goto L_b151;
                    }
                    v17 = v18 - 1;
                }
            } while ((int32_t)v16 <= (int32_t)v17);
            *(uint64_u *)local_2c8 = 0xffffffffffffffff;
        }
    L_b151:
        v20 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(local_2c8, local_288);
        a1 = *(ptr_u *)&local_358[56];
        if (*(uint32_u *)local_288 - 1 > 0xfffffffc) {
            v21 = 0;
            v22 = a1->f0xbb_8;
            a1->f0xbb_8 = (v22 & 0xf7) | ((((v22 & 8) >> 3) & v21) << 3);
        } else {
            *(uint64_u *)local_288 = v20 | 0xffffffff00000000;
            sub_145213ee0(local_288, local_2a0);
            v23 = *(uint32_u *)local_2a0;
            sub_145213ee0(local_2c8, local_2b8);
            v24 = v23 != *(uint32_u *)local_2b8;
            v25 = a1->f0xbb_8;
            a1->f0xbb_8 = (v25 & 0xf7) | ((((v25 & 8) >> 3) & v24) << 3);
        }
    }
L_b15:
    v26 = *(uint8_t *)&local_358[39];
    *(ptr_u *)&local_314[28] = (void *)&g_149d26c70;
    *(ptr_u *)&local_314[20] = (void *)&g_149d26c94;
    v27 = v26 == 0;
    if (v27) {
        v28 = a1->f0x68_32;
        if (v28 != 0x1ffff) {
            v29 = *(ptr_u *)&g_14abbe940;
            v30 = v28 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((v28 ^ v31) <= 0x1ffff) {
                v32 = v29->f0x30_32;
                if ((v31 & v32) == v32) {
                    v33 = (void *)v29->f0x0_64;
                    if (v33 != NULL) {
                        v34 = v33 + v30 * v29->f0x8_32;
                        if (*(uint32_u *)(v34 + 1168) == 1) {
                            *(ptr_u *)&local_314[28] = v34 + 1576;
                            *(ptr_u *)&local_314[20] = v34 + 1612;
                        }
                    }
                }
            }
        }
    }
    *(uint64_u *)local_2a0 = 0;
    *(uint64_u *)&local_2a0[8] = 0xffffffff00000000;
    *(uint64_u *)local_2b8 = 0;
    *(uint64_u *)&local_2b8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_2a0[16] = 0;
    *(uint32_u *)&local_2b8[16] = 0;
    if (v27) {
        v35 = (struct s_1413291e0_44 *)a1->f0xa8_64;
        if (v35 != NULL) {
            sub_14132ae80(local_2a0, (uint64_t)v35->f0x14_32 | 0xffffffff00000000);
            v36 = *(ptr_u *)local_2a0;
            if (v36 != NULL) goto L_b18;
        }
    }
    sub_140ac6470(local_2a0, *(uint32_u *)(*(uint64_u *)&local_2dc[4] + 152));
    v36 = *(ptr_u *)local_2a0;
    if (v36 == NULL) {
        v37 = 0xffffffff;
        v36 = NULL;
        goto L_b29;
    }
L_b18:
    v38 = v36->f0x8_32;
    if (v38 == 0) {
        v37 = 0xffffffff;
    } else if ((int32_t)v38 < 1) {
        v37 = 0xffffffff;
    } else {
        v39 = 0;
        v40 = v38 - 1;
        do {
            v41 = (uint32_t)(v39 + v40) >> 1;
            if (v38 > v41) {
                v42 = (void *)v36 + ((uint64_t)v41 << 3);
                v43 = *(uint32_u *)(v42 + 12);
                if (v43 >= 0xc7cd8f00) {
                    if (v43 == 0xc7cd8f00) {
                        v37 = *(uint32_u *)(v42 + 16);
                        goto L_b29;
                    }
                    v40 = v41 - 1;
                    continue;
                }
            }
            v39 = v41 + 1;
        } while ((int32_t)v39 <= (int32_t)v40);
        v37 = 0xffffffff;
    }
L_b29:
    sub_14132ae80(local_2b8, (uint64_t)v37 | 0xffffffff00000000);
    v44 = *(ptr_u *)&local_314[20];
    v45 = v44->f0x0_f32;
    v46 = v44->f0x4_f32;
    v47 = v44->f0x8_f32;
    v48 = v44->f0xc_f32;
    v49 = v44->f0x10_f32;
    v50 = v44->f0x14_f32;
    v51 = v44->f0x18_f32;
    v52 = v44->f0x1c_f32;
    v53 = v44->f0x20_f32;
    v54 = (a1->f0xbb_8 & 0x20) != 0;
    if (v54 || *(uint8_t *)&local_358[39] != 0 || a1->f0xa0_32 != 0) {
        sub_1407cc710(local_288);
        if (v54) {
            v55 = *(uint64_u *)&g_149d272a0;
            sub_144ea3f00(local_288, v55);
        } else {
            if (v36 == NULL) {
                v56 = 0xffffffff;
            } else {
                v57 = v36->f0x8_32;
                if (v57 == 0) {
                    v56 = 0xffffffff;
                } else if ((int32_t)v57 < 1) {
                    v56 = 0xffffffff;
                } else {
                    v58 = 0;
                    v59 = v57 - 1;
                    do {
                        v60 = (uint32_t)(v58 + v59) >> 1;
                        if (v57 > v60) {
                            v61 = (void *)v36 + ((uint64_t)v60 << 3);
                            v62 = *(uint32_u *)(v61 + 12);
                            if (v62 >= 0x50032cdc) {
                                if (v62 == 0x50032cdc) {
                                    v56 = *(uint32_u *)(v61 + 16);
                                    goto L_b45;
                                }
                                v59 = v60 - 1;
                                continue;
                            }
                        }
                        v58 = v60 + 1;
                    } while ((int32_t)v58 <= (int32_t)v59);
                    v56 = 0xffffffff;
                }
            }
        L_b45:
            sub_144dd3330(v56, &local_1a0);
            sub_144f1a9d0(local_288, local_1a0);
            v55 = __clobbered_rdx;
        }
        v63 = *(ptr_u *)local_288;
        if (v63 == NULL) {
            v64 = __clobbered_r8;
            v65 = v51;
            v66 = v47;
            v67 = v50;
            v68 = v52;
            v69 = (uint128_t)as_u32(v53);
            v70 = (struct s_1413291e0_35 *)0xffffffff00000000;
        } else {
            sub_144f1a7f0(local_314, 0);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v71);
            v45 = v45 * as_f32((uint32_t)v71);
            sub_144f1a7f0(local_314, 1);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v72);
            v46 = v46 * as_f32((uint32_t)v72);
            sub_144f1a7f0(local_314, 2);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v73);
            v66 = v47 * as_f32((uint32_t)v73);
            sub_144f1a7f0(local_314, 3);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v74);
            v48 = v48 * as_f32((uint32_t)v74);
            sub_144f1a7f0(local_314, 4);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v75);
            v49 = v49 * as_f32((uint32_t)v75);
            sub_144f1a7f0(local_314, 5);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v76);
            v67 = v50 * as_f32((uint32_t)v76);
            sub_144f1a7f0(local_314, 6);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v77);
            v65 = v51 * as_f32((uint32_t)v77);
            sub_144f1a7f0(local_314, 7);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v78);
            v68 = v52 * as_f32((uint32_t)v78);
            sub_144f1a7f0(local_314, 8);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v63, *(uint32_u *)local_314,   &v79);
            v55 = __clobbered_rdx;
            v64 = __clobbered_r8;
            v69 = (uint128_t)as_u32(v53 * as_f32((uint32_t)v79));
            v70 = (struct s_1413291e0_35 *)0xffffffff00000000;
        }
    } else if (v36 == NULL) {
        v55 = __clobbered_rdx;
        v64 = __clobbered_r8;
        v70 = (struct s_1413291e0_35 *)0xffffffff00000000;
        a1 = *(ptr_u *)&local_358[56];
        v65 = v51;
        v66 = v47;
        v67 = v50;
        v68 = v52;
        v69 = (uint128_t)as_u32(v53);
    } else {
        v80 = *(uint32_u *)&g_149f13f40;
        v81 = *(uint32_u *)(*(uint64_u *)&local_358[56] + 104);
        v82 = v81 == 0x1ffff;
        if (v82) {
            v83 = NULL;
            v64 = __clobbered_r8;
        } else {
            v84 = *(ptr_u *)&g_14abbe940;
            v85 = v81 & 0x1ffff;
            v86 = *(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2));
            v87 = v86 ^ v81;
            if (v87 > 0x1ffff) {
                v83 = NULL;
                v64 = v86;
            } else {
                v88 = v84->f0x30_32;
                v89 = v86 & v88;
                if (v89 != v88) {
                    v83 = NULL;
                    v64 = v89;
                } else {
                    v83 = (struct s_14132b420_0 *)(v85 * v84->f0x8_32 + v84->f0x0_64);
                    v64 = v89;
                }
            }
        }
        v90 = sub_14132b420(v83);
        v55 = *(uint8_t *)&g_149d2716c;
        v91 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149d27160 + (v55 << 2))) + (uint32_t)v90;
        if (v91 > v80) {
            v70 = (struct s_1413291e0_35 *)(uint64_t)v81;
            a1 = *(ptr_u *)&local_358[56];
            v65 = v51;
            v66 = v47;
            v67 = v50;
            v68 = v52;
            v69 = (uint128_t)as_u32(v53);
        } else {
            if (v82) {
                v92 = NULL;
                v70 = (struct s_1413291e0_35 *)(uint64_t)v81;
            } else {
                v93 = *(ptr_u *)&g_14abbe940;
                v94 = v81 & 0x1ffff;
                v95 = *(uint32_u *)(v93->f0x28_64 + ((uint64_t)v94 << 2));
                v96 = v81 ^ v95;
                if (v96 > 0x1ffff) {
                    v92 = NULL;
                    v70 = (struct s_1413291e0_35 *)(uint64_t)v96;
                } else {
                    v97 = v93->f0x30_32;
                    if ((v95 & v97) != v97) {
                        v92 = NULL;
                        v70 = (struct s_1413291e0_35 *)(uint64_t)v96;
                    } else {
                        v92 = (struct s_14132b410_0 *)(v94 * v93->f0x8_32 + v93->f0x0_64);
                        v70 = (struct s_1413291e0_35 *)(uint64_t)v96;
                    }
                }
            }
            sub_14132b410(v92, v80);
            v98 = v36->f0x8_32;
            if (v98 == 0) {
                v99 = 0xffffffff;
                a1 = *(ptr_u *)&local_358[56];
            } else {
                a1 = *(ptr_u *)&local_358[56];
                if ((int32_t)v98 < 1) {
                    v99 = 0xffffffff;
                } else {
                    v100 = 0;
                    v101 = v98 - 1;
                    do {
                        v102 = (uint32_t)(v100 + v101) >> 1;
                        if (v98 > v102) {
                            v103 = (void *)v36 + ((uint64_t)v102 << 3);
                            v104 = *(uint32_u *)(v103 + 12);
                            if (v104 >= 0x606068c4) {
                                if (v104 == 0x606068c4) {
                                    v99 = *(uint32_u *)(v103 + 16);
                                    goto L_b194;
                                }
                                v101 = v102 - 1;
                                continue;
                            }
                        }
                        v100 = v102 + 1;
                    } while ((int32_t)v100 <= (int32_t)v101);
                    v99 = 0xffffffff;
                }
            }
        L_b194:
            sub_144dd3330(v99, &local_19c);
            sub_144f1a9b0(local_288, local_19c);
            v105 = *(ptr_u *)local_288;
            if (v105 == NULL) {
                v55 = __clobbered_rdx;
                v64 = __clobbered_r8;
                v65 = v51;
                v66 = v47;
                v67 = v50;
                v68 = v52;
                v69 = (uint128_t)as_u32(v53);
            } else {
                v106 = a1->f0xb9_8 == 0;
                sub_144f1a7f0(local_314, 0);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v107);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(0, v106,   &v108);
                v70 = *(ptr_u *)&local_314[28];
                v36 = *(ptr_u *)&local_314[20];
                v45 = as_f32((uint32_t)v108) * as_f32((uint32_t)v107);
                v70->f0x0_f32 = v45;
                v36->f0x0_f32 = v45;
                sub_144f1a7f0(local_314, 1);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v109);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(1, v106,   &v110);
                v46 = as_f32((uint32_t)v110) * as_f32((uint32_t)v109);
                v70->f0x4_f32 = v46;
                v36->f0x4_f32 = v46;
                sub_144f1a7f0(local_314, 2);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v111);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(2, v106,   &v112);
                v113 = as_f32((uint32_t)v112) * as_f32((uint32_t)v111);
                v66 = v113;
                v70->f0x8_f32 = v113;
                v36->f0x8_32 = as_u32(v113);
                sub_144f1a7f0(local_314, 3);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v114);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(3, v106,   &v115);
                v48 = as_f32((uint32_t)v115) * as_f32((uint32_t)v114);
                v70->f0xc_f32 = v48;
                v36->f0xc_f32 = v48;
                sub_144f1a7f0(local_314, 4);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v116);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(4, v106,   &v117);
                v49 = as_f32((uint32_t)v117) * as_f32((uint32_t)v116);
                v70->f0x10_f32 = v49;
                v36->f0x10_f32 = v49;
                sub_144f1a7f0(local_314, 5);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v118);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(5, v106,   &v119);
                v120 = as_f32((uint32_t)v119) * as_f32((uint32_t)v118);
                v67 = v120;
                v70->f0x14_f32 = v120;
                v36->f0x14_f32 = v120;
                sub_144f1a7f0(local_314, 6);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v121);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(6, v106,   &v122);
                v123 = as_f32((uint32_t)v122) * as_f32((uint32_t)v121);
                v65 = v123;
                v70->f0x18_f32 = v123;
                v36->f0x18_f32 = v123;
                sub_144f1a7f0(local_314, 7);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v124);
                ((void (*)(FD_ANYARGS))sub_144f1a840)(7, v106,   &v125);
                v126 = as_f32((uint32_t)v125) * as_f32((uint32_t)v124);
                v68 = v126;
                v70->f0x1c_f32 = v126;
                v36->f0x1c_f32 = v126;
                sub_144f1a7f0(local_314, 8);
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v105, *(uint32_u *)local_314,   &v127);
                a1 = *(ptr_u *)&local_358[56];
                ((void (*)(FD_ANYARGS))sub_144f1a840)(8, v106,   &v128);
                v129 = as_f32((uint32_t)v128) * as_f32((uint32_t)v127);
                v70->f0x20_f32 = v129;
                v36->f0x20_f32 = v129;
                v55 = __clobbered_rdx;
                v64 = __clobbered_r8;
                v69 = insert128(v128, as_u32(v129), 0, 32);
            }
        }
    }
    v130 = a1->f0xbb_8;
    v131 = (v130 & 8) != 0;
    if (v131) {
        v132 = *(ptr_u *)&g_14aab7e28;
        if (v132 == NULL) {
            v133 = 0;
        } else {
            v133 = v132->f0xbea4_32;
        }
        v134 = sub_144d9ff70(&g_149d272e0, v133);
        v135 = f32_max_x86(as_f32((uint32_t)sub_144d9ff70(&g_149d272a8, a1->f0x9c_32)), as_f32((uint32_t)v134));
        v55 = __clobbered_rdx;
        v64 = __clobbered_r8;
        v46 = v46 * v135;
        v49 = v49 * v135;
        v65 = v65 * v135;
        v136 = *(uint8_t *)&local_358[39];
    } else {
        v136 = *(uint8_t *)&local_358[39];
    }
    *(uint8_t *)&local_358[48] = 0;
    *(uint64_u *)&local_358[40] = 0;
    v137 = a1->f0xb8_8;
    if (v137 > -1) {
        if (v45 >= 1.0f) {
            v138 = 1;
        } else {
            v139 = *(uint64_u *)&g_14ab7ef38;
            v140 = v139 >> 32;
            v141 = (uint64_t)(uint32_t)v139 * 0x5cdcfaa7 + v140;
            *(uint64_u *)&g_14ab7ef38 = v141;
            v138 = v45 > (float)(int32_t)((uint32_t)v141 & 0x7fffff) * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[40] = v138;
        *(uint8_t *)(local_358 + v137 + 40) = 1;
    } else {
        v142 = *(uint64_u *)&g_14ab7ef38;
        v143 = 1;
        if (v45 >= 1.0f) {
            v144 = 1;
        } else {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v145 = (uint32_t)v142 & 0x7fffff;
            v144 = v45 > (float)v145 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[40] = v144;
        if (!(v46 >= 1.0f)) {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v146 = (uint32_t)v142 & 0x7fffff;
            v143 = v46 > (float)v146 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[41] = v143;
        v147 = 1;
        if (v66 >= 1.0f) {
            v148 = 1;
        } else {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v149 = (uint32_t)v142 & 0x7fffff;
            v148 = v66 > (float)v149 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[42] = v148;
        if (!(v48 >= 1.0f)) {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v150 = (uint32_t)v142 & 0x7fffff;
            v147 = v48 > (float)v150 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[43] = v147;
        v151 = 1;
        if (v49 >= 1.0f) {
            v152 = 1;
        } else {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v153 = (uint32_t)v142 & 0x7fffff;
            v152 = v49 > (float)v153 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[44] = v152;
        if (!(v67 >= 1.0f)) {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v154 = (uint32_t)v142 & 0x7fffff;
            v151 = v67 > (float)v154 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[45] = v151;
        v155 = 1;
        if (v65 >= 1.0f) {
            v64 = 1;
        } else {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v156 = (uint32_t)v142 & 0x7fffff;
            v64 = v65 > (float)v156 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[46] = v64;
        if (!(v68 >= 1.0f)) {
            v142 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v142;
            v157 = (uint32_t)v142 & 0x7fffff;
            v155 = v68 > (float)v157 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[47] = v155;
        if (as_f32((uint32_t)v69) >= 1.0f) {
            v158 = 1;
        } else {
            v159 = (uint64_t)(uint32_t)v142 * 0x5cdcfaa7 + (v142 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v159;
            v160 = (uint32_t)v159 & 0x7fffff;
            v158 = as_f32((uint32_t)v69) > (float)v160 * 1.1920929e-7f;
        }
        *(uint8_t *)&local_358[48] = v158;
    }
    v161 = v136 == 0;
    if (v161) {
        v162 = 0.0f != *(float_u *)(g_149d27100 + ((uint64_t)*(uint8_t *)&g_149d2710c << 2));
    } else {
        v162 = 1;
    }
    if ((v130 & 0x10) == 0) {
        v163 = 0;
        v164 = 0;
        v165 = 0;
    } else {
        v166 = *(float_u *)(g_149d27210 + ((uint64_t)*(uint8_t *)&g_149d2721c << 2));
        v167 = f32_lessgreater(0.0f, v166) | f32_unordered(0.0f, v166);
        v163 = ((v130 & 4) == 0) & (v162 & *(uint8_t *)&local_358[40]) & v167;
        v164 = v167;
        v165 = v163;
    }
    *(uint8_t *)&local_358[40] = v163;
    v168 = v164 & *(uint8_t *)&local_358[41];
    v169 = (uint8_t)v1 != 0;
    if (v169) {
        v170 = *(float_u *)(g_149d27200 + ((uint64_t)*(uint8_t *)&g_149d2720c << 2));
        v171 = f32_lessgreater(0.0f, v170) | f32_unordered(0.0f, v170);
        v172 = (uint8_t)v165 & v171;
        *(uint8_t *)&local_358[40] = v172;
        v173 = v171;
        v163 = (uint32_t)((v165 & 0xffffffffffffff00) | v172);
    } else {
        v173 = 1;
    }
    v174 = v168 & v173;
    if (v161) {
        v175 = v174;
    } else {
        v176 = *(float_u *)(g_149d27240 + ((uint64_t)*(uint8_t *)&g_149d2724c << 2));
        v177 = f32_lessgreater(0.0f, v176) | f32_unordered(0.0f, v176);
        v178 = *(float_u *)(g_149d27120 + ((uint64_t)*(uint8_t *)&g_149d2712c << 2));
        v179 = f32_lessgreater(0.0f, v178) | f32_unordered(0.0f, v178) | ((uint8_t)v163 & v177);
        *(uint8_t *)&local_358[40] = v179;
        v175 = v174 & v177;
        v173 = v179;
    }
    v180 = ((v137 != -1) | v161) & *(uint8_t *)&local_358[46];
    *(uint8_t *)&local_358[41] = v175;
    if (v131) {
        v181 = *(float_u *)(g_149d27230 + ((uint64_t)*(uint8_t *)&g_149d2723c << 2));
        v182 = f32_lessgreater(0.0f, v181) | f32_unordered(0.0f, v181);
        v183 = *(uint8_t *)&local_358[44] & v182;
        v184 = ((uint64_t)&g_149d17640 & 0xffffffffffffff00) | v183;
        *(uint8_t *)&local_358[44] = v183;
        v185 = v182;
        v186 = (uint32_t)v184;
    } else {
        *(uint8_t *)&local_358[44] = 0;
        v185 = 0;
        v186 = 0;
        v184 = 0;
    }
    v187 = v180 & v185;
    v188 = 1;
    if (v169) {
        v189 = *(float_u *)(g_149d27110 + ((uint64_t)*(uint8_t *)&g_149d2711c << 2));
        v190 = f32_lessgreater(0.0f, v189) | f32_unordered(0.0f, v189);
        v191 = (uint8_t)v186 & v190;
        *(uint8_t *)&local_358[44] = v191;
        v192 = v190;
        v184 = (uint32_t)((v186 & 0xffffffffffffff00) | v191);
    } else {
        v192 = 1;
    }
    v193 = v187 & v192;
    if (!v161) {
        v194 = *(float_u *)(g_149d27240 + ((uint64_t)*(uint8_t *)&g_149d2724c << 2));
        v195 = f32_lessgreater(0.0f, v194) | f32_unordered(0.0f, v194);
        v196 = (uint8_t)v184 & v195;
        *(uint8_t *)&local_358[44] = v196;
        v188 = v195;
        v184 = (v184 & 0xffffffffffffff00) | v196;
    }
    v197 = v193 & v188;
    *(uint8_t *)&local_358[46] = v197;
    v198 = ~(v197 | (uint8_t)v184);
    *(uint8_t *)&local_358[43] = *(uint8_t *)&local_358[43] & v198;
    v199 = a1->f0xba_8;
    *(uint8_t *)&local_358[45] = ((v199 & 6) != 2) & (v198 & *(uint8_t *)&local_358[45]);
    v200 = (v199 >> 6) & *(uint8_t *)&local_358[48];
    *(uint8_t *)&local_358[48] = v200;
    *(uint8_t *)&local_358[47] = *(uint8_t *)&local_358[47] & (~v200 & ((v199 & 0x20) >> 5));
    local_198 = *(uint128_t *)a1;
    sub_1407ecfb0(local_314, a1->f0x70_64, &local_198);
    if (*(uint32_u *)&g_149d1a664 == *(uint32_u *)&g_149d1a660) {
        return;
    }
    *(uint64_u *)&local_238[120] = sub_14132af60(a1);
    sub_144ec37c0(local_2c8);
    v201 = *(uint8_t *)&local_358[39];
    v202 = v_fsub32x4(*(uint128_t *)local_2c8, *(uint128_u *)a1);
    *(ptr_u *)&local_238[112] = (void *)a1 + 16;
    v203 = (void *)a1 + 32;
    *(ptr_u *)&local_238[104] = v203;
    v204 = v_shuffle32x4(v_fmul32x4(v202, v202), 0, 0, 1, 2, 7);
    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
    v206 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)));
    v207 = as_f32(rsqrtss(as_u32(v206)));
    v208 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v206), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v207 * v207 * v206, -0.5f, 0.5f), v207, v207) * v206), 0, 32)));
    v209 = 8;
    v210 = 0;
    v211 = 0;
    v212 = 8;
    for (;;) {
        v213 = v209 - 7;
        v214 = ((uint64_t)v203 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v213 < 2);
        if ((uint8_t)v209 > 5) {
            v70 = (struct s_1413291e0_35 *)(uint64_t)v214;
        } else if (((uint32_t)44 >> ((uint32_t)(uint8_t)v209 & 0x1f)) & 1) {
            v70 = (struct s_1413291e0_35 *)(((uint64_t)v70 & 0xffffffffffffff00) | 1);
        } else {
            v70 = (struct s_1413291e0_35 *)(uint64_t)v214;
        }
        v215 = v209 < 7;
        v216 = lshr8(82, (uint8_t)v209 & 0x1f) & v215;
        v36 = (struct s_1413291e0_33 *)(((uint64_t)v36 & 0xffffffffffffff00) | v216);
        if (((uint8_t)(uint64_t)v70 & (uint8_t)v210) != 0) {
            v203 = (struct s_1413291e0_36 *)(((uint64_t)v203 & 0xffffffffffffff00) | v215);
            *(uint8_t *)(local_358 + v209 + 40) = 0;
        } else {
            v217 = v216 & (uint8_t)v211;
            v203 = (struct s_1413291e0_36 *)(((uint64_t)(uint32_t)(uint64_t)v36 & 0xffffffffffffff00) | v217);
            if (v217 != 0) {
                *(uint8_t *)(local_358 + v209 + 40) = 0;
            }
        }
        if (v201 != 0 && ((uint8_t)v209 == 5 || (uint8_t)v209 == 3)) {
            v203 = *(ptr_u *)&local_2dc[4];
            if (v208 > v203->f0x90_f32) {
                *(uint8_t *)(local_358 + v209 + 40) = 0;
            }
        }
        if ((uint8_t)(uint64_t)v70 == 0) {
            v203 = (struct s_1413291e0_36 *)(uint64_t)*(uint8_t *)&g_149d2714c;
            v218 = *(float_u *)(g_149d27140 + ((uint64_t)v203 << 2));
            if ((v218 != 0.0f && *(uint64_u *)&g_149e25f50 != 0) || (a1->f0xba_8 & 1) != 0) {
                *(uint8_t *)(local_358 + v209 + 40) = 0;
            }
        }
        if (*(uint8_t *)(local_358 + v209 + 40) != 1) goto continue_b92;
        *(uint32_u *)&local_314[40] = (uint8_t)v209;
        *(uint32_u *)&local_314[36] = v213;
        *(uint32_u *)&local_314[44] = v210;
        *(uint32_u *)&local_314[48] = v211;
        ((void (*)(FD_ANYARGS))sub_144f1a7f0)(local_288, (uint8_t)v209, 44);
        v219 = *(ptr_u *)local_2b8;
        if (v219 == NULL) {
            v220 = 0xffffffff;
        } else {
            v221 = v219->f0x8_32;
            if (v221 == 0) {
                v220 = 0xffffffff;
            } else if ((int32_t)v221 < 1) {
                v220 = 0xffffffff;
            } else {
                v222 = *(uint32_u *)local_288;
                v223 = v221 - 1;
                if (v222 != 0) {
                    v224 = 0;
                    for (;;) {
                        v225 = (uint32_t)(v224 + v223) >> 1;
                        if (v221 > v225) {
                            v226 = *(uint32_u *)((void *)v219 + ((uint64_t)v225 << 3) + 12);
                            if (v226 >= v222) {
                                if (v226 <= v222) {
                                    v227 = v225;
                                    break;
                                }
                                v223 = v225 - 1;
                                goto continue_b131;
                            }
                        }
                        v224 = v225 + 1;
                    continue_b131:
                        if ((int32_t)v224 > (int32_t)v223) {
                            v220 = 0xffffffff;
                            goto L_b109;
                        }
                    }
                } else {
                    for (;;) {
                        v228 = (uint32_t)v223 >> 1;
                        if (v221 <= v228 || *(uint32_u *)((void *)v219 + ((uint64_t)v228 << 3) + 12) == 0) {
                            v227 = v228;
                            break;
                        }
                        if ((uint32_t)v223 <= 1) {
                            v220 = 0xffffffff;
                            goto L_b109;
                        }
                        v223 = v228 - 1;
                    }
                }
                if (v221 <= v227) {
                    v220 = 0xffffffff;
                } else {
                    v220 = *(uint32_u *)((void *)v219 + ((uint64_t)v227 << 3) + 16);
                }
            }
        }
    L_b109:
        sub_144dd3330(v220, local_2dc);
        sub_144f1a9b0(&local_2d0, *(uint32_u *)local_2dc);
        v229 = (struct s_144db5c70_0 *)local_2d0;
        if (v229 != NULL) {
            sub_144f1a7f0(local_288, 0);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v230);
            v231 = *(ptr_u *)&local_314[28];
            v231->f0x0_f32 = f32_min_x86(v231->f0x0_f32, as_f32((uint32_t)v230));
            sub_144f1a7f0(local_288, 0);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v232);
            v233 = *(ptr_u *)&local_314[20];
            v233->f0x0_f32 = f32_min_x86(v233->f0x0_f32, as_f32((uint32_t)v232));
            sub_144f1a7f0(local_288, 1);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v234);
            v231->f0x4_f32 = f32_min_x86(v231->f0x4_f32, as_f32((uint32_t)v234));
            sub_144f1a7f0(local_288, 1);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v235);
            v233->f0x4_f32 = f32_min_x86(v233->f0x4_f32, as_f32((uint32_t)v235));
            sub_144f1a7f0(local_288, 2);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v236);
            v231->f0x8_f32 = f32_min_x86(v231->f0x8_f32, as_f32((uint32_t)v236));
            sub_144f1a7f0(local_288, 2);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v237);
            v233->f0x8_f32 = f32_min_x86(v233->f0x8_f32, as_f32((uint32_t)v237));
            sub_144f1a7f0(local_288, 3);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v238);
            v231->f0xc_f32 = f32_min_x86(v231->f0xc_f32, as_f32((uint32_t)v238));
            sub_144f1a7f0(local_288, 3);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v239);
            v233->f0xc_f32 = f32_min_x86(v233->f0xc_f32, as_f32((uint32_t)v239));
            sub_144f1a7f0(local_288, 4);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v240);
            v231->f0x10_f32 = f32_min_x86(v231->f0x10_f32, as_f32((uint32_t)v240));
            sub_144f1a7f0(local_288, 4);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v241);
            v233->f0x10_f32 = f32_min_x86(v233->f0x10_f32, as_f32((uint32_t)v241));
            sub_144f1a7f0(local_288, 5);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v229, *(uint32_u *)local_288,   &v242);
            v231->f0x14_f32 = f32_min_x86(v231->f0x14_f32, as_f32((uint32_t)v242));
            sub_144f1a7f0(local_288, 5);
            v243 = (struct s_144db5c70_0 *)local_2d0;
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v243, *(uint32_u *)local_288,   &v244);
            v233->f0x14_f32 = f32_min_x86(v233->f0x14_f32, as_f32((uint32_t)v244));
            sub_144f1a7f0(local_288, 6);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v243, *(uint32_u *)local_288,   &v245);
            v231->f0x18_f32 = f32_min_x86(v231->f0x18_f32, as_f32((uint32_t)v245));
            sub_144f1a7f0(local_288, 6);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v243, *(uint32_u *)local_288,   &v246);
            v233->f0x18_f32 = f32_min_x86(v233->f0x18_f32, as_f32((uint32_t)v246));
            sub_144f1a7f0(local_288, 7);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v243, *(uint32_u *)local_288,   &v247);
            v231->f0x1c_f32 = f32_min_x86(v231->f0x1c_f32, as_f32((uint32_t)v247));
            sub_144f1a7f0(local_288, 7);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v243, *(uint32_u *)local_288,   &v248);
            v233->f0x1c_f32 = f32_min_x86(v233->f0x1c_f32, as_f32((uint32_t)v248));
            sub_144f1a7f0(local_288, 8);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v243, *(uint32_u *)local_288,   &v249);
            v231->f0x20_f32 = f32_min_x86(v231->f0x20_f32, as_f32((uint32_t)v249));
            sub_144f1a7f0(local_288, 8);
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v243, *(uint32_u *)local_288,   &v250);
            v233->f0x20_f32 = f32_min_x86(v233->f0x20_f32, as_f32((uint32_t)v250));
        }
        if (*(uint8_t *)&local_314[36] < 2 || (uint8_t)(uint64_t)v70 != 1) {
            v251 = (struct s_140f355f0_1 *)__clobbered_rdx;
        } else {
            v252 = *(ptr_u *)(*(uint64_u *)&local_358[56] + 168);
            if (v252 == NULL) {
                v251 = (struct s_140f355f0_1 *)__clobbered_rdx;
            } else if ((uint32_t)sub_144e66270(v252->f0x18_32) != 0) {
                v253 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_358[56] + 168) + 24);
                v254 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v253, local_288);
                v251 = (struct s_140f355f0_1 *)sub_144dd3550(v254, *(uint32_u *)local_288, 230);
                if (v251 == NULL) {
                    v251 = (struct s_140f355f0_1 *)__clobbered_rdx;
                } else {
                    v255 = *(ptr_u *)(*(uint64_u *)&local_358[56] + 176);
                    if ((uint8_t)sub_140f355f0(v255, v251) != 0) {
                        v256 = *(uint32_u *)(*(uint64_u *)&local_358[56] + 108);
                        v257 = (uint64_t)v256 & 0x1ffff;
                        if (v257 == 0x1ffff) {
                            v258 = 0;
                            v259 = NULL;
                        } else {
                            v260 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v256 >> 17) & 0x1f) << 3));
                            if (v260 == NULL) {
                                v258 = 0;
                                v259 = NULL;
                            } else {
                                v261 = *(uint32_u *)(v260->f0x28_64 + (v257 << 2));
                                if (((v261 >> 17) & 0x3ff) != v256 >> 22) {
                                    v258 = 0;
                                    v259 = NULL;
                                } else {
                                    v262 = v260->f0x30_32;
                                    if ((v261 & v262) != v262) {
                                        v258 = 0;
                                        v259 = NULL;
                                    } else {
                                        v263 = (void *)v260->f0x0_64;
                                        if (v263 == NULL) {
                                            v258 = 0;
                                            v259 = NULL;
                                        } else {
                                            v259 = v263 + (uint32_t)v257 * v260->f0x8_32;
                                            v258 = sub_144e7de50(v259, 0xffffffff);
                                            v255 = *(ptr_u *)(*(uint64_u *)&local_358[56] + 176);
                                        }
                                    }
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_358[56];
                        v264 = *(uint32_u *)&local_314[16];
                        v265 = *(uint8_t *)&local_314[4];
                        v266 = *(uint128_t *)a1;
                        *(uint16_u *)&local_188[57] = *(uint16_u *)&local_314[5];
                        *(uint8_t *)&local_188[59] = *(uint8_t *)&local_314[7];
                        *(ptr_u *)local_188 = v255;
                        *(uint64_u *)&local_188[8] = v258;
                        *(ptr_u *)&local_188[16] = v259;
                        v267 = *(uint32_u *)local_314;
                        *(uint128_t *)&local_188[32] = v266;
                        v268 = *(uint64_u *)&local_314[8];
                        *(uint32_u *)&local_188[48] = 0x3f800000;
                        *(uint32_u *)&local_188[52] = v267;
                        *(uint8_t *)&local_188[56] = v265;
                        *(uint64_u *)&local_188[60] = v268;
                        *(uint32_u *)&local_188[68] = v264;
                        *(uint8_t *)&local_188[72] = 255;
                        *(uint64_u *)&local_188[80] = 0;
                        *(ptr_u *)&local_188[88] = v251;
                        *(uint64_u *)&local_188[96] = 0;
                        *(uint128_u *)&local_188[121] = 0;
                        *(uint128_t *)&local_188[112] = 0;
                        *(uint64_u *)&local_188[140] = 0;
                        *(uint64_u *)&local_188[145] = 0;
                        ((int32_t (*)(FD_ANYARGS))sub_14241f600)(local_188,   &v203);
                        v269 = *(uint32_u *)&local_314[44];
                        v270 = *(uint32_u *)&local_314[48];
                        v210 = ((uint64_t)v269 & 0xffffffffffffff00) | ((uint8_t)v269 | (uint8_t)(uint64_t)v70);
                        v211 = ((uint64_t)v270 & 0xffffffffffffff00) | ((uint8_t)v270 | v216);
                        v201 = *(uint8_t *)&local_358[39];
                        goto continue_b92;
                    }
                }
            } else {
                v251 = (struct s_140f355f0_1 *)__clobbered_rdx;
            }
        }
        a1 = *(ptr_u *)&local_358[56];
        v271 = *(uint32_u *)&g_149d1a664;
        if (v271 == *(uint32_u *)&g_149d1a660) {
            v203 = (struct s_1413291e0_36 *)(uint64_t)v271;
            v272 = *(uint32_u *)&local_314[44];
            v273 = *(uint32_u *)&local_314[48];
            v210 = ((uint64_t)v272 & 0xffffffffffffff00) | ((uint8_t)v272 | (uint8_t)(uint64_t)v70);
            v211 = ((uint64_t)v273 & 0xffffffffffffff00) | ((uint8_t)v273 | v216);
            v201 = *(uint8_t *)&local_358[39];
        } else {
            v274 = *(ptr_u *)&local_238[112];
            v275 = a1->f0x6c_32;
            v276 = a1->f0x70_64;
            v277 = *(uint128_u *)local_314;
            *(uint128_t *)&local_288[16] = *(uint128_t *)a1;
            v278 = *(ptr_u *)&local_238[104];
            *(uint128_t *)&local_288[32] = *(uint128_t *)v274;
            *(uint128_t *)&local_288[48] = *(uint128_t *)v278;
            *(uint32_u *)&local_288[64] = a1->f0x80_32;
            *(uint64_u *)local_238 = 0xffffffffffffffff;
            *(uint64_u *)&local_238[8] = 0;
            *(uint128_t *)&local_238[16] = v_eq32x4(v69, v69);
            v279 = *(uint128_u *)((void *)a1 + 132);
            *(uint32_u *)&local_238[52] = (uint32_t)(v279 >> 96);
            *(uint32_u *)&local_238[56] = a1->f0xb9_8;
            *(uint32_u *)&local_238[60] = a1->f0x94_32;
            v280 = a1->f0xba_8;
            v281 = *(uint8_t *)&local_238[64];
            v282 = a1->f0xbc_8;
            v283 = a1->f0xbb_8;
            *(uint32_u *)local_288 = v275;
            *(uint64_u *)&local_288[8] = v276;
            v284 = *(uint32_u *)&local_314[16];
            *(uint32_u *)&local_238[32] = v212;
            *(uint64_u *)&local_288[72] = *(uint64_u *)&local_238[120];
            *(uint32_u *)&local_238[84] = v284;
            *(uint128_u *)&local_238[68] = v277;
            *(uint8_t *)&local_238[64] = ((v282 << 3) & 0x18) | (((v280 >> 3) & 2) | ((v281 & 0xe0) | ((v280 >> 5) & 1))) | ((v283 >> 4) & 4);
            *(uint128_u *)&local_238[36] = v_shuffle32x4(v_shuffle32x4(v279, (uint128_t)a1->f0x9c_32, 0, 1, 4, 3), v279, 0, 1, 2, 6);
            if ((v283 & 4) != 0) {
                v285 = 0x56cb0d22;
            } else {
                sub_144f1a7f0(&local_2e0, (uint8_t)v209);
                v285 = local_2e0;
            }
            sub_14132acb0(local_238, local_1b8, v285);
            if ((uint8_t)v209 == 7) {
                v286 = (uint32_t)sub_144e66270(a1->f0x58_32);
                if (v286 != 0xe38fcf16 && v286 != 0) {
                    v287 = (void *)a1 + 88;
                    a1 = *(ptr_u *)&local_358[56];
                    *(uint64_u *)&local_238[24] = *(uint64_u *)v287;
                }
            } else if (*(uint32_u *)&local_314[40] == 8) {
                v288 = (uint32_t)sub_144e66270(a1->f0x60_32);
                if (v288 == 0 || v288 == 0xe38fcf16) {
                    a1 = *(ptr_u *)&local_358[56];
                    v289 = (uint32_t)sub_144e66270(a1->f0x58_32);
                    if (v289 != 0xe38fcf16 && v289 != 0) {
                        v290 = (void *)a1 + 88;
                        a1 = *(ptr_u *)&local_358[56];
                        *(uint64_u *)&local_238[24] = *(uint64_u *)v290;
                    }
                } else {
                    v291 = *(uint64_u *)&local_358[56] + 96;
                    a1 = *(ptr_u *)&local_358[56];
                    *(uint64_u *)&local_238[24] = *(uint64_u *)v291;
                }
            }
            if (v209 != 0 && *(uint8_t *)&local_358[40] != 0) {
                *(uint32_u *)&local_238[60] = *(uint32_u *)&local_238[60] + (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149d27180 + ((uint64_t)*(uint8_t *)&g_149d2718c << 2)));
            }
            v292 = *(uint32_u *)&g_149d1a664;
            *(uint32_u *)&g_149d1a664 = v292 + 1;
            ((uint64_t (*)(FD_ANYARGS))memcpy)((void *)&g_149d1a670 + (uint64_t)v292 * 176, local_288, 176,   &v203);
            v293 = *(uint32_u *)&local_314[44];
            v294 = *(uint32_u *)&local_314[48];
            v210 = ((uint64_t)v293 & 0xffffffffffffff00) | ((uint8_t)v293 | (uint8_t)(uint64_t)v70);
            v211 = ((uint64_t)v294 & 0xffffffffffffff00) | ((uint8_t)v294 | v216);
            v201 = *(uint8_t *)&local_358[39];
        }
    continue_b92:
        v295 = v209 - 1;
        if (v209 != 0) {
            v209 = v295;
            v212 = v295;
        } else {
            break;
        }
    }
    return;
}

void sub_14132acb0(struct s_14132acb0_0 *a1, struct s_14132acb0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5;
    uint64_t local_48;
    uint32_t local_3c;

    v1 = *(uint32_u *)(sub_144ddb100(1) + 172);
    sub_1453cee00(&local_3c, a2->f0x8_32, v1);
    a1->f0x0_64 = (uint64_t)local_3c | 0xffffffff00000000;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0xffffffff;
    v2 = (struct s_1451fcd90_0 *)a2->f0x0_64;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0) {
        if (v2 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (v7 < a3) {
                    v4 = v6 + 1;
                } else {
                    if (v7 <= a3) {
                        sub_145213f90(&local_48, v2, a2->f0xc_32, v6);
                        a1->f0x10_64 = local_48;
                        return;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
    }
    local_48 = 0xffffffffffffffff;
    a1->f0x10_64 = local_48;
    return;
}

int32_t sub_14132ad80(struct s_14132ad80_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v6;
    struct s_14132ad80_33 *v2;
    uint64_t v5;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = a1->f0x8_32;
    if (((v1 != a2) | (v1 == 0)) == 0) {
        v2 = (struct s_14132ad80_33 *)sub_144ddb100(1);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v2->f0xac_32 << 2)) == a1->f0x10_32) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
    }
    a1->f0x8_32 = a2;
    sub_145469660(sub_144ddb100(1), local_28, a2);
    v3 = *(uint32_u *)local_28;
    a1->f0xc_32 = v3;
    *(uint64_u *)local_28 = (uint64_t)v3 | 0xffffffff00000000;
    sub_145213ee0(local_28, &local_20);
    a1->f0xc_32 = local_20;
    v4 = local_20;
    v5 = sub_144dd3550(sub_144ddb100(1), v4, 49);
    a1->f0x0_64 = 0;
    v6 = ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(v5 != 0);
    if (v5 == 0) {
        return v6;
    }
    a1->f0x0_64 = v5;
    a1->f0x10_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(1) + 172) << 2));
    return v6;
}

void sub_14132ae80(struct s_14132ae80_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_14132ae80_33 *v3;
    uint32_t local_28;
    uint8_t local_20[8];

    v1 = sub_144e66270((uint32_t)a2);
    v2 = a1->f0x8_32;
    if (((v2 != (uint32_t)v1) | (v2 == 0)) == 0) {
        v3 = (struct s_14132ae80_33 *)sub_144ddb100(5);
        if (*(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v3->f0xac_32 << 2)) == a1->f0x10_32) {
            return;
        }
        a1->f0x0_64 = 0;
        a1->f0xc_64 = 0xffffffff;
        v1 = (uint32_t)v1;
    }
    a1->f0x8_32 = v1;
    sub_145213fe0((uint8_t)a2, a2 >> 32, local_20);
    sub_145213ee0(local_20, &local_28);
    a1->f0xc_32 = local_28;
    v4 = local_28;
    v5 = sub_144dd3550(sub_144ddb100(5), v4, 12);
    a1->f0x0_64 = 0;
    if (v5 == 0) {
        return;
    }
    a1->f0x0_64 = v5;
    a1->f0x10_32 = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(sub_144ddb100(5) + 172) << 2));
    return;
}

uint64_t sub_14132af60(struct s_14132af60_0 *a1)
{
    uint32_t v1, v5, v6, v9, v11, v12, v13;
    uint64_t v2, v21;
    void *v3, *v7, *v14, *v15;
    struct s_14132af60_32 *v4;
    uint128_t v8, v16, v17, v18, v19, v20;
    struct s_14132af60_33 *v10;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x6c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v3 = v7 + (uint32_t)v2 * v4->f0x8_32;
                        if ((uint8_t)sub_144f51b50(*(uint32_u *)(v3 + 156)) == 0) {
                            v8 = 0;
                            goto L_b6;
                        }
                    }
                }
            }
        }
    }
    v9 = a1->f0x68_32;
    if (v9 == 0x1ffff) {
        v8 = 0;
    } else {
        v10 = *(ptr_u *)&g_14abbe940;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v9 ^ v12) > 0x1ffff) {
            v8 = 0;
        } else {
            v13 = v10->f0x30_32;
            if ((v12 & v13) != v13) {
                v8 = 0;
            } else {
                v14 = (void *)v10->f0x0_64;
                if (v14 == NULL) {
                    v8 = 0;
                } else {
                    v15 = *(ptr_u *)(v14 + v11 * v10->f0x8_32 + 832);
                    if (v15 == NULL) {
                        v8 = 0;
                    } else {
                        local_48 = *(uint128_t *)(v15 + 112);
                        sub_144dc3790(&local_48, &local_28);
                        v16 = v_fsub32x4(local_28, *(uint128_u *)a1);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v20 = rsqrtps(v19);
                        v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmul32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20)), 0x3f000000);
                    }
                }
            }
        }
    }
L_b6:
    v21 = a1->f0x78_64;
    local_38 = v_fadd32x4(v8, *(uint128_u *)a1);
    return sub_14132b100(&local_38, v3, v21, 0, 1, 0);
}

uint64_t sub_14132b100(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint64_t r12;
    uint64_t rbp;
    uint8_t v1, v5, v7, v17, v26;
    uint32_t v2, v3, v8, v9, v11, v12;
    bool v4;
    struct s_14132b100_35 *v6;
    uint64_t v10, v14, v15, v21, v28;
    void *v13, *v19;
    struct s_14132b100_32 *v16, *v18;
    struct s_14132b100_34 *v20, *v27;
    uint128_t v22, v23, v24, v25;
    uint64_t local_a8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = (r12 & 0xffffffffffff0000) | 0xfffc;
    v3 = (rbp & 0xffffffffffff0000) | 0xffff;
    v4 = a2 == 0;
    if (v4) {
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = *(uint8_t *)(a2 + 48);
        v8 = (uint32_t)v7 - 1;
        if (v8 > 5) {
            v6 = NULL;
            v5 = v7;
        } else {
            switch ((uint64_t)v8) {
            case 0: case 5:
                if (v1 == 0) {
                    return 0;
                }
                v9 = ((uint32_t)a3 >> 16) & 0x1f;
                if (v9 == 0) {
                    v5 = v7;
                    v6 = NULL;
                } else {
                    v10 = ((uint64_t (*)(FD_ANYARGS))sub_142666530)(a2, 164);
                    if (v10 == 0) {
                        v5 = v7;
                        v6 = NULL;
                    } else {
                        sub_145051b80(&local_9c, v10, v9);
                        v11 = local_9c;
                        v5 = v7;
                        v2 = v11 >> 16;
                        v3 = v11;
                        v6 = NULL;
                    }
                }
                break;
            case 1:
                v12 = *(uint32_u *)(a2 + 156);
                local_a8 = (uint64_t)a4;
                v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_14506c3d0)(v12, 164);
                if (v13 == NULL) {
                    v5 = 2;
                    v6 = NULL;
                    goto L_b24;
                }
                v14 = ((int32_t (*)(FD_ANYARGS))sub_14058f630)(a3, 164);
                v6 = (struct s_14132b100_35 *)VCALL(v13, 20)(v13, (uint8_t)v14);
                v5 = 2;
                goto L_b24;
            case 2:
                v15 = ((void * (*)(FD_ANYARGS))sub_144dd30b0)(*(uint32_u *)(a2 + 156), 164);
                v5 = 3;
                goto L_b16;
            case 3:
                v16 = (struct s_14132b100_32 *)((void * (*)(FD_ANYARGS))sub_144de6230)(*(uint32_u *)(a2 + 156), 164);
                if (v16 == NULL) {
                    v15 = VCALL(a2, 44)(a2);
                    v5 = 4;
                    goto L_b16;
                }
                local_a8 = (uint64_t)a4;
                v17 = v16->f0x30_8;
                if (*(uint8_t *)(sub_144f515e0(a2) + 48) != 2) {
                    if (v17 != 2) {
                        v6 = NULL;
                        v5 = 4;
                        goto L_b24;
                    }
                    v18 = NULL;
                } else {
                    v18 = (struct s_14132b100_32 *)sub_144f515e0(a2);
                }
                v19 = (void *)sub_14506c3d0(*(uint32_u *)((v17 == 2 ? (uint64_t)v16 : (uint64_t)v18) + 156));
                v5 = 4;
                if (v19 == NULL) {
                    v6 = NULL;
                    goto L_b24;
                }
                a4 = (void *)local_a8;
                if ((*(uint8_t *)(a2 + 259) & 1) == 0) {
                    v6 = NULL;
                } else {
                    v20 = *(ptr_u *)v19;
                    v21 = 1;
                    v6 = (struct s_14132b100_35 *)((fn_t)v20->f0xa0_64)(v19, v21, v20);
                }
                break;
            case 4:
                v6 = NULL;
                v5 = v7;
                break;
            default:
                __unreachable();
            }
        }
    }
L_b25:
    if (((v1 ^ 1) | (v6 != NULL)) != 0) {
        return (uint64_t)v6;
    }
    if (v5 != 1 && v5 != 6) {
        if (!v4) {
            v22 = *(uint128_t *)a1;
            local_98 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_98, &local_68);
            v23 = v_fsub32x4(local_68, v22);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (2.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
                sub_144dece10(&local_9c, a2);
                v3 = local_9c;
                goto L_b32;
            }
        }
        local_78 = *(uint128_t *)a1;
        sub_144dece80(&local_9c, &local_78, 1);
        v3 = local_9c;
    L_b32:
        v2 = v3 >> 16;
    }
    v6 = (struct s_14132b100_35 *)sub_140221da0();
    if (v6 == NULL) {
        return 0;
    }
    v26 = a6;
    sub_140222100(v6, 0, 20.0f, 0, 500);
    local_88 = *(uint128_t *)a1;
    sub_1451c5ee0(v6, &local_88);
    sub_140221e90(v6, (uint16_t)v3 | (v2 << 16));
    v6->f0xbd5_8 = 2;
    v6->f0xbd7_8 = v6->f0xbd7_8 | 0x18;
    if (v26 != 0) {
        sub_1404a7ee0(v6);
    }
    if (a4 == NULL) {
        return (uint64_t)v6;
    }
    *(uint8_t *)a4 = 1;
    return (uint64_t)v6;
L_b16:
    if (v15 == 0) {
        v6 = NULL;
        goto L_b25;
    }
    v27 = *(ptr_u *)v15;
    v28 = 0;
    v6 = (struct s_14132b100_35 *)((fn_t)v27->f0xa0_64)(v15, v28, v27);
    goto L_b25;
L_b24:
    a4 = (void *)local_a8;
    goto L_b25;
}

void sub_14132b410(struct s_14132b410_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        a1->f0x680_32 = a2;
    }
    return;
}

int32_t sub_14132b420(struct s_14132b420_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x680_32;
}
