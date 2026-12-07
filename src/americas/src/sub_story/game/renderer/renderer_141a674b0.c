#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315790.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/animation/animation_14147e740.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_14363f030.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"

uint64_t sub_141a674b0(struct s_141a674b0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1400b25e0_0 *v1;
    struct s_141a674b0_33 *v2;
    struct s_141a674b0_34 *v3;
    void *v4, *v7, *v11;
    uint64_t v5, v6, v9, v12;
    struct s_141a674b0_35 *v8;
    struct s_14147e740_0 *v10;
    uint8_t local_60[8];

    *(uint64_u *)local_60 = a2;
    if (__builtin_expect(!!(a1->f0xf60_64 == (uint64_t)a3 && a1->f0xf58_32 == (uint32_t)a2), 0)) {
        if (a1->f0xf5c_32 == (uint32_t)(a2 >> 32)) {
            return a2 >> 32;
        }
    }
    v1 = (struct s_1400b25e0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)));
    if (a2 >> 32 == 0) {
        sub_1400b25e0(v1, 0xd932f256);
        a2 = (uint32_t)a2;
    } else {
        sub_1404b8950(v1, 0xd932f256, &local_60[4], 0x8000);
    }
    a1->f0xf58_64 = a2;
    a1->f0xf60_64 = (uint64_t)a3;
    sub_140fc8c50(a1);
    sub_140437dc0(a1);
    sub_141a676a0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (struct s_141a674b0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    v3 = (struct s_141a674b0_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0x414c_32 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)a1 + 0x2ba0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)a1 + v5;
        v8 = *(ptr_u *)(v7 + 0x2bb0);
        if (v8 == NULL || v8->f0x30_32 == 0x20000) goto continue_b8;
        v9 = sub_1451d3010((uint32_t)v6);
        if ((uint8_t)sub_140315790(v3->f0x44_32, v3->f0x48_64, (uint32_t)v9) != 0) {
            sub_141a67730(v3, (uint32_t)v9);
        }
        if (*(uint8_t *)(v4 + v6 + 1112) != 0) goto continue_b8;
        v10 = (struct s_14147e740_0 *)a1->f0x370_64;
        v11 = v4 + v5;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v12 = sub_14147e740(v10, (uint32_t)v6);
            if (v12 != 0) goto L_b16;
        }
        v10 = (struct s_14147e740_0 *)a1->f0x358_64;
        if (v10 != NULL) {
            v12 = sub_14147e740(v10, (uint32_t)v6);
            if (v12 != 0) goto L_b16;
        }
        sub_1409c4330(v11);
        goto continue_b8;
    L_b16:
        sub_141a67780(v11, v12, v10);
        *(uint32_u *)(v7 + 0x2bc8) = 0;
    continue_b8:
        v2 = (struct s_141a674b0_33 *)(uint64_t)a1->f0x414c_32;
        v6 = v6 + 1;
        v5 = v5 + 184;
    } while (v6 < (uint64_t)v2);
    return (uint64_t)v2;
}

uint64_t sub_141a676a0(uint32_t a1)
{
    struct s_141a676a0_32 *v1;
    struct s_141a676a0_34 *v2;
    int64_t v3;
    struct s_141a676a0_35 *v4;
    struct s_141a676a0_36 *v5;

    v1 = (struct s_141a676a0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141a676a0_32 *)v1->f0x668_64;
    v2 = *(ptr_u *)((void *)v1 + 32);
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)v2->f0x68_32 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)v2 + (v3 << 3) + 32);
        if (v4 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xf7f56ee4)   != 0), 0)) {
                v5 = (struct s_141a676a0_36 *)v4->f0x290_64;
                if (v5 != NULL && (v5->f0x32_8 & 0x7e) != 0) {
                    sub_141a67720(v4);
                }
            }
        }
        v1 = (struct s_141a676a0_32 *)(uint64_t)(int32_t)v2->f0x68_32;
        v3 = v3 + 1;
        if (v3 >= (int64_t)v1) break;
    }
    return (uint64_t)v1;
}

void sub_141a67720(struct s_141a67720_0 *a1)
{
    a1->f0x70b_8 = 1;
    return;
}

void sub_141a67730(struct s_141a67730_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141a67730_32 *v5;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x24_32 == a2) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            return;
        }
    }
    sub_14363f030(v5, a2);
    sub_14158eb00((void *)a1 + 80); return;
}

void sub_141a67780(struct s_141a67780_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_14046dc30_0 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x20_32 = 0;
    if (v2 != a2 || a1->f0x48_32 != -1 || a1->f0x24_32 != 0) {
        a1->f0x24_32 = 0;
        a1->f0x48_32 = 0xffffffff;
        a1->f0x10_64 = a2;
        sub_14046d550(a1, 1);
    } else if (v1 == (uint64_t)a3) {
        return;
    }
    sub_140003970((void *)a1 + 136);
    sub_1400039c0((void *)a1 + 96);
    a1->f0x54_32 = 0;
    v3 = (struct s_14046dc30_0 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    sub_14046d820((void *)a1 + 80, v3, a1->f0x8_64, a1->f0x24_32, 0);
    return;
}
