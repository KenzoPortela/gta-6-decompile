#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cc9670.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t sub_142cc9670(struct s_142cc9670_0 *a1)
{
    void *v1;
    struct s_14109b1e0_0 *v2;
    uint32_t v3, v4;

    v1 = (void *)sub_1452da260(a1->f0x8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14109b1e0_0 *)sub_145451dc0(v1);
    v1 = (void *)sub_144f013e0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x0_32;
    if (v3 == 0) {
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v1 = (void *)sub_141023060(v2, v4, v1 + 896, f32_to_i64_trunc(a1->f0x10_f32 * 1000.0f), 5);
        }
    } else {
        v1 = (void *)sub_14109b1c0(v2, v3, v1 + 896, f32_to_i64_trunc(a1->f0x10_f32 * 1000.0f), 5);
    }
    return (uint64_t)v1;
}
