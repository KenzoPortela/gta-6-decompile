#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3550.h"
#include "americas/src/sub_story/game/physics/physics_1420b1f50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int32_t sub_14185fc50(struct s_14185fc50_0 *a1, struct s_14185fc50_1 *a2, uint8_t a3, uint128_t a4)
{
    struct s_14185fc50_32 *v1;
    struct s_14185fc50_33 *v2;
    struct s_14185fc50_34 *v3;
    uint64_t v4, v7;
    struct s_14185fc50_35 *v5;
    uint32_t v6;
    uint32_t local_4c;

    v1 = (struct s_14185fc50_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_14185fc50_32 *)sub_145d97620(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return 1;
        }
    }
    v2 = (struct s_14185fc50_33 *)v1->f0x88_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 3;
    }
    v3 = (struct s_14185fc50_34 *)sub_144dc3fe0(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_14185fc50_34 *)sub_145d97690(*(uint64_u *)&g_14ab56e30, a2);
        if (v3 == NULL) {
            return 2;
        }
    }
    if (__builtin_expect(!!(v3->f0x40_64 != 0), 0)) {
        return 11;
    }
    if (__builtin_expect(!!((uint8_t)sub_1413b3550(a2, (void *)v2 + 56, 0) == 0), 0)) {
        return 4;
    }
    local_4c = 0;
    if (__builtin_expect(!!((uint8_t)sub_14185fdd0(v2->f0xb0_64, v2->f0xb8_16, v3->f0x10_32, &local_4c) == 0), 1)) {
        return 5;
    }
    v4 = a1->f0x9c_32;
    for (;;) {
        v5 = (struct s_14185fc50_35 *)sub_144e72cf0(v4);
        if (v5 == NULL) break;
        v6 = v5->f0x9c_32;
        if (sub_144e4f2a0(v6) == 0) break;
        if ((void *)v5 == a2) {
            return 12;
        }
        v4 = v6;
    }
    v7 = sub_14185fe10(v1, v3, local_4c, a3, (uint32_t)a4);
    return v7;
}

int8_t sub_14185fdd0(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    void *v5;

    if (a2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)a1 == a3), 1)) {
        v1 = 0;
        v2 = 1;
        *(uint32_u *)a4 = v1;
        return v2;
    }
    v3 = a2;
    v4 = v3 - 1;
    v1 = 0;
    v5 = a1 + 64;
    for (;;) {
        if (v4 == v1) {
            return 0;
        }
        v1 = v1 + 1;
        if (*(uint32_u *)v5 != a3) {
            v5 = v5 + 64;
        } else {
            break;
        }
    }
    v2 = v1 < v3;
    *(uint32_u *)a4 = v1;
    return v2;
}

int32_t sub_14185fe10(struct s_14185fe10_0 *a1, struct s_14185fe10_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    float v1;
    struct s_14185fe10_32 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = as_f32(a5);
    v2 = (struct s_14185fe10_32 *)a1->f0x88_64;
    if (v2 == NULL) {
        v3 = 3;
    } else {
        if (v2->f0x108_64 != 0) {
            return 6;
        }
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if ((uint8_t)sub_14515d9e0(*(uint8_t *)(v4 + 48), *(uint32_u *)(v4 + 156)) != 0) {
            return 7;
        }
        sub_14546b690((void *)v2 + 264, a2->f0x8_64 & 0xfffffffffffffff0);
        if ((a4 & 1) != 0) {
            v2->f0x110_8 = 1;
            v2->f0x18c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < -90.0f), u128(0xc2b40000c2b40000, 0xc2b40000c2b40000), insert128(0x42b40000, as_u32(f32_min_x86(90.0f, v1)), 0, 32));
        }
        if ((a4 & 2) != 0) {
            v2->f0x190_8 = 1;
        }
        v2->f0x180_32 = a3;
        sub_14015d4d0(a2);
        sub_1420b1f50(a2, a1->f0x8_64 & 0xfffffffffffffff0);
        a2->f0x78_8 = 1;
        v3 = 0;
    }
    return v3;
}
