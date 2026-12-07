#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"

int8_t sub_14283ab00(struct s_14283ab00_0 *a1, struct s_14283ab00_1 *a2)
{
    struct s_14283ab00_32 *v1;
    uint64_t v2, v4;
    struct s_14283ab00_33 *v3;
    uint8_t v5;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[16];
    uint8_t local_38[12];

    if (a1->f0xfa_8 != 1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   == 0) {
        return 0;
    }
    v1 = (struct s_14283ab00_32 *)sub_144e63d10(a2->f0x9c_32);
    if ((v1->f0xb79_8 & 8) != 0) {
        v2 = sub_1450021b0(v1->f0x688_64);
    } else {
        v2 = 0;
    }
    if (v2 != (uint64_t)a1) {
        v3 = (struct s_14283ab00_33 *)sub_144eb3780(a1->f0x9c_32);
        v4 = sub_1450e1670(a1, 0, 13);
        if ((uint8_t)sub_14092e5c0(v3->f0x8_64, (uint32_t)v4) != 0) {
            sub_14096d100(a1, a2, local_38, local_48, (uint32_t)v4, 0);
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, local_58);
            v5 = 1;
            if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_58[8] - *(float_u *)&local_38[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.5f) {
                return v5;
            }
        }
    }
    return 0;
}
