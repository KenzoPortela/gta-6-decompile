#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/audio/audio_141cb7700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/peds/peds_1459d40f0.h"

void sub_140f9e740(struct s_144e62380_0 *a1, struct s_140f9e740_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140f9e900_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140f9e900_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0), 0)) {
            sub_140f9e900(v1, local_9); return;
        }
    }
    return;
}

void sub_140f9e780(struct s_144ea3f30_0 *a1, struct s_140f9e780_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140f9e920_0 *v1;
    uint64_t local_10;

    v1 = (struct s_140f9e920_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) != 0), 0)) {
            sub_140f9e920(v1, local_10); return;
        }
    }
    return;
}

void sub_140f9e7c0(struct s_144dd6910_0 *a1, struct s_140f9e7c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140f9e980_0 *v1;
    uint64_t local_10;

    v1 = (struct s_140f9e980_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144dd68f0(a1, a3, a5, &local_10) != 0), 0)) {
            sub_140f9e980(v1, local_10); return;
        }
    }
    return;
}

void sub_140f9e800(struct s_1450b3ee0_0 *a1, struct s_140f9e800_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140f9e800_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_140f9e800_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450b3ed0(a1, a3, v2, &local_c) != 0) {
            v1->f0x2a0_32 = local_c;
        }
    }
    return;
}

void sub_140f9e840(struct s_1402a36e0_0 *a1, struct s_140f9e840_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1459d4110_0 *v1;
    uint64_t local_10;

    v1 = (struct s_1459d4110_0 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1402a3650(a1, a3, a5, &local_10) != 0) {
            sub_1459d4110(v1, local_10);
        }
    }
    return;
}

void sub_140f9e880(struct s_144f1f360_0 *a1, struct s_140f9e880_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_18) != 0) {
            v2 = local_18;
            v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
            v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
            *(uint128_t *)(v1 + 496) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        }
    }
    return;
}

int8_t sub_140f9e900(struct s_140f9e900_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xc34_8 & 0xfe) | a2;
    a1->f0xc34_8 = v1;
    return v1;
}

void sub_140f9e920(struct s_140f9e920_0 *a1, struct s_140f9e920_1 *a2)
{
    struct s_140f9e920_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140f9e920_1 *)a1->f0xb80_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_140f9e920_1 *)a1->f0xb80_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0xb80_64 = (uint64_t)a2;
    return;
}

uint64_t sub_140f9e980(struct s_140f9e980_0 *a1, struct s_140f9e980_1 *a2)
{
    struct s_140f9e980_1 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_140f9e980_32 *v3, *v5;

    v1 = (struct s_140f9e980_1 *)a1->f0xb88_64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_140f9e980_32 *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1 = (struct s_140f9e980_1 *)a1->f0xb88_64;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0xb88_64 = (uint64_t)a2;
        return (uint64_t)v1;
    }
    v5 = (struct s_140f9e980_32 *)v1->f0x18_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        v1 = (struct s_140f9e980_1 *)VCALL(v1, 0)(v1, 1);
    }
    if (v5 != NULL) {
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            v1 = (struct s_140f9e980_1 *)VCALL(v5, 0)(v5, 1);
        }
    }
    a1->f0xb88_64 = (uint64_t)a2;
    return (uint64_t)v1;
}
