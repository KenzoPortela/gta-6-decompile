#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440a4130.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/task/ai_1402f0900.h"
#include "americas/src/sub_story/game/peds/peds_141a09220.h"
#include "americas/src/sub_story/game/audio/audio_1440a40c0.h"

int32_t sub_1440a4130(struct s_1440a4130_0 *a1, struct s_141a09220_0 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1440a4110(a1, a2, 0xbf3486ea);
    if ((uint8_t)v1 != 0) {
        sub_141a09220(a2, &local_28, a1->f0x8_16);
        *(uint128_t *)a3 = local_28;
        v1 = (uint32_t)v1;
    }
    return v1;
}
