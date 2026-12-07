#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14490b7e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/network/network_141191710.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_14490b7e0(struct s_1402a36e0_0 *a1, struct s_14490b7e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14490bbb0_0 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_14490bbb0_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1402a3650(a1, a3, v2, &local_10) != 0) {
            sub_14490bbb0(v1, local_10);
        }
    }
    return;
}

struct s_14490bbb0_1 *sub_14490b820(struct s_14490bbb0_1 *a1, struct s_14490b820_1 *a2)
{
    struct s_14490bbb0_0 *v1;

    v1 = (struct s_14490bbb0_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_14490bbb0(v1, a1);
}

void sub_14490b840(struct s_14490b840_0 *a1, struct s_14490b840_1 *a2, uint32_t a3)
{
    struct s_14490b840_32 *v1;

    v1 = (struct s_14490b840_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_141191710(a1->f0x10_64, a3, v1->f0xa0_64); return;
}

void sub_14490b860(struct s_144ede720_0 *a1, struct s_14490b860_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14490bb70_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14490bb70_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14490bb70(v1, local_c);
        }
    }
    return;
}

void sub_14490b8a0(void *a1, struct s_14490b8a0_1 *a2)
{
    struct s_14490bb70_0 *v1;

    v1 = (struct s_14490bb70_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14490bb70(v1, *(uint32_u *)a1); return;
}

void sub_14490b8c0(struct s_14490b8c0_0 *a1, struct s_14490b8c0_1 *a2, uint32_t a3)
{
    struct s_14490b8c0_32 *v1;

    v1 = (struct s_14490b8c0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0xb8_32); return;
}

void sub_14490b8e0(struct s_144ede720_0 *a1, struct s_14490b8e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14490bb30_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14490bb30_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14490bb30(v1, local_c);
        }
    }
    return;
}

void sub_14490b920(void *a1, struct s_14490b920_1 *a2)
{
    struct s_14490bb30_0 *v1;

    v1 = (struct s_14490bb30_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14490bb30(v1, *(uint32_u *)a1); return;
}

void sub_14490b940(struct s_14490b940_0 *a1, struct s_14490b940_1 *a2, uint32_t a3)
{
    struct s_14490b940_32 *v1;

    v1 = (struct s_14490b940_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(a1->f0x10_64, a3, v1->f0xbc_32); return;
}

void sub_14490b960(struct s_144f1f360_0 *a1, struct s_14490b960_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14490b960_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_18;

    v1 = (struct s_14490b960_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_18) != 0) {
            v2 = local_18;
            v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
            v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
            *(uint128_t *)((void *)v1 + 144) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
            v1->f0xc1_8 = v1->f0xc1_8 | 1;
        }
    }
    return;
}

struct s_14490b9f0_16 *sub_14490b9f0(void *a1, struct s_14490b9f0_1 *a2)
{
    struct s_14490b9f0_16 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;

    v1 = (struct s_14490b9f0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a1;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        *(uint128_t *)((void *)v1 + 144) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        v1->f0xc1_8 = v1->f0xc1_8 | 1;
    }
    return v1;
}

void sub_14490ba50(struct s_14490ba50_0 *a1, struct s_14490ba50_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)(v1 + 144);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_141190330(a1->f0x10_64, a3, &local_18);
    }
    return;
}

void sub_14490baa0(struct s_1450b3ee0_0 *a1, struct s_14490baa0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14490baa0_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_14490baa0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450b3ed0(a1, a3, v2, &local_c) != 0) {
            v1->f0xc0_32 = (local_c & 0xf) | (v1->f0xc0_32 & 0xfffffff0);
        }
    }
    return;
}

struct s_14490baf0_16 *sub_14490baf0(void *a1, struct s_14490baf0_1 *a2)
{
    struct s_14490baf0_16 *v1;

    v1 = (struct s_14490baf0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xc0_32 = (*(uint32_u *)a1 & 0xf) | (v1->f0xc0_32 & 0xfffffff0);
    }
    return v1;
}

void sub_14490bb10(struct s_14490bb10_0 *a1, struct s_14490bb10_1 *a2, uint32_t a3)
{
    struct s_14490bb10_32 *v1;

    v1 = (struct s_14490bb10_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(a1->f0x10_64, a3, v1->f0xc0_32); return;
}

void sub_14490bb30(struct s_14490bb30_0 *a1, uint32_t a2)
{
    struct s_141346f70_0 *v1;

    if (a1->f0xbc_32 != a2) {
        a1->f0xbc_32 = a2;
        v1 = (struct s_141346f70_0 *)a1->f0x28_64;
        sub_141346f70(v1, a2, 0);
        a1->f0xc0_8 = a1->f0xc0_8 | 0x80;
    }
    return;
}

void sub_14490bb70(struct s_14490bb70_0 *a1, uint32_t a2)
{
    struct s_141346f70_0 *v1;

    if (a1->f0xb8_32 != a2) {
        a1->f0xb8_32 = a2;
        v1 = (struct s_141346f70_0 *)a1->f0x28_64;
        sub_141346f70(v1, a2, 7);
        a1->f0xc0_8 = a1->f0xc0_8 | 0x40;
    }
    return;
}

uint64_t sub_14490bbb0(struct s_14490bbb0_0 *a1, struct s_14490bbb0_1 *a2)
{
    struct s_14490bbb0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14490bbb0_1 *)a1->f0xa0_64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_14490bbb0_1 *)a1->f0xa0_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_14490bbb0_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0xa0_64 = (uint64_t)a2;
    return (uint64_t)v1;
}
