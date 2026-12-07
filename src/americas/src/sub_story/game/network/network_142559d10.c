#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142559d10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"

uint128_t sub_142559d10(uint128_t a1, uint128_t a2)
{
    float v1, v2, v3, v6;
    uint128_t v4, v5;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = as_f32((uint32_t)a2) - as_f32((uint32_t)a1);
    v3 = f32_fma(-v1, 0.5f, -0.0f);
    v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 < v3), 0, 32), insert128(0x3f000000, as_u32(v3), 0, 32), (uint128_t)as_u32(f32_min_x86(v1 * 0.5f, v2)));
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), a2, a1);
    v6 = as_f32((uint32_t)v4) + as_f32((uint32_t)a1);
    if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
        a1 = a2;
    }
    return v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v6 < as_f32((uint32_t)v5)), 0, 32), v5, insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), v6)), 0, 32));
}
