#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ea0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_144fd5ea0(struct class_14667b290 *a1, float a2)
{
    uint128_t v1, v3;
    float v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a2);
    v2 = a1->f0x14_f32 - a1->f0x2c_f32;
    local_28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(v2 + v2);
    local_18 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_14517f8a0(a1, &local_28, &local_18);
    return;
}
