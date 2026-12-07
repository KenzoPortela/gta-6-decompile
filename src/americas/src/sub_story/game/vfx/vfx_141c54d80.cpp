#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebe0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/task/ai_14078e1f0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f9a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/scene/scene_140ec77f0.h"
#include "americas/src/sub_story/game/text/text_1410fbbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414312c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/task/ai_14162a150.h"
#include "americas/src/sub_story/game/peds/peds_1416535b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14181ba30.h"
#include "americas/src/sub_story/game/script/script_141ae14e0.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b7b100.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc78b0.h"
#include "americas/src/sub_story/game/audio/audio_141fcc410.h"
#include "americas/src/sub_story/game/system/system_141fd8680.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/peds/peds_143996190.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/peds/peds_145d0e1c0.h"

uint64_t sub_141c54d80(struct s_141c54d80_0 *a1, struct s_141c54d80_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v13, v14, v20, v23, v34, v40, v42, v54, v61, v64;
    struct s_141c54d80_32 *v3, *v58;
    uint32_t v4, v6, v16, v18, v19, v22, v39, v41, v53, v68, v69, v73, v74, v75, v76, v78, v80;
    struct s_1414312c0_0 *v5;
    int32_t v7;
    struct s_141c54d80_34 *v8;
    struct s_141c54d80_36 *v9;
    uint8_t v10, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v44, v45, v46, v47, v48, v49, v50,
        v77;
    bool v11, v70;
    struct s_141c54d80_37 *v12;
    struct s_141c54d80_38 *v15;
    struct s_141c54d80_35 *v17;
    void *v21, *v24, *v43, *v57, *v67, *v79;
    struct s_141c54d80_41 *v35;
    float v36;
    struct s_144fb8950_0 *v38;
    struct s_141c54d80_42 *v51;
    struct s_14396c8c0_0 *v52;
    struct s_141c54d80_44 *v55;
    struct s_141c54d80_45 *v56;
    struct s_1402c5300_1 *v59;
    struct s_141c54d80_46 *v60, *v62, *v72;
    struct s_141c54d80_47 *v63;
    uint16_t v65, v66;
    struct s_141c54d80_48 *v71;
    uint8_t local_b2;
    uint8_t local_b1;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[8];
    uint8_t local_80[24];

    v1 = a1->f0x8_64;
    v2 = sub_144ead4e0(v1, ((void *)(a1->f0x28_64)));
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = (struct s_141c54d80_32 *)(v1 & 0xfffffffffffffff0);
    sub_1402c5300(local_88, ((struct s_14002cd70_0 *)(v3->f0x38_64)));
    v4 = v3->f0x9c_32;
    v5 = (struct s_1414312c0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4) + 1616))), 1);
    if (v5 == NULL) {
        v6 = v4;
    } else {
        sub_1414312c0(v5, 1, 1, 2, 1);
        v6 = v3->f0x9c_32;
    }
    v7 = a1->f0x4ac_32 << 28;
    local_b1 = v7 > 536870912;
    local_b2 = v7 != 1073741824;
    v8 = (struct s_141c54d80_34 *)sub_144e63d10(v6);
    sub_143cb0080(((struct s_1401f7500_45 *)(v8)), ((void *)(v3->f0x38_64)), ((struct s_14002cd70_0 *)(a1->f0x28_64)), local_88);
    v9 = (struct s_141c54d80_36 *)sub_144f12500(v3->f0x9c_32);
    v10 = 1;
    v11 = v9 == NULL;
    if (v11) {
        v12 = NULL;
    } else {
        v12 = (struct s_141c54d80_37 *)v9->f0x30_64;
        if (v12 != NULL) {
            sub_14095f180(v12, 1, 0);
            v10 = 0;
        }
    }
    a1->f0x4a4_32 = *(uint32_u *)&g_14abbef40;
    v13 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
    v14 = v3->f0x38_64;
    local_b0 = v13;
    if (v14 != 0) {
        if (v14 == ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v3))->vf31()))) {
            ((struct class_146535450 *)((struct class_146535450 *)v8))->vf59(0, 3, 0);
            if ((uint8_t)sub_144e2dfb0(v3->f0x9c_32) == 0) {
                sub_14162a150(v8, 1);
                sub_141728a50(v8);
                if (local_b0 != 0) {
                    v15 = (struct s_141c54d80_38 *)local_b0;
                    v15->f0x140c_32 = 0;
                    v15->f0x141c_32 = 0;
                    v15->f0x1414_32 = 0;
                    *(uint128_t *)(((char *)((void *)v15)) + 4640) = 0;
                    *(uint64_u *)(((char *)((void *)v15)) + 4672) = 0x3f8000003f800000;
                    *(uint64_u *)(((char *)((void *)v15)) + 4680) = 0x3f8000003f800000;
                }
            }
            sub_143ca5090(v8, __noarg, __noarg, __noarg);
        }
    }
    if ((v3->f0xee_8 & 8) != 0) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->vf111();
    }
    sub_1452ae3f0(v3->f0x9c_32);
    sub_141fd8680(a1);
    v16 = v3->f0x9c_32;
    local_a8 = sub_144da10f0(v16);
    *(uint8_t *)(((char *)(sub_144e371c0(v16))) + 98) = 1;
    if ((int32_t)(a1->f0x4ac_32 << 28) <= 1073741823) {
        sub_140a9f9a0(a1->f0x8_64);
    }
    sub_140ec7d40(a1, 5);
    sub_141ae14e0(a1->f0x8_64, a2->f0x8_32, a2->f0x10_32);
    v17 = (struct s_141c54d80_35 *)a1->f0x28_64;
    if (v17 != NULL && v17->f0x10_32 != 0) {
        v3->f0x36_8 = v3->f0x36_8 & 0xfd;
        if (v17->f0x156_8 != 2) {
            sub_142d87130(a1);
        } else {
            sub_1453f8770(v17, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        }
    }
    sub_140ec7d40(a1, 6);
    v18 = v3->f0x9c_32;
    if ((uint8_t)sub_144efcdd0(v18) != 0) {
        sub_140156410(v18);
    }
    v3->f0x38_64 = a1->f0x28_64;
    a1->f0x56e_8 = a1->f0x56e_8 & 0xf7;
    sub_14181ba30(((struct s_1401f7500_45 *)(v8)), 1);
    v19 = *(uint32_u *)&g_14abbef40;
    a1->f0x4a4_32 = v19;
    a1->f0x4a8_32 = v19;
    v20 = ((uint64_t)(sub_1451cada0(v3->f0x9c_32)));
    if (v20 != 0) {
        v21 = (void *)(v20 + 5136);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 0);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 1);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 2);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 3);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 4);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 5);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 6);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 7);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 8);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 9);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 10);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 11);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 12);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 13);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 14);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 15);
        sub_1416535b0(((struct s_140407090_0 *)(v21)), 16);
        v20 = sub_1416535b0(((struct s_140407090_0 *)(v21)), 17);
    }
    if (!v11) {
        if (v10 != 0) {
            v9->f0x21b_8 = v9->f0x21b_8 | 2;
        } else {
            v22 = v12->f0x408_32;
            if (v22 == *(uint32_u *)&g_14abbef44) {
                v20 = v22;
                v9->f0x21b_8 = v9->f0x21b_8 | 2;
            } else {
                v23 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                v24 = ((char *)((void *)v12)) + v23;
                v25 = *(uint8_t *)(((char *)(v24)) + 24);
                if (v25 != 30) {
                    v26 = v25;
                } else {
                    v27 = *(uint8_t *)(((char *)(v24)) + 25);
                    if (v27 != 30) {
                        v26 = v27;
                    } else {
                        v28 = *(uint8_t *)(((char *)(v24)) + 26);
                        if (v28 != 30) {
                            v26 = v28;
                        } else {
                            v29 = *(uint8_t *)(((char *)(v24)) + 27);
                            if (v29 != 30) {
                                v26 = v29;
                            } else {
                                v30 = *(uint8_t *)(((char *)(v24)) + 28);
                                if (v30 != 30) {
                                    v26 = v30;
                                } else {
                                    v31 = *(uint8_t *)(((char *)(v24)) + 29);
                                    if (v31 == 30) {
                                        v20 = ((uint64_t)(sub_143996190(v9)));
                                        v9->f0x21b_8 = v9->f0x21b_8 | 2;
                                        goto L_b42;
                                    }
                                    v26 = v31;
                                }
                            }
                        }
                    }
                }
                v20 = *(uint64_u *)(((char *)((void *)v12)) + ((uint64_t)v26 << 3) + 160);
                if (v20 == 0) {
                    v20 = ((uint64_t)(sub_143996190(v9)));
                    v9->f0x21b_8 = v9->f0x21b_8 | 2;
                } else {
                    v32 = *(uint8_t *)(v20 + 281);
                    v33 = v32;
                    if ((v32 & 0x10) != 0) {
                        v20 = ((uint64_t)(sub_143996190(v9)));
                        v9->f0x21b_8 = v9->f0x21b_8 | 2;
                    } else {
                        if (*(uint8_t *)(v20 + 278) == 0) {
                            v33 = v32 | *(uint8_t *)(v20 + 282);
                        }
                        if ((v33 & 8) != 0) {
                            v9->f0x21b_8 = v9->f0x21b_8 | 2;
                        } else {
                            v20 = ((uint64_t)(sub_143996190(v9)));
                            v9->f0x21b_8 = v9->f0x21b_8 | 2;
                        }
                    }
                }
            }
        }
    }
L_b42:
    if ((a2->f0x39_8 & 1) != 0) {
        v34 = (v20 & 0xffffffffffffff00) | 1;
    } else {
        v35 = (struct s_141c54d80_41 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(local_a8 + 1616))), 7);
        if (v35 == NULL || (v35->f0x1c1_8 & 1) == 0) {
            v34 = 0;
        } else {
            v34 = sub_144db7b20(v3->f0x9c_32);
        }
    }
    v36 = a1->f0x4b8_f32;
    if (v36 >= 0.0f) {
        a1->f0x4b8_32 = 0xbf800000;
        a3 = (uint128_t)as_u32(v36);
    } else {
        v37 = local_b1 & local_b2;
        local_b1 = v37;
        if (v37 != 0) {
            a3 = 0;
            goto L_b53;
        }
        if ((uint8_t)v34 != 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->vf101(0, 1.0f, 0, 0, 0);
            a3 = 0x3f800000;
            goto L_b53;
        }
        v38 = (struct s_144fb8950_0 *)sub_144fab120(v3->f0x9c_32);
        if (v38 != NULL) {
            if ((uint8_t)sub_144fb8930(v38) != 0) {
                a3 = 0x3f800000;
                goto L_b53;
            }
        }
    }
    if (as_f32((uint32_t)a3) >= 0.0f) {
    L_b53:
        v39 = v3->f0x9c_32;
        v40 = sub_144d9fa40(v39);
        if (v40 == 0) {
            v41 = v39;
        } else {
            v42 = (uint64_t)((uint32_t)*(uint8_t *)&g_147c34220 << 1) * 3;
            v43 = (void *)(v40 + v42);
            v44 = *(uint8_t *)(((char *)(v43)) + 24);
            if (v44 != 30) {
                v45 = v44;
            } else {
                v46 = *(uint8_t *)(((char *)(v43)) + 25);
                if (v46 != 30) {
                    v45 = v46;
                } else {
                    v47 = *(uint8_t *)(((char *)(v43)) + 26);
                    if (v47 != 30) {
                        v45 = v47;
                    } else {
                        v48 = *(uint8_t *)(((char *)(v43)) + 27);
                        if (v48 != 30) {
                            v45 = v48;
                        } else {
                            v49 = *(uint8_t *)(((char *)(v43)) + 28);
                            if (v49 != 30) {
                                v45 = v49;
                            } else {
                                v50 = *(uint8_t *)(((char *)(v43)) + 29);
                                if (v50 == 30) {
                                    v41 = v39;
                                    goto L_b62;
                                }
                                v45 = v50;
                            }
                        }
                    }
                }
            }
            v51 = ((struct s_140001140_32 *)(*(ptr_u *)(v40 + ((uint64_t)v45 << 3) + 160)));
            if (v51 == NULL) {
                v41 = v39;
            } else {
                sub_141fcc410(((void *)(v51->f0x8_64)));
                v41 = v3->f0x9c_32;
            }
        }
    L_b62:
        sub_1431b0f20(((struct s_141c98200_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v41))) + 48))), 0))), a3);
    }
    v52 = (struct s_14396c8c0_0 *)a1->f0x30_64;
    if (v52 != NULL) {
        sub_14396c8c0(v52);
    }
    v53 = v3->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v53) != 0) {
        if ((uint8_t)sub_144db7b40(v53) != 0) {
            if ((uint8_t)sub_141fc78b0(v53) != 0) goto L_b83;
        }
        v54 = sub_144ef6280(v53);
        if (v54 == 0) {
            if ((a1->f0x14_8 & 0x40) != 0) goto L_141c553ba;
        } else {
            if ((*(uint8_t *)(v54 + 75) & 2) != 0 || (*(uint8_t *)(v54 + 215) & 2) != 0 || (a1->f0x14_8 & 0x40) != 0) goto L_141c553ba;
            if ((*(uint8_t *)(v54 + 88) & 4) != 0 || (*(uint8_t *)(v54 + 228) & 4) != 0) goto L_141c553ba;
        }
        v55 = (struct s_141c54d80_44 *)v8->f0x928_64;
        if (v55 == NULL || v55->f0xf_8 == 0) {
        L_141c553ba:
            if ((a1->f0x10_8 & 8) == 0 && (a1->f0x16_8 & 6) == 0) goto L_b83;
        }
        if ((uint8_t)sub_1414fd8a0(v3) == 0) {
            *(uint8_t *)local_a0 = 0;
            sub_142c62cc0(v3, local_a0, ((struct s_14026d4b0_1 *)(a2)));
        } else {
            v56 = (struct s_141c54d80_45 *)sub_140871a00();
            if (v56 != NULL) {
                ((struct class_14620aa30 *)((struct class_14620aa30 *)v56))->ctor(((struct s_14026d4b0_1 *)(a2)));
                v56->f0xe4_8 = v56->f0xe4_8 | 2;
                sub_140871790(v3->f0x9c_32, v56);
            }
        }
    }
L_b83:
    sub_140992c60(((struct s_1400c1070_0 *)(sub_144f59270(a1))));
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
        ((void (*)(FD_ANYARGS))sub_141b3dfc0)();
    }
    sub_140c53250(v8);
    if (!v11) {
        ((struct class_14651e490 *)((struct class_14651e490 *)v9))->vf35(255);
    }
    v57 = (void *)local_b0;
    if (v57 != NULL) {
        sub_141d24590(v57);
    }
    v58 = v3;
    do {
        v59 = (struct s_1402c5300_1 *)v58->f0x38_64;
        if (v59 != NULL) {
            sub_1450f0720(((struct s_1450f0720_0 *)(local_a0)), v59);
            v60 = ((struct s_141c54d80_46 *)(*(ptr_u *)&local_a0[16]));
            if (v60 == NULL) {
                v61 = 0;
            } else {
                v62 = v60;
                for (;;) {
                    v63 = (struct s_141c54d80_47 *)v62->f0x98_64;
                    if (v63 != NULL) break;
                    v62 = (struct s_141c54d80_46 *)v62->f0x88_64;
                    if (v62 == NULL) {
                        v61 = 0;
                        goto L_b97;
                    }
                }
                v61 = v63->f0x80_64;
            }
        L_b97:
            v64 = *(uint64_u *)&local_a0[8];
            while (v64 != v61) {
                sub_144ff4fe0(((void *)(v64)), ((struct s_140cac2c0_32 *)(local_80)));
                v65 = *(uint16_u *)*(uint64_u *)&local_80[8];
                v66 = *(uint16_u *)*(uint64_u *)&local_80[16];
                if ((v65 | v66) != 0) {
                    v67 = *(ptr_u *)local_80;
                    v68 = v65;
                    v69 = v66;
                    do {
                        v70 = (uint16_t)v68 == 0;
                        v71 = ((struct s_141c54d80_48 *)(*(ptr_u *)(((char *)(v67)) + ((uint32_t)((uint64_t)(uint16_t)(v70 ? v69 : v68) * 9) << 4) + 8)));
                        while (v71 != NULL) {
                            v71->f0x42_8 = 0;
                            v71 = (struct s_141c54d80_48 *)v71->f0x20_64;
                        }
                        if (v70) {
                            v68 = 0;
                            v69 = *(uint16_u *)(((char *)(v67)) + ((uint32_t)((uint64_t)(uint16_t)v69 * 9) << 4) + 86);
                        } else {
                            v68 = *(uint16_u *)(((char *)(v67)) + ((uint32_t)((uint64_t)(uint16_t)v68 * 9) << 4) + 82);
                        }
                    } while (((uint16_t)v68 | (uint16_t)v69) != 0);
                }
                if (v60 == NULL) {
                    v64 = 0;
                    v60 = NULL;
                } else {
                    v72 = (struct s_141c54d80_46 *)v60->f0xa0_64;
                    if (v72 == NULL) {
                        v64 = 0;
                    } else {
                        v64 = v72->f0x80_64;
                        v60 = v72;
                    }
                }
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_a0)));
        }
        if (v58 == v3) {
            v73 = v3->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v73) == 0) {
                v74 = v73;
            } else if ((*(uint8_t *)(((char *)(sub_1450ed6c0(v73))) + 336) & 0x40) != 0) {
                sub_145d0e1c0(((struct class_1462e6510 *)(v3)), 0, 0);
                v74 = v3->f0x9c_32;
            } else {
                v74 = v73;
            }
            v58 = (struct s_141c54d80_32 *)sub_144f99da0(v74);
        } else {
            v75 = v58->f0x9c_32;
            if (*(int8_t *)(((char *)(sub_1450ed6c0(v75))) + 336) > -1) {
                v76 = v75;
            } else {
                sub_14031ebd0(((struct class_1462e6510 *)(v58)), 0);
                v76 = v58->f0x9c_32;
            }
            v58 = (struct s_141c54d80_32 *)sub_144f99dc0(v76);
        }
    } while (v58 != NULL);
    v77 = v3->f0x30_8;
    v2 = sub_144dd12a0(v77, v3->f0x9c_32, local_a0);
    if ((uint8_t)v2 != 0) {
        v78 = *(uint32_u *)local_a0;
        v2 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v77 << 3)) + 16);
        v79 = (void *)(v2 + ((uint64_t)(v78 >> 5) << 2));
        v80 = atomic_or32((uint64_t)v79, (uint32_t)1 << ((uint8_t)v78 & 0x1f));
    }
    return v2;
}
