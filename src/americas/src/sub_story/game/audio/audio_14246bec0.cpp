#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14246bec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"

void sub_14246bec0(struct class_1466e56c0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 286, 0);
    local_28 = *(uint128_t *)a3;
    sub_142466760(a1, &local_28);
    local_38 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_38, 0);
    return;
}
