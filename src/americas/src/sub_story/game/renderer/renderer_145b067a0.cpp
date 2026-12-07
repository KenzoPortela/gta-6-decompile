#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b067a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/task/ai_141d49110.h"

void sub_145b067a0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_1410a9e60_3 *a4)
{
    uint32_t local_2c;
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 177, a4);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    sub_141d49110(&local_2c);
    sub_141b5dee0(a1, 0xdb8a987a, local_2c); return;
}
