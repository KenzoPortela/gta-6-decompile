#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144fbfbd0.h"

void *sub_14534ea50(struct s_14534ea50_0 *a1, struct s_140080650_2 *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint16_t local_22;

    v1 = sub_144fbfbd0(a3, a1->f0x30_64, a2);
    local_22 = 0;
    sub_140080650(&local_22, a1->f0x30_64, a2);
    v2 = sub_144ef4340(a2);
    ((uint128_t (*)(FD_ANYARGS))sub_140080870)(a1, local_22, v2, (uint32_t)v1, 0,   &v3);
    return v3;
}
