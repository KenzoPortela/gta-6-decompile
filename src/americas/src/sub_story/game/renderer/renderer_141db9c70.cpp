#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141db9c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/peds/peds_141303e60.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/network/network_1416e0640.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197bed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f82e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f83460.h"
#include "americas/src/sub_story/game/renderer/renderer_141fda690.h"
#include "americas/src/sub_story/game/renderer/renderer_1425239b0.h"
#include "americas/src/sub_story/game/scene/scene_142524430.h"
#include "americas/src/sub_story/game/scene/scene_1425244a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425244f0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e6c0.h"
#include "americas/src/sub_story/game/scene/scene_145b96970.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ea90.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28ad0.h"

uint64_t sub_141db9c70(struct s_141db9c70_0 *a1, struct s_141db9c70_1 *a2, void *a3, void *a4, uint16_t a5, uint8_t a6, uint64_t a7)
{
    bool v1, v13, v33;
    struct s_141db9c70_33 *v2;
    struct s_141db9c70_34 *v3;
    struct s_141db9c70_32 *v4;
    struct s_141db9c70_36 *v5;
    uint8_t v6, v27, v41, v43, v65, v68, v69, v106;
    struct s_141db9c70_38 *v7;
    struct s_141db9c70_37 *v8;
    struct s_141db9c70_39 *v9;
    struct s_141db9c70_40 *v10;
    struct s_141db9c70_41 *v11;
    struct s_1401d89d0_1 *v12, *v31, *v35;
    struct s_143b053b0_0 *v14;
    uint32_t v15, v16, v17, v21, v26, v28, v37, v39, v44, v47, v53, v56, v58, v61, v63, v66, v72, v83,
        v104, v108, v124, v126, v127, v133, v134, v135, v136;
    struct s_141db9c70_43 *v18;
    struct s_141db9c70_44 *v19;
    struct s_141db9c70_35 *v20, *v30, *v45, *v70, *v102, *v128, *v137;
    uint64_t v22, v25, v57, v59, v60, v71, v73, v85, v86, v87, v88, v90, v99, v100, v101, v103, v105,
        v111, v112, v114, v115, v121, v130, v131, v138;
    struct s_141db9c70_47 *v23;
    struct s_141db9c70_42 *v24;
    struct s_141db9c70_46 *v29;
    struct class_1462e68f0 *v32;
    struct s_1401e3b80_0 *v34;
    struct s_14300bd10_0 *v36;
    uint16_t v38, v89;
    struct s_141db9c70_48 *v40;
    struct s_1416e0640_0 *v42;
    struct s_141db9c70_49 *v46;
    struct s_141db9c70_50 *v48;
    struct s_141db9c70_51 *v49;
    struct s_141db9c70_52 *v50;
    struct s_141db9c70_53 *v51;
    struct s_141419540_0 *v52;
    struct s_141db9c70_54 *v54;
    struct s_141db9c70_55 *v55;
    struct s_141f82e80_0 *v62;
    struct s_141db9c70_56 *v64;
    struct s_141db9c70_57 *v67;
    v256_t v74, v75, v76, v77, v78, v79;
    uint128_t v80, v81, v95, v96, v97, v98, v110;
    void *v82, *v84, *v92, *v94, *v119, *v132;
    struct s_141db9c70_71 *v91, *v93;
    struct s_141db9c70_63 *v107;
    struct s_14588e6c0_0 *v109;
    struct s_141db9c70_64 *v113;
    struct s_141db9c70_65 *v116;
    struct s_141db9c70_66 *v117;
    struct s_144f3ea40_0 *v118;
    struct s_141db9c70_67 *v120;
    struct s_145311de0_0 *v122;
    struct s_141db9c70_68 *v123;
    struct s_141db9c70_69 *v125;
    struct s_141db9c70_70 *v129;
    uint32_t local_f84;
    uint32_t local_f80;
    uint32_t local_f7c;
    uint64_t local_f78;
    uint32_t local_f6c;
    uint8_t local_f68[32];
    uint8_t local_f48[37];
    uint8_t local_f18[48];
    uint8_t local_ed8[32];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint128_t local_e98;
    uint128_t local_e88;
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e58[16];
    uint128_t local_e48;
    uint8_t local_e38[16];
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1133];
    uint8_t local_928[400];
    uint8_t local_798[572];
    uint8_t local_558[40];
    uint8_t local_530[1224];

    local_f78 = (uint64_t)a3;
    v1 = a2 == NULL;
    if (v1) {
        local_f7c = 0xffffffff;
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = (struct s_141db9c70_32 *)a2->f0x20_64;
        if (v4 == NULL) {
            v4 = (struct s_141db9c70_32 *)a2->f0x70_64;
        }
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_141db9c70_33 *)v4->f0x28_64;
        }
        local_f7c = a2->f0xa0_32;
        v3 = (struct s_141db9c70_34 *)sub_140e0a070(a2);
    }
    v5 = (struct s_141db9c70_36 *)sub_1450ab0d0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint128_t *)local_f68 = *(uint128_u *)(a2 != NULL ? (uint64_t)a2 + 8 : (uint64_t)&g_14abb6900);
    if (v5 == NULL) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = (struct s_141db9c70_37 *)v5->f0x10_64;
        v7 = (struct s_141db9c70_38 *)sub_140c59a70(v8->f0x60_32, ((void *)(v8->f0x68_64)), ((struct s_1401eb240_34 *)(local_f68)));
        if (v7 == NULL) {
            v6 = 0;
            v7 = NULL;
        } else {
            if ((uint8_t)sub_144fa9510(((struct s_14095c9d0_1 *)(v7->f0x38_64))) != 0) {
                return 0;
            }
            v6 = 1;
        }
    }
    v9 = (struct s_141db9c70_39 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v9 != NULL && (int32_t)local_f7c <= 1) {
        v10 = (struct s_141db9c70_40 *)v9->f0x10e8_64;
        if (v10 != NULL) {
            if (v10->f0x26_8 == 1) {
                v10->f0x26_8 = 0;
            }
        }
    }
    if (v1) {
        v11 = NULL;
    } else {
        v12 = (struct s_1401d89d0_1 *)a2->f0x0_64;
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct s_141db9c70_41 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 128)), v12);
        }
    }
    *(ptr_u *)&local_f68[24] = v11;
    v13 = v2 == NULL;
    if (!v13) {
        if (*(int8_t *)(v2->f0x10_64 + 849) < 0 && (v11 == NULL || (v11->f0x100_8 & 0x10) == 0)) {
            return 0;
        }
    }
    if (v11 != NULL) {
        v14 = (struct s_143b053b0_0 *)sub_14504f500(v11->f0x9c_32);
        if (v14 != NULL) {
            sub_143b053b0(v14);
        }
    }
    if (v13 || ((v6 ^ 1) | ((*(uint8_t *)(v2->f0x10_64 + 868) & 2) == 0)) != 0) {
        if (v3 == NULL || (v3->f0x11cb_8 & 2) == 0) {
            v15 = 0;
        } else {
            v16 = v3->f0x338_32;
            v15 = *(uint32_u *)((v16 < v3->f0x330_16 ? (uint64_t)v16 * 20 + v3->f0x328_64 : 0) + 12);
        }
    } else {
        v17 = (uint32_t)sub_140bff390(v7->f0x54_32, ((struct s_1400b2bd0_32 *)(v7->f0x78_64)));
        if (v17 == -1 || v17 >= v2->f0x118_16) {
            v15 = 0;
        } else {
            v18 = ((struct s_141db9c70_43 *)(*(ptr_u *)(v2->f0x110_64 + ((uint64_t)v17 << 3))));
            if (v18 == NULL) {
                v15 = 0;
            } else {
                v19 = (struct s_141db9c70_44 *)v18->f0x28_64;
                if (v19 == NULL) {
                    v15 = 0;
                } else {
                    v15 = (uint32_t)sub_140d15860(((struct class_146396d00 *)(((char *)((void *)v5)) + 400)), v19->f0x20_32);
                }
            }
        }
    }
    v20 = (struct s_141db9c70_35 *)a1->f0x10_64;
    local_f6c = v15;
    v21 = v20->f0x9c_32;
    v22 = ((uint64_t)(sub_144db7b80(v21)));
    if (((v22 == 0) | ((uint8_t)sub_144ecebe0(v21) ^ 1)) != 0) {
        local_f80 = 0;
    } else if ((uint8_t)sub_144e238f0(v21) == 0) {
        local_f80 = 0;
    } else {
        local_f80 = (uint32_t)sub_144e23920(v21);
    }
    local_f84 = 0x8c646009;
    if (v13) {
        v23 = NULL;
    } else {
        v24 = (struct s_141db9c70_42 *)v2->f0x10_64;
        if ((v24->f0x364_8 & 2) != 0) {
            v25 = ((uint64_t)(sub_1450ab0d0(v21)));
            if (v25 != 0) {
                if ((uint8_t)sub_14179f7e0(((struct class_146396d00 *)(v25 + 400)), v2) != 0) {
                    v23 = NULL;
                    goto L_b84;
                }
                v24 = (struct s_141db9c70_42 *)v2->f0x10_64;
            }
        }
        v26 = v24->f0x2f0_32;
        if (v1 || (v24->f0x35c_32 & 0x40000000) == 0) {
            v27 = 0;
        } else {
            v28 = *(uint32_u *)(((char *)(sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 128)), ((struct s_1400016d0_33 *)(a2->f0x0_64))))) + 156);
            v29 = (struct s_141db9c70_46 *)sub_142524430(v28);
            if (v29 == NULL) {
                v27 = 0;
            } else {
                v27 = (v29->f0x10_8 & 2) >> 1;
            }
        }
        v30 = (struct s_141db9c70_35 *)a1->f0x10_64;
        if (((v30 == NULL) | v1) == 0) {
            v31 = (struct s_1401d89d0_1 *)a2->f0x0_64;
            if (v31 != NULL) {
                v32 = (struct class_1462e68f0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 128)), v31);
                v30 = (struct s_141db9c70_35 *)a1->f0x10_64;
            } else {
                v32 = NULL;
            }
            sub_145b96970(((struct class_1462e68f0 *)(v30)), v32, 3, 0xffffffff3adb3357, 0);
        }
        v33 = ((uint8_t)*(uint32_u *)(v2->f0x10_64 + 864) & 4) != 0;
        if (v33 || v26 == 0 || (*(uint8_t *)local_f78 & 0x10) == 0) {
            if (v1) {
                v23 = NULL;
            } else {
                v23 = (struct s_141db9c70_47 *)sub_1425239b0(a2, 1, 0);
                if (v23 != NULL) {
                    if (!v33 && (*(uint8_t *)local_f78 & 0x10) != 0) {
                        if ((uint8_t)sub_14509ce30(v23, 0, 0, 0) != 0) {
                            sub_1412e05c0(v23, 0);
                            sub_1415267d0(v23->f0x9c_32, 1, 0);
                        }
                    }
                    sub_142523d20(v23);
                    if ((*(uint8_t *)(v2->f0x10_64 + 865) & 0x40) != 0) {
                        v34 = (struct s_1401e3b80_0 *)sub_144dd11e0(v23->f0x9c_32);
                        if (v34 != NULL) {
                            local_de8 = *(uint128_t *)a4;
                            sub_1401e3b80(v34, &local_de8);
                            sub_14197bed0(((struct s_1401f7500_130 *)(v34)));
                        }
                    }
                }
            }
        } else if (v1) {
            v23 = NULL;
        } else {
            v35 = (struct s_1401d89d0_1 *)a2->f0x0_64;
            if (v35 == NULL) {
                v23 = NULL;
            } else {
                v36 = (struct s_14300bd10_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 128)), v35);
                if (v36 == NULL) {
                    v23 = NULL;
                } else {
                    v37 = a2->f0xa0_32;
                    v38 = a5;
                    local_dd8 = *(uint128_t *)a4;
                    v23 = (struct s_141db9c70_47 *)sub_143342c20(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_f68, v36, &local_dd8, v37, v38, 0);
                    if (v23 == NULL) {
                        sub_14031ebd0(v36, v38);
                        local_f84 = 0x518e5c1c;
                        v23 = NULL;
                    } else {
                        v39 = v23->f0x9c_32;
                        v40 = (struct s_141db9c70_48 *)sub_144fa4a90(v39);
                        if (v40 == NULL) {
                            local_f84 = 0x518e5c1c;
                        } else {
                            v41 = v40->f0x2b_8 & 0x40;
                            local_f84 = 0x8c646009;
                            if (v41 != 0) {
                                local_f84 = 0x518e5c1c;
                            }
                        }
                        if ((*(uint8_t *)(v2->f0x10_64 + 863) & 0x40) != 0) {
                            v42 = (struct s_1416e0640_0 *)sub_14523f870(v39);
                            if (v42 != NULL) {
                                if (v27 == 0) {
                                    sub_1416e0640(v42, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                                } else {
                                    sub_1425244a0(v42);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b84:
    v43 = *(uint8_t *)local_f78;
    v44 = ((uint64_t)a4 & 0xffffffffffffff00) | v43;
    if ((v43 & 8) != 0) {
        v45 = (struct s_141db9c70_35 *)a1->f0x10_64;
        v46 = (struct s_141db9c70_49 *)sub_1404dd470(v45->f0x9c_32);
        if (v46 != NULL) {
            v47 = local_f84;
            v44 = ((uint64_t)a4 & 0xffffffffffffff00) | ((v43 & 0x10) >> 4);
            local_df8 = *(uint128_t *)local_f68;
            sub_1425244f0(local_dc8, v45, ((struct s_1401eb240_34 *)(&local_df8)), v44, v47);
            v48 = (struct s_141db9c70_50 *)v46->f0x10_64;
            v49 = (struct s_141db9c70_51 *)sub_140c59a70(v48->f0x60_32, ((void *)(v48->f0x68_64)), ((struct s_1401eb240_34 *)(local_f68)));
            if (v49 != NULL) {
                v50 = (struct s_141db9c70_52 *)v49->f0x78_64;
                if (v50 != NULL) {
                    v51 = (struct s_141db9c70_53 *)v50->f0x28_64;
                    if (v51 != NULL) {
                        if ((*(uint8_t *)local_f78 & 4) != 0) {
                            v52 = (struct s_141419540_0 *)sub_140adfb80(v23->f0x9c_32);
                            if (v52 == NULL) {
                                a2 = NULL;
                                goto L_b99;
                            }
                            sub_141419540(v52, 0);
                            a2 = NULL;
                            goto L_b99;
                        }
                        v53 = (uint32_t)sub_140bff390(v49->f0x54_32, v50);
                        if (v53 == -1 || v53 >= v51->f0x118_16) {
                            a2 = NULL;
                        } else {
                            v54 = ((struct s_141db9c70_54 *)(*(ptr_u *)(v51->f0x110_64 + ((uint64_t)v53 << 3))));
                            if (v54 == NULL) {
                                a2 = NULL;
                            } else {
                                v55 = (struct s_141db9c70_55 *)v54->f0x28_64;
                                if (v55 == NULL) {
                                    a2 = NULL;
                                } else {
                                    v56 = v55->f0x20_32;
                                    v57 = ((uint64_t)(sub_140d302c0(v46, v56, ((void *)(sub_140129260(v46))), 0xa1212100)));
                                    if ((int32_t)local_f6c < 1 || v57 == 0) {
                                        a2 = NULL;
                                    } else {
                                        v58 = local_f84;
                                        v59 = local_f6c;
                                        local_e08 = *(uint128_u *)(v57 + 32);
                                        sub_14114a4c0(v46, local_dc8, ((struct s_1401eb240_34 *)(&local_e08)), v59, v58);
                                        a2 = NULL;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v23 != NULL) {
    L_b99:
        if ((*(uint8_t *)local_f78 & 8) == 0) {
            v60 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v60 != 0) {
                sub_142524630(((struct s_142524630_0 *)(v60 + 88)), v23);
            }
        }
        v61 = v23->f0x9c_32;
        v62 = (struct s_141f82e80_0 *)sub_14523f870(v61);
        if (v62 == NULL) {
            v63 = v61;
        } else {
            sub_141f82e80(v62);
            v63 = v23->f0x9c_32;
        }
        v64 = (struct s_141db9c70_56 *)sub_14536aba0(v63);
        if (v64 != NULL) {
            v64->f0x280_8 = 0;
        }
        if (v13) {
            v65 = 0;
        } else {
            v65 = *(uint8_t *)(v2->f0x10_64 + 851) & 1;
        }
        v66 = *(uint32_u *)(a1->f0x10_64 + 156);
        v67 = (struct s_141db9c70_57 *)sub_144dd7540(v66);
        if (v67 == NULL) {
            v68 = 0;
        } else {
            v68 = v67->f0x898_64 != 0;
        }
        v69 = a6;
        if ((v68 | v65) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(((char *)(sub_1450f21c0(v66))) + 40) + 342) == 1) {
                sub_142d92800(((struct s_142d927b0_0 *)(sub_1450f21c0(v66))));
            }
        }
        v70 = (struct s_141db9c70_35 *)a1->f0x10_64;
        if ((v65 | (v69 ^ 1)) == 0) {
            v71 = a7;
            local_e68 = *(uint128_t *)(((char *)((void *)v70)) + 112);
            sub_144dc3790(&local_e68, &local_ea8);
            local_e78 = *(uint128_t *)(((char *)((void *)v23)) + 112);
            sub_144dc3790(&local_e78, &local_eb8);
            *(ptr_u *)local_ed8 = v70;
            *(ptr_u *)&local_ed8[8] = v23;
            *(uint64_u *)&local_ed8[16] = 0;
            *(uint64_u *)&local_ed8[24] = v71;
            *(ptr_u *)local_f48 = local_f18;
            *(uint128_u *)&local_f48[8] = 0;
            *(uint64_u *)&local_f48[24] = 0x1ffffffff;
            *(uint32_u *)&local_f48[32] = 0;
            *(uint32_u *)&local_928[368] = 0;
            *(uint128_u *)&local_928[376] = 0;
            *(ptr_u *)&local_928[392] = local_798;
            *(uint32_u *)&local_928[384] = 6;
            *(uint64_u *)&local_798[48] = 128;
            *(uint32_u *)&local_798[568] = 0;
            *(uint8_t *)&local_f48[36] = 0;
            *(v256_u *)&local_f18[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_f18 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_f18[32] = 0xffffffff00000000;
            *(uint16_u *)&local_f18[40] = 0xffff;
            sub_1451ae520(((struct s_14010a590_0 *)(local_558)));
            if (*(uint8_t *)(*(uint64_u *)local_558 + 30) != 3) {
                memcpy(local_dc8, local_558, 1264);
            } else {
                v72 = *(uint32_u *)&local_558[36];
                *(v256_u *)local_dc8 = *(v256_u *)local_558;
                *(uint64_u *)&local_dc8[32] = 256;
                if (v72 != 0) {
                    v73 = (uint64_t)v72 << 2;
                    if (v72 >= 257) {
                        *(uint32_u *)&local_dc8[32] = v72;
                    }
                    memcpy(local_da0, local_530, v73);
                    *(uint32_u *)&local_dc8[36] = v72;
                }
                v74 = *(v256_u *)&local_530[1024];
                v75 = *(v256_u *)&local_530[1101];
                v76 = *(v256_u *)&local_530[1088];
                *(v256_u *)&local_da0[1056] = *(v256_u *)&local_530[1056];
                v77 = *(v256_u *)&local_530[1144];
                *(v256_u *)&local_da0[1101] = v75;
                *(v256_u *)&local_da0[1088] = v76;
                *(v256_u *)&local_da0[1024] = v74;
                v78 = *(v256_u *)&local_530[1176];
                *(v256_u *)local_928 = v77;
                v79 = *(v256_u *)&local_530[1192];
                *(v256_u *)&local_928[32] = v78;
                *(v256_u *)&local_928[48] = v79;
            }
            v80 = local_eb8;
            v81 = local_ea8;
            *(ptr_u *)local_dc8 = local_928;
            v82 = (void *)sub_144febb80(local_dc8);
            local_e98 = v80;
            local_e88 = v81;
            sub_1451ae4b0(v82, &local_e88, &local_e98);
            v83 = *(uint32_u *)&local_f48[32];
            *(ptr_u *)&local_928[376] = local_f48;
            if (v83 == 3) {
                sub_144e71130(*(uint32_u *)&local_f48[24]);
                *(uint16_u *)&local_f48[30] = 0;
                *(uint32_u *)&local_f48[32] = 0;
                v84 = *(ptr_u *)local_f48;
                if (v84 == NULL) goto L_b177;
                memset(v84, 0, (uint32_t)*(uint16_u *)&local_f48[28] << 6);
                if (*(uint16_u *)&local_f48[28] != 0) {
                    v85 = 0;
                    v86 = 42;
                    do {
                        v85 = v85 + 1;
                        v87 = *(uint64_u *)local_f48 + v86;
                        *(uint64_u *)(v87 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v87 = 0;
                        *(uint16_u *)(v87 - 2) = 0xffff;
                        v86 = v86 + 64;
                    } while (v85 < *(uint16_u *)&local_f48[28]);
                }
            }
            v88 = *(uint64_u *)local_f48;
            if (v88 == 0) {
            L_b177:
                sub_144ec6720();
                v89 = *(uint16_u *)&local_f48[28];
                v90 = (uint32_t)v89 << 6;
                v91 = (struct s_141db9c70_71 *)sub_144f97130(v90);
                if (v89 != 0 && v91 != NULL) {
                    v92 = ((char *)((void *)v91)) + v90;
                    v93 = v91;
                    do {
                        *(v256_u *)(((char *)((void *)v93)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v93 = v256(0, 0, 0, 0);
                        v93->f0x20_64 = 0xffffffff00000000;
                        v93->f0x28_16 = 0xffff;
                        v93 = ((struct s_1400dd220_37 *)(((char *)((void *)v93)) + 64));
                    } while (v93 != v92);
                }
                *(ptr_u *)local_f48 = v91;
                sub_144ec6670();
                *(uint8_t *)&local_f48[36] = 1;
                v88 = *(uint64_u *)local_f48;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_dc8)), ((void *)(v88)), *(uint16_u *)&local_f48[28], 0);
            *(ptr_u *)(*(uint64_u *)local_dc8 + 16) = local_f48;
            sub_1451ae770(((struct s_140095710_0 *)(local_dc8)), local_ed8, 4, 0);
            *(uint64_u *)&local_da0[1096] = 0x20020c4;
            if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_dc8)), 0) != 0) {
                v94 = *(ptr_u *)local_f48;
                v95 = *(uint128_t *)v94;
                v96 = *(uint128_t *)(((char *)(v94)) + 16);
                ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v23,   &v97);
                v98 = (uint32_t)v97;
                local_e18 = v_fmuladd32x4(v96, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v95);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v23))->class_14633e180__vf47_off1(&local_e18, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0);
            }
            *(uint64_u *)&local_798[48] = 128;
            *(uint32_u *)&local_928[388] = 0;
            v99 = *(uint64_u *)&local_928[392];
            if ((uint64_t)local_798 != v99 && v99 != 0) {
                sub_144d9c130(v99);
            }
            *(uint32_u *)&local_928[384] = 6;
            *(uint64_u *)&local_928[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_dc8)));
            sub_144e510e0(((struct class_1463708a0 *)(local_f48)));
            v70 = (struct s_141db9c70_35 *)a1->f0x10_64;
        }
        *(uint8_t *)(((char *)(sub_144e371c0(v70->f0x9c_32))) + 98) = 1;
        if (a2 != NULL) {
            v100 = sub_1401ee830(((struct s_1401ee830_0 *)(a2->f0x20_64)));
            v101 = sub_1401ee830(((struct s_1401ee830_0 *)(a2->f0x48_64)));
            if (((uint8_t)local_f80 | ((uint32_t)v100 != (uint32_t)v101)) == 0) {
                *(uint32_u *)local_558 = 0;
                v102 = (struct s_141db9c70_35 *)a1->f0x10_64;
                v103 = ((uint64_t)(sub_140533960(((struct class_1463e5de0 *)(v102->f0x20_64)), v102->f0x9c_32, local_558)));
                v104 = *(uint32_u *)local_558;
                *(uint128_t *)local_dc8 = *(uint128_u *)v103;
                *(uint32_u *)&local_dc8[16] = 0;
                sub_1405339b0(a2, ((struct s_1401eb240_34 *)(local_dc8)), v104, 0xffffffff, 0x7f13eb4a);
            }
        }
        v105 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v23)));
        if (v105 != 0) {
            v106 = *(uint8_t *)(v105 + *(uint8_t *)&g_149e4eb88 + 192);
            if (v106 != 255) {
                v107 = ((struct s_14003d350_38 *)(*(ptr_u *)(v105 + ((uint64_t)v106 << 3) + 16)));
                if (v107 != NULL) {
                    v107->f0x30_8 = 0;
                }
            }
        }
        v23->f0xb1_8 = v23->f0xb1_8 & 0xbf;
    }
    if (a2 != NULL) {
        v108 = local_f7c;
        if (v108 == 1) {
            v109 = ((struct s_141303fe0_0 *)(((char *)((void *)a1)) + 24));
            local_e48 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            v110 = *(uint128_u *)v109;
            v111 = (uint64_t)local_e58;
            v112 = (uint64_t)&local_e48;
        } else {
            if (v108 != 0) goto L_b143;
            local_e28 = *(uint128_u *)(((char *)((void *)a1)) + 40);
            v110 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            v111 = (uint64_t)local_e38;
            v109 = ((struct s_141303fe0_0 *)(((char *)((void *)a1)) + 24));
            v112 = (uint64_t)&local_e28;
        }
        *(uint128_t *)v111 = v110;
        sub_14588e6c0(v109, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(v111)), ((struct s_140007b80_0 *)(v112)));
    }
L_b143:
    v113 = (struct s_141db9c70_64 *)sub_140fba6c0(a1, 0);
    v114 = *(uint64_u *)local_f68;
    v115 = *(uint64_u *)&local_f68[8];
    if (v115 == v113->f0x8_64 && v114 == v113->f0x0_64) {
        sub_141f83460(a1, 0);
    }
    v116 = (struct s_141db9c70_65 *)sub_140fba6c0(a1, 1);
    if (v115 == v116->f0x8_64 && v114 == v116->f0x0_64) {
        sub_141f83460(a1, 1);
    }
    v117 = (struct s_141db9c70_66 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v117 != NULL) {
        v118 = (struct s_144f3ea40_0 *)v117->f0x650_64;
        v119 = (void *)v117->f0x660_64;
        v120 = (struct s_141db9c70_67 *)sub_145d0ea90(v118, v119);
        if (v120 != NULL) {
            sub_145f28ad0(((struct s_145f28ad0_0 *)(v120)));
            v121 = ((uint64_t)(sub_144f200a0(v120->f0x188_32)));
            v118 = (struct s_144f3ea40_0 *)v117->f0x650_64;
            v119 = (void *)v117->f0x660_64;
        } else {
            v121 = 0;
        }
        v122 = (struct s_145311de0_0 *)sub_141fda690(v118, v119);
        if (v122 != NULL) {
            sub_145f28a90(((struct s_141d8ae00_35 *)(v122)));
            v121 = sub_145311dc0(v122);
            v118 = (struct s_144f3ea40_0 *)v117->f0x650_64;
        }
        v123 = (struct s_141db9c70_68 *)sub_144eb7510(v118, 361);
        if (v123 != NULL) {
            v124 = v123->f0x418_32;
            if (v124 == 0x1ffff) goto L_b150;
            v125 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v126 = v124 & 0x1ffff;
            v127 = *(uint32_u *)(v125->f0x28_64 + ((uint64_t)v126 << 2));
            if ((~v127 & v125->f0x30_32) != 0) goto L_b150;
            if ((v127 & 0x7fe0000) != (v124 & 0xfffe0000)) goto L_b150;
            v121 = v126 * v125->f0x8_32 + v125->f0x0_64;
        }
        if (v121 != 0) {
            v128 = (struct s_141db9c70_35 *)a1->f0x10_64;
            if ((uint8_t)sub_1403dc100(v128->f0x9c_32) != 0) {
                v129 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v130 = v129->f0x0_64;
                v131 = v129->f0x8_32;
                v132 = (void *)v129->f0x28_64;
                v133 = (uint32_t)(((uint64_t)v128 - v130) / v131) & 0x1ffff;
                v134 = (*(uint32_u *)(((char *)(v132)) + ((uint64_t)v133 << 2)) & 0xfffe0000) | v133;
                v135 = (uint32_t)((v121 - v130) / v131) & 0x1ffff;
                v136 = *(uint32_u *)(((char *)(v132)) + ((uint64_t)v135 << 2)) & 0xfffe0000;
                *(ptr_u *)local_dc8 = local_558;
                *(ptr_u *)&local_dc8[8] = (void *)sub_142524940;
                *(uint32_u *)local_558 = v136 | v135;
                *(uint32_u *)&local_558[4] = v134;
                *(ptr_u *)&local_dc8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_dc8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_dc8)));
            }
        }
    }
L_b150:
    v137 = (struct s_141db9c70_35 *)a1->f0x10_64;
    v138 = sub_144f3aef0(v137->f0x9c_32);
    if (v138 != 0) {
        sub_145478af0(((void *)(v138 + 16)), 271, *(uint32_u *)&g_14abbef40);
        v137 = (struct s_141db9c70_35 *)a1->f0x10_64;
    }
    sub_1425249f0(v137, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_f68[24])));
    return (uint64_t)v23;
}
