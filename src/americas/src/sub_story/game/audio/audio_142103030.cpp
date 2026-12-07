#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142103030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"

int32_t class_146645260::vf4()
{
    struct s_142103030_33 *v1;
    uint32_t v2, v7;
    struct s_142103030_34 *v3;
    float v4, v5, v8, v9;
    uint128_t v6, v10;
    uint8_t local_688[288];
    uint64_t local_558;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144ea4d00() + 200)));
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 7) > 1) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142103030_34 *)sub_145048680(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x54_f32;
    v5 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    v6 = sub_14528ea30(v2, 0);
    v7 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (v5 > f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6)) + this->f0x10_f32) {
        return v7;
    }
    v8 = v1->f0x58_f32;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > 0.5f) {
        return v7;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_558)), v1);
    if (local_558 == 0) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_688)));
    } else {
        sub_1404610f0(((struct s_1404610f0_0 *)(&local_558)), ((struct s_1404610f0_1 *)(local_688)), 2);
    }
    if (*(uint32_u *)&local_688[272] != 0 && *(uint32_u *)&local_688[276] != 0) {
        v9 = *(float_u *)&local_688[284];
        ((void (*)(FD_ANYARGS))sub_14033c480)(*(uint64_u *)(sub_1450bb780(v1->f0x9c_32) + 8),   &v10);
        if (as_f32((uint32_t)v10) * v9 > 1.5f) {
            return v7;
        }
    }
    return 0;
}
