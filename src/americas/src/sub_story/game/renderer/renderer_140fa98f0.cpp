#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/camera/camera_140646a90.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/animation/animation_141d5c310.h"
#include "americas/src/sub_story/game/task/ai_14201e5e0.h"
#include "americas/src/sub_story/game/task/ai_142ceffe0.h"
#include "americas/src/sub_story/game/task/ai_142d02850.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/audio/audio_14439d610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140fa98f0(struct s_140fa98f0_0 *a1, uint128_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v7;
    struct s_140fa98f0_32 *v3;
    struct s_140fa98f0_33 *v4;
    struct s_140fa98f0_34 *v5;

    v1 = a1->f0xb18_32;
    if ((a1->f0x599_8 & 4) != 0) {
        v2 = sub_140faa0e0(a1);
        if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
            sub_14118c940(a1, (uint32_t)v2);
        }
    }
    v3 = (struct s_140fa98f0_32 *)a1->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_140fa98f0_33 *)sub_144e591d0(v3->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL && v4->f0x128_8 == 1), 0)) {
            sub_14118c940(a1, 7);
        }
    }
    if ((uint8_t)sub_140c841e0(a1->f0x598_64) == 0) {
        a1->f0xd8_f32 = as_f32((uint32_t)a2) + a1->f0xd8_f32;
        sub_140fa9ab0(a1, a2);
        if (__builtin_expect(!!((uint8_t)sub_140fa9a20(a1) != 0), 0)) {
            sub_14118c940(a1, 4);
        }
    }
    v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    if (sub_144f1ba00(v5->f0xc_32, ((void *)(v5->f0x10_64)), a1->f0x110_16) != 0) {
        sub_140fa9dd0(a1, a2, 3.0f);
    }
    v6 = a1->f0xb18_32;
    if (__builtin_expect(!!(v6 > v1), 0)) {
        if ((uint8_t)sub_1405c75b0((uint32_t)v6) == 0) {
            return 0;
        }
    }
    v7 = sub_140fa9bf0(a1);
    return (uint8_t)v7 ^ 1;
}

int8_t sub_140fa9a20(struct s_140fa9a20_0 *a1)
{
    uint64_t rax;
    float v1, v2;
    bool v3;

    v1 = a1->f0x4fc_f32;
    if (__builtin_expect(!!(!(0.0f > v1)), 0)) {
        if (__builtin_expect(!!((a1->f0xb72_8 & 2) == 0), 0)) {
            v2 = a1->f0x510_f32;
            if (v2 > 0.0f) {
                rax = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1->f0x10_64, __noarg);
                if ((uint8_t)rax != 0) {
                    v3 = !(v2 > v1);
                    return !v3;
                }
            }
        }
        v3 = !(a1->f0xd8_f32 > v1 + a1->f0x508_f32);
        return !v3;
    }
    return 0;
}

uint64_t sub_140fa9ab0(struct s_140fa9ab0_0 *a1, float a2)
{
    void *v1;
    uint32_t local_1c;

    local_1c = 0;
    v1 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140fa9b50(&local_1c, v1, a1->f0x110_16);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((a1->f0xb72_8 & 2) == 0), 1)) {
        v1 = (void *)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1->f0x10_64, 1);
        if ((uint8_t)(uint64_t)v1 != 0) {
            a1->f0x4fc_32 = local_1c;
            a1->f0x510_f32 = a2 + a1->f0x510_f32;
            return (uint64_t)v1;
        }
    }
    a1->f0x4fc_32 = a1->f0x50c_32;
    return (uint64_t)v1;
}

int8_t sub_140fa9b50(void *a1, void *a2, uint16_t a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_140fa9b50_32 *v4;
    void *v6;
    uint8_t v7;
    struct s_140fa9b50_33 *v8;
    float v9, v10;

    v1 = *(uint32_u *)(((char *)(a2)) + 72);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(((char *)(a2)) + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) == 0x28000) break;
            v2 = v2 + 1;
            if (v1 == v2) goto L_b8;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b8));
        v5 = v3 & 0x7fff;
        if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0), 1)) {
            v6 = (void *)v4->f0x0_64;
            if (v6 != NULL) {
                v7 = *(uint8_t *)(((char *)(v6)) + v5 * v4->f0x8_32 + 17);
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    v8 = (struct s_140fa9b50_33 *)(uint64_t)v7;
                    v9 = (float)(int32_t)(uint32_t)v7;
                    *(float_u *)a1 = v9;
                    return 1;
                }
            }
        }
    }
L_b8:
    v8 = (struct s_140fa9b50_33 *)sub_144f1b9b0(a3);
    if (v8 != NULL) {
        v10 = v8->f0x24_f32;
        if (__builtin_expect(!!(v10 > 0.0f), 0)) {
            v9 = v10;
            *(float_u *)a1 = v9;
            return 1;
        }
    }
    return 0;
}

int32_t sub_140fa9bf0(struct s_140fa9bf0_0 *a1)
{
    uint64_t rbp;
    void *v1, *v9;
    uint32_t v2, v6;
    struct s_140fa9bf0_33 *v3;
    uint64_t v4, v10, v11, v13, v15, v16, v17, v18;
    struct s_140fa9bf0_34 *v5;
    struct s_140fa9bf0_35 *v7;
    uint16_t v8;
    bool v12;
    uint8_t v14;
    struct s_140fa9bf0_37 *v19;
    uint8_t local_48;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (void *)sub_1454c5750(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9b3abb7d)   != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140646a90(((struct class_1463ca1c0 *)(a1))) != 0 && (int8_t)a1->f0xb70_8 < 0), 0)) {
        sub_140e20880(((struct class_1463ca1c0 *)(a1)), 0);
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_140fa9bf0_33 *)sub_144fbf8e0(v2);
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x10_8 & 1) != 0), 1)) {
        return 0;
    }
    v4 = a1->f0x598_64;
    if ((v4 >> 48) & 1) {
        return 0;
    }
    v5 = (struct s_140fa9bf0_34 *)a1->f0x4c8_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = a1->f0x5b0_32;
    if (v6 >= v5->f0x10_16) {
        return 0;
    }
    v7 = ((struct s_140e3f740_33 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0xc8_16;
    if (v8 != 0) {
        v9 = (void *)v7->f0xc0_64;
        v10 = ((uint64_t)v8 << 3) - 8;
        v11 = 0;
        for (;;) {
            v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v9)) + v11) + 52) != 0;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v12;
            if (v12) break;
            v13 = v11 + 8;
            if (v10 == v11) break;
            v11 = v13;
        }
    } else {
        rbp = 0;
    }
    if ((v7->f0xb_8 & 0x10) != 0) {
        v14 = (uint8_t)sub_140d6b8d0(((struct s_1401e3f70_32 *)(v7->f0xd0_64)));
    } else {
        v14 = 0;
    }
    if ((uint8_t)sub_140646a90(((struct class_1463ca1c0 *)(a1))) != 0) {
        if (((uint8_t)rbp | v14) != 0) {
            if (sub_144f3e9a0(v2, 0, 0xffffffff) != 0) {
                return 0;
            }
            local_34 = 0;
            if ((uint8_t)sub_140faa670(v7, &local_34, &local_38) == 0) {
                return 0;
            }
            v15 = local_38;
            v16 = local_34;
            local_48 = 0;
            v17 = (uint32_t)((rbp & 0xffffffffffffff00) | ((uint8_t)rbp ^ 1));
            v18 = sub_140faa5c0(a1, v16, v15, v17, local_48);
            return v18;
        }
    }
    if ((v14 & a1->f0xb74_8) != 1) {
        return 0;
    }
    if (__builtin_expect(!!(sub_144f3e9a0(v2, 0, 0xffffffff) != 0), 0)) {
        a1->f0x598_64 = v4 | 0x1000000000000;
        return 0;
    }
    v19 = (struct s_140fa9bf0_37 *)v7->f0xd0_64;
    v16 = v19->f0x8_32;
    v15 = v19->f0x14_32;
    local_48 = 0;
    v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v18 = sub_140faa5c0(a1, v16, v15, v17, local_48);
    return v18;
}

void sub_140fa9dd0(struct s_140fa9dd0_0 *a1, uint128_t a2, float a3)
{
    uint64_t rbx;
    struct s_140fa9dd0_33 *v1;
    uint64_t v2, v3, v5, v6, v14, v15;
    bool v4, v21;
    struct s_140fa9dd0_34 *v7;
    uint32_t v8, v11, v12, v16, v19;
    float v9;
    struct s_140fa9dd0_37 *v10;
    struct s_140fa9dd0_39 *v13;
    uint128_t v17;
    struct s_140fa9dd0_42 *v18;
    struct s_140fa9dd0_43 *v20;
    int64_t v22;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140fa9dd0_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v2 = sub_1454c5750(a1);
    v3 = a1->f0x598_64;
    if (__builtin_expect(!!(!((v3 >> 9) & 1)), 1)) {
        return;
    }
    v4 = v1 == NULL;
    if (!v4 && (v1->f0x51_8 & 0x40) != 0) {
        return;
    }
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 43) & 4) != 0) {
            return;
        }
        if ((*(uint8_t *)(v2 + 55) & 0x40) != 0 || (*(uint8_t *)(v2 + 66) & 0x40) != 0) {
            return;
        }
    }
    if (!v4) {
        v5 = v1->f0x20_64;
        v6 = (uint32_t)((rbx & 0xffffffffffffff00) | v1->f0x1c_8);
        v7 = (struct s_140fa9dd0_34 *)sub_144f92180(v6, v5);
        if (v7 != NULL && v7->f0x30_8 == 2) {
            v8 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144f92180(v6, v5))) + 32) + 92);
            if ((uint8_t)sub_144fc6490(v8) != 0) {
                a1->f0x598_64 = v3 & 0xfffffffffffffdff;
                return;
            }
            if ((uint8_t)sub_144fc64b0(v8) != 0) {
                a1->f0x598_64 = v3 & 0xfffffffffffffdff;
                return;
            }
        }
    }
    v9 = as_f32((uint32_t)a2) + a1->f0x548_f32;
    a1->f0x548_f32 = v9;
    if (!(v9 >= a3)) {
        return;
    }
    a1->f0x548_32 = 0;
    v10 = (struct s_140fa9dd0_37 *)a1->f0x10_64;
    sub_140e3cc50(((struct class_1463fc300 *)(a1)), &local_78);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = v10->f0x9c_32;
    if ((uint8_t)sub_144e52850(v11) == 0) {
        if ((uint8_t)sub_144e72530(v11) == 0) {
            local_8c = 4;
            v12 = 516;
        } else {
            local_8c = 2;
            v12 = 514;
        }
    } else {
        local_8c = 16;
        v12 = 528;
    }
    v13 = (struct s_140fa9dd0_39 *)sub_144e59150(v11);
    if (v13 != NULL && v13->f0x164_32 != 0) {
        local_8c = v12;
    }
    if ((uint8_t)sub_142ceffe0(((struct s_14001b8c0_0 *)(&local_78)), &local_8c) == 0) {
        if (v4) {
            return;
        }
        v14 = ((uint64_t)(sub_144fdf400(v10->f0x9c_32)));
        if (v14 != 0) {
            if ((uint32_t)sub_144f3ad10(((void *)(v14 + 816))) != 0) {
                return;
            }
        }
        v15 = sub_14201e5e0(v1);
        local_88 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v16 = ((uint32_t)(*(uint64_u *)&g_14875c030 != 0) << 8) | 0xc;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v16 = ((uint32_t)(*(uint64_u *)&g_14875c030 != 0) << 8) | 0xc;
        }
        v17 = local_78;
        local_7c = v16;
        local_68 = v17;
        if ((uint8_t)sub_141d5c310(v10, &local_68, &local_88, v15, ((uint64_t)(&local_7c))) == 0) {
            return;
        }
        v18 = (struct s_140fa9dd0_42 *)local_88;
        v19 = v18->f0x9c_32;
        if (v19 == 2) {
            v20 = (struct s_140fa9dd0_43 *)sub_144fdf400(v10->f0x9c_32);
            if (v20 != NULL && (v20->f0x11_8 & 0x20) != 0) {
                return;
            }
        }
        v21 = (v18->f0x98_8 & 0x10) == 0;
        v22 = (v16 >> (v19 & 0x1f)) & 1 ? (v21 ? (uint32_t)24 : 18) : (v21 ? (uint32_t)25 : 19);
    } else {
        v22 = 23;
    }
    sub_14118c940(a1, v22);
    return;
}

int32_t sub_140faa0e0(struct s_140faa0e0_0 *a1)
{
    uint64_t rbp;
    struct s_140faa0e0_32 *v1;
    struct s_140faa0e0_33 *v2;
    bool v3;
    uint64_t v4, v7, v12;
    float v5, v6;
    struct s_140faa0e0_34 *v8;
    struct class_146600350 *v9;
    uint32_t v10, v13;
    uint8_t v11;
    uint8_t local_1f8[128];
    uint8_t local_158[258];

    v1 = (struct s_140faa0e0_32 *)a1->f0x10_64;
    v2 = (struct s_140faa0e0_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    v3 = v2 == NULL;
    if (!v3) {
        if (((uint32_t)a1->f0x598_64 & 0x8000) == 0) {
            if ((v2->f0x5a_8 & 2) == 0) {
                if ((uint8_t)sub_145286310(v2, a1->f0x110_16) != 0) {
                    *(uint128_t *)local_158 = *(uint128_u *)&g_14ab5cdd0;
                    if (v1 != NULL) {
                        v4 = sub_140faa470(a1);
                        rbp = (uint32_t)v4;
                        v5 = f32_fma((float)*(int32_u *)&local_158[8], 0.00027777778f, (float)*(int32_u *)&local_158[4] * 0.016666668f);
                        sub_144e523e0(local_1f8, (uint32_t)v1->f0xf8_16 + 123);
                        if ((uint8_t)v4 != 0) {
                            v6 = 0.0f;
                        } else {
                            v7 = *(uint64_u *)local_1f8;
                            v6 = *(float_u *)&g_149dc5cbc * 1.1920929e-7f * (float)(int32_t)(((uint32_t)(v7 >> 32) + (uint32_t)v7 * 0x5cfaa7) & 0x7fffff);
                        }
                        if (v6 > v5) {
                            sub_144e8fd70(((struct s_14007c4d0_32 *)(local_158)), 1, 0, 0, 0);
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(local_158)), v2, a1->f0x110_16) == 0), 1)) {
                        return 6;
                    }
                }
            }
        }
    }
    v8 = (struct s_140faa0e0_34 *)sub_144f1b9b0(a1->f0x110_16);
    if (v8 != NULL) {
        v9 = (struct class_146600350 *)v8->f0x48_64;
        if (v9 != NULL) {
            *(uint16_u *)local_158 = 0;
            *(uint8_t *)&local_158[2] = 1;
            *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_158[72] = 0;
            *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_158[112] = 0;
            *(v256_u *)&local_158[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_158[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1f8))->ctor(((struct s_1453576a0_0 *)(local_158)));
            sub_140e3bc30(a1, ((struct s_140e3bba0_1 *)(local_158)));
            if ((uint8_t)sub_140faa470(a1) == 0) {
                *(uint8_t *)&local_1f8[64] = *(uint8_t *)&local_1f8[64] | 1;
            }
            if ((uint8_t)sub_14519fae0(v9, ((struct s_1400704c0_1 *)(local_158))) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf5)(v9)   != 0) {
                    v10 = 15;
                    v11 = 0;
                } else if (!(a1->f0x4fc_f32 > 0.0f)) {
                    v10 = 6;
                    v11 = 1;
                } else {
                    v10 = 21;
                    v11 = 0;
                }
            } else {
                v10 = 6;
                v11 = 1;
            }
            *(ptr_u *)local_1f8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1f8[116] = 0;
            v12 = *(uint64_u *)&local_1f8[120];
            if (v12 != 0) {
                sub_144d9c130(v12);
                v10 = v10;
            }
            if (v11 == 0) {
                return v10;
            }
        }
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            if (v3) {
                if ((a1->f0x599_8 & 1) == 0) {
                    v13 = a1->f0xd0_32;
                    if ((int32_t)(v13 << 7) <= 201326591) {
                        if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(a1->f0x10_64)), v13) == 0) {
                            return 0;
                        }
                    }
                }
                if ((uint8_t)sub_140bae3a0(v1, 0, a1->f0x110_16) != 0) {
                    return 0;
                }
                return 15;
            }
            if (__builtin_expect(!!((uint8_t)sub_140bae3a0(v1, v2, a1->f0x110_16) == 0), 1)) {
                return 15;
            }
            if ((v2->f0x52_8 & 0x20) != 0 || (v2->f0x5f_8 & 0x20) == 0) goto L_b12;
            if ((uint8_t)sub_140faa4d0(v1) == 0) goto L_b12;
            return 16;
        }
    }
    if (v3) {
        return 0;
    }
L_b12:
    if ((uint8_t)sub_144f618c0(v2, 1) == 0) {
        return 20;
    }
    return 0;
}

int8_t sub_140faa470(struct s_140faa470_0 *a1)
{
    struct s_140faa470_32 *rax;
    struct s_140faa470_33 *v1;
    struct s_140faa470_34 *v2;
    uint16_t v3;
    uint16_t local_2;

    if ((a1->f0x59a_8 & 1) != 0) {
        return 1;
    }
    local_2 = 0;
    rax = (struct s_140faa470_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(&local_2);
    if (rax == NULL || (rax->f0x54_8 & 1) == 0) {
        v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v2 = (struct s_140faa470_34 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), local_2);
        if (v2 != NULL) {
            v3 = v2->f0x35_16;
            if (((uint32_t)v3 & 0x180) != 0) {
                rax = (struct s_140faa470_32 *)(uint64_t)v3;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int8_t sub_140faa4d0(struct s_140faa4d0_0 *a1)
{
    uint32_t v1;
    struct s_140faa4d0_32 *v2;
    uint128_t v3, v4;
    float v5;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((int32_t)sub_140faa560(v1) <= 1), 1)) {
        return 0;
    }
    if (sub_144e63d10(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140faa4d0_32 *)sub_144dd1230(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) != 0) {
        v3 = sub_140f0b590(a1, 0, 0);
        v4 = sub_140faa580(((struct class_1462e6510 *)(a1)));
        v5 = as_f32((uint32_t)v4) / as_f32((uint32_t)v3);
        if (!(0.0f > v5)) {
            if (__builtin_expect(!!(f32_min_x86(1.0f, v5) > 0.425f), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140faa560(uint32_t a1)
{
    struct s_140faa560_32 *v1;
    uint32_t v2;

    v1 = (struct s_140faa560_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x5e0_32;
    }
    return v2;
}

float sub_140faa580(struct s_140faa580_0 *a1)
{
    uint32_t v1;
    struct s_140faa580_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140faa580_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x5ec_32;
        }
    }
    return as_f32(v1);
}

int8_t sub_140faa5c0(struct s_140faa5c0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    struct s_14439d610_0 *v1;
    struct s_14439d610_2 *v2;
    uint64_t v3;
    uint8_t local_59;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_14439d610_0 *)a1->f0x10_64;
    local_59 = 0;
    if (a4 == 0) {
        sub_1433c2c30(a1, a2, a3, a5);
        return 1;
    }
    v2 = (struct s_14439d610_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    if ((uint8_t)sub_14439d610(v1, local_48, v2, &local_59) == 0) {
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        sub_1433c2c30(a1, a2, a3, a5);
        return 1;
    }
    if (local_59 == 1) {
        v3 = a1->f0x598_64;
        if (!((v3 >> 48) & 1)) {
            a1->f0x598_64 = v3 | 0x1000000000000;
        }
    }
    return 0;
}

int8_t sub_140faa670(struct s_142d02950_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_38[32];

    *(ptr_u *)local_38 = &local_68;
    *(ptr_u *)&local_38[8] = (void *)sub_142d02920;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(uint64_u *)local_60 = 4;
    local_68 = (uint64_t)local_60;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_142d02950(a1, ((struct s_140007b80_0 *)(local_38)));
    v1 = *(uint32_u *)&local_60[4];
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        v4 = (uint64_t)local_88 + ((uint64_t)f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) << 3);
        *(uint32_u *)a2 = *(uint32_u *)(v4 + 48);
        *(uint32_u *)a3 = *(uint32_u *)(v4 + 52);
    }
    return v1 != 0;
}
