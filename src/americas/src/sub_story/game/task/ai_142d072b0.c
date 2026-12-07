#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d072b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1443b6fe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_142d072b0(struct s_1443b71b0_0 *a1, struct s_1443b71b0_1 *a2)
{
    bool v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a1 != NULL;
    if (v1) {
        local_38 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1443b71b0(a1, a2, local_28);
    }
    return v1;
}
