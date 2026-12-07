#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14246b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"

void sub_14246b8d0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    uint128_t local_38;

    v1 = (struct s_1410a9e60_3 *)a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 191, v1);
    local_38 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_38, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1); return;
}
