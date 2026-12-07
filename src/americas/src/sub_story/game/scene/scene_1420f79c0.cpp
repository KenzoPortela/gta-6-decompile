#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f79c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"

int8_t class_14662f420::vf25()
{
    uint128_t v1;
    uint8_t v2, v3;
    uint128_t local_38;
    uint8_t local_28[16];

    if (*(uint8_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 250) == 1) {
        local_38 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_38, local_28);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_28,   &v1);
        v2 = !(400.0f > f32_sqrt(as_f32((uint32_t)v1)));
    } else {
        v2 = 1;
    }
    v3 = ((uint8_t)sub_140006170(this->f0x395c_32) ^ 1) & v2;
    return v3;
}
