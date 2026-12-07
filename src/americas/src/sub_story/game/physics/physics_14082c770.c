#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14082c770(void)
{
    uint64_t v1;
    struct s_1453f1950_1 *v2;
    struct s_1453f1950_0 *v3;
    struct s_14082c770_36 *v4;
    struct s_14082c770_37 *v5;
    uint32_t v6;
    void *v7;
    uint8_t local_48[61];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)&g_148d7a9c8;
    if (v3 != NULL) {
        sub_1453f1950(v3, v2);
        v4 = *(ptr_u *)&g_148d7a9c8;
        *(uint128_u *)&local_48[12] = 0;
        *(uint128_t *)local_48 = 0;
        *(uint128_t *)&local_48[32] = 0;
        *(uint128_u *)&local_48[44] = 0;
        *(uint8_t *)&local_48[60] = 1;
        if ((uint8_t)sub_14524dab0(v4, local_48) != 0) {
            v5 = (struct s_14082c770_37 *)v4->f0x0_64;
            v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
            *(uint32_u *)&local_48[12] = v6;
            *(uint32_u *)&local_48[8] = v6;
            v7 = *(ptr_u *)local_48;
            if (v7 != NULL) {
                memcpy(*(uint64_u *)&g_147676598, v7, (uint64_t)*(uint32_u *)&g_147676594 << 3);
                sub_144e8abd0(local_48);
            }
        }
    }
    return;
}
