#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143404810.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

uint128_t sub_143404810(uint128_t a1, uint8_t a2, void *a3, uint32_t a4)
{
    float v1, v2;
    uint128_t v3, v4, v5;

    v1 = *(float_u *)&g_14abbd860;
    v2 = as_f32((uint32_t)a1) - *(float_u *)(a3 + (uint64_t)a4 * 48 + 104);
    if (v1 > as_f32(as_u32(v2) & 0x7fffffff)) {
        v3 = 0;
    } else {
        v4 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000));
        v3 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v2), 0, 32);
    }
    if ((a2 & 1) != 0) {
        v5 = 0;
    } else {
        v5 = v3;
    }
    if (a4 != 1) {
        v5 = v3;
    }
    return v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), v5, v3);
}
