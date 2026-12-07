#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e9030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/task/ai_1408743a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9520.h"

void sub_1418e9030(struct s_1418e9030_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8) != 0), 0)) {
        return;
    }
    sub_1418e9060(a1);
    sub_1418e9070(a1); return;
}

void sub_1418e9060(struct s_1418e90a0_0 *a1)
{
    sub_1418e90a0(a1, 0); return;
}

void sub_1418e9070(struct s_1418e9070_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x24_32 - 1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = v1;
        for (;;) {
            sub_1457d9520(a1, v2);
            v3 = v2 - 1;
            if (v2 == 0) break;
            v2 = v3;
        }
    }
    return;
}

void sub_1418e90a0(struct s_1418e90a0_0 *a1, struct s_1418e90a0_1 *a2)
{
    uint64_t v1, v4;
    bool v2;
    uint32_t v3, v7, v8, v9, v12;
    struct s_1418e90a0_33 *v5;
    struct s_1418e91b0_0 *v6;
    uint8_t v10;
    struct s_1418e90a0_32 *v11;

    v1 = sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8);
    v2 = a2 == NULL;
    if (!v2 && (uint8_t)v1 != 0) {
        return;
    }
    v3 = a1->f0x30_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (struct s_1418e91b0_0 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    } else {
        v6 = NULL;
    }
    if ((void *)v6 == a2) {
        return;
    }
    if (__builtin_expect(!!(v2), 0)) {
        v9 = 0x1ffff;
    } else {
        sub_1418e9200(a1, a2);
        v10 = a2->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x30_32 = v9;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1418e91b0(v6); return;
    }
    return;
}

void sub_1418e91b0(struct s_1418e91b0_0 *a1)
{
    struct s_1418e91f0_0 *v1;

    sub_1418e9270(a1);
    v1 = (struct s_1418e91f0_0 *)sub_144ef4370(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1418e91f0(v1); return;
}

uint64_t sub_1418e91f0(struct s_1418e91f0_0 *a1)
{
    a1->f0xd8_64 = 0;
    return sub_1408743a0(a1);
}

void sub_1418e9200(void *a1, struct s_1418e9200_1 *a2)
{
    struct s_1418e9250_0 *v1;

    v1 = (struct s_1418e9250_0 *)sub_144ef4370(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_142cc41e0(a2, a1); return;
    }
    sub_1418e9250(v1, a1);
    sub_1418e9270(a2); return;
}

void sub_1418e9250(struct s_1418e9250_0 *a1, uint64_t a2)
{
    (void)(atomic_xchg64((uint64_t)&a1->f0xd8_64, a2));
    if (a2 == 0) {
        sub_1408743a0(a1); return;
    }
    return;
}

void sub_1418e9270(struct s_140bf31f0_0 *a1)
{
    int32_t v1;

    v1 = (uint32_t)sub_140bf31f0(a1);
    if (__builtin_expect(!!(v1 > -1), 0)) {
        *(uint32_u *)(*(uint64_u *)&g_147c2dfb8 + ((uint64_t)(uint32_t)v1 << 3) + 4) = 0x1ffff;
    }
    return;
}
