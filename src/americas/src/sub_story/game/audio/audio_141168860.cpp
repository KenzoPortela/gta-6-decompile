#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141168860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140074630.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140321bf0.h"
#include "americas/src/sub_story/game/audio/audio_14149dbb0.h"
#include "americas/src/sub_story/game/audio/audio_141f75440.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_144eddc00.h"
#include "americas/src/sub_story/game/audio/audio_144eddc50.h"
#include "americas/src/sub_story/game/audio/audio_144eddd10.h"
#include "americas/src/sub_story/game/audio/audio_144fc4550.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141168860(struct s_1411688a0_0 *a1, struct s_141168860_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x8_32 - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((int8_t (*)(FD_ANYARGS))sub_1411688a0)(a1, a2, 36);
    case 1:
        return ((int8_t (*)(FD_ANYARGS))sub_141168a50)(a1, a2, 36);
    case 2:
        return ((int32_t (*)(FD_ANYARGS))sub_141168950)(a1, a2, 36);
    case 3:
        return ((int8_t (*)(FD_ANYARGS))sub_14245e690)(a1, a2, 36);
    default:
        __unreachable();
    }
}

int8_t sub_1411688a0(struct s_1411688a0_0 *a1, struct s_1411688a0_1 *a2)
{
    struct s_1411688a0_32 *v1, *v4;
    double v2, v5;
    uint128_t v3;

    if (a2->f0x10_64 == 0 || a2->f0x18_64 == 0) {
        return 0;
    }
    v1 = (struct s_1411688a0_32 *)sub_140321bf0(a1->f0x8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x0_f64;
    if (__builtin_expect(!!(!(0.0 > v2)), 1)) {
        v3 = (uint128_t)as_u64(v2);
        return as_f64((uint64_t)v3) >= 0.0;
    }
    v4 = (struct s_1411688a0_32 *)sub_140074630(a1);
    if (v4 == NULL) {
        v5 = v1->f0x0_f64;
        a2->f0x0_f64 = v5;
        if (__builtin_expect(!!(v5 > 0.0), 1)) {
            v3 = (uint128_t)as_u64(v5);
            v1 = v4;
        } else {
            v1 = (struct s_1411688a0_32 *)sub_140074630(a1);
            if (v1 != NULL) {
                return 0;
            }
            v3 = a2->f0x0_64;
        }
    } else {
        v3 = ((double (*)(FD_ANYARGS))sub_1401179a0)(v4,   &v1);
        a2->f0x0_64 = v3;
        if (!(as_f64((uint64_t)v3) > 0.0)) {
            return 0;
        }
    }
    return as_f64((uint64_t)v3) >= 0.0;
}

int32_t sub_141168950(struct s_144eddc50_0 *a1, struct s_141168950_1 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_1401179a0_0 *v4;
    uint128_t v5;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(sub_144eddc00(a1) != 0), 0)) {
        return 0;
    }
    if (a2->f0x10_64 == 0) {
        return 0;
    }
    if (a2->f0x18_64 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14 = 18;
        v1 = sub_141168b70(a1, &local_14);
        if (v1 != 0) {
            a2->f0x18_64 = v1;
        }
    }
    if (__builtin_expect(!!(a2->f0x20_64 != 0), 0)) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_18 = 18;
        v3 = sub_141168bd0(a1, 1, &local_18);
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = a2->f0x20_64 == 0;
        } else {
            a2->f0x20_64 = v3;
            v2 = 0;
        }
    }
    v4 = (struct s_1401179a0_0 *)a2->f0x18_64;
    if (v4 == NULL || v2 != 0) {
        return 0;
    }
    if (!(0.0 > a2->f0x0_f64)) {
        return 1;
    }
    v5 = sub_1401179a0(v4);
    a2->f0x0_64 = (uint64_t)sub_141f75440(((struct s_141f75440_0 *)(a2->f0x10_64)), v5);
    return 1;
}

int8_t sub_141168a50(struct s_144eddd10_0 *a1, struct s_141168a50_1 *a2)
{
    uint64_t rax;
    struct s_141168a50_32 *v1;
    struct s_141168a50_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2->f0x128_32 != 0 && a2->f0x12c_32 != 0 && a2->f0x130_32 != 0), 0)) {
        if (a2->f0x0_f64 > 0.0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    v1 = (struct s_141168a50_32 *)sub_141168b20(a1);
    v2 = (struct s_141168a50_33 *)sub_141168b80(a1);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x122_8 == 1), 0)) {
        v3 = sub_141168c80(((struct class_1461da120 *)(v2)), ((struct s_141168be0_1 *)(a2)));
        v2->f0x3a3_8 = 0;
        return v3;
    }
    if (a2->f0x123_8 != 1) {
        return 0;
    }
    if (0.0 > a2->f0x20_f64) {
        a2->f0x20_64 = (uint64_t)((struct class_1461da120 *)((struct class_1461da120 *)v1))->vf17();
    }
    v3 = sub_141168be0(((struct class_1461da120 *)(v1)), ((struct s_141168be0_1 *)(a2)));
    v1->f0x3a4_8 = 0;
    return v3;
}

void *sub_141168b20(struct s_145103080_0 *a1)
{
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_c = 2;
    return (void *)sub_141168b70(a1, &local_c);
}

uint64_t sub_141168b70(struct s_145103080_0 *a1, void *a2)
{
    return sub_145103080(a1, a2);
}

void *sub_141168b80(struct s_144eddd10_0 *a1)
{
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_c = 2;
    return (void *)sub_141168bd0(a1, 1, &local_c);
}

uint64_t sub_141168bd0(struct s_144eddd10_0 *a1, uint32_t a2, void *a3)
{
    return sub_144eddd10(a1, a2, a3);
}

int8_t sub_141168be0(struct s_141168be0_0 *a1, struct s_141168be0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    a2->f0x60_64 = (uint64_t)((struct class_1461da120 *)((struct class_1461da120 *)a1))->vf18();
    a2->f0x40_64 = a1->f0x88_64;
    a2->f0x38_64 = (uint64_t)((struct class_1461da120 *)((struct class_1461da120 *)a1))->vf17();
    a2->f0x30_64 = a1->f0x80_64;
    v1 = sub_14149dbb0(((struct s_1400552e0_1 *)(*(uint64_u *)a1->f0x78_64)), ((struct s_14149dcc0_1 *)(a1)));
    a2->f0x126_8 = (uint8_t)v1 ^ 1;
    if (!(a1->f0x3a6_8 != 1)) {
        a2->f0x124_8 = 1;
        v3 = 1;
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_14245e6e0(((struct s_14245e6e0_0 *)(a2)), a1->f0x37c_32, a1->f0x380_32);
        v3 = a1->f0x3a8_8;
    }
    a2->f0x125_8 = v3;
    return v2;
}

int8_t sub_141168c80(struct s_141168c80_0 *a1, struct s_141168c80_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    a2->f0x60_64 = (uint64_t)((struct class_1461da120 *)((struct class_1461da120 *)a1))->vf18();
    a2->f0x40_64 = a1->f0x88_64;
    a2->f0x38_64 = (uint64_t)((struct class_1461da120 *)((struct class_1461da120 *)a1))->vf17();
    a2->f0x30_64 = a1->f0x80_64;
    v1 = sub_14149dbb0(((struct s_1400552e0_1 *)(*(uint64_u *)a1->f0x78_64)), ((struct s_14149dcc0_1 *)(a1)));
    a2->f0x126_8 = (uint8_t)v1 ^ 1;
    if (!(a1->f0x3a5_8 != 1)) {
        a2->f0x124_8 = 1;
        v3 = 1;
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_14245e6e0(((struct s_14245e6e0_0 *)(a2)), a1->f0x374_32, a1->f0x378_32);
        v3 = a1->f0x3a7_8;
    }
    a2->f0x125_8 = v3;
    return v2;
}
