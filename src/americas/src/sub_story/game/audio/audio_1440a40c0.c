#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440a40c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_1402f0900.h"

void sub_1440a40c0(struct s_1440a40c0_0 *a1, struct s_1440a40c0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t local_20[6];

    v1 = a2->f0x1b8_64;
    if (a1->f0x0_64 != v1) {
        sub_14006e840(a2, local_20, a3);
        if (*(uint8_t *)local_20 == 0) {
            v2 = 0xffff;
        } else {
            v2 = *(uint16_u *)&local_20[4];
        }
        a1->f0x8_16 = v2;
        a1->f0x0_64 = v1;
    }
    return;
}

int8_t sub_1440a4110(struct s_1440a4110_0 *a1, struct s_1440a40c0_1 *a2, uint32_t a3)
{
    sub_1440a40c0(a1, a2, a3);
    return a1->f0x8_16 != 0xffff;
}
