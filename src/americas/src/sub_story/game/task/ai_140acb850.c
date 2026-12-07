#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140acb850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/control/control_145282fc0.h"

void *sub_140acb850(struct s_140acb850_0 *a1)
{
    uint8_t v1;
    struct s_140acb8a0_0 *v2;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            v2 = NULL;
            return (uint8_t)sub_140acb8a0(v2) != 0 ? (void *)v2 : NULL;
        }
        v2 = (struct s_140acb8a0_0 *)sub_140acb9c0(a1);
    } else {
        v2 = (struct s_140acb8a0_0 *)sub_140acb910(a1->f0x9c_32);
    }
    return (uint8_t)sub_140acb8a0(v2) != 0 ? (void *)v2 : NULL;
}

int8_t sub_140acb8a0(struct s_140acb8a0_0 *a1)
{
    uint32_t v1;
    struct s_140acb8a0_33 *v2;
    struct s_140acb8a0_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
        return 0;
    }
    if ((uint8_t)v1 == 2) {
        v2 = (struct s_140acb8a0_33 *)sub_14520d610();
        if (v2 != NULL) {
            v2 = (struct s_140acb8a0_33 *)sub_1413ae630(v2->f0x9c_32, a1);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return 0;
            }
        }
        return 1;
    }
    v3 = (struct s_140acb8a0_32 *)((void * (*)(FD_ANYARGS))sub_145112f90)(a1->f0x9c_32, 28);
    if (v3 != NULL) {
        if (v3->f0x10_64 != 0) {
            return 1;
        }
    }
    return 0;
}

void *sub_140acb910(uint32_t a1)
{
    uint64_t v1, v9;
    struct s_140acb910_32 *v2;
    struct s_140acb910_33 *v3;
    struct s_140acb910_34 *v4;
    uint32_t v5, v7, v8;
    struct s_140acb910_35 *v6;

    v1 = sub_145282fc0(a1);
    if (v1 != 0) {
        return (void *)v1;
    }
    v2 = (struct s_140acb910_32 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v3 = (struct s_140acb910_33 *)v2->f0x1080_64;
        if (v3 != NULL && (v3->f0xb4_8 & 2) != 0) {
            v1 = sub_140bc0170(v3->f0xf8_32);
            if (v1 != 0) {
                return (void *)v1;
            }
        }
    }
    v4 = (struct s_140acb910_34 *)sub_144e63d10(a1);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x984_32;
    if (v5 == 0x1ffff) {
        return NULL;
    }
    v6 = *(ptr_u *)&g_14abbe8c8;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
        v9 = v6->f0x0_64;
        if (v9 != 0) {
            return (void *)(v9 + v7 * v6->f0x8_32);
        }
    }
    return NULL;
}

void *sub_140acb9c0(struct s_140acb9c0_0 *a1)
{
    struct s_140acb9c0_32 *v1;
    int32_t v2;
    uint64_t v3, v5;
    struct s_140acb9c0_33 *v4;
    void *v6;

    if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
        if (!(as_f32((uint32_t)sub_1402bac90(a1)) > 1e-6f)) {
            return NULL;
        }
    }
    v1 = (struct s_140acb9c0_32 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v1->f0x98_64 + (v3 << 3));
        if (v4 != NULL) {
            v5 = sub_144fbcfc0(v4->f0xa0_32, v4->f0x110_64, 0);
            v6 = (void *)v4->f0x110_64;
            if (((uint8_t)v5 & (v6 != NULL)) != 0) {
                return v6;
            }
        }
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return NULL;
        }
    }
}
