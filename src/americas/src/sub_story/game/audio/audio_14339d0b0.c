#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339d0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339d0b0(struct s_14339d0b0_0 *a1, uint128_t a2)
{
    uint8_t v1, v5;
    struct s_14339d0b0_32 *v2;
    uint32_t v3, v7;
    uint128_t v4;
    struct s_14339d0b0_33 *v6;
    struct s_140b6c9d0_0 *v8;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_68[24];
    uint8_t local_50[24];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return;
    }
    local_78 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_78, local_68);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_68, 0,   &v4);
    if (!(as_f32((uint32_t)v4) > 2500.0f)) {
        v5 = a1->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_50 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_50[4] = 0;
        *(uint64_u *)&local_50[8] = 0;
        *(uint64_u *)&local_50[16] = 255;
        v8 = (struct s_140b6c9d0_0 *)sub_140058310(local_50, 0xead32a2e, &local_79, 0, 0, 0);
        if (v8 != NULL) {
            sub_144e90590(v8, a1, 0xffffffff, 0, 0);
            sub_144e90390(v8, 0x431375e1, a2);
            if (local_79 == 1) {
                sub_140b6c9d0(v8);
            }
        }
    }
    return;
}
