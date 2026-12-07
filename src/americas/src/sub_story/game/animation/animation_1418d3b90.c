#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d3b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t sub_1418d3b90(struct s_1418d3b90_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_1418d3b90_32 *v3;
    void *v6;
    struct s_1418d3b90_33 *v7;
    int8_t v8;

    if (a2 == 4) {
        return VCALL(a1, 67)(a1);
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_1418d3c60(a1, a2);
        return VCALL(a1, 67)(a1);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_1418d3c60(a1, a2);
        return VCALL(a1, 67)(a1);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_1418d3c60(a1, a2);
        return VCALL(a1, 67)(a1);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_1418d3c60(a1, a2);
        return VCALL(a1, 67)(a1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_1418d3b90_33 *)sub_144eda390(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = v7->f0xfc_8;
            ((uint64_t (*)(FD_ANYARGS))sub_1418d3c60)(a1, a2,   &v9);
            if (v8 > 0) {
                return v9;
            }
            return VCALL(a1, 67)(a1);
        }
    }
    sub_1418d3c60(a1, a2);
    return VCALL(a1, 67)(a1);
}

uint64_t sub_1418d3c60(struct s_1418d3c60_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8;
    struct s_1418d3d40_0 *v3;
    struct s_1418d3c60_32 *v6;
    void *v9;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        a1->f0x174_8 = a1->f0x174_8 + 1;
        v1 = a1->f0x170_32;
        v2 = v1 & 4;
        v3 = (struct s_1418d3d40_0 *)(uint64_t)v1;
    } else {
        v4 = a1->f0x170_32;
        v2 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v4;
        v3 = (struct s_1418d3d40_0 *)(uint64_t)v4;
    }
    if (v2 != 0) {
        return   (uint64_t)v3;
    }
    a1->f0x170_32 = (uint32_t)(uint64_t)v3 | ((uint32_t)1 << (a2 & 0x1f));
    if ((uint32_t)(uint64_t)v3 != 0) {
        return   (uint64_t)v3;
    }
    v5 = a1->f0x110_32;
    v3 = (struct s_1418d3d40_0 *)((uint64_t)v5 & 0x1ffff);
    if ((uint64_t)v3 == 0x1ffff) {
        return   (uint64_t)v3;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return   (uint64_t)v3;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v3 << 2));
    if (((v7 >> 17) & 0x3ff) != v5 >> 22) {
        return   (uint64_t)v3;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) == v8) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v3 = (struct s_1418d3d40_0 *)sub_1406663a0(*(uint32_u *)(v9 + (uint32_t)(uint64_t)v3 * v6->f0x8_32 + 156));
            if (__builtin_expect(!!(v3 != NULL), 1)) {
                return ((uint64_t (*)(FD_ANYARGS))sub_1418d3d40)(v3);
            }
        }
    }
    return   (uint64_t)v3;
}

void sub_1418d3d40(struct s_1418d3d40_0 *a1)
{
    a1->f0xfc_8 = a1->f0xfc_8 + 1;
    return;
}
