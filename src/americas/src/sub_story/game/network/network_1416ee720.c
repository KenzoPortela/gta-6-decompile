#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ee720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/physics/physics_142c791e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_1416ee720(struct s_1416ee720_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v6;
    void *v2, *v3;
    uint64_t v4;
    struct s_1416ee720_32 *v5;

    v1 = (uint32_t)sub_1416ee7c0(a1, a2);
    if (v1 == -1) {
        return;
    }
    v2 = (void *)a1 + ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1);
    v3 = v2 + 304;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = (uint32_t)((a3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)(v2 + 324) = v4;
    if (*(uint8_t *)(v2 + 320) == 0) {
        sub_1416ee800(v4);
    }
    if (*(uint32_u *)(v2 + 328) != 0) {
        sub_1416ee8b0(a1->f0xb48_64, v3);
    }
    *(uint32_u *)(v2 + 312) = 0xffffffff;
    return;
}

int32_t sub_1416ee7c0(struct s_1416ee7c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1bc_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 312;
    v3 = 0;
    do {
        if (*(uint32_u *)v2 == a2) {
            return v3;
        }
        v3 = v3 + 1;
        v2 = v2 + 28;
    } while ((uint32_t)v1 != v3);
    return 0xffffffff;
}

int8_t sub_1416ee800(uint32_t a1)
{
    struct s_1416ee800_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint32_t local_24;
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
    if ((~v4 & v1->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000) && v1->f0x0_64 != 0) {
            v5 = v1->f0x8_32;
            v6 = (v2 * v5 / v5) & 0x1ffff;
            local_24 = (*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(ptr_u *)local_20 = &local_24;
            *(ptr_u *)&local_20[8] = (void *)sub_142c791e0;
            *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_20);
            return 1;
        }
    }
    return 0;
}

void sub_1416ee8b0(struct class_1462e6510 *a1, struct s_1416ee8b0_1 *a2)
{
    uint64_t v1, v5;
    int8_t v2;
    struct s_14436af10_0 *v3;
    uint32_t v4, v7, v8;
    struct s_1416ee8b0_32 *v6;
    struct s_1420cad50_1 *v9;
    void *v10;
    uint8_t local_40[24];

    if (a2->f0x18_32 == 0) {
        return;
    }
    v1 = class_1462e6510__vf36(a1);
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x14_32;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
        }
    }
    sub_14021d8c0(local_40, v5, 0, 0);
    v9 = (struct s_1420cad50_1 *)sub_14021d280(local_40);
    if (v9 != NULL) {
        sub_1404b0710(v3, a2->f0x18_32, v9);
    }
    v10 = *(ptr_u *)&local_40[16];
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        VCALL(v10, 0)(v10, 1);
    }
    return;
}
