#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b400.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/audio/audio_14197f9d0.h"
#include "americas/src/sub_story/game/script/script_1419f9f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3450.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77b50.h"
#include "americas/src/sub_story/game/scene/scene_141bfc6f0.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/scene/scene_1432eeb00.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/control/control_14469d240.h"
#include "americas/src/sub_story/game/control/control_14469d270.h"
#include "americas/src/sub_story/game/control/control_14469d390.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/script/script_1457e6290.h"
#include "americas/src/sub_story/game/script/script_1457e63d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43200.h"
#include "americas/src/sub_story/game/scene/scene_145c49ef0.h"
#include "americas/src/sub_story/game/scene/scene_145c49f40.h"
#include "americas/src/sub_story/game/scene/scene_145e6bc00.h"
#include "americas/src/sub_story/game/scene/scene_145e6bfb0.h"
#include "americas/src/sub_story/game/scene/scene_145ef4140.h"

void class_146335a90::vf6(uint64_t a2, struct s_140057c80_38 *a3)
{
    uint32_t v1, v12;
    uint64_t v2, v3, v5, v6;
    void *v4, *v11;
    struct s_141e47110_32 *v7;
    struct s_141e47110_33 *v8;
    struct s_141e47110_34 *v9;
    struct s_141e47110_35 *v10;
    struct s_1414029f0_0 *v13;
    struct s_145c49ef0_2 *v14;
    uint64_t local_a8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (uint64_t)v1 * 120;
    v3 = 0;
    do {
        v4 = ((char *)((void *)a3)) + v3;
        v5 = *(uint64_u *)(((char *)(v4)) + 88);
        v6 = v5 == 0 ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v4)) + 144) & 1) != 0 ? v5 : (uint64_t)&g_14a9b1b90);
        if ((uint8_t)sub_1400c71d0(*(uint8_t *)(v6 + 5616)) == 0 || (*(uint8_t *)(v6 + 1712) & 2) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_141e47110_32 *)(v6 + 64);
        }
        if ((v7->f0x80_8 & 0x20) == 0) goto continue_b7;
        v8 = (struct s_141e47110_33 *)v7->f0x48_64;
        if (v8 == NULL) goto continue_b7;
        v9 = (struct s_141e47110_34 *)sub_144da10f0(v8->f0x9c_32);
        if (v9 == NULL) goto continue_b7;
        v10 = (struct s_141e47110_35 *)sub_141710040(((struct class_146628a10 *)(v9->f0x650_64)));
        if (v10 == NULL) goto continue_b7;
        local_a8 = (uint64_t)v8;
        v11 = (void *)(v6 + 1376);
        local_78 = 0;
        local_88 = 0;
        local_9c = 0xbf800000;
        sub_145c49f40(v7, &local_78, ((struct s_14001b020_1 *)(&local_88)), &local_9c);
        v12 = local_9c;
        local_98 = local_88;
        local_68 = local_78;
        sub_141e47340(v10, v7, ((struct s_141e47340_2 *)(sub_141e47300(((struct s_1409a15b0_0 *)(v10->f0x5f0_64))))), ((struct s_141e47340_3 *)(v11)), ((uint64_t)(&local_68)), ((uint64_t)(&local_98)), v12, 0xffffffff00000000);
        v13 = (struct s_1414029f0_0 *)v7->f0x228_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            if ((uint8_t)sub_144e52860(*(uint32_u *)(local_a8 + 156)) != 0 && (v7->f0x161_8 & 1) != 0) {
                sub_1414029f0(v13, 47, ((struct s_1400016d0_33 *)(local_a8)));
                v13 = (struct s_1414029f0_0 *)v7->f0x228_64;
            }
        }
        v14 = (struct s_145c49ef0_2 *)sub_141e47300(((struct s_1409a15b0_0 *)(v10->f0x5f0_64)));
        sub_145c49ef0(((struct s_1400016d0_33 *)(v7->f0x48_64)), v13, v14);
    continue_b7:
        v3 = v3 + 120;
    } while (v2 != v3);
    return;
}

uint64_t sub_141e47300(struct s_141e47300_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x640_8 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x648_32;
    }
    if (a1->f0x660_8 != 0) {
        v1 = a1->f0x664_32;
    }
    if ((uint32_t)v1 != 0) {
        return ((uint64_t)(sub_1417921c0(((struct s_1417921c0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 80))), v1)));
    }
    return 0;
}

void sub_141e47340(struct s_141e47340_0 *a1, struct s_141e47340_1 *a2, struct s_141e47340_2 *a3, struct s_141e47340_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_141e47340_32 *v1;
    struct s_141e47340_33 *v2;
    struct s_141e47340_34 *v3;
    struct s_141e47340_35 *v4;
    uint64_t v5, v12, v14, v17, v20, v21, v22, v25, v26, v34, v35, v41, v42, v48, v52, v53, v61, v62,
        v63, v66, v73, v74, v75, v78, v98, v102, v115, v116, v118;
    void *v6, *v10, *v15, *v103, *v109, *v110, *v112, *v122, *v123;
    struct s_141e47340_38 *v7;
    struct s_141e47340_52 *v8;
    struct s_141e47340_53 *v9;
    uint32_t v11, v19, v23, v55, v58, v59, v60, v67, v68, v71, v79, v80, v83, v104, v105, v108, v114;
    struct s_141e47340_55 *v13;
    struct s_141e47340_56 *v16;
    uint8_t v18, v56, v99, v106, v128;
    struct class_1466228f0 *v24;
    struct s_141e47340_39 *v27;
    struct s_141e47340_40 *v28;
    struct s_141e47340_41 *v29;
    int16_t v30, v38, v45, v69, v81;
    struct class_14651c7e0 *v31;
    uint128_t v32, v33, v85, v86, v87, v88, v91, v93, v94, v95, v96, v97, v121, v124;
    struct s_141e47340_42 *v36;
    struct s_141e47340_44 *v37, *v39;
    struct class_14651c7e0 *v40;
    struct s_141e47340_45 *v43;
    struct s_141e47340_47 *v44, *v46;
    struct class_14651c7e0 *v47;
    struct s_141e47340_48 *v49;
    struct s_141e47340_49 *v50;
    float v51, v89, v90, v92, v120;
    struct s_141e47340_50 *v54;
    struct s_141e47340_51 *v57;
    struct s_141e47340_57 *v64;
    struct s_141e47340_59 *v65, *v70;
    struct class_14651c7e0 *v72;
    struct s_141e47340_60 *v76;
    struct s_141e47340_62 *v77, *v82;
    struct class_14651c7e0 *v84;
    struct s_141e47340_63 *v100;
    struct s_141e47340_64 *v101;
    struct s_141e47340_65 *v107;
    struct s_141e47340_66 *v111;
    struct s_141e47340_67 *v113, *v125;
    struct s_141e47340_70 *v117;
    struct s_141e47340_68 *v119;
    struct s_141e47340_36 *v126;
    struct s_141e47340_37 *v127;
    uint64_t local_178;
    uint8_t local_170[8];
    uint32_t local_164;
    uint8_t local_160[8];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[80];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141e47340_32 *)a2->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xa99_8 & 8) != 0) {
        return;
    }
    v2 = (struct s_141e47340_33 *)a2->f0x228_64;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        if (v2 == NULL) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
    } else {
        if ((a1->f0xa98_8 & 0x20) == 0) {
            v3 = (struct s_141e47340_34 *)a1->f0x128_64;
            if (v3 != NULL && (v3->f0xb8_8 & 2) != 0) {
                sub_14464a1e0(a1, v1, v2, a4);
            }
        }
        v4 = (struct s_141e47340_35 *)a3->f0x18_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) != 0) {
                sub_14112d920(v4->f0x18_32, v4->f0x1c_32, 0);
            }
        }
        if (v2 == NULL) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
        if ((uint8_t)sub_140d1c240(v1, ((struct s_1400b2bd0_32 *)(sub_1452f7180(a2->f0x194_32))), ((struct s_1400519f0_0 *)(v2))) != 0) {
            v5 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
            if (v5 != 0) {
                v6 = (void *)sub_145097680(((struct s_140407090_0 *)(v5 + 5136)), 0);
                if (v6 != NULL) {
                    v7 = (struct s_141e47340_38 *)((uint64_t (*)(FD_ANYARGS))sub_1406c11e0)(v6, 0);
                    if (v7 != NULL) {
                        if ((a3->f0x50_32 & 0x40000000) == 0) {
                            v8 = (struct s_141e47340_52 *)v7->f0x28_64;
                            if (v8 != NULL) {
                                v9 = (struct s_141e47340_53 *)v8->f0x28_64;
                                if (v9 != NULL) {
                                    v10 = (void *)v9->f0x10_64;
                                    if (*(int8_t *)(((char *)(v10)) + 849) >= 0) {
                                        if ((*(uint8_t *)(((char *)(v10)) + 847) & 0x20) == 0) {
                                            v11 = v2->f0x9c_32;
                                            if ((uint8_t)sub_140c38c60(v11) == 0) {
                                                v12 = sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 0x2002a, 0, 1, 5);
                                                *(uint64_u *)local_170 = v12;
                                                if (v12 != 0) {
                                                    v13 = ((struct s_141e47340_55 *)(*(ptr_u *)local_170));
                                                    v14 = v13->f0x70_64;
                                                    v15 = (void *)(((uint64_t)v13 + 31) & 0xfffffffffffffff0);
                                                    if (v14 != 0) {
                                                        ((fn_t)v14)(v15);
                                                    }
                                                    if (v15 != NULL) {
                                                        *(ptr_u *)(((char *)(v15)) + 8) = v2;
                                                    }
                                                    v16 = ((struct s_141e47340_56 *)(*(ptr_u *)local_170));
                                                    v16->f0x60_64 = (uint64_t)sub_14469d240;
                                                    v16->f0x68_64 = (uint64_t)sub_1408d04c0;
                                                    v16->f0x70_64 = (uint64_t)sub_140004380;
                                                }
                                            } else {
                                                v17 = ((uint64_t)(((char *)(sub_144eda700(v11))) + 19));
                                                *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v7 = NULL;
                }
            } else {
                v7 = NULL;
            }
            v18 = a4->f0x8_8;
            v19 = a3->f0x4c_32;
            local_150 = (uint64_t)v7;
            *(uint8_t *)local_170 = v18;
            if (v19 != 0) {
                sub_14016a100(((struct s_14016a100_0 *)(local_148)), v2, v19);
                v20 = *(uint64_u *)local_148;
                v21 = v20 & 0xffff000000000000;
                v22 = v20 & 0xffffffff00000000;
            } else {
                v21 = 0xffff000000000000;
                v20 = 0;
                v22 = 0xffff00000000;
            }
            if ((*(uint8_t *)local_170 & 0xc) != 0) {
                v23 = a3->f0x50_32;
                if (__builtin_expect(!!((((v23 & 0x1000020) == 0) | !((v23 >> 14) & 1)) == 0), 1)) {
                    v24 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                    local_158 = (uint16_t)v20;
                    *(uint64_u *)local_160 = v21 >> 48;
                    local_164 = (uint32_t)v20 >> 16;
                    v25 = v24->f0x28_64 + ((uint32_t)(uint16_t)v20 << 4);
                    if (__builtin_expect(!!(*(uint16_u *)(v25 + 8) != (uint16_t)(v20 >> 16)), 0)) {
                        v26 = 0;
                    } else {
                        v27 = ((struct s_141e47340_39 *)(*(ptr_u *)v25));
                        if (v27 == NULL) {
                            v26 = 0;
                        } else {
                            v28 = (struct s_141e47340_40 *)v27->f0x8_64;
                            local_178 = v21;
                            v29 = (struct s_141e47340_41 *)v28->f0x20_64;
                            if (v29 != NULL) {
                                if ((uint16_t)(v22 >> 32) != 0xfffe) {
                                    if (v29->f0x10_8 == 6) {
                                        v30 = (uint16_t)sub_1403dc2f0(v27, (uint16_t)(uint32_t)(v22 >> 32));
                                        if (v30 == 0xffff) {
                                            v21 = local_178;
                                            v26 = 0;
                                            goto L_b36;
                                        }
                                        if (v30 >= v29->f0x9a_16) {
                                            v21 = local_178;
                                            v26 = 0;
                                            goto L_b36;
                                        }
                                        v29 = ((struct s_141e47340_41 *)(*(ptr_u *)(v29->f0x70_64 + ((uint64_t)v30 << 3))));
                                        if (v29 == NULL) {
                                            v21 = local_178;
                                            v26 = 0;
                                            goto L_b36;
                                        }
                                    }
                                }
                                v21 = local_178;
                                VCALL(v29, 9)(v29, v21 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0, v21,   &v26);
                            } else {
                                v21 = local_178;
                                v26 = 0;
                            }
                        }
                    }
                L_b36:
                    v31 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v31->vt->vf13)(v31, v26, 0x9f385242)   != 0) {
                        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                        local_178 = v21;
                        sub_144dc3790(&local_a8, local_148);
                        v32 = *(uint128_t *)local_148;
                        local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_b8, local_148);
                        if (local_150 != 0) {
                            if ((a3->f0x52_8 & 2) == 0) {
                                v33 = *(uint128_t *)local_148;
                                v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_158 << 4);
                                if (*(uint16_u *)(v34 + 8) != (uint16_t)local_164) {
                                    v35 = 0;
                                } else {
                                    v36 = ((struct s_141e47340_42 *)(*(ptr_u *)v34));
                                    if (v36 == NULL) {
                                        v35 = 0;
                                    } else {
                                        v37 = ((struct s_141e47340_44 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                                        if (__builtin_expect(!!(v37 != NULL), 0)) {
                                            if ((uint16_t)(v22 >> 32) == 0xfffe) {
                                                VCALL(v37, 9)(v37, local_178 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0,   &v35);
                                            } else if (v37->f0x10_8 != 6) {
                                                VCALL(v37, 9)(v37, local_178 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0,   &v35);
                                            } else {
                                                v38 = (uint16_t)sub_1403dc2f0(v36, (uint16_t)(uint32_t)(v22 >> 32));
                                                if (v38 == 0xffff) {
                                                    v35 = 0;
                                                } else if (v38 >= v37->f0x9a_16) {
                                                    v35 = 0;
                                                } else {
                                                    v39 = ((struct s_141e47340_44 *)(*(ptr_u *)(v37->f0x70_64 + ((uint64_t)v38 << 3))));
                                                    if (v39 == NULL) {
                                                        v35 = 0;
                                                    } else {
                                                        VCALL(v39, 9)(v39, local_178 != 0xffff000000000000 ? *(uint32_u *)local_160 : 0,   &v35);
                                                    }
                                                }
                                            }
                                        } else {
                                            v35 = 0;
                                        }
                                    }
                                }
                                v40 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                if (((uint8_t (*)(FD_ANYARGS))v40->vt->vf13)(v40, v35, 0x9f385242)   != 0) {
                                    v41 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)local_158 << 4);
                                    if (*(uint16_u *)(v41 + 8) != (uint16_t)local_164) {
                                        v42 = 0;
                                    } else {
                                        v43 = ((struct s_141e47340_45 *)(*(ptr_u *)v41));
                                        if (v43 == NULL) {
                                            v42 = 0;
                                        } else {
                                            v44 = ((struct s_140443a80_39 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                                            if (__builtin_expect(!!(v44 != NULL), 0)) {
                                                if ((uint16_t)(v22 >> 32) == 0xfffe) {
                                                    VCALL(v44, 9)(v44, local_178 == 0xffff000000000000 ? 0 : (uint32_t)*(uint64_u *)local_160,   &v42);
                                                } else if (v44->f0x10_8 != 6) {
                                                    VCALL(v44, 9)(v44, local_178 == 0xffff000000000000 ? 0 : (uint32_t)*(uint64_u *)local_160,   &v42);
                                                } else {
                                                    v45 = (uint16_t)sub_1403dc2f0(v43, (uint16_t)(uint32_t)(v22 >> 32));
                                                    if (v45 == 0xffff) {
                                                        v42 = 0;
                                                    } else if (v45 >= v44->f0x9a_16) {
                                                        v42 = 0;
                                                    } else {
                                                        v46 = ((struct s_140443a80_39 *)(*(ptr_u *)(v44->f0x70_64 + ((uint64_t)v45 << 3))));
                                                        if (v46 == NULL) {
                                                            v42 = 0;
                                                        } else {
                                                            VCALL(v46, 9)(v46, local_178 == 0xffff000000000000 ? 0 : (uint32_t)*(uint64_u *)local_160,   &v42);
                                                        }
                                                    }
                                                }
                                            } else {
                                                v42 = 0;
                                            }
                                        }
                                    }
                                    v47 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                                    v48 = v47->vt->vf13(v47, v42, 0xf534a97e);
                                    v49 = (struct s_141e47340_48 *)local_150;
                                    if ((uint8_t)v48 == 0) {
                                        v50 = (struct s_141e47340_49 *)v49->f0x18_64;
                                        if (v50 != NULL) {
                                            if ((uint8_t)sub_14150b430(((struct s_14150b430_0 *)(v50->f0x30_64))) == 0) {
                                                v51 = as_f32((uint32_t)sub_1432eeb00(((struct s_1432eeb00_0 *)(v50->f0x68_64))));
                                                if (!(v51 > 0.0f)) goto L_b90;
                                                if (__builtin_expect(!!(v51 != 1.0f), 1)) {
                                                    v52 = *(uint64_u *)&g_146df5b88;
                                                    v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
                                                    *(uint64_u *)&g_146df5b88 = v53;
                                                    if (!(v51 > (float)(int32_t)((uint32_t)v53 & 0x7fff) * 3.051851e-5f)) goto L_b90;
                                                }
                                            }
                                            sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_148)));
                                            v54 = ((struct s_14033f050_42 *)(*(ptr_u *)&g_14abb6918));
                                            v55 = (uint32_t)(((uint64_t)v1 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)&local_148[4] = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
                                            v56 = v1->f0x30_8;
                                            v57 = ((struct s_141e47340_51 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3))));
                                            v58 = (uint32_t)(((uint64_t)v1 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)&local_148[8] = (((uint32_t)v56 & 0x1f) << 17) | v58 | ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) << 5) & 0xffc00000);
                                            local_78 = v_fsub32x4(v33, v32);
                                            sub_1426e0180(v2, &local_78, 1.0f, local_148);
                                            sub_1433a8e00(((void *)(*(uint64_u *)&g_14ab56d88)), ((struct s_141adbd10_1 *)(local_148)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b90:
            v59 = a7;
            v60 = a3->f0x50_32;
            if (((uint8_t)v60 & 1) == 0) {
                if ((v60 >> 27) & 1) goto L_b103;
                v61 = a2->f0x1c8_64;
                v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v61 << 4);
                if (*(uint16_u *)(v62 + 8) != (uint16_t)(v61 >> 16)) {
                    v63 = 0;
                } else {
                    v64 = ((struct s_141e47340_57 *)(*(ptr_u *)v62));
                    if (__builtin_expect(!!(v64 == NULL), 1)) {
                        v63 = 0;
                    } else {
                        v65 = ((struct s_141e47340_59 *)(*(ptr_u *)(v64->f0x8_64 + 32)));
                        if (v65 != NULL) {
                            v66 = v61 >> 32;
                            if ((uint16_t)(v61 >> 32) == 0xfffe) {
                                v67 = v61 >> 48;
                                VCALL(v65, 9)(v65, v67 != 0xffff ? v67 : 0,   &v63);
                            } else if (v65->f0x10_8 != 6) {
                                v68 = v61 >> 48;
                                VCALL(v65, 9)(v65, v68 != 0xffff ? v68 : 0,   &v63);
                            } else {
                                v69 = (uint16_t)sub_1403dc2f0(v64, v66);
                                if (v69 == 0xffff) {
                                    v63 = 0;
                                } else if (v69 >= v65->f0x9a_16) {
                                    v63 = 0;
                                } else {
                                    v70 = ((struct s_141e47340_59 *)(*(ptr_u *)(v65->f0x70_64 + ((uint64_t)v69 << 3))));
                                    if (v70 == NULL) {
                                        v63 = 0;
                                    } else {
                                        v71 = v61 >> 48;
                                        VCALL(v70, 9)(v70, v71 != 0xffff ? v71 : 0,   &v63);
                                    }
                                }
                            }
                        } else {
                            v63 = 0;
                        }
                    }
                }
                v72 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v72->vt->vf13)(v72, v63, 0x9f385242)   == 0) goto L_b103;
                v73 = a2->f0x1c8_64;
                v74 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v73 << 4);
                if (*(uint16_u *)(v74 + 8) != (uint16_t)(v73 >> 16)) {
                    v75 = 0;
                } else {
                    v76 = ((struct s_141e47340_60 *)(*(ptr_u *)v74));
                    if (v76 == NULL) {
                        v75 = 0;
                    } else {
                        v77 = ((struct s_141e47340_62 *)(*(ptr_u *)(v76->f0x8_64 + 32)));
                        if (__builtin_expect(!!(v77 != NULL), 0)) {
                            v78 = v73 >> 32;
                            if ((uint16_t)(v73 >> 32) == 0xfffe) {
                                v79 = v73 >> 48;
                                VCALL(v77, 9)(v77, v79 != 0xffff ? v79 : 0,   &v75);
                            } else if (v77->f0x10_8 != 6) {
                                v80 = v73 >> 48;
                                VCALL(v77, 9)(v77, v80 != 0xffff ? v80 : 0,   &v75);
                            } else {
                                v81 = (uint16_t)sub_1403dc2f0(v76, v78);
                                if (v81 == 0xffff) {
                                    v75 = 0;
                                } else if (v81 >= v77->f0x9a_16) {
                                    v75 = 0;
                                } else {
                                    v82 = ((struct s_141e47340_62 *)(*(ptr_u *)(v77->f0x70_64 + ((uint64_t)v81 << 3))));
                                    if (v82 == NULL) {
                                        v75 = 0;
                                    } else {
                                        v83 = v73 >> 48;
                                        VCALL(v82, 9)(v82, v83 != 0xffff ? v83 : 0,   &v75);
                                    }
                                }
                            }
                        } else {
                            v75 = 0;
                        }
                    }
                }
                v84 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                if (((uint8_t (*)(FD_ANYARGS))v84->vt->vf13)(v84, v75, 0xf534a97e)   != 0) goto L_b103;
            }
            v85 = v_fmul32x4(v_shuffle32x4((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0), *(uint128_u *)a6);
            *(ptr_u *)local_d8 = local_148;
            *(ptr_u *)&local_d8[8] = (void *)sub_14469d270;
            *(ptr_u *)local_148 = v2;
            *(ptr_u *)&local_d8[16] = (void *)sub_1405591b0;
            *(ptr_u *)&local_148[8] = v1;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            v86 = v_shuffle32x4(v85, 0, 0, 1, 6, 3);
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
            v90 = as_f32(rsqrtss(as_u32(v89)));
            v91 = v_shuffle64x2(v85, v85, 1, 2);
            v92 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v89) & as_u32(f32_fma(f32_fma(v90 * v90 * v89, -0.5f, 0.5f), v90, v90) * v89));
            v93 = (uint128_t)as_u32(f32_min_x86(7.0f, v92) * as_f32((uint32_t)-(int32_t)(v92 != 0.0f) & as_u32(1.0f / v92)));
            v94 = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v86);
            v95 = v_shuffle32x4(insert128(v94, (uint64_t)v_select32x4(insert128(v91, (uint32_t)-(int32_t)(as_f32((uint32_t)v91) < 3.0f), 0, 32), u128(0x4040000040400000, 0x4040000040400000), insert128(0x40800000, as_u32(f32_min_x86(4.0f, as_f32((uint32_t)v91))), 0, 32)), 64, 64), v94, 0, 1, 2, 4);
            v96 = v_fmul32x4(v95, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd));
            v97 = v_fmul32x4(v95, 0x3e4ccccd);
            *(uint128_t *)&local_148[16] = v96;
            *(uint128_t *)&local_148[32] = v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v97, v97, 2, 0, 5, 7));
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        L_b103:
            v98 = a8;
            v99 = (a2->f0x230_8 & 2) | (*(uint8_t *)local_170 & 0xc);
            if ((a3->f0x53_8 & 0x10) != 0 && v99 != 0) {
                v100 = (struct s_141e47340_63 *)v2->f0x20_64;
                if (((v100 == NULL) | ((uint8_t)sub_144e72530(v2->f0x9c_32) ^ 1)) == 0 && v100->f0x1c8_32 == 0) {
                    sub_141bfc6f0(((struct s_141bfc6f0_0 *)(local_148)));
                    v101 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v102 = v101->f0x8_32;
                    v103 = (void *)v101->f0x28_64;
                    v104 = (uint32_t)(((uint64_t)v2 - v101->f0x0_64) / v102) & 0x1ffff;
                    *(uint32_u *)local_148 = (*(uint32_u *)(((char *)(v103)) + ((uint64_t)v104 << 2)) & 0xfffe0000) | v104;
                    v105 = (uint32_t)(((uint64_t)v1 - v101->f0x0_64) / v102) & 0x1ffff;
                    *(uint32_u *)&local_148[4] = (*(uint32_u *)(((char *)(v103)) + ((uint64_t)v105 << 2)) & 0xfffe0000) | v105;
                    v106 = v1->f0x30_8;
                    v107 = ((struct s_141e47340_65 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v106 << 3))));
                    v108 = (uint32_t)(((uint64_t)v1 - v107->f0x0_64) / v107->f0x8_32) & 0x1ffff;
                    v109 = (void *)a5;
                    *(uint32_u *)&local_148[8] = (((uint32_t)v106 & 0x1f) << 17) | v108 | ((*(uint32_u *)(v107->f0x28_64 + ((uint64_t)v108 << 2)) << 5) & 0xffc00000);
                    v110 = (void *)a6;
                    *(uint128_t *)&local_148[64] = *(uint128_t *)v109;
                    *(uint128_t *)&local_148[48] = *(uint128_t *)v110;
                    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
                    sub_141b77b50(local_148, 23);
                    sub_1433a8e00(((void *)(*(uint64_u *)&g_14ab56d88)), ((struct s_141adbd10_1 *)(local_148)));
                }
            }
            sub_145e6bc00(a1->f0x220_32, a1->f0x270_8, v1, a3);
            if ((uint32_t)v98 != 0) {
                v111 = (struct s_141e47340_66 *)sub_1450f21c0(v2->f0x9c_32);
                if (__builtin_expect(!!(v111 != NULL && (v111->f0x4ac_32 & 0xf) == 3), 1)) {
                    v112 = (void *)a5;
                    local_88 = v_fmul32x4(v_shuffle32x4((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0), *(uint128_u *)a6);
                    local_98 = *(uint128_t *)v112;
                    sub_141ae3450(v98, &local_98, &local_88);
                }
            }
            if (__builtin_expect(!!((*(uint8_t *)local_170 & 0xc) != 0 || (a4->f0x8_8 & 0x30) != 0), 0)) {
                sub_14464da30(((void *)(a1->f0x10_64)), 0);
                a1->f0xa99_8 = a1->f0xa99_8 | 4;
                v113 = (struct s_141e47340_67 *)a1->f0x5f0_64;
                v114 = v1->f0x9c_32;
                if (v113 != NULL) {
                    if ((uint8_t)sub_145a432a0(*(uint32_u *)(v113->f0x418_64 + 188), v114, v2->f0x9c_32) == 0) {
                        v115 = v114;
                    } else {
                        sub_140c29de0(local_148, v114);
                        v116 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_148)));
                        if (v116 == 0) {
                            v115 = v114;
                        } else {
                            v117 = ((struct s_141e47340_70 *)(*(ptr_u *)v116));
                            if (v117 == NULL) {
                                v115 = v114;
                            } else if (v117->f0x173_8 != 1) {
                                v115 = v114;
                            } else {
                                v113->f0x3e_8 = v113->f0x3e_8 | 0x10;
                                *(uint32_u *)(a1->f0x5f0_64 + 168) = 0;
                                v115 = v1->f0x9c_32;
                            }
                        }
                    }
                } else {
                    v115 = v114;
                }
                sub_140c29de0(local_148, v115);
                v118 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_148)));
                if (v118 != 0) {
                    v119 = ((struct s_141e47340_68 *)(*(ptr_u *)v118));
                    if (v119 != NULL) {
                        v120 = v119->f0x44_f32;
                        if (v120 > 0.0f) {
                            sub_1457e63d0(v1, v120, 0);
                        }
                    }
                }
            }
            if (*(uint8_t *)&g_14a9b1204 != 1) {
                *(uint128_t *)local_148 = *(uint128_t *)a6;
                v121 = *(uint128_t *)a5;
                *(uint128_t *)local_d8 = v121;
                sub_145e6bfb0(a1, v2->f0x9c_32, local_d8, local_148, v59);
            } else {
                v122 = (void *)a5;
                *(ptr_u *)local_148 = a1;
                *(ptr_u *)&local_148[8] = v2;
                v123 = (void *)a6;
                *(uint128_t *)&local_148[16] = *(uint128_t *)v122;
                v124 = *(uint128_t *)v123;
                *(ptr_u *)local_d8 = local_148;
                *(ptr_u *)&local_d8[8] = (void *)sub_14469d390;
                *(ptr_u *)&local_d8[16] = (void *)sub_14226c570;
                *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                *(uint32_u *)&local_148[48] = v59;
                *(uint128_t *)&local_148[32] = v124;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
            }
            if ((uint8_t)sub_141402f80(a2->f0xf0_32) == 0) {
                sub_140dd3000(v2->f0x9c_32, 55);
            }
            if (a4->f0x30_f32 > 0.0f) {
                v125 = (struct s_141e47340_67 *)a1->f0x5f0_64;
                if (v125 != NULL && (*(uint8_t *)(v125->f0x418_64 + 180) & 4) == 0) {
                    sub_1457e6290(v2, *(uint32_u *)&g_149e3f754);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0), 0)) {
        if ((uint8_t)sub_145ef4140(a2->f0x230_8, a4->f0x8_8) == 0) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
        sub_1414029f0(v2, 117, v1);
        if ((uint8_t)sub_1419fa280(v1, v2, 1, 1) == 0) {
            a1->f0xa99_8 = a1->f0xa99_8 | 8;
            return;
        }
        v126 = (struct s_141e47340_36 *)sub_144da10f0(v2->f0x9c_32);
        if (v126 != NULL) {
            v127 = (struct s_141e47340_37 *)sub_141710040(((struct class_146628a10 *)(v126->f0x650_64)));
            if (v127 != NULL) {
                v128 = v127->f0x450_8;
                if ((v128 & 8) == 0) {
                    v127->f0x450_8 = v128 | 8;
                }
            }
        }
    }
    a1->f0xa99_8 = a1->f0xa99_8 | 8;
    return;
}
