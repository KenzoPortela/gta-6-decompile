#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442e6c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/audio/audio_1409749c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d6a70__vf4(uint64_t a1, struct s_1442e6c10_1 *a2)
{
    uint32_t v1;
    uint64_t local_18;

    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return 0;
    }
    if (sub_144e6ea00(a2, 0) == 0) {
        v1 = 0;
    } else {
        local_18 = 0;
        if ((uint8_t)sub_1409749c0(a2, &local_18) == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(local_18 + 64) == 0;
        }
    }
    return v1;
}
