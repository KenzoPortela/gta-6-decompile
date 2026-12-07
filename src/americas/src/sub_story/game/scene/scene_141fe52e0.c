#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe52e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"

int32_t sub_141fe52e0(struct s_141fe52e0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0xec_32;
    if (v1 - 4 > 2) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_140bfdab0(v1, a1->f0xf0_32, 0) != 0 || a1->f0xc8_32 == 0xcae790ca) {
        return 0;
    }
    v2 = a1->f0x14d_8;
    if ((v2 & 2) != 0 || (v2 & 1) != 0) {
        return 0;
    }
    rsi = 0;
    return (rsi & 0xffffffffffffff00) | 1;
}
