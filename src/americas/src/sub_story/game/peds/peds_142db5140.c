#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db5140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/network/network_1458a8660.h"

uint64_t sub_142db5140(struct s_14062de50_0 *a1, float a2, float a3)
{
    uint128_t v1, v3;
    float v2;
    uint64_t v4, v5;

    if (a2 > 0.0f) {
        ((void * (*)(FD_ANYARGS))sub_14062de50)(a1,   &v1);
        v2 = as_f32((uint32_t)v1) - a2;
        v3 = ((float (*)(FD_ANYARGS))sub_1458a8660)(a1,   &v4);
        v5 = (v4 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v3) + a3 > v2);
    } else {
        v5 = 0;
    }
    return v5;
}
