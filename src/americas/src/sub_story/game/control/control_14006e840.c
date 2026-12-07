#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"

int8_t sub_14006e840(struct s_1400746e0_0 *a1, struct s_14006e840_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_c;

    if ((uint8_t)sub_1400746e0(a1, a3, &local_c) == 0) {
        a2->f0x4_8 = 0;
        v1 = 0;
    } else {
        v2 = local_c;
        a2->f0x4_32 = v2;
        v1 = 1;
    }
    a2->f0x0_8 = v1;
    return v1;
}
