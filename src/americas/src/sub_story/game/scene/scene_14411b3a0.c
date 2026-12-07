#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b3a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

uint64_t sub_14411b3a0(struct s_14411b3a0_0 *a1)
{
    int32_t v1, v7;
    uint64_t v2, v3, v5, v6, v8;
    int8_t v4;
    uint32_t v9;

    v1 = (uint32_t)sub_144db6280(a1->f0x8_64);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v1 == 0) {
        return 0;
    }
    v4 = a1->f0x40_8;
    v5 = f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v6 = 0;
    do {
        v7 = (int32_t)(v5 + v6) % v1;
        v8 = sub_144db6390((void *)a1 + 64, (uint32_t)v7);
        if (v8 != 0 && v7 != v4) {
            return v8;
        }
        v9 = (uint32_t)v6 + 1;
        v6 = v9;
    } while ((uint32_t)v1 != v9);
    return 0;
}
