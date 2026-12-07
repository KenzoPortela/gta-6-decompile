#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14464fae0.h"

uint128_t sub_14464fae0(uint128_t a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a1) * 0.004761905f * as_f32((uint32_t)a2);
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v1)), 0, 32));
}
