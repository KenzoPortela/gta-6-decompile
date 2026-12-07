#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140103590.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141fe5280.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b470.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9df0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f0a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144fa9440(struct s_144fa9440_0 *a1, struct s_144fa9440_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    uint32_t v5;
    uint8_t v10;

    if (__builtin_expect(!!((uint8_t)sub_144fa9510(a1->f0x38_64) != 0), 0)) {
        v1 = (void *)a1->f0x30_64;
        v2 = v1 != NULL ? (uint64_t)v1 + 32 : (uint64_t)&g_14abb6900;
        v3 = sub_140103590(a2);
        if (__builtin_expect(!!(*(uint128_u *)v3 == *(uint128_u *)v2), 1)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fa9560((void *)a2 + 400, (void *)a1 + 32) != 0), 0)) {
        return 0;
    }
    v4 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (__builtin_expect(!!(v4 != (uint64_t)class_146393b60__vf1), 0)) {
        v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(a2);
    } else {
        v5 = a2->f0x8_32;
    }
    v6 = sub_144fa9520(a2, a1);
    if (__builtin_expect(!!((uint32_t)v6 != v5), 0)) {
        v7 = sub_144fa9520(a2, a1);
        v8 = VCALL(a2, 1)(a2);
        v9 = sub_1401036c0((uint32_t)v8);
        v10 = (uint32_t)v7 == (uint32_t)v9;
    } else {
        v10 = 1;
    }
    return v10;
}

int8_t sub_144fa9510(struct s_144fa9510_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x18_8 & 1;
}

int32_t sub_144fa9520(void *a1, struct s_144fa9ca0_1 *a2)
{
    uint32_t v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)((uint8_t)sub_144fa9ca0(a1, a2, local_14) != 0 ? (uint64_t)local_14 : (uint64_t)a2 + 88);
    }
    return v1;
}

int32_t sub_144fa9560(struct s_144fa9560_0 *a1, void *a2)
{
    struct s_144fa9560_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144fa9560_32 *)a1->f0x8_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 8);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146393b60__vf1), 0)) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(v1, a2, class_146393b60__vf1);
        v1 = (struct s_144fa9560_32 *)a1->f0x8_64;
    } else {
        v3 = v1->f0x8_32;
    }
    return sub_144fa95a0(v1, a2, v3);
}

int32_t sub_144fa95a0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_144fa95a0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3;
    struct s_144fa95a0_33 *v4;
    struct s_144fa95a0_34 *v6;
    uint32_t local_84;
    uint8_t local_80[96];

    local_84 = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(local_80, a1, &local_84, 0);
    v1 = (struct s_144fa95a0_32 *)sub_144fa99d0(a2, local_80, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        sub_144fa9760(local_80);
        return v2;
    }
    if (__builtin_expect(!!(v1->f0x38_32 == *(uint32_u *)&g_1498f78f0), 0)) {
        if (v1->f0x18_64 == *(uint64_u *)&g_1498f78d0) {
            if (v1->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
                if (v1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                    v2 = 0;
                    sub_144fa9760(local_80);
                    return v2;
                }
            }
        }
    }
    v3 = sub_1401036c0(a3);
    v4 = (struct s_144fa95a0_33 *)v1->f0xb0_64;
    if (v4 == NULL) {
        v2 = 0;
    } else {
        v5 = v4->f0x10_32;
        if (__builtin_expect(!!(((v5 != a3) & (v5 != (uint32_t)v3)) != 0), 1)) {
            v2 = 0;
        } else {
            if (v1->f0x20_64 == 0) {
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                sub_144fa9760(local_80);
                return v2;
            }
            v6 = (struct s_144fa95a0_34 *)v1->f0x48_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = v6->f0x10_32;
                if (v7 == (uint32_t)v3 || v5 == v7 || v7 == a3) {
                    v2 = 0;
                } else {
                    v2 = 1;
                }
            }
        }
    }
    sub_144fa9760(local_80);
    return v2;
}

struct s_144fa9690_0 *sub_144fa9690(struct s_144fa9690_0 *a1, struct s_144fa9690_1 *a2, void *a3, struct class_146393bb0 *a4)
{
    uint32_t v1;
    struct s_14544f0a0_0 *v2;
    uint32_t local_14;

    a1->f0x0_32 = *(uint32_u *)a3;
    *(v256_u *)((void *)a1 + 4) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 36) = v256(0, 0, 0, 0);
    a1->f0x44_32 = 0;
    a1->f0x48_64 = (uint64_t)a2;
    a1->f0x50_64 = (uint64_t)a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x58_8 = 0;
    }
    a1->f0x59_8 = 0;
    if (a1->f0x50_64 == 0) {
        v1 = *(uint32_u *)a3;
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v1) == 0), 0)) {
            if ((uint8_t)sub_144fa9750(a1->f0x0_32) == 0) {
                v2 = *(ptr_u *)(a1->f0x48_64 + 16);
                local_14 = v1;
                a1->f0x50_64 = sub_14544f0a0(v2, &local_14);
            }
        }
    }
    return a1;
}

int8_t sub_144fa9750(uint32_t a1)
{
    return *(uint32_u *)&g_1498f70b0 == a1;
}

void sub_144fa9760(struct s_144fa9760_0 *a1)
{
    uint64_t v1, v2, v3, v6;
    struct s_144fa9920_0 *v4;
    uint32_t v5;
    uint8_t local_19;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        local_19 = 0;
    }
    sub_144fa9880(a1, &local_19);
    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v4 = (struct s_144fa9920_0 *)a1->f0x10_64;
    v5 = a1->f0xc_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 * 216;
        do {
            sub_144fa98f0(v4);
            v4 = (void *)v4 + 216;
            v6 = v6 - 216;
        } while (v6 != 0);
        v4 = (struct s_144fa9920_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

int8_t sub_144fa9880(struct s_144fa9880_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_144fa9920_0 *v2;
    uint64_t v3, v4;
    uint8_t v5;

    a1->f0x4_32 = 0;
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_144fa9920_0 *)a1->f0x10_64;
        v3 = (uint64_t)v1 * 216;
        for (;;) {
            sub_144fa98f0(v2);
            v2 = (void *)v2 + 216;
            v4 = v3 - 216;
            if (v3 == 216) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0;
    v5 = *(uint8_t *)a2;
    a1->f0x58_8 = v5;
    return v5;
}

uint64_t sub_144fa98f0(struct s_144fa9920_0 *a1)
{
    sub_144fa9910((void *)a1 + 104);
    return sub_144fa9910(a1);
}

uint64_t sub_144fa9910(struct s_144fa9920_0 *a1)
{
    return sub_144fa9920(a1);
}

uint64_t sub_144fa9920(struct s_144fa9920_0 *a1)
{
    void *v1;
    uint64_t v2;

    sub_144fa99a0(a1);
    sub_144fa99a0((void *)a1 + 16);
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3afff4417f;
    *(uint64_u *)((void *)a1 + 48) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0xa121210000000000;
    a1->f0x40_32 = 0xa1212100;
    a1->f0x47_8 = 0;
    a1->f0x45_16 = 0;
    a1->f0x58_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x50_64 = 0;
    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 0)(v1, 1);
        a1->f0x48_64 = 0;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_144fa99a0(struct s_144fa99b0_0 *a1)
{
    return sub_144fa99b0(a1);
}

uint64_t sub_144fa99b0(struct s_144fa99b0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_64 = *(uint64_u *)&g_14abb6900;
    v1 = *(uint64_u *)&g_14abb6908;
    a1->f0x8_64 = v1;
    return v1;
}

void *sub_144fa99d0(void *a1, struct s_144fa99d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    struct s_144fa9ad0_0 *v3;
    uint8_t local_110[24];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[15];
    uint8_t local_d9[89];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    *(ptr_u *)local_110 = &local_f8;
    local_f0 = a3;
    *(ptr_u *)&local_110[8] = a1;
    local_f8 = 0;
    *(ptr_u *)&local_110[16] = &local_f0;
    if (v1 != 0) {
        *(uint64_u *)(v1 + 16) = *(uint64_u *)&local_110[16];
        *(uint128_u *)v1 = *(uint128_u *)local_110;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142eb71c0;
    *(ptr_u *)&local_71[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_144fa9b80(a2, a2, local_80, 0);
    v2 = *(uint64_u *)&local_71[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    v3 = *(ptr_u *)(a2->f0x48_64 + 16);
    v4 = (uint64_t)local_d9 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = local_110;
        *(ptr_u *)(v4 + 8) = a2;
    }
    *(ptr_u *)&local_d9[65] = (void *)sub_142eb7230;
    *(ptr_u *)&local_d9[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    sub_144fa9ad0(v3, local_e8, 128, sub_1408d04c0);
    return (void *)local_f8;
}

void sub_144fa9ad0(struct s_144fa9ad0_0 *a1, struct s_144fa9ad0_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3, v7;
    uint32_t v4, v5, v6;
    bool v8;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v3 = a1->f0x4_32 - 1;
    for (;;) {
        if ((int32_t)v3 < 0) break;
        v4 = a1->f0x8_32;
        v5 = a1->f0x0_32;
        v6 = v3 + v4;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v2, *(uint64_u *)(a1->f0x10_64 + ((uint64_t)(v4 - (v6 < v5 ? 0 : v5) + (uint32_t)v3) << 3)), v6)   != 0) {
            v3 = (uint32_t)v3 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(v1);
    v7 = a2->f0x60_64;
    if (v7 != 0) {
        v8 = v7 == (uint64_t)sub_140004380;
        if (v7 != (uint64_t)sub_140004380) {
            ((fn_t)v7)(v2, v8); return;
        }
    }
    return;
}

int32_t sub_144fa9b80(struct s_144fa9b80_0 *a1, struct s_144fa9b80_1 *a2, struct s_144fa9b80_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t v1, v4, v7, v8, v9, v10, v12, v14, v15, v16;
    int32_t v2;
    void *v3, *v6;
    int64_t v5, v11, v13;
    uint32_t local_44;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = a1->f0xc_32 - 1;
    if (v2 < 0) {
        return v1;
    }
    v3 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a4 == 0), 1)) {
        v4 = (uint64_t)(uint32_t)v2 * 216;
        v5 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v6 = (void *)(a1->f0x10_64 + v4);
            if (__builtin_expect(!!((uint8_t)sub_1401035c0(*(uint32_u *)(a2->f0x48_64 + 12), *(uint32_u *)(v6 + 64)) != 0), 0)) {
                local_44 = a1->f0x0_32;
                v7 = a3->f0x50_64;
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(v3, v6, &local_44)   == 0) {
                    return 0;
                }
            }
            v4 = v4 - 216;
            if (v5 > 1) {
                v5 = v5 - 1;
            } else {
                break;
            }
        }
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v8 = a1->f0x10_64;
    v9 = a3->f0x50_64;
    v10 = (uint64_t)(uint32_t)v2 * 216;
    local_44 = a1->f0x0_32;
    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v3, v8 + v10, &local_44)   == 0) {
        return 0;
    }
    v11 = (uint64_t)(uint32_t)v2 + 1;
    v12 = v10 - 216;
    for (;;) {
        v13 = v11 - 1;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v13 < 1);
        if (v11 < 2) {
            return v1;
        }
        v14 = v12 - 216;
        v15 = v12 + a1->f0x10_64;
        local_44 = a1->f0x0_32;
        v16 = a3->f0x50_64;
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(v3, v15, &local_44)   != 0) {
            v11 = v13;
            v12 = v14;
        } else {
            break;
        }
    }
    return v1;
}

int32_t sub_144fa9ca0(uint64_t a1, struct s_144fa9ca0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v13, v14, v16;
    struct s_144fa9ca0_32 *v5;
    bool v6;
    struct s_144fa9ca0_1 *v7, *v10, *v15;
    uint64_t v8, v9, v11;
    struct s_144fa9ca0_33 *v12;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_78[96];

    local_9c = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(local_78, a1, &local_9c, 0);
    v1 = (void *)a2->f0x30_64;
    v3 = a2->f0x40_32;
    v2 = (void *)a2->f0x38_64;
    v4 = *(uint32_u *)(v2 != NULL ? (uint64_t)v2 + 8 : (uint64_t)&g_14671a1d0);
    *(uint128_t *)local_98 = *(uint128_u *)(v1 != NULL ? (uint64_t)v1 + 32 : (uint64_t)&g_14abb6900);
    *(uint32_u *)&local_98[16] = v4;
    *(uint32_u *)&local_98[20] = v3;
    v5 = (struct s_144fa9ca0_32 *)sub_144fa9df0(local_98, local_78, 0);
    v6 = v5->f0x38_32 != *(uint32_u *)&g_1498f78f0;
    if (__builtin_expect(!!(!v6), 0)) {
        v7 = (struct s_144fa9ca0_1 *)v5->f0x18_64;
        if ((uint64_t)v7 == *(uint64_u *)&g_1498f78d0) {
            v8 = v5->f0x10_64;
            if (v8 == *(uint64_u *)&g_1498f78c8) {
                v9 = v5->f0x20_64;
                if (((v9 == 0) | (v5->f0x3c_32 == *(uint32_u *)&g_1498f78f4)) == 0) goto L_b12;
                v10 = v7;
                v11 = v8;
                goto L_b4;
            }
        }
    }
    v9 = v5->f0x20_64;
    if (v9 == 0) goto L_b16;
    v7 = a2;
L_b12:
    v12 = (struct s_144fa9ca0_33 *)v5->f0x48_64;
    if (v12 != NULL) {
        v13 = v12->f0x10_32;
        *(uint32_u *)a3 = v13;
        v14 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        sub_144fa9760(local_78);
        return v14;
    }
L_b16:
    if (v6) goto L_b7;
    v7 = (struct s_144fa9ca0_1 *)v5->f0x18_64;
    v10 = *(ptr_u *)&g_1498f78d0;
    v8 = v5->f0x10_64;
    v11 = *(uint64_u *)&g_1498f78c8;
L_b4:
    if (__builtin_expect(!!(v7 == v10), 0)) {
        if (v8 == v11) {
            if (v5->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
                v14 = 0;
                sub_144fa9760(local_78);
                return v14;
            }
        }
    }
L_b7:
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v14 = 0;
        sub_144fa9760(local_78);
        return v14;
    }
    v15 = NULL;
    v16 = 0;
    *(uint32_u *)a3 = v16;
    v14 = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
    sub_144fa9760(local_78);
    return v14;
}
