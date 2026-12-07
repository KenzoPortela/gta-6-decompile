#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5d50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"

void sub_144fc5d50(struct s_144fc5d50_0 *a1)
{
    uint32_t v1;
    struct s_144fc5d50_32 *v2;
    uint64_t v3;
    struct s_140066b50_0 *v4;
    void *v5, *v6, *v7;
    uint128_t v8, v9;
    struct s_144fc5d50_34 *v10;
    struct s_144fc5d50_35 *v11;
    uint32_t local_4c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144fc5d50_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (v2 == NULL || v3 == 0) {
        return;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
    if ((int8_t)v2->f0x1dac_8 < 0) {
        v5 = (void *)v2 + 7588;
    } else {
        v6 = (void *)v2->f0x1d98_64;
        if (v6 == NULL) {
            v5 = (void *)v2 + 7588;
        } else {
            v5 = v6 + 4;
        }
    }
    if (*(uint32_u *)v5 < 101) {
        return;
    }
    v7 = (void *)v2 + 7536;
    v8 = sub_1401ff510(v4, 0xc822bf3b);
    v9 = sub_144fc5ef0(v7);
    if (0.05f > f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8))) {
        if (0.05f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))) {
            return;
        }
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return;
    }
    v10 = (struct s_144fc5d50_34 *)v2->f0x1640_64;
    if (v10 != NULL) {
        if (v10->f0x52_8 == 1) {
            if (v10->f0x40_f32 >= 0.35f) {
                return;
            }
        }
        if (v10->f0x56_8 != 0) {
            return;
        }
    }
    v11 = (struct s_144fc5d50_35 *)sub_144e63d10(a1->f0x9c_32);
    if (v11 == NULL || (v11->f0x234_8 & 0x40) == 0) {
        if ((uint8_t)sub_140066b50(v4, 0xc39bd620) == 0) {
            local_4c = as_u32(f32_fma(as_f32((uint32_t)as_u128(exp2f(*(float_u *)&g_14abbef4c * -2.0f))), as_f32((uint32_t)v8) - as_f32((uint32_t)v9), as_f32((uint32_t)v9)));
            sub_14017c310(v4, 0xc822bf3b, &local_4c, 1);
        }
    }
    return;
}
