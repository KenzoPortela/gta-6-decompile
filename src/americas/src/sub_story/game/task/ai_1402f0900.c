#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402f0900.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_1440a40c0.h"

int8_t sub_1402f0900(struct s_1402f0900_0 *a1, struct s_1440a40c0_1 *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1440a4110(a1, a2, 0x2546b0e4);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a3 = a1->f0x8_16;
    }
    return v1;
}
