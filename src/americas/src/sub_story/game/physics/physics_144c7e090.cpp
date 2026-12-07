#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7e090.h"
#include "americas/src/sub_story/game/network/network_141a597c0.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/network/network_144c7a210.h"
#include "americas/src/sub_story/game/physics/physics_144c7dfd0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_14670f200::vf37()
{
    void *v1;
    struct s_144c7e090_32 *v2;
    struct s_144c7e090_33 *v3;
    float v4, v7;
    uint32_t v5;
    uint128_t v6;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 9) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c7e090_32 *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c7e090_33 *)this->f0x8_64;
    v4 = v3->f0x3c_f32;
    v5 = v3->f0x38_32 - 1;
    if (v5 > 3) {
        v6 = (uint128_t)as_u32(v4);
        sub_141b55370(v2, v6, 0, 1); return;
    }
    v7 = v2->f0x108_f32;
    switch ((uint64_t)v5) {
    case 0:
        v6 = (uint128_t)as_u32(v4 + v7);
        break;
    case 1:
        v6 = (uint128_t)as_u32(v7 - v4);
        break;
    case 2:
        v6 = (uint128_t)as_u32(v4 * v7);
        break;
    case 3:
        if (v4 != 0.0f) {
            v6 = (uint128_t)as_u32(v7 / v4);
        } else {
            v6 = (uint128_t)as_u32(v4);
        }
        break;
    default:
        __unreachable();
    }
    sub_141b55370(v2, v6, 0, 1); return;
}
