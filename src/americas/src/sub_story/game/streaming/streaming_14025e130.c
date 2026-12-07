#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e130.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/network/network_14511e720.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

float sub_14025e130(struct s_14025e130_0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6;
    uint128_t v4;
    float v7;
    struct s_14025e130_32 *v8;

    if (a1->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = sub_144f20050(v2);
        if (v3 == 0) {
            v4 = 0x42700000;
            v5 = v2;
        } else {
            v6 = sub_14511e720(3, v2);
            ((void * (*)(FD_ANYARGS))sub_14534ea50)(v3 + 24, 0, (uint32_t)v6,   &v4);
            v5 = a1->f0x9c_32;
        }
        v7 = f32_max_x86(as_f32((uint32_t)v4), 60.0f);
        v1 = as_u32(v7);
        v8 = (struct s_14025e130_32 *)sub_14025e1d0(v5);
        if (v8 != NULL && (v8->f0x10_8 & 1) != 0) {
            v1 = as_u32(f32_max_x86(v7, 120.0f));
        }
    }
    return as_f32(v1);
}
