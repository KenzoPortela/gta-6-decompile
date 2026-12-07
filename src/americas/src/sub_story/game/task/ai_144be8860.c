#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be8860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144be8860(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2, v5;
    struct s_144be8860_32 *v3;
    struct s_144be8860_33 *v4;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = sub_14526e340(local_20);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 != NULL) {
        v4 = (struct s_144be8860_33 *)sub_144eda700(v3->f0x9c_32);
        if (v4 != NULL && v4->f0x10858_64 == v2) {
            v5 = sub_144dc06c0(v4->f0x10860_32);
            if ((uint32_t)v5 <= a2) {
                return 1;
            }
        }
    }
    return 0;
}
