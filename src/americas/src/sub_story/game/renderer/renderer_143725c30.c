#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143725c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/animation/animation_142049160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143725c30(uint64_t a1, struct s_143725c40_0 *a2)
{
    sub_143725c40(a2); return;
}

void sub_143725c40(struct s_143725c40_0 *a1)
{
    uint64_t v1;
    struct s_143725c40_0 *v2;
    uint32_t v3;
    struct s_143725cd0_0 *v4;
    int32_t v5;

    if (a1->f0x10_16 == 0) {
        if (a1->f0x12_16 != 0) {
            v1 = a1->f0x8_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = a1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
        if (v4 != NULL) {
            sub_143725cd0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 72);
        }
        v5 = v3 + 1;
        if (v5 < v2->f0x10_16) {
            v3 = v5;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143725cd0(struct s_143725cd0_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    struct s_143725cd0_32 *v4;
    struct s_143725cd0_33 *v8;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_140164010(v4->f0x8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v3 = a1->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(ptr_u *)(a1->f0x20_64 + (v6 << 3));
            if (v8 != NULL) {
                sub_140164010(v8->f0x8_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
                v7 = a1->f0x28_16;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v10 = a1->f0x10_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

struct class_14659e650 *sub_143725d90(void)
{
    return *(ptr_u *)&g_146b910c8;
}

uint128_t sub_143725da0(uint128_t a1, struct s_143725da0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 12) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_143725dd0(uint64_t a1, struct s_143725cd0_0 *a2)
{
    sub_143725cd0(a2); return;
}
