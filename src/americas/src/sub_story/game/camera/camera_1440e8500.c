#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e8500.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"

float sub_1440e8500(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v2, v3;
    float v4;

    v1 = atan2f(a1 ^ u128(0x8000000080000000, 0x8000000080000000), a2);
    ((void (*)(FD_ANYARGS))sub_140be3690)(  &v2);
    v3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
    v4 = as_f32((uint32_t)v3) + as_f32((uint32_t)v1);
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + 3.1415927f), insert128(v3, as_u32(v4), 0, 32), insert128(v3, as_u32(v4 + 6.2831855f), 0, 32)), insert128(v3, as_u32(v4 + -6.2831855f), 0, 32)));
}
