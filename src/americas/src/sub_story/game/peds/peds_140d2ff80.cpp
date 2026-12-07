#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140651b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/renderer/renderer_141122800.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/scene/scene_1412879b0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba520.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145710910.h"
#include "americas/src/sub_story/game/peds/peds_14583d700.h"
#include "americas/src/sub_story/game/peds/peds_145d26230.h"
#include "americas/src/sub_story/game/peds/peds_145ebf070.h"

uint64_t sub_140d2ff80(struct s_140d2ff80_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140d2ff80_33 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140d302c0_0 *v4;
    struct s_140d2ff80_34 *v5;
    void *v6;
    uint32_t v7;
    struct s_140d2ff80_35 *v8;
    struct s_140d2ff80_37 *v9;
    uint8_t local_6c[4];
    uint8_t local_68[52];

    v1 = (struct s_140d2ff80_33 *)sub_1404dd490(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_140d30140(a4);
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v3 = 0;
    } else {
        sub_140d30350(((struct s_1400b0140_32 *)(v1)), (uint8_t)a4);
        sub_140d30130(((struct s_1400b0140_32 *)(v1)), a4);
        if ((uint8_t)sub_14147c7e0(((struct s_1400b0140_32 *)(v1))) != 0) {
            v3 = 1;
        } else {
            v4 = (struct s_140d302c0_0 *)v1->f0x18_64;
            if (__builtin_expect(!!(v4 == NULL), 1)) {
                v3 = 0;
            } else {
                v5 = (struct s_140d2ff80_34 *)sub_140d302c0(v4, *(uint32_u *)&g_149aa36c4, &g_14abb6900, 0xa1212100);
                if (v5 != NULL) {
                    v6 = (void *)v5->f0x38_64;
                    v7 = *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0);
                    *(uint64_u *)&local_68[8] = 0;
                    *(uint32_u *)&local_68[16] = 0x518e5c1c;
                    *(uint8_t *)&local_68[20] = 0;
                    *(ptr_u *)local_68 = (void *)&g_1466e4b30;
                    *(uint128_u *)&local_68[24] = *(uint128_u *)(((char *)((void *)v5)) + 32);
                    *(uint64_u *)&local_68[40] = 1;
                    *(uint32_u *)&local_68[48] = v7;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    sub_14114a590(v4, local_6c, ((struct s_14114a5a0_2 *)(local_68)), 0);
                    v3 = 0;
                } else {
                    v3 = 0;
                }
            }
        }
    }
    v8 = (struct s_140d2ff80_35 *)sub_1450a1750(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_140d2ff80_37 *)sub_14523b630(v8->f0x9c_32);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v1->f0x78_32 = v9->f0x1c_32;
        }
    }
    if (a3 != 0) {
        if (((uint8_t)v2 & v3) == 0) {
            sub_140d303a0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        sub_140d30180(a1, 0);
    }
    v1 = (struct s_140d2ff80_33 *)sub_144e238f0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return sub_145710910(a1);
    }
    return (uint64_t)v1;
}

void sub_140d30130(struct s_140d30130_0 *a1, uint32_t a2)
{
    a1->f0x7c_32 = a1->f0x7c_32 & ~a2;
    return;
}

int32_t sub_140d30140(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (a1 & 8) >> 3;
}

void sub_140d30180(struct s_140d30180_0 *a1, uint8_t a2)
{
    struct s_140d30180_33 *v1;
    uint64_t v2, v3, v11;
    struct s_140d302c0_0 *v4;
    struct s_140d30180_34 *v5;
    void *v6, *v7, *v8, *v10;
    uint32_t v9;
    uint8_t local_6c[4];
    uint8_t local_68[53];

    v1 = (struct s_140d30180_33 *)sub_1404dd490(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14147c7e0(((struct s_1400b0140_32 *)(v1)));
    v3 = sub_140d302f0(a1->f0x9c_32);
    if ((uint8_t)v2 != 0 && (uint8_t)v3 != 0) {
        return;
    }
    v4 = (struct s_140d302c0_0 *)v1->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140d30180_34 *)sub_140d302c0(v4, *(uint32_u *)&g_149aa36c4, &g_14abb6900, 0xa1212100);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    v6 = (void *)VCALL(v5, 7)(v5);
    v7 = (void *)v5->f0x38_64;
    v8 = (void *)(v7 != NULL ? (uint64_t)v7 + 8 : (uint64_t)&g_14671a1d0);
    v9 = *(uint32_u *)v8;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[16] = 0x5fc0cebb;
    *(uint8_t *)&local_68[20] = 0;
    *(ptr_u *)local_68 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_68[24] = *(uint128_u *)(((char *)((void *)v5)) + 32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v10 = *(ptr_u *)v6;
        v11 = VTCALL(v10, 1)(v6, v10, v8);
    } else {
        v11 = 0;
    }
    *(uint64_u *)&local_68[40] = v11;
    *(uint32_u *)&local_68[48] = v9;
    *(uint8_t *)&local_68[52] = a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140d30530(v4, local_6c, ((struct class_14655d1a0 *)(local_68)), 0);
    *(ptr_u *)local_68 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_68))->vf1();
    return;
}

void *sub_140d302c0(struct s_140d302c0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    return (void *)sub_140c16380(((struct s_1404dd080_0 *)(a1->f0x10_64)), a1, ((char *)((void *)a1)) + 12, a2, ((uint64_t)(a3)), a4);
}

int32_t sub_140d302f0(uint32_t a1)
{
    struct s_140d30350_0 *v1;

    v1 = (struct s_140d30350_0 *)sub_1450ab0f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140d30320(v1);
}

int8_t sub_140d30320(struct s_140d30350_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140d30350(a1, 8);
    v2 = ((uint8_t)sub_140d30350(a1, 6) ^ 1) & (uint8_t)v1;
    return v2;
}

int8_t sub_140d30350(struct s_140d30350_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    return ((uint8_t)((uint32_t)a2 & a1->f0x7c_32) & 0xf) != 0;
}

uint64_t sub_140d303a0(struct s_140d303a0_0 *a1, uint32_t a2)
{
    struct s_140d303a0_33 *v1;
    uint32_t v2, v4, v6, v8, v11;
    struct s_140d303a0_32 *v3;
    struct s_140d303a0_34 *v5;
    struct s_140d303a0_35 *v7;
    uint8_t v9;
    struct s_140d303a0_36 *v10;
    uint8_t local_40[5];
    uint8_t local_38[32];

    v1 = (struct s_140d303a0_33 *)sub_140213500(a1);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140d303a0_33 *)sub_1412879b0(a1);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140d303a0_32 *)sub_144fa1860(v2);
    if (v3 != NULL) {
        v1 = (struct s_140d303a0_33 *)sub_14501fb50(v3->f0xe40_64, v3->f0xe58_64);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_140d303a0_33 *)sub_1404dd490(v2);
    if (v1 == NULL) {
        sub_140d30180(a1, 0);
    } else {
        if ((v1->f0x10_8 & 2) != 0) {
            return (uint64_t)v1;
        }
        sub_140d30180(a1, 0);
        v4 = v1->f0xa8_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                if ((v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) {
                    sub_141122800(v1, (uint8_t)a2, 1);
                }
            }
        }
    }
    v1 = (struct s_140d303a0_33 *)sub_1450a1750(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v7 = (struct s_140d303a0_35 *)sub_1430087b0(a1->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v7->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)local_40 = v8;
    *(ptr_u *)local_38 = local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_143008830;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(uint8_t *)&local_40[4] = a2;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = (struct s_140d303a0_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return (uint64_t)v1;
}

void sub_140d30530(struct s_140daac10_0 *a1, void *a2, struct class_14655d1a0 *a3, uint8_t a4)
{
    sub_142ec06b0(a1, a2, a3, a4); return;
}

uint64_t sub_140d30540(struct s_140d30540_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v3, *v9;
    struct s_140d30540_34 *v2;
    uint64_t v4, v7;
    uint32_t v5, v8;
    struct s_140d302c0_0 *v6;
    uint8_t local_22c[4];
    uint128_t local_228;
    uint8_t local_218[488];

    v1 = (void *)sub_144ef6280(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 96) & 0x40) != 0 || (*(uint8_t *)(((char *)(v1)) + 236) & 0x40) != 0), 1)) {
            return (uint64_t)v1;
        }
    }
    v1 = (void *)sub_145d26230(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a3 != 0) {
        *(uint32_u *)(((char *)(v1)) + 120) = a3;
    } else {
        v2 = (struct s_140d30540_34 *)sub_1450a1750(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = ((char *)(v1)) + 120;
        } else {
            v4 = ((uint64_t)(sub_14523b630(v2->f0x9c_32)));
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v3 = (void *)(v4 + 28);
            } else {
                v3 = ((char *)(v1)) + 120;
            }
        }
        v5 = *(uint32_u *)v3;
        if (v5 != 0) {
            *(uint32_u *)(((char *)(v1)) + 120) = v5;
        } else {
            *(uint32_u *)(((char *)(v1)) + 120) = 0;
        }
    }
    sub_140d30350(((struct s_1400b0140_32 *)(v1)), (uint8_t)a4);
    sub_145ebf070(((struct s_1400b0140_32 *)(v1)), a4);
    v6 = ((struct class_146393b60 *)(*(ptr_u *)(((char *)(v1)) + 24)));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = sub_140129260(v6);
        if (sub_140d302c0(v6, *(uint32_u *)&g_149aa36c4, ((void *)(v7)), 0xc4de1c03) == 0) {
            local_228 = *(uint128_t *)&g_14abb6900;
            v8 = (uint8_t)sub_140d30140(a4) != 0 ? (uint32_t)0xfebcc69b : 0x66532dd;
            v9 = (void *)sub_140129260(v6);
            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->ctor_4(*(uint32_u *)&g_149aa36c4, 1, v9, 0xc4de1c03, 1, v8, ((uint64_t)(&local_228)), 0, 1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14583d700(v6, local_22c, ((struct class_14671a1e0 *)(local_218)), 0);
            ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->dtor();
        }
    }
    if (a2 != 0) {
        sub_142fe6860(a1);
        sub_140d30180(a1, 1);
    }
    v1 = (void *)sub_144e238f0(a1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_142fe68b0(a1, a2, a3);
    return (uint64_t)v1;
}
