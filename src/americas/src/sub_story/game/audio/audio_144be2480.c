#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

void sub_144be2480(struct s_144be2490_0 *a1, uint128_t a2, uint32_t a3)
{
    sub_144be2490(a1, a2, a3, 1); return;
}

void sub_144be2490(struct s_144be2490_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    struct s_144be2490_32 *v1;
    struct s_144be2490_33 *v2;
    float v3;
    uint128_t v4;
    uint32_t v5;
    uint64_t v6, v7;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be2490_32 *)sub_142b84b60(a1->f0x9c_32, a3);
    v2 = (struct s_144be2490_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x0_f32;
    v4 = insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v3), 0, 32) & (uint128_t)as_u32(f32_min_x86(v3 - as_f32((uint32_t)a2), v3));
    if (__builtin_expect(!!(((a4 ^ 1) | !(as_f32((uint32_t)v4) > 0.0f)) != 0), 0)) {
        v5 = a1->f0x9c_32;
        if ((*(uint8_t *)(sub_144e59150(v5) + 43) & 2) != 0) {
            v6 = 0;
        } else {
            v7 = sub_144ed25d0(v5);
            v6 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
        }
        sub_142b84ba0(a1, a3, a2, v6); return;
    }
    sub_142b836f0(a1, 0, v4, 0, v2->f0x4_32, 0);
    return;
}
