#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339d210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339d210(struct s_14339d210_0 *a1)
{
    uint8_t v1;
    struct s_14339d210_32 *v2;
    uint32_t v3;
    uint128_t v4;
    struct s_140b6c9d0_0 *v5;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) {
        local_38 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_38, local_28);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_28, 0,   &v4);
        if (!(as_f32((uint32_t)v4) > 2500.0f)) {
            v5 = (struct s_140b6c9d0_0 *)sub_14108d5b0(0x7d00dc1, 0);
            if (v5 != NULL) {
                sub_144e90590(v5, a1, 0xffffffff, 0, 0);
                sub_140b6c9d0(v5); return;
            }
        }
    }
    return;
}
