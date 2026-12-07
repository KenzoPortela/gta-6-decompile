#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14246c190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bb30.h"

void sub_14246c190(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 333, a4);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    local_38 = *(uint128_t *)a3;
    sub_142466760(a1, &local_38);
    local_48 = *(uint128_t *)a3;
    sub_145b3bb30(a1, &local_48);
    return;
}
