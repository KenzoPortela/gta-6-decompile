#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246c100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14246c100(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    uint128_t local_38;
    uint8_t local_28[24];

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 327, a3);
    sub_142463170(a1, a3);
    local_38 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_141cc4c10(a1, local_28, 0);
    return;
}
