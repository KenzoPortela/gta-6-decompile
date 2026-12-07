#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143c84320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_143c84320(struct s_143c84320_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    void *v1;
    struct s_143c84320_32 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_143c84320_33 *v5;
    struct s_143c84320_34 *v6;
    float v7, v8, v9;
    uint32_t local_3c;

    v1 = (void *)sub_144d9fa40(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c84320_32 *)sub_144f124c0(v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144db7870(v1);
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = *(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    if (v5 != NULL) {
        v6 = (struct s_143c84320_34 *)v5->f0xb0_64;
        if ((uint8_t)sub_140005d30(v5->f0xa8_64, v6->f0x0_64, v6->f0x30_32, 0x2deefadd, a2, &local_3c) != 0) {
            v7 = as_f32(local_3c);
            v8 = as_f32(a5);
            v9 = f32_min_x86(*(float_u *)&g_14abbef4c, v8) * (a4 - v7) / v8 + v7;
            if ((int32_t)(as_u32(v9) & 0x7fffffff) <= 2139095039) {
                sub_144e4df00((void *)v2 + (uint64_t)v2->f0x10_32 * 48 + 24, a3, v9);
            }
        }
    }
    return;
}

void sub_143c84430(struct s_143c84430_0 *a1, uint32_t a2, uint128_t a3)
{
    void *v1;
    struct s_143c84430_32 *v2;

    v1 = (void *)sub_144d9fa40(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143c84430_32 *)sub_144f124c0(v1, 0);
        if (v2 != NULL) {
            sub_144e4df00((void *)v2 + (uint64_t)v2->f0x10_32 * 48 + 24, a2, a3); return;
        }
    }
    return;
}

void sub_143c844a0(struct s_143c844a0_0 *a1, struct s_143c84320_0 *a2)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    float v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = sub_1401a7910(a1->f0xc_32);
        v3 = a1->f0x8_32;
        v4 = a1->f0x0_32;
        v5 = (float)(int64_t)(uint64_t)(uint32_t)v2 * 0.001f;
        if (!(v5 > 0.0f)) {
            sub_143c84430(a2, v4, v3);
            a1->f0x4_32 = 0;
        } else {
            sub_143c84320(a2, v1, v4, v3, v5);
        }
    }
    return;
}
