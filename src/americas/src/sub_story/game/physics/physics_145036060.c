#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145036060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbf880.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/physics/physics_145036350.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ebcd0.h"
#include "americas/src/sub_story/game/animation/animation_1457f6890.h"

void sub_145036060(struct s_145036060_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_145036060_32 *v2;
    uint64_t v3, v4;

    v1 = a1->f0xec_32;
    if (v1 != 0) {
        v2 = (struct s_145036060_32 *)a1->f0xf0_64;
        v3 = sub_145036150(a1->f0x8_64);
        v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        do {
            v2->f0xe4_8 = v3;
            sub_145036120(v2, a2);
            sub_1450360f0(v2, a2);
            v2 = (void *)v2 + 288;
            v4 = v4 - 288;
        } while (v4 != 0);
    }
    sub_1450361c0(a1);
    sub_145036250(a1); return;
}

void sub_1450360f0(struct s_1450360f0_0 *a1, float a2)
{
    if (a1->f0xec_8 == 1) {
        a1->f0xe8_f32 = f32_fma(a2, 0.00027777778f, a1->f0xe8_f32);
    }
    return;
}

void sub_145036120(struct s_145036120_0 *a1, float a2)
{
    if (a1->f0xe4_8 == 1) {
        a1->f0xdc_f32 = f32_max_x86(f32_fma(-a1->f0xe0_f32, a2, a1->f0xdc_f32), 0.0f);
    }
    return;
}

int32_t sub_145036150(uint64_t a1)
{
    struct s_145036150_32 *v1;
    struct s_145036150_33 *v2;
    uint64_t v3, v5;
    struct s_145036150_34 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_145036150_33 *)sub_144dd7540(v1->f0x9c_32);
    }
    v3 = a1 & 0xfffffffffffffff0;
    v4 = (struct s_145036150_34 *)sub_144db7b80(*(uint32_u *)(v3 + 156));
    if (v2 == NULL || v2->f0x898_64 != v3) {
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v5 = 16;
    } else {
        if (v4 == NULL) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v5 = 64;
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)((v4->f0x10_32 & (uint32_t)v5) != 0);
}

void sub_1450361c0(struct s_1450361c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint16_t v3;
    void *v5;
    struct s_1450361c0_32 *v6;

    v1 = a1->f0x10_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (((uint8_t)v1 & 4) == 0) {
        v3 = v1;
    } else {
        v4 = sub_144eb3550(*(uint32_u *)(v2 + 156));
        if (v4 == 0) {
            v3 = v1;
        } else {
            sub_14505a950(v4 + 128, 14);
            v3 = a1->f0x10_32;
        }
    }
    if (__builtin_expect(!!(!((v3 >> 13) & 1)), 1)) {
        return;
    }
    v5 = (void *)(v2 + 156);
    v6 = (struct s_1450361c0_32 *)sub_144eb3750(*(uint32_u *)v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144e238f0(v6->f0x9c_32) != 0) {
            if ((uint8_t)sub_143d2e730(a1) != 0) {
                sub_1457f6890(*(uint32_u *)v5); return;
            }
        }
    }
    return;
}

void sub_145036250(struct s_145036250_0 *a1)
{
    uint64_t v1, v3;
    struct s_1450ebcd0_0 *v2;
    float v4;

    v1 = a1->f0x8_64;
    v2 = (struct s_1450ebcd0_0 *)sub_144eb3780(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_1450362e0(v1, a1->f0xa0_8) != 0) {
            v3 = sub_145036350(v2, 4);
            v4 = as_f32((uint32_t)sub_144e68600(a1->f0xc4_32, a1->f0xc8_64));
            if ((f32_lessgreater(v4, 0.0f) | f32_unordered(v4, 0.0f)) == (uint8_t)v3) {
                sub_1450ebcd0(v2, 4); return;
            }
        }
    }
    return;
}

uint64_t sub_1450362e0(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1450362e0_32 *v2;
    struct s_1450362e0_33 *v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1450362e0_32 *)sub_144eb3750(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((v2->f0xe8_32 & 0x380000) != 0x180000), 0)) {
            return 0;
        }
    } else {
        v3 = (struct s_1450362e0_33 *)sub_144f855e0(v1);
        if (v3 != NULL && v3->f0x1e0_8 != 6) {
            return 0;
        }
    }
    return sub_14017eb10(a1, a2);
}
