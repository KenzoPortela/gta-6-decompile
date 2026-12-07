#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/system/system_1401f1400.h"
#include "americas/src/sub_story/game/task/ai_1402eab70.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"
#include "americas/src/sub_story/game/audio/audio_1422b40a0.h"
#include "americas/src/sub_story/game/audio/audio_1422b4110.h"
#include "americas/src/sub_story/game/audio/audio_1422b4130.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145b95300.h"
#include "americas/src/sub_story/game/audio/audio_145c9b3c0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8720.h"

int8_t sub_140b25cb0(void)
{
    sub_140b25cd0(*(uint64_u *)&g_1474fc260);
    return 1;
}

void sub_140b25cd0(struct s_140b25d20_0 *a1)
{
    struct s_140b25f70_1 *v1;

    v1 = (struct s_140b25f70_1 *)sub_145389130();
    if (v1 != NULL) {
        sub_140b25f70(a1, v1);
    }
    sub_140b25d50(a1, v1);
    sub_140b25d20(a1); return;
}

__regs_t sub_140b25d20(struct s_140b25d20_0 *a1)
{
    uint64_t rax;
    uint128_t xmm0;

    if (a1->f0x501_8 == 1) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_1422b40a0)(a1,   &xmm0);
        if ((uint8_t)rax == 0) {
            return __tailcall(sub_1422b4110(a1));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_140b25d50(struct s_140b25d50_0 *a1, struct s_140c1bba0_0 *a2)
{
    float v1, v8;
    struct s_140b25d50_34 *v2, *v3;
    void *v4;
    struct class_1466e0090 *v5;
    struct class_1466e0090 *v6;
    struct s_140b25d50_35 *v7;
    struct s_140b25d50_36 *v9, *v10;
    uint8_t local_38[16];

    v1 = a1->f0x408_f32;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        sub_145ea8720(a1);
    }
    if (*(uint8_t *)(sub_1453e9e60() + 672) != 1) {
        if (*(uint8_t *)(sub_1453e9e60() + 672) != 0) {
            v2 = (struct s_140b25d50_34 *)a1->f0x3f8_64;
            if (v2 == NULL || v2->f0x14a_8 != 0) goto L_b15;
            sub_1401f1400(*(uint64_u *)&g_14999abd0, v2);
            a1->f0x3f8_64 = 0;
            goto L_b15;
        }
    }
    v3 = (struct s_140b25d50_34 *)a1->f0x3f8_64;
    if (v3 == NULL) {
        v4 = *(ptr_u *)&g_14999abd0;
        v5 = (struct class_1466e0090 *)sub_144f97130(32);
        if (v5 != NULL) {
            v5->vt = (void *)&g_1466e0090;
            v5->f0x8_16 = 360;
            *(uint128_t *)((void *)v5 + 16) = 0;
        }
        *(ptr_u *)local_38 = v5;
        v3 = (struct s_140b25d50_34 *)sub_140c1c150(v4, a1->f0xb0_32, local_38);
        a1->f0x3f8_64 = (uint64_t)v3;
        v6 = *(ptr_u *)local_38;
        if (v6 != NULL) {
            v6->vt->vf4(v6, 1);
            v3 = (struct s_140b25d50_34 *)a1->f0x3f8_64;
        }
        if (v3 == NULL) goto L_b15;
    }
    if (v3->f0x14a_8 == 0) {
        v7 = (struct s_140b25d50_35 *)v3->f0xb0_64;
        sub_140f3cd30(local_38);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, local_38)   != 0) {
            sub_144f2b0e0(local_38);
            v8 = *(float_u *)&g_14a951450 * 57.295776f;
            *(uint128_t *)((void *)v7 + 16) = *(uint128_t *)local_38;
            v7->f0x8_16 = f32_to_i32_trunc(v8);
        }
    }
L_b15:
    if (a1->f0x40c_8 == 1) {
        a1->f0x40c_8 = 0;
        sub_1422b4130(a1->f0x3f0_64);
    }
    v9 = (struct s_140b25d50_36 *)a1->f0x3f0_64;
    if ((void *)v9 == a2) {
        return;
    }
    if (v9 != NULL) {
        sub_145c9b3c0(v9->f0x9c_32);
        if (a1->f0x3f0_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v10 = (struct s_140b25d50_36 *)a1->f0x3f0_64;
            if (v10 != NULL) {
                sub_1452dfd90(v10, (void *)a1 + 1008);
            }
            a1->f0x3f0_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_145b95300(a2) != 0) {
            sub_145302dc0((void *)a1 + 1008, a2);
        }
    }
    return;
}

void sub_140b25f70(struct s_140b25f70_0 *a1, struct s_140b25f70_1 *a2)
{
    uint32_t v1, v2, v10, v15, v19, v25, v33, v41, v42, v43;
    struct s_140b25f70_32 *v3;
    uint128_t v4, v30, v31, v39;
    uint16_t v5;
    struct s_140b25f70_33 *v6;
    uint64_t v7, v17, v18, v21, v24, v38;
    struct s_140b25f70_34 *v8;
    struct s_140b25f70_35 *v9;
    struct s_140b25f70_36 *v11;
    struct s_140b25f70_37 *v12;
    struct s_140b25f70_38 *v13;
    uint8_t v14, v16, v20, v22, v23, v34, v35, v36, v37, v40;
    struct s_140b25f70_40 *v26;
    struct s_140b25f70_41 *v27;
    float v28, v32;
    void *v29;
    uint8_t local_be[5];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = a2->f0x9c_32;
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_140b26430(local_b8, &local_88, v1);
    *(uint128_t *)((void *)a1 + 1056) = *(uint128_t *)local_b8;
    sub_140b26510(local_be);
    v2 = a2->f0x9c_32;
    v3 = (struct s_140b25f70_32 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x10_32;
        v6 = (struct s_140b25f70_33 *)v3->f0x898_64;
        v7 = v3->f0x8e8_64;
        if (((v6 == NULL) | (((uint8_t)v5 & 0x20) == 0)) == 1) {
            v8 = (struct s_140b25f70_34 *)sub_144da6540(v2);
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                v9 = (struct s_140b25f70_35 *)v8->f0x10a0_64;
                if (v9 == NULL) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_140b25f70_33 *)v9->f0x3d48_64;
                }
            }
        }
        if ((v5 >> 11) & 1 && v7 != 0) {
            *(uint16_u *)&local_be[2] = 1;
            v4 = 0;
            *(uint8_t *)&local_be[4] = *(uint8_t *)&local_be[4] | 1;
        } else if (v6 != NULL) {
            v10 = v6->f0x9c_32;
            v11 = (struct s_140b25f70_36 *)sub_144eb3780(v10);
            v12 = (struct s_140b25f70_37 *)sub_145056860(v10);
            if (v12 == NULL) {
                v4 = 0;
            } else {
                v13 = (struct s_140b25f70_38 *)v12->f0x18_64;
                if (v13 == NULL) {
                    v4 = sub_1424e5ad0((void *)v12 + 16);
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v12->f0x8c_f32 * v13->f0x9c_f32,   &v4);
                }
            }
            if (v11 != NULL) {
                *(uint8_t *)local_be = (uint8_t)sub_144dd0a90(v11->f0xf74_32);
                *(uint8_t *)&local_be[1] = sub_144eb37f0((void *)v11 + 64) == (uint64_t)a2;
            }
            v14 = v6->f0xfa_8;
            if ((v14 & 0xfe) == 12) {
                *(uint16_u *)&local_be[2] = 7;
                *(uint8_t *)&local_be[4] = *(uint8_t *)&local_be[4] | 1;
            } else if (v14 == 8) {
                *(uint8_t *)&local_be[2] = 2;
                *(uint8_t *)&local_be[4] = *(uint8_t *)&local_be[4] | 1;
            } else {
                v15 = *(uint32_u *)(v6->f0x20_64 + 92);
                if ((uint8_t)sub_1451bb770(v15) != 0) {
                    *(uint8_t *)&local_be[2] = 2;
                    *(uint8_t *)&local_be[4] = *(uint8_t *)&local_be[4] | 1;
                } else {
                    if ((uint8_t)(v14 - 7) < 2) {
                        v16 = 3;
                        v17 = v10;
                        *(uint8_t *)&local_be[2] = v16;
                        v18 = (v17 & 0xffffffffffffff00) | (*(uint8_t *)&local_be[4] | 1);
                    } else {
                        v19 = v6->f0x9c_32;
                        if ((uint8_t)sub_144efb330(v19) != 0) {
                            *(uint8_t *)&local_be[2] = 0;
                            *(uint8_t *)&local_be[4] = *(uint8_t *)&local_be[4] | 1;
                            goto L_b10;
                        }
                        if (v14 <= 6 && ((uint32_t)98 >> ((uint32_t)v14 & 0x1f)) & 1) {
                            *(uint8_t *)&local_be[2] = 6;
                            *(uint8_t *)&local_be[4] = *(uint8_t *)&local_be[4] | 4;
                            goto L_b10;
                        }
                        if ((uint8_t)(v14 - 9) >= 3) {
                            if ((uint8_t)sub_144dd09f0(v19) == 0) {
                                v20 = 4;
                                v21 = v19;
                                *(uint8_t *)&local_be[2] = v20;
                                v18 = (v21 & 0xffffffffffffff00) | (*(uint8_t *)&local_be[4] | 1);
                                goto L_b33;
                            }
                        }
                        *(uint8_t *)&local_be[2] = 5;
                        v22 = *(uint8_t *)&local_be[4];
                        v23 = v22 | 2;
                        *(uint8_t *)&local_be[4] = v23;
                        v24 = sub_1402eab70(v15);
                        v18 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((((uint8_t)v24 ^ v22) & 1) ^ v23);
                    }
                L_b33:
                    *(uint8_t *)&local_be[4] = v18;
                    v25 = v6->f0x9c_32;
                    v26 = (struct s_140b25f70_40 *)sub_144dd1230(v25);
                    v27 = (struct s_140b25f70_41 *)sub_144db7a10(v25);
                    if (v26 != NULL && v27 != NULL) {
                        v28 = v27->f0x450_f32;
                        if (v28 > 0.0f) {
                            v29 = (void *)v6 + 112;
                            local_98 = *(uint128_t *)v29;
                            sub_144dc3790(&local_98, local_78);
                            v30 = sub_140039840(local_78, 0, 0, 0.0, 4);
                            if (v26->f0x14_32 == 0) {
                                v31 = 0xccbebc20;
                            } else {
                                v31 = v26->f0x18_32;
                            }
                            v32 = f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v30));
                            local_a8 = *(uint128_t *)v29;
                            sub_144dc3790(&local_a8, local_b8);
                            v33 = a1->f0x412_8;
                            *(uint8_t *)&local_be[3] = !(v28 > 3.0f) ? v33 : (!(as_f32((uint32_t)(insert128(v31, as_u32(v32 - *(float_u *)&local_b8[8]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 50.0f) ? v33 : 2);
                        } else {
                            v34 = v26->f0x10_8;
                            v35 = ((v34 & 2) >> 1) | v34;
                            v36 = v35;
                            if (((uint8_t)v18 & 1) != 0) {
                                v37 = ((uint8_t)v18 >> 1) & 1;
                                v36 = v37 & v35;
                                if (v37 == 0 && ((v35 ^ 1) & 1) == 0) {
                                    v36 = 1.0f == v26->f0x44_f32;
                                }
                            }
                            *(uint8_t *)&local_be[3] = v36 & 1;
                        }
                    }
                }
            }
        } else {
            *(uint16_u *)&local_be[2] = 0;
            v4 = 0;
            *(uint8_t *)&local_be[4] = *(uint8_t *)&local_be[4] | 1;
        }
    }
L_b10:
    sub_140b265b0((void *)a1 + 1039, local_be);
    if (*(uint8_t *)&local_be[2] != 0) {
        v38 = 0;
    } else {
        v38 = sub_140b26490(a2);
    }
    a1->f0x415_8 = v38;
    v39 = sub_140b26670();
    if (!(4.0f > as_f32((uint32_t)v39))) {
        v40 = 2 - (as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) != 0.0f), 0, 32), insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.5f), 0, 32), u128(0x4220000042200000, 0x4220000042200000))) > as_f32((uint32_t)v39));
    } else {
        v40 = 0;
    }
    if (v40 == a1->f0x489_8) {
        return;
    }
    v41 = a1->f0x48c_32;
    if (v41 == 0) {
        v42 = *(uint32_u *)&g_14ab73138;
        v43 = v42 + (v42 == 0);
    } else {
        if ((int32_t)(*(uint32_u *)&g_14ab73138 - v41) < (int32_t)a1->f0xac_32) {
            return;
        }
        a1->f0x489_8 = v40;
        v43 = 0;
    }
    a1->f0x48c_32 = v43;
    return;
}

void sub_140b26430(struct s_140b26430_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_38;
    uint8_t local_28[12];

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, a1);
    v1 = (void *)sub_144dd7510(a3);
    if (v1 != NULL) {
        VCALL(v1, 65)(v1, local_28);
        a1->f0x8_32 = *(uint32_u *)&local_28[8];
    }
    return;
}

uint64_t sub_140b26490(struct s_140b26490_0 *a1)
{
    struct s_140b26490_32 *v1;
    void *v2;

    if ((uint8_t)sub_1451cc7a0(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead890(a1) != 0) {
        return 1;
    }
    v1 = (struct s_140b26490_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_144f3ea40(v1->f0x660_64, 68);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 152))(v2)   != 0) {
                return 1;
            }
            return VCALL(v2, 151)(v2);
        }
    }
    return 0;
}

struct s_140b26510_0 *sub_140b26510(struct s_140b26510_0 *a1)
{
    uint64_t v1;

    a1->f0x4_8 = 0;
    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x4_8 = 0;
    }
    a1->f0x5_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x5_8 = 0;
    }
    return a1;
}

void *sub_140b265b0(void *a1, void *a2)
{
    uint8_t v1, v2, v5, v11;
    bool v3;
    void *v4, *v7, *v9, *v10, *v12;
    uint32_t v6, v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)a2;
    v2 = *(uint8_t *)(a2 + 1);
    v3 = *(uint8_t *)a1 != v1;
    v4 = a1 + 1;
    v5 = *(uint8_t *)(a2 + 2);
    v6 = *(uint8_t *)v4 == v2 ? (uint32_t)v3 : (uint32_t)(uint8_t)((uint64_t)v3 + 2);
    v7 = a1 + 2;
    v8 = *(uint8_t *)v7 == v5 ? v6 : v6 + 4;
    v9 = a1 + 4;
    v10 = a2 + 4;
    if (*(uint8_t *)v9 != *(uint8_t *)v10 || *(uint8_t *)(a1 + 3) != *(uint8_t *)(a2 + 3)) {
        v11 = (uint8_t)v8 | 8;
    } else {
        v11 = v8;
    }
    v12 = a1 + 5;
    if (*(uint8_t *)v12 != v11) {
        *(uint8_t *)a1 = v1;
        *(uint8_t *)v4 = v2;
        *(uint8_t *)v7 = v5;
        *(uint8_t *)v9 = *(uint8_t *)v10;
        *(uint8_t *)(a1 + 3) = *(uint8_t *)(a2 + 3);
    } else {
        v11 = 0;
    }
    *(uint8_t *)v12 = v11;
    return a1;
}

uint128_t sub_140b26670(void)
{
    struct s_140b26670_32 *v1;
    struct s_140b26670_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v9;
    float v7, v8;
    uint32_t local_1c;

    v1 = (struct s_140b26670_32 *)sub_145389130();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b26670_33 *)sub_144e58980(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v3, v2->f0x9c_32, &local_1c) == 0) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)local_1c << 4));
        }
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    } else {
        v9 = 0;
    }
    return v9;
}
