#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cccc0.h"

float sub_1456cccc0(float a1, float a2, uint128_t a3)
{
    float v1, v3, v4, v5;
    uint128_t v2;

    v1 = as_f32((uint32_t)a3) - a2;
    v2 = insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), v1) / (a1 * 0.5f);
    v4 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v3)), 0, 32)));
    if (!(v4 > 0.0f)) {
        v5 = 0.5f;
    } else if (!(1.0f > v4)) {
        v5 = -0.5f;
    } else {
        v5 = as_f32((uint32_t)as_u128(cosf(v4 * 3.1415927f))) * 0.5f;
    }
    return 0.5f - v5;
}
