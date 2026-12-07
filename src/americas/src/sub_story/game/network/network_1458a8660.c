#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"

float sub_1458a8660(struct s_1407bc510_0 *a1)
{
    float v1, v3;
    uint128_t v2;

    v1 = f32_max_x86(0.0f, as_f32((uint32_t)sub_1418d8b00(a1)));
    if ((uint8_t)sub_141bbb550(a1) != 0) {
        ((void (*)(FD_ANYARGS))sub_1407bc500)(a1,   &v2);
        v3 = f32_max_x86(v1, as_f32((uint32_t)v2));
    } else {
        v3 = v1;
    }
    return v3 + 1.0f;
}
