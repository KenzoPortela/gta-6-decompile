#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/peds/peds_1414c01a0.h"
#include "americas/src/sub_story/game/task/ai_14165f700.h"
#include "americas/src/sub_story/game/scene/scene_14166aa80.h"
#include "americas/src/sub_story/game/audio/audio_141f873b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"

void sub_142555dd0(struct s_142555dd0_0 *a1, struct s_142555dd0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint64_t local_130;
    uint8_t local_128[258];

    v1 = sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    v2 = a1->f0x80_32;
    if (v2 != 0 && v2 != a2->f0x0_32) {
        sub_14166aac0(a1, 0);
    }
    a1->f0xa0_32 = a2->f0x20_32;
    *(v256_u *)&a1->f0x80_32 = *(v256_u *)a2;
    sub_142555f10((void *)a1 + 168, a2->f0x60_64);
    a1->f0xe8_64 = a2->f0x68_64;
    a1->f0xf0_8 = a2->f0x70_8;
    a1->f0xf1_8 = a2->f0x71_8;
    a1->f0x88_64 = sub_1411111c0(a2->f0x0_32);
    v3 = *(uint32_u *)&g_147647d98;
    v4 = v3 + 1 + (v3 == -1);
    *(uint32_u *)&g_147647d98 = v4;
    a1->f0xa0_32 = v4;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, v1);
    local_130 = (uint64_t)a1;
    sub_141146fb0(local_128, &local_130);
    a1->f0x90_64 = sub_141f873b0(a1->f0x88_64, local_128);
    return;
}

struct s_142555f10_0 *sub_142555f10(struct s_142555f10_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint8_t local_a0[64];
    uint8_t local_60[64];

    *(uint64_u *)&local_a0[56] = 0;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = VCALL(a2, 0)(a2, local_a0);
        *(uint64_u *)&local_a0[56] = v1;
        if (v1 == (uint64_t)local_a0) goto L_b7;
    } else {
        v1 = 0;
    }
    v2 = (void *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 != a1), 1)) {
        *(ptr_u *)&local_a0[56] = v2;
        a1->f0x38_64 = v1;
        goto L_b4;
    }
L_b7:
    *(uint64_u *)&local_60[56] = 0;
    sub_142556260(local_60, local_a0);
    sub_142556260(local_a0, a1);
    v3 = *(ptr_u *)&local_60[56];
    if (v3 != NULL) {
        if (__builtin_expect(!!((void *)v3 == local_60), 0)) {
            a1->f0x38_64 = VCALL(v3, 1)(v3, a1);
            v4 = *(ptr_u *)&local_60[56];
            if (v4 != NULL) {
                VCALL(v4, 4)(v4, (void *)v4 != local_60);
            }
        } else {
            a1->f0x38_64 = (uint64_t)v3;
        }
    }
    v2 = *(ptr_u *)&local_a0[56];
L_b4:
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 4)(v2, (void *)v2 != local_a0);
    }
    return a1;
}

void *sub_142556010(uint32_t a1)
{
    struct s_14532e230_0 *v1;
    void *v2;
    struct s_142556010_32 *v3;
    uint8_t local_a[2];

    v1 = (struct s_14532e230_0 *)sub_144f013e0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_145302b30(local_a, 1);
        v3 = (struct s_142556010_32 *)sub_14532e230(v1);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)v3->f0x1008_64;
        }
        sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    }
    return v2;
}

uint64_t sub_142556060(struct s_142556060_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a2 == 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(((a1 == NULL) | v1) != 0 || a2 != 1), 0)) {
        return v2;
    }
    v3 = a1->f0x110_32 & 2;
    if (v3 == 0) {
        v2 = v3;
    } else {
        v2 = sub_140da6720(sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8)), 0x6f41f457);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            v2 = a1->f0x18_64;
            if (*(uint32_u *)((v2 == 0 ? v2 : v2 + 28) + 8) != 0) {
                return v2;
            }
        }
        a1->f0x110_8 = a1->f0x110_8 & 0xfd;
    }
    return v2;
}

void sub_1425560d0(struct s_1425560d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;

    if (a1 == NULL || a1->f0x10d_8 != 1) {
        return;
    }
    v1 = a1->f0x110_32;
    if (((uint8_t)v1 & 2) != 0) {
        return;
    }
    if (a4 != 8192) {
        v2 = v1;
    } else {
        v3 = v1 & 0xfffffff5;
        a1->f0x110_32 = v3;
        v2 = v3;
    }
    if (((uint8_t)v2 & 4) != 0) {
        a1->f0x110_32 = (v2 & 0xffffffe9) | 0x10;
        a1->f0x104_32 = *(uint32_u *)&g_14abbef44;
        return;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        a1->f0x110_32 = v2 & 0xffffffe9;
    }
    return;
}

void sub_142556130(struct s_142556130_0 *a1, uint32_t a2)
{
    struct s_1452c44c0_0 *v1;
    struct s_142556130_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1452c44c0_0 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if ((a2 & 0xfffffffb) != 0) {
        return;
    }
    v2 = (struct s_142556130_33 *)a1->f0x18_64;
    if (v2 != NULL && v2->f0x21_8 == 1 && a1->f0xf8_32 == 2) {
        sub_1414c0370(a1, a1->f0x8_32, v1);
        sub_14141c660(a1, 3); return;
    }
    return;
}

void sub_1425561a0(struct s_1425561a0_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x110_32;
        if (((uint8_t)v1 & 0x20) != 0) {
            a1->f0x110_32 = (v1 & 0xfffeffdf) | 0x10000;
            sub_140886070(a1); return;
        }
    }
    return;
}

void sub_1425561d0(struct s_1425561d0_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x110_32;
        if (((uint8_t)v1 & 0x20) != 0) {
            a1->f0x110_32 = v1 & 0xffffffdf;
        }
    }
    return;
}

void *sub_1425561f0(struct class_1465a8b10 *a1, struct s_1425561f0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_140aa1550(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20028, 1, 1, 1, 1, 5);
        return sub_140aa1550(a2->f0x9c_32);
    }
    return v1;
}

void sub_142556260(struct s_142556260_0 *a1, struct s_142556260_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (v1 == a2) {
        a1->f0x38_64 = VCALL(v1, 1)(v1, a1);
        v2 = (void *)a2->f0x38_64;
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 4)(v2, v2 != a2);
    } else {
        a1->f0x38_64 = (uint64_t)v1;
    }
    a2->f0x38_64 = 0;
    return;
}
