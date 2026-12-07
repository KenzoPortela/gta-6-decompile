#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142812370.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"

int8_t class_1462f8ca0::vf22()
{
    uint128_t v1;

    if ((this->f0x5d9_8 & 0x10) != 0) {
        v1 = this->vt->vf21(this);
        if (as_f32((uint32_t)v1) > 0.0f) {
            return 1;
        }
    }
    return 0;
}
