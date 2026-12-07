#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145097740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1401d8f60.h"
#include "americas/src/sub_story/game/audio/audio_1409302a0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_144f8a000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145097740(struct s_145097740_0 *a1, struct s_145097b00_0 *a2, float a3, struct s_145097740_3 *a4)
{
    uint64_t v1, v3;
    uint32_t v2, v13;
    struct s_145097740_34 *v4, *v6, *v8, *v11, *v15;
    int64_t v5, v7, v9, v10, v14;
    void *v12, *v16;

    if (__builtin_expect(!!(0.001f >= a3), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    if (!((v1 >> 34) & 1)) {
        sub_145097b00(a2);
        v1 = a1->f0x8_64 | 0x400000000;
        a1->f0x8_64 = v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = a1->f0x8_64;
    }
    v2 = a1->f0x0_64;
    v3 = v1 & 0xfffffffbffffffff;
    if (__builtin_expect(!!((v2 & 0x100) != 0), 0)) {
        a4->f0x40_32 = 8;
        v4 = (struct s_145097740_34 *)a4->f0x18_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = a4->f0x40_32;
        } else {
            v5 = 8;
        }
        sub_145097ae0(v4->f0x20_64, a4->f0x44_32, v5, v3);
        v2 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
        a4->f0x40_32 = 1;
        v6 = (struct s_145097740_34 *)a4->f0x18_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v7 = a4->f0x40_32;
        } else {
            v7 = 1;
        }
        sub_145097ae0(v6->f0x20_64, a4->f0x44_32, v7, v3);
        v2 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x40) != 0), 0)) {
        a4->f0x40_32 = 6;
        v8 = (struct s_145097740_34 *)a4->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v9 = 6;
        } else {
            sub_1455db994();
            v9 = a4->f0x40_32;
        }
        sub_145097ae0(v8->f0x20_64, a4->f0x44_32, v9, v3);
        v2 = a1->f0x0_64;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
        a4->f0x40_32 = 0;
        v10 = 0;
    } else if (((uint8_t)v2 & 4) != 0) {
        a4->f0x40_32 = 2;
        v10 = 2;
    } else if (((uint8_t)v2 & 8) != 0) {
        a4->f0x40_32 = 3;
        v10 = 3;
    } else if (((uint8_t)v2 & 0x10) != 0) {
        a4->f0x40_32 = 4;
        v10 = 4;
    } else {
        if (((uint8_t)v2 & 0x20) == 0) goto L_b15;
        a4->f0x40_32 = 5;
        v10 = 5;
    }
    v11 = (struct s_145097740_34 *)a4->f0x18_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        v12 = (void *)a4 + 64;
        sub_1455db994();
        v10 = *(uint32_u *)v12;
    }
    sub_145097ae0(v11->f0x20_64, a4->f0x44_32, v10, v3);
L_b15:
    v13 = a1->f0x0_64;
    if (__builtin_expect(!!((v13 & 0x2000) != 0), 0)) {
        a4->f0x40_32 = 13;
        v14 = 13;
    } else if ((v13 & 0x4000) != 0) {
        a4->f0x40_32 = 14;
        v14 = 14;
    } else if ((int16_t)v13 < 0) {
        a4->f0x40_32 = 15;
        v14 = 15;
    } else if ((v13 & 0x10000) != 0) {
        a4->f0x40_32 = 16;
        v14 = 16;
    } else if ((v13 & 0x1000) != 0) {
        a4->f0x40_32 = 12;
        v14 = 12;
    } else if ((v13 & 0x800) != 0) {
        a4->f0x40_32 = 11;
        v14 = 11;
    } else if ((v13 & 0x20000) != 0) {
        a4->f0x40_32 = 17;
        v14 = 17;
    } else {
        if ((v13 & 0x40000) == 0) {
            return;
        }
        a4->f0x40_32 = 18;
        v14 = 18;
    }
    v15 = (struct s_145097740_34 *)a4->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v16 = (void *)a4 + 64;
        sub_1455db994();
        v14 = *(uint32_u *)v16;
    }
    sub_145097ae0(v15->f0x20_64, a4->f0x44_32, v14, v3); return;
}

void sub_145097ae0(void *a1, uint32_t a2, int32_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = (uint64_t)a2 * 272 + (uint64_t)a1 + ((int64_t)a3 << 3);
    *(uint64_u *)v1 = *(uint64_u *)v1 | a4;
    return;
}

void sub_145097b00(struct s_145097b00_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 112);
    if (v1 == (uint64_t)class_1465eab90__vf14) {
        ((uint64_t (*)(FD_ANYARGS))class_1465eab90__vf14)((struct class_1465eab90 *)a1, rdx, r8, class_1465eab90__vf14); return;
    }
    ((fn_t)v1)(a1, rdx, r8, class_1465eab90__vf14); return;
}
