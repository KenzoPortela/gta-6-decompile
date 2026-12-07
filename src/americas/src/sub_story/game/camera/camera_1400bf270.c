#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/system/system_140062b10.h"
#include "americas/src/sub_story/game/task/ai_14040ccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0470.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f51b90.h"
#include "americas/src/sub_story/game/system/system_144f51bd0.h"
#include "americas/src/sub_story/game/network/network_144f51c30.h"
#include "americas/src/sub_story/game/network/network_144f51d50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400bf270(void)
{
    int32_t v1;
    uint32_t v2, v3;
    uint8_t v4, v5, v6;

    v1 = *(uint32_u *)&g_14ab5cdd0;
    v2 = *(uint32_u *)&g_14a1e8a10;
    v3 = *(uint32_u *)&g_14a1e8a14;
    *(uint32_u *)&g_14a1e8a14 = 0;
    *(uint32_u *)&g_14a1e8a10 = v1 / 2;
    *(uint8_t *)&g_14a1e8ac1 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400bf480)(__noarg);
    *(uint32_u *)&g_14a1e9dac = 0;
    *(uint32_u *)&g_14a1e8acc = 0;
    *(uint32_u *)&g_14a1e943c = 0;
    *(uint32_u *)&g_14a1ea71c = 0;
    *(uint32_u *)&g_14a1eb08c = 0;
    sub_144f51d50(&g_14a1e8a18, &g_14a1e8ac8);
    sub_144f51c30();
    v4 = *(uint8_t *)&g_14a1e8ac0;
    v5 = (uint8_t)sub_1400bf3f0();
    *(uint8_t *)&g_14a1e8ac0 = v5;
    if (v5 == 0) {
        v6 = 0;
    } else {
        sub_144f51d50(&g_14a1e8a68, &g_14a1ea718);
        sub_144f51bd0(&g_14a1e8ac8, &g_14a1ea718);
        v6 = *(uint8_t *)&g_14a1e8ac0;
    }
    *(uint8_t *)&g_14a1e8ac1 = (v6 != v4) | ((((v3 ^ *(uint32_u *)&g_14a1e8a14) | (v2 ^ *(uint32_u *)&g_14a1e8a10)) != 0) | *(uint8_t *)&g_14a1e8ac1);
    sub_14040ccf0(0, &g_14a1e8ac8);
    sub_14040ccf0(1, &g_14a1e9438);
    sub_1452578f0(&g_14a1eb088, &g_14a1e8ac8);
    sub_144f51bd0(&g_14a1eb088, &g_14a1e9438);
    if (*(uint8_t *)&g_14a1e8ac0 == 1) {
        sub_144f51bd0(&g_14a1e8ac8, &g_14a1ea718);
    }
    sub_14040ccf0(2, &g_14a1ea718);
    sub_144f51b90(&g_14a1e9da8, &g_14a1e8ac8);
    sub_144f51b90(&g_14a1e9da8, &g_14a1e9438); return;
}

int8_t sub_1400bf3f0(void)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3, v4, v5, v6;

    v1 = sub_14522f190(*(uint16_u *)&g_14a1e8a70);
    if ((uint8_t)v1 == 0) {
        *(uint32_u *)&g_147f5666c = 0;
        return 0;
    }
    if (*(uint32_u *)&g_147f56210 > 5 || (*(uint8_t *)&g_14a1519f1 == 1 && *(uint32_u *)&g_14a152238 >= 6)) {
        v2 = *(uint32_u *)&g_14a210db8;
        if (v2 >= 6) {
            v3 = *(uint32_u *)&g_14abbef40;
            v4 = *(uint32_u *)&g_147f5666c;
            *(uint32_u *)&g_147f56668 = v3;
            if (v4 != 0) {
                v5 = v4;
            } else {
                *(uint32_u *)&g_147f5666c = v3;
                v5 = v3;
            }
            v6 = v3 - v5;
            return v6 > 2500;
        }
        v1 = (uint32_t)v2;
    }
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147f56668 < 5001) {
        return 1;
    }
    *(uint32_u *)&g_147f5666c = 0;
    return 0;
}

int8_t sub_1400bf480(void)
{
    uint128_t v1, v19;
    uint64_t v2, v9, v10, v13, v15, v16;
    struct s_1400bf480_34 *v3;
    uint32_t v4, v7, v8, v14, v18;
    uint16_t v5, v12;
    struct class_146354540 *v6;
    struct s_1400bf480_37 *v11;
    struct s_1400bf480_40 *v17;
    uint16_t local_68a;
    uint8_t local_688[104];
    uint8_t local_468[104];
    uint8_t local_248[104];

    v1 = *(uint128_t *)&g_14a15dff0;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v1;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab77628;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[80] = 0x40000000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v2;
    v3 = (struct s_1400bf480_34 *)sub_1452afc90(local_248);
    v4 = *(uint32_u *)&g_14a1e8a1c;
    v5 = 256;
    *(uint32_u *)&g_14a1e8a1c = 0;
    local_68a = 256;
    if (v3 != NULL) {
        v6 = (struct class_146354540 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 190);
        v7 = v3->f0x14_32;
        *(uint32_u *)&g_14a1e8a1c = v7;
        if (__builtin_expect(!!(v7 != 0 && v4 != v7), 0)) {
            *(uint32_u *)&g_14a1e8aa4 = *(uint32_u *)&g_14abbef40;
        }
        if (v6 != NULL) {
            v8 = *(uint32_u *)(class_146354540__vf1(v6) + 8);
            sub_1404a0470(v8, &local_68a);
            v5 = local_68a;
        }
    }
    v9 = sub_1400bf7a0(&g_14a1e8a18, v5, *(uint32_u *)&g_14a1e8a14, *(uint32_u *)&g_14a1e8a10);
    local_68a = 256;
    *(uint32_u *)&g_14a1e8a6c = 0;
    *(v256_u *)local_468 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_468[32] = v1;
    *(uint64_u *)&local_468[48] = 0;
    *(uint8_t *)&local_468[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v10 = *(uint64_u *)&g_14ab77634;
    *(uint32_u *)&local_468[88] = 109;
    *(uint128_u *)&local_468[72] = 0;
    *(uint128_u *)&local_468[60] = 0;
    *(uint32_u *)&local_468[80] = 0x80000000;
    *(uint32_u *)&local_468[92] = 2;
    *(uint64_u *)&local_468[96] = v10;
    v11 = (struct s_1400bf480_37 *)sub_1452afc90(local_468);
    v12 = 256;
    if (v11 != NULL) {
        v13 = sub_144f93d60(v11->f0x24_32, v11->f0x28_64, 191);
        *(uint32_u *)&g_14a1e8a6c = v11->f0x14_32;
        if (v13 != 0) {
            v14 = *(uint32_u *)(sub_14001cef0(v13) + 8);
            sub_1404a0470(v14, &local_68a);
            v12 = local_68a;
        }
    }
    v15 = sub_1400bf7a0(&g_14a1e8a68, v12, *(uint32_u *)&g_14a1e8a14, *(uint32_u *)&g_14a1e8a10);
    *(uint32_u *)&g_14a1e8a44 = 0;
    *(v256_u *)local_688 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_688[32] = v1;
    *(uint64_u *)&local_688[48] = 0;
    *(uint8_t *)&local_688[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)&g_14ab775c8;
    *(uint32_u *)&local_688[88] = 109;
    *(uint128_u *)&local_688[72] = 0;
    *(uint128_u *)&local_688[60] = 0;
    *(uint32_u *)&local_688[80] = 0x400000;
    *(uint32_u *)&local_688[92] = 2;
    *(uint64_u *)&local_688[96] = v16;
    v17 = (struct s_1400bf480_40 *)sub_1452afc90(local_688);
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v18 = 0;
    } else {
        v18 = v17->f0x14_32;
    }
    if (v18 != *(uint32_u *)&g_14a1e8aa0) {
        *(uint32_u *)&g_14a1e8aa0 = v18;
        ((void (*)(FD_ANYARGS))sub_1400bf940)(  &v19);
        *(uint32_u *)&g_146ab6580 = v19;
        sub_1400bf970(0);
    }
    return (uint8_t)v9 | (uint8_t)v15;
}

int8_t sub_1400bf7a0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_c[12];

    *(uint16_u *)local_c = a2;
    *(uint32_u *)&local_c[4] = a3;
    *(uint32_u *)&local_c[8] = a4;
    return sub_1452afcd0(a1 + 8, local_c);
}

uint64_t sub_1400bf7d0(struct s_1400bf7d0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1400bf7d0_0 *v2;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = (struct s_1400bf7d0_0 *)sub_14506cf60(a1->f0x20_32);
        v1 = *(uint64_u *)(v2 == NULL ? (uint64_t)a1 : (uint64_t)v2);
    }
    *(uint64_u *)a2 = v1;
    return v1;
}

uint64_t sub_1400bf810(uint64_t a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v7, v8, v10, v14;
    uint64_t v2, v6, v12, v13;
    void *v4, *v5, *v9;
    bool v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1476d5cd4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 % v1 * 88;
    v3 = *(uint32_u *)(g_1476d5cdc + v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(g_1476d5ce0 + v2);
    v5 = v4;
    v6 = (uint64_t)v3 << 3;
    while (*(uint64_u *)v5 != a1) {
        if (v6 == 8) {
            return 0;
        }
        v5 = v5 + 8;
        v6 = v6 - 8;
    }
    v7 = *(uint32_u *)(*(uint64_u *)(g_1476d5cf0 + v2) + (((((uint64_t)v5 - (uint64_t)v4) >> 3) & 0xffffffff) << 2));
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v8 = *(uint32_u *)(g_1476d5cfc + v2);
        if (v8 != 0) {
            v9 = *(ptr_u *)(g_1476d5d00 + v2);
            v10 = v7 & 0x3fffff;
            v11 = v10 != 0x3fffff;
            v12 = (uint64_t)v8 << 2;
            v13 = 0;
            do {
                v14 = *(uint32_u *)(v9 + v13) & 0x3fffff;
                if ((uint8_t)(v14 != 0x3fffff ? (uint32_t)((v10 == v14) & v11) : (uint32_t)(v10 == 0x3fffff)) != 0) {
                    return 0;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = v7;
    }
    return sub_144e929d0(v7);
}

void *sub_1400bf900(uint32_t a1)
{
    struct s_1400bf900_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = *(ptr_u *)&g_14a9ec8e0;
    v2 = (uint32_t)sub_1452afef0(v1, 2, a1);
    if (v2 < 0) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)(v1->f0x90_64 + ((uint64_t)(uint32_t)v2 << 3));
    }
    return v3;
}

void sub_1400bf940(void)
{
    (void)(sub_145288d30() == 0);
    return;
}

void sub_1400bf970(uint8_t a1)
{
    struct s_1400bf970_32 *v1;
    int32_t v2, v3, v7;
    float v4, v5, v8;
    struct s_1400bf970_33 *v6;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (uint32_t)sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x74b31be3, 1);
    *(uint32_u *)&g_147f56170 = v2;
    *(uint32_u *)&g_14a15e2a4 = (v2 > 40 ? v2 : 40) - 40;
    v3 = v2 > 20 ? v2 : 20;
    *(uint32_u *)&g_146ab4ca4 = (v3 < 520 ? v3 : 520) - 20;
    if (a1 != 0) {
        v4 = 0.65f;
        v5 = 0.35f;
    } else {
        v6 = (struct s_1400bf970_33 *)sub_145288d30();
        if (v6 == NULL) {
            v4 = 0.65f;
            v5 = 0.35f;
        } else {
            v4 = v6->f0x4c_f32;
            v5 = as_f32(v6->f0x50_32);
        }
    }
    v7 = *(uint32_u *)&g_146ab4ca4;
    v8 = (float)((v7 > 80 ? v7 : 80) - 80);
    *(uint32_u *)&g_146ab428c = f32_to_i32_trunc(v4 * v8);
    *(uint32_u *)&g_146ab4ca0 = f32_to_i32_trunc(v5 * v8);
    return;
}
