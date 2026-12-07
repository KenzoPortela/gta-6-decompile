#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/control/control_14053f920.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/stats/stats_14088fb40.h"
#include "americas/src/sub_story/game/control/control_140b1e6d0.h"
#include "americas/src/sub_story/game/control/control_140bb7840.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/control/control_141035560.h"
#include "americas/src/sub_story/game/control/control_141ac58b0.h"
#include "americas/src/sub_story/game/control/control_14224c010.h"
#include "americas/src/sub_story/game/control/control_1422db4c0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_140bb6ed0(struct s_140bb6ed0_0 *a1, struct s_140bb7100_0 *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 3040;
    if (__builtin_expect(!!((uint8_t)sub_140bb6f40(v1) != 0), 0)) {
        v2 = (a1->f0xc0_32 >> 26) & 1;
        sub_140bb6f80(v1, a2, a3, ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (a1->f0xcc0_32 != 3))); return;
    }
    return;
}

int8_t sub_140bb6f40(struct s_140bb6f40_0 *a1)
{
    uint32_t v1;
    bool v2;
    uint8_t v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x10_64 != 0;
    v3 = (uint8_t)sub_140bb6f70(v1, a1->f0x8_32) & v2;
    return v3;
}

int8_t sub_140bb6f70(uint32_t a1, uint32_t a2)
{
    return (a2 != 0) & (a1 != 0);
}

void sub_140bb6f80(struct s_140bb7020_0 *a1, struct s_140bb7100_0 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_a8[120];

    sub_140bb6ff0(local_a8);
    sub_140bb7100(a2, a3, a4, local_a8);
    sub_140bb7020(a1, local_a8);
    sub_144fb0750(*(uint64_u *)&local_a8[112]);
    sub_144fb0750(*(uint64_u *)&local_a8[16]);
    sub_144fb0750(*(uint64_u *)&local_a8[8]);
    return;
}

struct s_140bb6ff0_0 *sub_140bb6ff0(struct s_140bb6ff0_0 *a1)
{
    sub_141035760(a1);
    a1->f0x5c_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x70_64 = 0;
    return a1;
}

void sub_140bb7020(struct s_140bb7020_0 *a1, uint64_t a2)
{
    void *v1;

    if ((uint8_t)sub_140bb6f40(a1) == 0) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 1)(v1, (void *)a1 + 4, a2); return;
}

uint64_t sub_140bb7060(void *a1)
{
    return VCALL(a1, 9)(a1);
}

void sub_140bb7070(void *a1)
{
    sub_140bb7080(a1 + 48); return;
}

void sub_140bb7080(struct s_140bb7080_0 *a1)
{
    if (a1->f0x24_8 != 1) {
        return;
    }
    VCALL(a1, 6)(a1); return;
}

void sub_140bb70a0(struct s_140bb70a0_0 *a1, uint64_t a2, struct s_140bb70e0_1 *a3)
{
    uint32_t v1;

    if (a1->f0x24_8 == 1) {
        v1 = (uint32_t)sub_14053f920(a1);
        if (__builtin_expect(!!(v1 != -1), 1)) {
            sub_140bb70e0(((uint64_t)v1 << 7) + a1->f0x30_64, a3); return;
        }
    }
    return;
}

void sub_140bb70e0(struct s_140bb70e0_0 *a1, struct s_140bb70e0_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x5c_8 != 0), 0)) {
        return;
    }
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x78_32 = a2->f0x78_32;
    sub_140bb7240(a1, a2); return;
}

void sub_140bb7100(struct s_140bb7100_0 *a1, uint32_t a2, uint32_t a3, struct s_140bb7100_3 *a4)
{
    uint8_t local_80[38];

    sub_141035760(local_80);
    *(uint8_t *)&local_80[37] = a2;
    a4->f0x58_32 = a1->f0x88_32;
    a4->f0x78_32 = a1->f0x8c_32;
    sub_140bb75b0(a1, a1->f0x0_64, a3, local_80);
    sub_140bb7190(a1);
    sub_140bb71b0(a4, local_80);
    sub_144fb0750(*(uint64_u *)&local_80[16]);
    sub_144fb0750(*(uint64_u *)&local_80[8]);
    return;
}

void sub_140bb7190(struct s_140bb7190_0 *a1)
{
    if (a1->f0x0_64 == 0) {
        return;
    }
    sub_140b1e750(*(uint64_u *)&g_14999abc8, a1); return;
}

void sub_140bb71b0(struct s_140bb71b0_0 *a1, struct s_140bb71b0_1 *a2)
{
    if (a1->f0x5c_8 == 0) {
        a1->f0x0_64 = a2->f0x0_64;
        sub_140c1b970((void *)a1 + 8, a2->f0x8_64);
        sub_140c1b970((void *)a1 + 16, a2->f0x10_64);
        *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
        a1->f0x28_32 = a2->f0x28_32;
        a1->f0x2c_32 = a2->f0x2c_32;
        a1->f0x30_32 = a2->f0x30_32;
        a1->f0x34_32 = a2->f0x34_32;
        a1->f0x38_32 = a2->f0x38_32;
        a1->f0x3c_32 = a2->f0x3c_32;
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x44_32 = a2->f0x44_32;
        a1->f0x48_32 = a2->f0x48_32;
        a1->f0x4c_32 = a2->f0x4c_32;
        a1->f0x50_32 = a2->f0x50_32;
    }
    return;
}

void sub_140bb7240(struct s_140bb7240_0 *a1, struct s_140bb7240_1 *a2)
{
    struct s_140787a70_0 *v1;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x28_32 != 0) {
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        local_1c = a1->f0x2c_32;
        sub_140bb74c0(a1, v1, (void *)a1 + 8, a2->f0x8_64, &local_1c);
        local_20 = a1->f0x30_32;
        sub_140bb7440(a1, v1, (void *)a1 + 24, a2->f0x18_32, &local_20);
        local_24 = a1->f0x34_32;
        sub_140bb7400(a1, v1, (void *)a1 + 28, a2->f0x1c_32, &local_24);
        local_28 = a1->f0x38_32;
        sub_140bb7530(a1, v1, (void *)a1 + 32, a2->f0x20_32, &local_28);
        local_2c = a1->f0x3c_32;
        sub_140bb73c0(a1, v1, (void *)a1 + 36, a2->f0x24_8, &local_2c);
        local_30 = a1->f0x40_32;
        sub_140bb73c0(a1, v1, (void *)a1 + 37, a2->f0x25_8, &local_30);
        local_34 = a1->f0x44_32;
        sub_140bb73c0(a1, v1, (void *)a1 + 38, a2->f0x26_8, &local_34);
        local_38 = a1->f0x48_32;
        sub_140bb7480(a1, v1, a1, a2->f0x0_64, &local_38);
        local_3c = a1->f0x4c_32;
        sub_140bb73c0(a1, v1, (void *)a1 + 39, a2->f0x27_8, &local_3c);
        local_40 = a1->f0x50_32;
        sub_140bb74c0(a1, v1, (void *)a1 + 16, a2->f0x10_64, &local_40);
    }
    return;
}

void sub_140bb73c0(struct s_140bb73c0_0 *a1, struct s_140787a70_0 *a2, void *a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t local_8[8];

    if (__builtin_expect(!!(*(uint8_t *)a3 != a4), 0)) {
        v1 = (void *)a5;
        *(uint8_t *)a3 = a4;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)local_8 = a1->f0x28_32;
        *(uint32_u *)&local_8[4] = v2;
        ((void (*)(FD_ANYARGS))sub_140787a70)(a2, local_8, (uint8_t)v2);
    }
    return;
}

void sub_140bb7400(struct s_140bb7400_0 *a1, struct s_140787a70_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t local_8[8];

    if (*(uint32_u *)a3 != a4) {
        v1 = (void *)a5;
        *(uint32_u *)a3 = a4;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)local_8 = a1->f0x28_32;
        *(uint32_u *)&local_8[4] = v2;
        ((void (*)(FD_ANYARGS))sub_140787a70)(a2, local_8, (uint8_t)v2);
    }
    return;
}

void sub_140bb7440(struct s_140bb7440_0 *a1, struct s_140787a70_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t local_8[8];

    if (__builtin_expect(!!(*(uint32_u *)a3 != a4), 0)) {
        v1 = (void *)a5;
        *(uint32_u *)a3 = a4;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)local_8 = a1->f0x28_32;
        *(uint32_u *)&local_8[4] = v2;
        ((void (*)(FD_ANYARGS))sub_140787a70)(a2, local_8, (uint8_t)v2);
    }
    return;
}

void sub_140bb7480(struct s_140bb7480_0 *a1, struct s_140787a70_0 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint8_t local_8[8];

    if (__builtin_expect(!!(*(uint64_u *)a3 != a4), 0)) {
        v1 = (void *)a5;
        *(uint64_u *)a3 = a4;
        v2 = *(uint32_u *)v1;
        *(uint32_u *)local_8 = a1->f0x28_32;
        *(uint32_u *)&local_8[4] = v2;
        ((void (*)(FD_ANYARGS))sub_140787a70)(a2, local_8, (uint8_t)v2);
    }
    return;
}

void sub_140bb74c0(struct s_140bb74c0_0 *a1, struct s_140787a70_0 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_30[8];

    v1 = *(ptr_u *)a3;
    if (__builtin_expect(!!(v1 == a4), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL && a4 != NULL), 1)) {
        if ((uint32_t)strcmp(v1, a4) == 0) {
            return;
        }
    }
    v2 = (void *)a5;
    sub_140c1b970(a3, a4);
    v3 = *(uint32_u *)v2;
    *(uint32_u *)local_30 = a1->f0x28_32;
    *(uint32_u *)&local_30[4] = v3;
    sub_140787a70(a2, local_30);
    return;
}

void sub_140bb7530(struct s_140bb7530_0 *a1, struct s_140787a70_0 *a2, void *a3, float a4, uint64_t a5)
{
    float v1, v2;
    void *v3;
    uint32_t v4;
    uint8_t local_8[8];

    v1 = *(float_u *)a3;
    v2 = v1 - a4;
    if (__builtin_expect(!!(!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(a4) ^ 0x80000000), a4)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))), 0)) {
        v3 = (void *)a5;
        *(float_u *)a3 = a4;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)local_8 = a1->f0x28_32;
        *(uint32_u *)&local_8[4] = v4;
        ((void (*)(FD_ANYARGS))sub_140787a70)(a2, local_8, (uint8_t)v4);
    }
    return;
}

void sub_140bb75b0(struct s_140bb75b0_0 *a1, uint64_t a2, uint32_t a3, struct s_140bb75b0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v12, v13;
    uint8_t v5, v6, v7;
    uint16_t v8;
    uint32_t v9, v10;
    uint8_t v11;
    uint8_t local_98[8];
    uint64_t local_88;
    uint8_t local_80;

    v1 = a1->f0x38_64;
    a4->f0x24_8 = (a1->f0x30_8 >> 1) & 1;
    sub_140c1b970((void *)a4 + 8, (int8_t)a1->f0x47_8 < 0 ? (uint64_t)&a1->f0x38_64 : (v1 == 0 ? (uint64_t)&g_14678d1bb : v1));
    v2 = a1->f0x58_64;
    sub_140c1b970((void *)a4 + 16, (int8_t)a1->f0x67_8 < 0 ? (uint64_t)&a1->f0x58_64 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2));
    v3 = a1->f0x48_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0x57_8 < 0 ? (uint64_t)&a1->f0x48_64 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3),   &v4);
    a4->f0x1c_32 = v4;
    a4->f0x18_32 = 0;
    local_80 = 0;
    if ((int32_t)a1->f0x84_32 < 1) {
        v5 = a1->f0xc_8 == 0;
    } else {
        v6 = a1->f0xc_8;
        v5 = v6 == 0;
        v7 = a1->f0x6e_8;
        if (v7 != 0) {
            v8 = a1->f0x6c_16;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                sub_140bb77e0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_98, v8, v7);
                v9 = *(uint32_u *)local_98;
                if (v9 == 0) goto L_b5;
                sub_140bb7810(&local_80, v9);
                if (v6 == 0) {
                    v5 = 1;
                    goto L_b5;
                }
                *(uint8_t *)local_98 = 0;
                sub_14224c010(local_98, "|PromptStyle=%d", a1->f0xc_8);
                local_88 = (uint64_t)local_98;
                sub_145352540(&local_80, &local_88, 64);
                if (a4->f0x27_8 == 0) {
                    a4->f0x27_8 = 1;
                }
                v5 = 0;
                goto L_b5;
            }
        }
    }
    v10 = a1->f0x68_32;
    if (v10 != 0) {
        sub_140bb7810(&local_80, v10);
    }
L_b5:
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(a4->f0x27_8 == 1), 0)) {
            v11 = a1->f0x47_8;
            v12 = a1->f0x38_64;
            if (((v12 == 0) | (v11 == -128)) == 0) {
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v11 < 0 ? (uint64_t)&a1->f0x38_64 : v12,   &v13);
                goto L_b14;
            }
        }
        v13 = sub_141ac58b0(&local_80, (uint32_t)sub_14100beb0(&local_80));
    L_b14:
        a2 = (uint32_t)v13;
        a1->f0x0_64 = a2;
    }
    a4->f0x0_64 = a2;
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        sub_1422db4c0(&local_80, v5 != 0 ? (uint32_t)124 : 44);
        *(ptr_u *)local_98 = "Hint";
        sub_145352540(&local_80, local_98, 64);
    }
    a4->f0x18_32 = (uint32_t)sub_144fc1290(1, &local_80);
    return;
}

void sub_140bb77e0(uint64_t a1, uint8_t a2, void *a3, uint16_t a4, uint8_t a5)
{
    struct s_140bb77e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140bb77e0_32 *)sub_14501bdd0(a1, a2, a4, a5);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x128_32;
    }
    *(uint32_u *)a3 = v2;
    return;
}

void sub_140bb7810(void *a1, uint32_t a2)
{
    sub_140bb7840(a1, "%s%s0x%08x", "INPUT", "HC_", a2);
    return;
}
