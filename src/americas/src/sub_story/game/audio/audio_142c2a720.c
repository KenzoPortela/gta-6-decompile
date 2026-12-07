#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2a720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142c2a720(struct s_142c2a720_0 *a1)
{
    void *v1;
    uint16_t v2, v4, v6, v8;
    uint64_t v3, v7, v10, v11;
    struct s_142c2a7f0_0 *v5;
    struct s_142acfdb0_0 *v9;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x30_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(a1->f0x28_64 + (v3 << 3));
            if (v5 != NULL) {
                sub_142c2a7f0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
                v4 = a1->f0x30_16;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = a1->f0x40_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(a1->f0x38_64 + (v7 << 3));
            if (v9 != NULL) {
                sub_142acfdb0(v9);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
                v8 = a1->f0x40_16;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    if (a1->f0x42_16 != 0) {
        v10 = a1->f0x38_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x32_16 != 0) {
        v11 = a1->f0x28_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void sub_142c2a7f0(struct s_142c2a7f0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = a1->f0x18_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142c2a850(void)
{
    return *(ptr_u *)&g_1469cfe60;
}

struct s_142c2a860_16 *sub_142c2a860(void)
{
    struct s_142c2a860_16 *v1;

    v1 = (struct s_142c2a860_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_32 = 0;
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142c2a8d0(uint64_t a1, struct s_142c2a8d0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_142c2a930(void)
{
    return *(ptr_u *)&g_1469cfd50;
}

struct s_142c2a990_0 *sub_142c2a940(void)
{
    struct s_142c2a990_0 *v1;

    v1 = (struct s_142c2a990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        sub_142c2a990(v1);
    }
    return v1;
}

void sub_142c2a970(uint64_t a1, struct s_142c2a990_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c2a990(a2); return;
}

void sub_142c2a980(uint64_t a1, struct s_142c2a720_0 *a2)
{
    sub_142c2a720(a2); return;
}

struct s_142c2a990_0 *sub_142c2a990(struct s_142c2a990_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc_32 = 0;
    }
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    return a1;
}

struct class_14659e650 *sub_142c2aa10(void)
{
    return *(ptr_u *)&g_1469cfa60;
}

struct s_142c2aa60_0 *sub_142c2aa20(void)
{
    struct s_142c2aa60_0 *v1;

    v1 = (struct s_142c2aa60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_142c2aa60(v1);
    }
    return v1;
}

void sub_142c2aa50(uint64_t a1, struct s_142c2aa60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c2aa60(a2); return;
}

struct s_142c2aa60_0 *sub_142c2aa60(struct s_142c2aa60_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return a1;
}

struct class_14659e650 *sub_142c2aa80(void)
{
    return *(ptr_u *)&g_1469cf8a8;
}

void sub_142c2aa90(uint64_t a1, struct s_142c2a7f0_0 *a2)
{
    sub_142c2a7f0(a2); return;
}
