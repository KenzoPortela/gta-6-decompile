#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144218730.h"
#include "americas/src/sub_story/game/control/control_14074eb20.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"

uint128_t class_1466416c0::vf1()
{
    uint128_t v1, v5;
    float v2, v3, v4, v6, v7, v8;
    uint32_t local_c;

    if ((uint8_t)sub_14074eb80(((void *)(sub_144fce550())), &local_c) == 0) {
        v1 = 0;
    } else {
        v2 = as_f32(local_c);
        v3 = this->f0x18_f32;
        v4 = this->f0x1c_f32;
        v5 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = f32_max_x86(as_f32((uint32_t)v5), v2);
        v7 = v4 - v3;
        if (v7 >= 1e-6f) {
            v8 = (v6 - v3) / v7;
            v1 = ~insert128(v5, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32);
        } else {
            v1 = (uint128_t)(uint32_t)-(int32_t)(v4 <= v6) & 0x3f800000;
        }
    }
    return v1;
}
