#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1407e4740.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_14042ad70.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_14522e900.h"

int8_t sub_1407e4740(struct s_1407e4740_0 *a1)
{
    struct s_1407e4740_32 *v1;
    uint128_t v2;
    uint32_t v3, v5, v7;
    uint64_t v4, v6, v8;
    uint32_t local_4c;

    v1 = (struct s_1407e4740_32 *)sub_140dcd1d0(*(uint64_u *)&g_14ab73228, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 39)(v1);
    if (__builtin_expect(!!(a1->f0x8_32 == 0), 0)) {
        return 0;
    }
    v3 = a1->f0x1_32 & 0xc0;
    v4 = 0;
    do {
        sub_144dd3330(*(uint32_u *)((void *)a1 + (v4 << 2) + 12), &local_4c);
        v5 = local_4c;
        v6 = sub_144dd3550(sub_144ddb100(2), v5, 96);
        if (v6 == 0) goto continue_b11;
        v7 = a1->f0x1_32;
        if (__builtin_expect(!!((v7 & 3) == 1), 0)) {
            v8 = ((int32_t (*)(FD_ANYARGS))sub_1407e4970)(v1, v6, v2, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v3 == 64));
        } else if ((v7 & 0x30) != 16) {
            v8 = 0;
        } else {
            v8 = sub_1407e4880(v1, v6, __noarg, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v3 == 64));
        }
        if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
            if ((a1->f0x1_32 & 0xc) != 4 || v1->f0x140_32 != 2) goto continue_b11;
            v8 = sub_1407e48e0(v1->f0x644_32, v1->f0x648_64, v6, v2);
            if ((uint8_t)v8 == 0) goto continue_b11;
        }
        return 1;
    continue_b11:
        v4 = v4 + 1;
    } while (v4 < a1->f0x8_32);
    return 0;
}

int32_t sub_1407e4880(struct s_1407e4880_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t v1, v2;

    v1 = a1->f0x564_32;
    for (;;) {
        v2 = v1 - 1;
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
        if (v1 == 0) break;
        if ((uint8_t)sub_14522e900(*(uint64_u *)(a1->f0x568_64 + (v2 << 3)), a2, a3, a4) == 0) {
            v1 = v2;
            a3 = __clobbered_r8;
        } else {
            break;
        }
    }
    return rbp;
}

int32_t sub_1407e48e0(uint32_t a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rsi;
    uint64_t v1, v2, v3;
    struct s_1407e48e0_32 *v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = 1;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(a2 + (v2 << 3) - 8);
            if (v4->f0x5c0_64 != a3) goto continue_b3;
            if ((uint8_t)sub_1407e49d0(v4, a4) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_b3:
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < v1);
            if (v2 == v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v2 + 1;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_1407e4970(struct s_1407e4970_0 *a1, uint64_t a2, uint128_t a3)
{
    uint64_t rbp;
    uint64_t v1, v2;

    v1 = a1->f0x564_32;
    for (;;) {
        v2 = v1 - 1;
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 != 0);
        if (v1 == 0) break;
        if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14042ad70)(*(uint64_u *)(a1->f0x568_64 + (v2 << 3)), a2, a3, __noarg)   == 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    return rbp;
}

int8_t sub_1407e49d0(struct s_1407e49d0_0 *a1, double a2)
{
    int64_t v1;

    if (a1->f0x633_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x5e8_f64 > a2), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x63_8 == 1), 0)) {
        v1 = a1->f0x590_32;
        if (a2 > f64_fma((double)v1, 0.001, a1->f0x580_f64)) {
            return 0;
        }
    } else {
        v1 = 0;
    }
    return 1;
}
