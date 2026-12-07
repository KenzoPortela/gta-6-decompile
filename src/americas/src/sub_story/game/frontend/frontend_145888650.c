#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c8310.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"

uint128_t sub_145888650(struct s_1404c8310_0 *a1)
{
    uint128_t v1;

    v1 = sub_1458886c0(a1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        v1 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_1404c8310(a1)) / as_f32((uint32_t)v1)), 0, 32);
    }
    return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
}

float sub_1458886c0(struct s_14062dac0_0 *a1)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v1);
    v2 = as_f32((uint32_t)v1) - as_f32((uint32_t)sub_14062dac0(a1));
    return v2;
}
