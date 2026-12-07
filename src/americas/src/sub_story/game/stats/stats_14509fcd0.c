#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14509fcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14509fcd0(struct s_14509fcd0_0 *a1)
{
    uint128_t v1;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = *(uint128_t *)local_28;
    sub_1401dfc40(*(uint64_u *)&g_14ab72e08, (void *)a1 + 40, v1, *(uint32_u *)&local_28[4], (uint32_t)(v1 >> 64), 1);
    return;
}
