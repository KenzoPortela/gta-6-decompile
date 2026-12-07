#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414bf4e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"

void sub_1414bf4e0(struct s_1414bf4e0_0 *a1, uint128_t a2)
{
    bool v1;
    uint8_t v2, v3;
    uint16_t v4;

    v1 = f32_unordered(as_f32((uint32_t)a2), 1.0f);
    v2 = a1->f0x153_8;
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a2), 1.0f) || v1), 0)) {
        v3 = v2 | 4;
        v4 = f32_to_i32_trunc(as_f32((uint32_t)sub_140286fd0(a2)));
    } else {
        v3 = v2 & 0xfb;
        v4 = 20;
    }
    a1->f0x153_8 = v3;
    a1->f0x14c_16 = v4;
    return;
}
