#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14246c380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3ba70.h"

void sub_14246c380(struct s_145b3ba70_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_270[592];

    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_270))->ctor_2(a2, 357, 0);
    local_288 = *(uint128_t *)a3;
    sub_141cc4c10(((struct class_1466e56c0 *)(local_270)), &local_288, 0);
    local_298 = *(uint128_t *)a3;
    sub_142466760(((struct class_1466e56c0 *)(local_270)), &local_298);
    sub_145b3ba70(a1, a2, ((struct class_1466e56c0 *)(local_270)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_270))->dtor();
    return;
}
