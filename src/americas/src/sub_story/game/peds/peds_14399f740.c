#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399f740.h"
#include "americas/src/sub_story/game/network/network_1406ce390.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"

void sub_14399f740(struct s_14399f740_0 *a1, uint128_t a2, float a3)
{
    float v1, v2, v3;

    v1 = a1->f0x98_f32;
    if (!(v1 > a3)) {
        if (!(a3 >= 0.0f) || !(0.0f > v1)) {
            v2 = a1->f0x80_f32;
        } else {
            a1->f0x34_32 = 17;
            v2 = 0.0f;
        }
        v3 = v1;
    } else {
        a1->f0x34_32 = 16;
        v2 = 0.0f;
        v3 = v1 + -2.0f;
    }
    a1->f0x80_f32 = v2 + as_f32((uint32_t)a2);
    if (v1 >= -1.0f) {
        a1->f0x90_f32 = (a3 - v3) * 30.0f / as_f32((uint32_t)a2);
    }
    sub_1406ce680(a1, a2);
    a1->f0x98_f32 = a3;
    return;
}
