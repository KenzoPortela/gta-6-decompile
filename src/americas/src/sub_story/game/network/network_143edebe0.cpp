#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143edebe0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_1420ad190.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440aeca0.h"
#include "americas/src/sub_story/game/animation/animation_1440aece0.h"
#include "americas/src/sub_story/game/audio/audio_1440aecf0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"

uint64_t sub_143edebe0(void *a1)
{
    struct s_143edebe0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143edebe0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_143edebe0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143edebe0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edebe0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143edebe0_33 *)local_8;
        }
    }
    return sub_143edf270(((struct s_1440405c0_1 *)(v3->f0x18_64)), v1->f0x8_32);
}

struct s_143edec60_16 *sub_143edec60(void *a1)
{
    struct s_143edec60_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143edec60_16 *v3;
    uint64_t local_8;

    v1 = ((struct s_143edec60_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143edec60_16 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edec60_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143edec60_16 *)local_8;
        }
    }
    sub_143edf260(((struct class_146680680 *)(v3->f0x18_64)), v1->f0x8_32);
    return v3;
}

uint64_t sub_143edece0(void *a1)
{
    struct s_143edece0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143edece0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_143edece0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143edece0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edece0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143edece0_33 *)local_8;
        }
    }
    return sub_143edf250(((struct s_1400525e0_35 *)(v3->f0x18_64)), v1->f0x8_32);
}

uint64_t sub_143eded60(void *a1)
{
    struct s_143eded60_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143eded60_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_143eded60_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143eded60_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143eded60_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143eded60_33 *)local_8;
        }
    }
    return sub_143edf240(((struct s_1400525e0_35 *)(v3->f0x18_64)), v1->f0x8_32);
}

uint64_t sub_143edede0(void *a1)
{
    struct s_143edede0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143edede0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_143edede0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143edede0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143edede0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143edede0_33 *)local_8;
        }
    }
    return sub_143edf230(((struct s_1400525e0_35 *)(v3->f0x18_64)), v1->f0x8_32);
}

uint64_t sub_143edee60(struct s_143edee60_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143edee60_32 *v2;
    uint32_t v5;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143edee60_32 *)(*(ptr_u *)a1->f0x0_64));
    local_8 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143edee60_32 *)local_8;
        }
    }
    v5 = *(uint32_u *)(v2->f0x18_64 + 72);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return local_8;
}

uint64_t sub_143edeee0(struct s_143edeee0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143edeee0_32 *v2;
    uint32_t v5;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143edeee0_32 *)(*(ptr_u *)a1->f0x0_64));
    local_8 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143edeee0_32 *)local_8;
        }
    }
    v5 = *(uint32_u *)(v2->f0x18_64 + 76);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return local_8;
}

void *sub_143edef60(struct s_143edef60_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143edef60_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143edece0_33 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143edef60_32 *)local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143edf220)(v2->f0x18_64,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void *sub_143edeff0(struct s_143edeff0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143edeff0_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143edece0_33 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143edeff0_32 *)local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143edf210)(v2->f0x18_64,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void *sub_143edf080(struct s_143edf080_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143edf080_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143edece0_33 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143edf080_32 *)local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143edf200)(v2->f0x18_64,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

int8_t sub_143edf110(struct s_143edf110_0 *a1)
{
    struct s_143edf110_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_143edf110_33 *v3;
    struct s_143edf110_34 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143edf110_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143edf110_33 *)v1->f0x0_64;
    local_18 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143edf110_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143edf110_33 *)local_18;
        }
    }
    v6 = (struct s_143edf110_34 *)v1->f0x8_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_143edf110_34 *)local_10;
        }
    }
    v9 = sub_14020cf90(((void *)(v3->f0x18_64)), ((void *)(v6->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

void sub_143edf200(struct s_144d9e2f0_0 *a1)
{
    sub_144debdd0(a1); return;
}

void sub_143edf210(struct s_144d9e2f0_0 *a1)
{
    sub_144debd00(a1); return;
}

void sub_143edf220(struct s_144d9e2f0_0 *a1)
{
    sub_144debda0(a1); return;
}

uint64_t sub_143edf230(struct s_14408f020_0 *a1, uint128_t a2)
{
    return ((uint64_t)(sub_1440aecf0(a1, a2)));
}

uint64_t sub_143edf240(struct s_14408f020_0 *a1, uint128_t a2)
{
    return ((uint64_t)(sub_1420ad190(a1, a2)));
}

uint64_t sub_143edf250(struct s_14408f020_0 *a1, uint128_t a2)
{
    return ((uint64_t)(sub_1400044d0(a1, a2)));
}

void sub_143edf260(struct class_146680680 *a1, uint128_t a2)
{
    ((struct class_146680680 *)(a1))->vf11(a2); return;
}

uint64_t sub_143edf270(struct s_1440aeca0_0 *a1, uint128_t a2)
{
    return sub_1440aeca0(a1, a2);
}
