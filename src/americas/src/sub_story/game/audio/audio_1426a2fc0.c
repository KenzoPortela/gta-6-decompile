#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426a2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_1426a2fc0(struct s_1426a2fc0_0 *a1)
{
    struct s_142f47160_0 *v1;
    struct s_140dc6230_1 *v2;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_142f47160_0 *)sub_140dc6230(a1->f0x0_64, a1->f0x8_64, 0);
    if (v1 != NULL) {
        v2 = (struct s_140dc6230_1 *)a1->f0x8_64;
        local_48 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_48, local_38);
        v1 = (struct s_142f47160_0 *)sub_142f47160(v1, a1->f0x0_64, v2, local_38, 0);
    }
    return (uint64_t)v1;
}
