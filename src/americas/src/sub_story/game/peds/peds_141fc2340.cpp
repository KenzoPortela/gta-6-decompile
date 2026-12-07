#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc2340.h"
#include "americas/src/sub_story/game/streaming/streaming_14141d6d0.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"

int32_t class_1463270e0::vf6()
{
    uint128_t v1;
    float v2, v3;
    uint8_t v4;

    v1 = sub_144d9df50();
    v2 = this->f0x10_f32;
    v3 = this->f0x18_f32;
    if (!(v3 > v2)) {
        v4 = v_fcmp_ole32x4((uint128_t)as_u32(v2), v1) | v_fcmp_olt32x4(v1, (uint128_t)as_u32(v3));
    } else {
        v4 = v_fcmp_ole32x4((uint128_t)as_u32(v2), v1) & v_fcmp_olt32x4(v1, (uint128_t)as_u32(v3));
    }
    return (uint32_t)v4 & 1;
}
