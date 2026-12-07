#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442e6d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/audio/audio_1409749c0.h"
#include "americas/src/sub_story/game/stats/stats_1442e6c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465cbf00::vf4(struct s_14002dec0_36 *a2)
{
    float v1;
    uint64_t local_18;

    if (sub_144f96a30(a2->f0x80_64) != 0) {
        local_18 = 0;
        if ((uint8_t)sub_1409749c0(a2, &local_18) != 0) {
            v1 = *(float_u *)(local_18 + 292);
            return (uint32_t)*(uint8_t *)(((char *)((void *)this)) + (!(0.101f >= v1) ? (uint64_t)!(1.501f >= v1) + 17 : 16));
        }
    }
    return 0;
}
