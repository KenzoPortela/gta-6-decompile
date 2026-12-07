#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143c83350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/peds/peds_14056e3e0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e42760.h"
#include "americas/src/sub_story/game/network/network_1414d64a0.h"
#include "americas/src/sub_story/game/physics/physics_1416d5290.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fb670.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f39b0.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"
#include "americas/src/sub_story/game/stats/stats_1420893b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/animation/animation_143160010.h"
#include "americas/src/sub_story/game/animation/animation_143182d80.h"
#include "americas/src/sub_story/game/animation/animation_1431a6810.h"
#include "americas/src/sub_story/game/animation/animation_1431acee0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad150.h"
#include "americas/src/sub_story/game/animation/animation_1431b2160.h"
#include "americas/src/sub_story/game/animation/animation_1431b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

int8_t sub_143c83350(struct s_143c83350_0 *a1, uint32_t a2, struct s_143c83350_2 *a3, struct s_143c83350_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct class_1463fa7c0 *v2;
    uint64_t v3, v7, v9, v10, v12;
    bool v4;
    struct s_143c83350_32 *v5;
    struct s_143c83350_33 *v6;
    uint8_t v8, v11;

    v1 = (void *)a6;
    v2 = (struct class_1463fa7c0 *)a5;
    v3 = sub_1404e36f0(a1->f0x8_32, 1);
    v4 = a3 == NULL;
    if (!v4) {
        if ((uint8_t)v3 != 0) {
            if (a3->f0x10_32 == 661) goto L_b6;
            if ((uint8_t)sub_1420893b0(((struct s_1420893b0_0 *)(a3))) == 0) goto L_b6;
            return 0;
        }
    }
    if (!v4) {
    L_b6:
        if ((uint8_t)sub_143c834e0(a3, v2) != 0) {
            return 0;
        }
    }
    v5 = (struct s_143c83350_32 *)sub_144f12500(a4->f0x9c_32);
    if (v5 != NULL) {
        if ((v5->f0x211_8 & 0x20) != 0) {
            if (a2 != 1) {
                return 0;
            }
        } else {
            v6 = (struct s_143c83350_33 *)v5->f0x7d0_64;
            if (v6 != NULL) {
                if (v6->f0x24_32 != 0) {
                    v7 = 88;
                    v8 = 1;
                    v9 = 0;
                    do {
                        v10 = v6->f0x28_64 + v7;
                        v11 = v8 & ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v10))((v10 - 65) & 0xfffffffffffffff0, a4, a2, a3);
                        v9 = v9 + 1;
                        v7 = v7 + 112;
                        v8 = v11;
                    } while (v9 < v6->f0x24_32);
                    if (__builtin_expect(!!(((a2 != 1) & (v11 ^ 1)) != 0), 0)) {
                        return 0;
                    }
                }
            }
        }
    }
    if (a1->f0x20_32 == *(uint32_u *)&g_14abbef44) {
        *(uint32_u *)v1 = 3;
        return 0;
    }
    v12 = sub_1404e36f0(a1->f0x8_32, 2);
    if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
        sub_14034bbb0(a1, 2);
        return 1;
    }
    v12 = sub_141aa3d70(a2, a3, a4);
    if ((uint8_t)v12 == 0) {
        sub_14034bbb0(a1, 2);
        return 1;
    }
    v12 = sub_143c83540(a1, a3, a4, v2, ((uint64_t)(v1)), 0xbf800000);
    if ((uint32_t)v12 == 1) {
        return 0;
    }
    if ((uint32_t)v12 == 4) {
        *(uint32_u *)v1 = 3;
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)v12 == 3), 0)) {
        sub_14034bbb0(a1, 2);
        return 0;
    }
    sub_14034bbb0(a1, 2);
    return 1;
}

int8_t sub_143c834e0(struct s_143c834e0_0 *a1, struct class_1463fa7c0 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_20[8];

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 151), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!(v1 == 45), 0)) {
            v3 = a1->f0x104_64;
            if ((uint32_t)v3 != 0) {
                sub_143c83df0(local_20, a2);
                v4 = *(uint32_u *)local_20 ^ (uint32_t)v3;
                return (((uint32_t)(v3 >> 32) ^ *(uint32_u *)&local_20[4]) | v4) != 0;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_143c83540(struct s_143c83540_0 *a1, struct s_143c83540_1 *a2, struct s_143c83540_2 *a3, struct class_1463fa7c0 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v7, v9, v18, v28, v30, v41, v45;
    struct s_143c83540_33 *v2;
    bool v5, v6, v19;
    void *v8, *v13, *v32, *v34, *v35, *v42;
    uint64_t v10, v11, v15, v20, v25, v27, v46;
    uint8_t v12, v43, v44;
    struct s_143c83540_34 *v14;
    float v16, v38, v40;
    struct s_143c83540_35 *v17;
    struct s_143c83540_41 *v21;
    uint128_t v22, v23, v26, v37, v39;
    struct s_144e43940_1 *v24;
    struct s_1416d5290_0 *v29;
    struct s_143c83540_37 *v31;
    struct s_1419f39b0_0 *v33;
    struct s_143c83540_42 *v36;
    struct s_140e408b0_0 *v47;
    struct s_143c83540_46 *v48;
    struct s_143c83540_38 *v49;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint8_t local_d8[60];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];

    if (__builtin_expect(!!((uint8_t)sub_145449c70(a3->f0x9c_32) != 0), 0)) {
        return 2;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return 2;
    }
    v2 = (struct s_143c83540_33 *)sub_144f12500(v1);
    v3 = a1->f0x24_32;
    if (v3 != 0) {
        v4 = *(uint32_u *)&g_14abbef44;
        v5 = v3 < v4;
        if (__builtin_expect(!!(v3 == v4), 0)) {
            return 3;
        }
        if (v5) {
            return 2;
        }
    }
    v6 = v2 == NULL;
    if (!v6) {
        if ((v2->f0x211_8 & 0x20) != 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_1404e36f0(a1->f0x8_32, 2) != 0) {
        return 2;
    }
    v7 = a1->f0x40_32;
    v8 = (void *)a5;
    if ((a1->f0x38_32 | v7) != 0) {
        if (v7 == 0) {
            if (a2 == NULL || a2->f0x10_32 == 373) goto L_143c83622;
            if (a1->f0x3c_8 == 0) {
                a1->f0x3c_8 = 1;
                if ((a4->f0xd0_32 & 0x7ff) == 1) {
                    v9 = a4->f0xb14_32;
                    if (v9 != 0) {
                        v10 = a4->f0xa70_64;
                        sub_140073530(((struct class_14670d520 *)(local_d8)), v10, v10 >> 32);
                        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d8[8]) != 0) {
                            VCALL(a2, 106)(a2);
                            v11 = sub_1431ad150(a2);
                            sub_143160010(((struct s_140014c20_0 *)(local_d8)), a1->f0x38_32, v9, (uint32_t)v11);
                        }
                    }
                }
            }
        } else if (*(uint32_u *)&g_14abbef40 >= v7) goto L_143c83622;
        if (v8 == NULL) {
            return 4;
        }
        *(uint32_u *)v8 = 4;
        return 4;
    }
L_143c83622:
    if (a2 == NULL) {
        v12 = 1;
    } else {
        v13 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9fa40)(v1, 2);
        if (v13 != NULL) {
            v14 = (struct s_143c83540_34 *)sub_145146ef0(v13, 0x36419eca, 1, 1);
            if (v14 != NULL) {
                v15 = sub_143c83d90(v14, a2);
                if (a1->f0x31_8 == 0) {
                    if ((uint8_t)v15 != 0) {
                        a1->f0x31_8 = 1;
                        a1->f0x34_32 = v14->f0x4c_32;
                        return 4;
                    }
                } else {
                    v16 = a1->f0x34_f32 - v14->f0x4c_f32;
                    if (__builtin_expect(!!(((uint8_t)v15 & (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16))) != 0), 0)) {
                        return 4;
                    }
                }
            }
        }
        v12 = 0;
    }
    if (!v6) {
        v17 = (struct s_143c83540_35 *)sub_140e408b0(v2);
        if ((uint8_t)sub_1431b2600(((struct s_1431b2600_0 *)(v17)), a2) != 0) {
            return 1;
        }
        if ((uint8_t)sub_1431b23c0(v17, a4, a3, a2, a5) != 0) {
            v18 = 2 - (uint32_t)(uint8_t)sub_1408a62e0(v17->f0x210_32);
            return v18;
        }
    }
    v19 = v12 == 0;
    if (v19) {
        if (__builtin_expect(!!(a2->f0x10_32 == 661), 1)) {
            v20 = ((uint64_t)(sub_144efd1d0(a3, 0)));
            if (v20 == 0) {
                return 1;
            }
            if (v20 != sub_140886700(a2)) {
                return 1;
            }
            if ((uint8_t)sub_14501cbf0(a3->f0x9c_32) == 0) {
                return 1;
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v21 = (struct s_143c83540_41 *)sub_145245810(((struct class_14626b050 *)(a2)));
            if (v21 == NULL) {
                v22 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)local_88 = v22;
                *(uint64_u *)local_e0 = 0xffffffff00000000;
            } else {
                v23 = *(uint128_u *)&g_14ab767a0;
                v24 = (struct s_144e43940_1 *)v21->f0x38_64;
                *(uint64_u *)&local_88[16] = *(uint64_u *)&g_14ab767b0;
                *(uint128_t *)local_88 = v23;
                if (v24 == NULL) {
                    *(uint64_u *)local_e0 = 0xffffffff00000000;
                } else {
                    sub_144e43930(v24, ((struct s_14016a100_0 *)(local_e0)));
                }
            }
            v25 = *(uint64_u *)local_e0;
            v26 = *(uint128_t *)local_88;
            *(ptr_u *)local_d8 = local_d8;
            *(uint32_u *)&local_d8[8] = 27;
            *(uint32_u *)&local_d8[24] = 0;
            *(uint8_t *)&local_d8[28] = 0;
            *(uint64_u *)&local_d8[16] = v25;
            v27 = *(uint64_u *)&local_88[16];
            *(uint128_u *)&local_d8[32] = v26;
            *(uint64_u *)&local_d8[48] = v27;
            *(uint32_u *)&local_d8[56] = 2;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_d8)));
            sub_140332520(((struct class_1462e6510 *)(a3)), ((struct s_1403315c0_1 *)(local_d8)));
            sub_1446313e0(a3->f0x9c_32, 100);
            *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
            return 2;
        }
        *(uint32_u *)local_e0 = 0;
        local_e4 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 51))(a2, a3, local_e0)   == 0) {
            v28 = 0;
        } else {
            v29 = (struct s_1416d5290_0 *)sub_140e408b0(v2);
            sub_14525fbb0(&local_90);
            v30 = (uint32_t)sub_1416d5290(v29, *(uint32_u *)local_e0, 5, 0, local_90);
            local_e4 = v30;
            v28 = v30;
        }
    } else {
        *(uint32_u *)local_e0 = 0;
        local_e4 = 0;
        v28 = 0;
    }
    v31 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(sub_140e408b0(v2))) + 8)));
    if (v31 != NULL) {
        v32 = (void *)v31->f0x10_64;
        if (v32 != NULL) {
            v33 = ((struct s_1419f39b0_0 *)(*(ptr_u *)v32));
            if (v33 != NULL) {
                if ((uint8_t)sub_1419f39b0(v33, a3->f0x9c_32) == 0) {
                    v34 = (void *)a5;
                    if (v34 == NULL) {
                        return 1;
                    }
                    *(uint32_u *)v34 = 3;
                    *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
                    return 1;
                }
                sub_1431acee0(((struct s_14175baa0_0 *)(local_d8)), a3, v33, a2);
                if (*(uint8_t *)&local_d8[24] == 1) {
                    v35 = (void *)a5;
                    if (v35 == NULL) {
                        return 1;
                    }
                    *(uint32_u *)v35 = 3;
                    return 1;
                }
                a1->f0x28_8 = 1;
                v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[16]));
                a1->f0x30_8 = *(uint8_t *)&local_d8[28];
                a1->f0xc_64 = *(uint64_u *)local_d8;
                a1->f0x14_32 = *(uint32_u *)&local_d8[8];
                if (v28 != 0) {
                    sub_140e42760(((struct s_14087e0f0_0 *)(sub_140e408b0(v2))), &local_e4);
                }
                if ((v2->f0x216_8 & 2) != 0) {
                    v37 = 0;
                    sub_142f23d90(((struct s_141eb3950_3 *)(local_d8)), v37);
                } else {
                    v38 = as_f32(a6);
                    if (v38 > -1.0f) {
                        v39 = (uint128_t)as_u32(v38);
                        sub_142f23d90(((struct s_141eb3950_3 *)(local_d8)), v39);
                    }
                }
                v40 = *(float_u *)&local_d8[48];
                if (v40 >= 0.0f) {
                    sub_1414d64a0(a1, v40, 23);
                }
                a1->f0x2c_32 = 0;
                if ((uint8_t)sub_1418fb670(a1, a3) != 0) {
                    a1->f0x2c_32 = 1;
                }
                if (v19) {
                    v41 = a2->f0x10_32;
                    v42 = (void *)a5;
                    if (v41 == 582) {
                        *(uint32_u *)v42 = 2;
                        *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
                        v43 = 1;
                        v44 = 0;
                    } else if (v41 != 373) {
                        v43 = 0;
                        v44 = 0;
                    } else {
                        a1->f0x2c_32 = a2->f0x118_32;
                        v43 = 0;
                        v44 = 1;
                    }
                } else {
                    v42 = (void *)a5;
                    v43 = 0;
                    v44 = 0;
                }
                if (*(uint8_t *)&local_d8[25] != 1) {
                    v18 = 2;
                } else {
                    a1->f0x24_32 = *(uint32_u *)&g_14abbef44;
                    if (__builtin_expect(!!(v36 == NULL), 0)) {
                        if (v44 == 0) {
                            return 3;
                        }
                        *(uint32_u *)v42 = 2;
                        return 3;
                    }
                    if (((v42 == NULL) | v43) == 0) {
                        if (v44 == 0) {
                            if (*(uint8_t *)&local_d8[26] == 1) {
                                *(uint32_u *)v42 = 2;
                                goto L_143c83c38;
                            }
                            *(uint32_u *)v42 = 4;
                        } else {
                            *(uint32_u *)v42 = 2;
                        }
                        *(uint8_t *)(((char *)(sub_144e371c0(a3->f0x9c_32))) + 98) = 1;
                    }
                L_143c83c38:
                    v45 = a3->f0x9c_32;
                    v46 = ((uint64_t)*(uint8_t *)&local_d8[26] << 1) + 1;
                    if (*(uint8_t *)&local_d8[27] == 1) {
                        v47 = (struct s_140e408b0_0 *)sub_144f12500(v45);
                        if (v47 == NULL) {
                            v18 = 3;
                            VCALL(v36, 0)(v36, 1);
                            return v18;
                        }
                        sub_1431b22b0(((struct s_1431b22b0_0 *)(sub_140e408b0(v47))), ((struct class_1463ca1c0 *)(v36)), ((struct s_140032130_34 *)(a2)), v46);
                        return 3;
                    }
                    if ((uint8_t)sub_14506d5a0(v45) == 0) {
                        v18 = 3;
                        VCALL(v36, 0)(v36, 1);
                        return v18;
                    }
                    v48 = (struct s_143c83540_46 *)sub_140871a00();
                    if (__builtin_expect(!!(v48 != NULL), 0)) {
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_88)));
                        ((struct class_146216120 *)((struct class_146216120 *)v48))->ctor(v46, v36, (__clobbered_r9 & 0xffffffffffffff00) | 1, 458, ((uint64_t)(local_88)), 1, 1, 0);
                        v36 = NULL;
                    }
                    sub_143c83df0(&local_98, a4);
                    VCALL(v48, 141)(v48, local_98);
                    v48->f0xfc_8 = *(uint8_t *)&local_d8[29] ^ 1;
                    sub_140871790(a3->f0x9c_32, v48);
                    v18 = 3;
                }
                if (v36 == NULL) {
                    return v18;
                }
                VCALL(v36, 0)(v36, 1);
                return v18;
            }
        }
    }
    v49 = (struct s_143c83540_38 *)sub_144e371c0(a3->f0x9c_32);
    if (__builtin_expect(!!(v49 == NULL), 1)) {
        return 1;
    }
    v18 = (uint32_t)(uint8_t)sub_144def740(v49->f0x10_32, 1) + 1;
    return v18;
}

int32_t sub_143c83d90(struct s_144d9e2f0_0 *a1, struct s_143c83d90_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5;
    uint32_t local_1c;

    sub_1431a6940(a1, &local_1c);
    v1 = local_1c;
    v2 = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = a2->f0x10_32;
    if (v3 != 10) {
        v4 = v3;
    } else {
        v4 = a2->f0x1d4_32;
    }
    v5 = (void *)sub_143182d80(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_14056e3e0(v5, v4) != 0) {
            v2 = 0;
        }
    }
    return v2;
}

void sub_143c83df0(void *a1, struct class_1463fa7c0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x7ff) == 141), 0)) {
        v2 = a2->f0x190_64;
    } else {
        if ((int32_t)(v1 << 21) >> 21 != 1) {
            sub_14525fbb0(a1); return;
        }
        v2 = a2->f0xa70_64;
    }
    *(uint64_u *)a1 = v2;
    return;
}
