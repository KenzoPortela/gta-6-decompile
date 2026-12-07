#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b267c0.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"

uint128_t sub_140b267c0(void)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = sub_144d9df50();
    if (!(as_f32((uint32_t)v1) >= 0.75f)) {
        if (!(0.25f >= as_f32((uint32_t)v1))) {
            return 0;
        }
    }
    v2 = as_f32((uint32_t)v1) * 288.0f;
    if (!(as_f32((uint32_t)v1) > 0.5f)) {
        v3 = v2 + -71.0f;
        return v_select32x4(insert128(v1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v3)), 0, 32));
    }
    v4 = v2 + -216.0f;
    return ~insert128(v1, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
}
