#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437264f0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/animation/animation_143726480.h"

int8_t class_1464f2c30::vf11(uint64_t a2, struct s_14067bf30_34 *a3)
{
    uint8_t v1;
    uint128_t v2;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else {
        v2 = sub_142f52240(((struct s_141792e10_0 *)(a3)));
        v1 = as_f32((uint32_t)v2) > this->f0x20_f32;
    }
    return v1;
}
