#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/network/network_1411fc930.h"
#include "americas/src/sub_story/game/network/network_1412e0310.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8d10.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/animation/animation_142dc90c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145752460.h"
#include "americas/src/sub_story/game/system/system_145eb4e90.h"

int32_t sub_141d3ed70(struct s_141d3ed70_0 *a1, struct s_141d3ed70_1 *a2, struct class_1463f9720 *a3)
{
    void *v1, *v15, *v16, *v18, *v19;
    struct s_141d3ed70_33 *v2;
    uint32_t v3, v8, v11, v12, v25, v28, v31, v39, v41, v43, v44, v45, v46, v47, v50, v51, v53, v55;
    struct s_141d3ed70_34 *v4;
    struct s_141d3ed70_35 *v5;
    struct s_14047cb10_0 *v6;
    struct s_141d3ed70_36 *v7;
    struct s_140b49020_0 *v9;
    struct s_1404e2e40_0 *v10, *v23;
    struct s_141d3ed70_40 *v13;
    struct s_141d3ed70_41 *v14;
    uint8_t v17, v20;
    struct s_141d3ed70_50 *v21;
    struct s_141d3ed70_52 *v22;
    uint64_t v24, v36, v42, v48, v54, v56, v57, v58, v59;
    struct s_141d3ed70_53 *v26;
    int32_t v27, v33;
    struct s_141d3ed70_54 *v29;
    struct s_141d3ed70_55 *v30;
    struct s_141d3ed70_56 *v32;
    struct s_141d3ed70_57 *v34;
    float v35;
    struct s_141419540_0 *v37;
    struct s_141d3ed70_59 *v38;
    struct s_141d3ed70_60 *v40;
    struct s_141d3ed70_62 *v49;
    struct s_141d3ed70_63 *v52;
    uint32_t local_300;
    uint32_t local_2fc;
    uint8_t local_2f8[24];
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint8_t local_2d0[264];
    uint8_t local_1c8[15];
    uint8_t local_1b9[89];
    uint8_t local_160[15];
    uint8_t local_151[249];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141d3ed70_33 *)sub_1404dd470(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return 0;
    }
    sub_142dc9120(&local_2d4, a2, a3);
    v3 = local_2d4;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_141d3ed70_34 *)sub_140081790(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141d3ed70_35 *)sub_144fa4a90(a2->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fd5ee0(v2) != 0) {
        v6 = (struct s_14047cb10_0 *)v5->f0x18_64;
        if (v6 != NULL) {
            v7 = (struct s_141d3ed70_36 *)sub_14047cb10(v6, 0x40000);
            if (v7 != NULL) {
                if ((uint8_t)sub_1400fd5a0(v2->f0x4f4_32, v2->f0x4f8_64, v7->f0x10_32) == 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_144f9a620(a2->f0x9c_32) == 0) {
        if (sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a2, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1412e0310(a2, v4, &g_14ab6c9c8, v5->f0x34_32, v1, 0, 0, 0xffffffff) == 0) {
            return 0;
        }
    }
    sub_142fe9dc0(a2);
    v8 = v5->f0x38_32;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1499a9f98;
        if (sub_140b49020(v9, v8, 1, 0) != 0) {
            if (sub_140b49020(v9, v3, 1, 0) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v10 = (struct s_1404e2e40_0 *)sub_142ec2410(v2, 0xbc9403c8, 0, 0);
                *(ptr_u *)local_2f8 = v10;
                if (v10 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v11 = v5->f0x38_32;
                    *(uint64_u *)&local_2d0[8] = 0;
                    *(uint32_u *)&local_2d0[16] = 0xbc9403c8;
                    *(uint8_t *)&local_2d0[20] = 0;
                    *(ptr_u *)local_2d0 = (void *)&g_14655d180;
                    *(uint32_u *)&local_2d0[24] = v11;
                    *(uint32_u *)&local_2d0[28] = 0x1ffff;
                    *(uint128_u *)&local_2d0[32] = 0;
                    sub_142ed9060(v10, local_2d0, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint64_u *)&local_2d0[8] = 0;
                    *(uint32_u *)&local_2d0[16] = 0xbc9403c8;
                    *(uint8_t *)&local_2d0[20] = 0;
                    *(ptr_u *)local_2d0 = (void *)&g_14655d180;
                    *(uint32_u *)&local_2d0[24] = v3;
                    *(uint32_u *)&local_2d0[28] = 0x1ffff;
                    *(uint128_u *)&local_2d0[32] = 0;
                    sub_142ed9060(v10, local_2d0, 0);
                    sub_140daaba0(v2, local_2d0, local_2f8);
                    v12 = *(uint32_u *)local_2d0;
                    return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v12 != *(uint32_u *)&g_14ab3cd80);
                }
            }
        }
    }
    v13 = (struct s_141d3ed70_40 *)sub_14523f870(a2->f0x9c_32);
    if (v13 != NULL) {
        sub_145eb4e90(v13->f0x340_64, v13->f0x11c8_8);
    }
    if ((uint8_t)sub_140d155e0(v5->f0x18_64) == 0) {
        v14 = (struct s_141d3ed70_41 *)v5->f0x20_64;
        if (v14 == NULL || (v14->f0xf8_8 & 0x40) == 0) {
            v10 = NULL;
            goto L_b36;
        }
    }
    v15 = (void *)v2 + 400;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_2fc = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)v16 + 5192) != 0) | 2;
        if (v17 == 0) {
            sub_1455db994();
        }
    } else {
        local_2fc = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 2;
    }
    local_2d8 = 0xffffffff;
    *(uint32_u *)local_2d0 = v3;
    v10 = (struct s_1404e2e40_0 *)sub_141aeeb20(v15, local_2d0, &local_2d8, &local_2fc);
L_b36:
    if ((*(uint8_t *)(*(uint64_u *)(v4->f0x28_64 + 16) + 868) & 2) != 0) {
        v18 = (void *)v2 + 400;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_300 = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)v19 + 5192) != 0) | 1;
            if (v20 == 0) {
                sub_1455db994();
            }
        } else {
            local_300 = (uint32_t)-(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 1;
        }
        local_2dc = 0xffffffff;
        *(uint32_u *)local_2d0 = v3;
        v10 = (struct s_1404e2e40_0 *)sub_141aeeb20(v18, local_2d0, &local_2dc, &local_300);
    }
    if (v10 == NULL) {
        v21 = (struct s_141d3ed70_50 *)sub_144eaa5c0(a2->f0x9c_32);
        if (v21 != NULL) {
            if (v21->f0x2010_64 != 0 && v21->f0x2018_64 != 0) {
                v22 = *(ptr_u *)(v2->f0x198_64 + 16);
                v23 = (struct s_1404e2e40_0 *)sub_140dfa990(v22->f0x60_32, v22->f0x68_64, (void *)v21 + 8208);
                if (v23 != NULL) {
                    v24 = VCALL(v2, 1)(v2, __noarg, a1);
                    if ((uint8_t)sub_1404e2e40(v23, (uint32_t)v24) != 0) {
                        v10 = v23;
                        goto L_b43;
                    }
                    v10 = v23;
                }
            }
        }
        if ((int8_t)a2->f0xed_8 >= 0) {
            v25 = a2->f0x9c_32;
            v26 = (struct s_141d3ed70_53 *)sub_140adfb80(v25);
            if (v26 != NULL && (v26->f0x2a_8 & 0x20) != 0) {
                v27 = v26->f0x34_32;
                v28 = v26->f0x38_32;
                if (((v28 != 0) & (v27 > 0)) != 1) {
                    v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v27;
                } else {
                    *(ptr_u *)&local_2f8[16] = v26;
                    v29 = (struct s_141d3ed70_54 *)sub_144eaa5a0(v25);
                    if (v29 == NULL) {
                        v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v27;
                    } else {
                        v30 = (struct s_141d3ed70_55 *)v29->f0x28_64;
                        if (v30 == NULL) {
                            v31 = 0;
                        } else {
                            v32 = (struct s_141d3ed70_56 *)v30->f0x28_64;
                            if (v32 == NULL) {
                                v31 = 0;
                            } else {
                                v33 = v29->f0x11a0_32;
                                v34 = (struct s_141d3ed70_57 *)v32->f0xe8_64;
                                if (v34 == NULL || v34->f0x8_16 == 0) {
                                    v35 = 0.0f;
                                } else {
                                    v35 = *(float_u *)(v34->f0x0_64 + 8);
                                }
                                v31 = f32_to_i32_trunc(v35 * (float)v33);
                            }
                        }
                        v36 = sub_140d15860((void *)v2 + 400, v28);
                        v37 = *(ptr_u *)&local_2f8[16];
                        if ((int32_t)((uint32_t)v36 + v27) >= (int32_t)v31) {
                            v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v27;
                        } else {
                            sub_141419540(v37, v31);
                            v10 = (struct s_1404e2e40_0 *)(uint64_t)(uint32_t)v27;
                        }
                    }
                }
            }
        }
        v38 = *(ptr_u *)&g_14abbe2e8;
        v39 = ((uint64_t)a2 - v38->f0x0_64) / v38->f0x8_32;
        v40 = *(ptr_u *)&g_14abb6918;
        v41 = ((uint64_t)v1 - v40->f0x0_64) / v40->f0x8_32;
        v42 = (uint64_t)local_1b9 & 0xfffffffffffffff0;
        if (v42 != 0) {
            v43 = v39 & 0x1ffff;
            v44 = v41 & 0x1ffff;
            v45 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000;
            *(uint32_u *)v42 = (*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
            *(uint32_u *)(v42 + 4) = v45 | v44;
        }
        *(ptr_u *)&local_1b9[65] = (void *)sub_142dc9260;
        *(ptr_u *)&local_1b9[73] = (void *)sub_14236c450;
        *(ptr_u *)&local_1b9[81] = (void *)sub_140004380;
        sub_142dc9310(a1->f0x8_64, local_2d0, v3, a2, local_1c8);
        v12 = *(uint32_u *)local_2d0;
        return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v12 != *(uint32_u *)&g_14ab3cd80);
    }
L_b43:
    v46 = *(uint32_u *)&g_14ab3cd80;
    if ((int32_t)v5->f0x34_32 >= 1) {
        v47 = v5->f0x38_32;
        if (v47 != 0) {
            if (sub_140b49020(*(uint64_u *)&g_1499a9f98, v47, 1, 0) == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint8_t *)local_2f8 = 0;
                }
                sub_1411fc930(v2->f0x198_64, local_2d0, v5->f0x38_32, (int64_t)(int32_t)v5->f0x34_32, 0xbc9403c8, local_2f8);
                v48 = (uint64_t)local_2d0;
            } else {
                *(uint64_u *)&local_2d0[8] = 0;
                *(uint32_u *)&local_2d0[16] = 0xbc9403c8;
                *(uint8_t *)&local_2d0[20] = 0;
                *(ptr_u *)local_2d0 = (void *)&g_14655d180;
                *(uint32_u *)&local_2d0[24] = v47;
                *(uint32_u *)&local_2d0[28] = 0x1ffff;
                *(uint128_u *)&local_2d0[32] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                sub_142ed5d60(v2, local_2f8, local_2d0, 0);
                v48 = (uint64_t)local_2f8;
            }
            v46 = *(uint32_u *)v48;
        }
    }
    if (v46 == *(uint32_u *)&g_14ab3cd80) {
        sub_145752460(v10, a2, v1);
    } else {
        v49 = *(ptr_u *)&g_14abbe2e8;
        v50 = (uint32_t)(((uint64_t)a2 - v49->f0x0_64) / v49->f0x8_32) & 0x1ffff;
        v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2));
        v52 = *(ptr_u *)&g_14abb6918;
        v53 = (uint32_t)(((uint64_t)v1 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
        v54 = (uint64_t)&local_2d0[15] & 0xfffffffffffffff0;
        v55 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
        *(uint128_t *)local_2f8 = *(uint128_u *)((void *)v10 + 32);
        if (v54 != 0) {
            *(uint32_u *)v54 = (v51 & 0xfffe0000) | v50;
            *(uint32_u *)(v54 + 4) = (v55 & 0xfffe0000) | v53;
            *(uint128_u *)(v54 + 8) = *(uint128_t *)local_2f8;
        }
        v56 = (uint64_t)local_151 & 0xfffffffffffffff0;
        *(ptr_u *)&local_2d0[240] = (void *)sub_142dc9170;
        *(ptr_u *)&local_2d0[248] = (void *)sub_142dc9240;
        *(ptr_u *)&local_2d0[256] = (void *)sub_140004380;
        if (v56 == 0) {
            v57 = (uint64_t)sub_142dc9170;
            v58 = (uint64_t)sub_140004380;
        } else {
            *(uint32_u *)v56 = *(uint32_u *)v54;
            *(uint32_u *)(v56 + 4) = *(uint32_u *)(v54 + 4);
            *(uint128_u *)(v56 + 8) = *(uint128_u *)(v54 + 8);
            v57 = *(uint64_u *)&local_2d0[240];
            v58 = *(uint64_u *)&local_2d0[256];
        }
        *(uint64_u *)&local_151[225] = v57;
        *(ptr_u *)&local_151[233] = (void *)sub_142dc9240;
        *(uint64_u *)&local_151[241] = v58;
        sub_1413b3e70(v2->f0x10_64, v46, local_160);
        v59 = *(uint64_u *)&local_2d0[256];
        if (v59 != 0) {
            ((fn_t)v59)(v54);
        }
    }
    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
}
