#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/scene/scene_142139100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"

uint128_t sub_144fd3af0(struct s_144fd3af0_0 *a1, uint8_t a2)
{
    uint128_t v1, v2;

    v1 = sub_144fd3bc0(a1->f0x14_32, *(float_u *)(g_14a15df20 + ((uint64_t)a2 << 2)) * *(float_u *)&g_14a02e340);
    v2 = ((float (*)(FD_ANYARGS))sub_144fd3b80)(a1, 48);
    if (as_f32((uint32_t)v2) > 0.0f) {
        if (!(0.0f >= as_f32((uint32_t)v1))) {
            return insert128(v2, as_u32(as_f32((uint32_t)v2) / as_f32((uint32_t)v1)), 0, 32);
        }
    }
    return v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) <= 0.0f), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) / as_f32((uint32_t)v1)), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
}

float sub_144fd3b80(struct s_144fd3b80_0 *a1)
{
    float v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x8_f32;
    if (!(v1 > 0.0f)) {
        return 0.0f;
    }
    v2 = a1->f0xc_f32;
    v3 = a1->f0x0_32;
    if (!(v2 > 0.0f)) {
        if (v3 != 0) {
            return 1.0f;
        }
        v4 = 0;
    } else {
        v4 = as_u32((float)(int64_t)(uint64_t)v3 / (v2 * v1));
    }
    return as_f32(v4);
}

float sub_144fd3bc0(float a1, float a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3;

    v1 = f32_to_i32_trunc(a1);
    if (__builtin_expect(!!(v1 == 15), 0)) {
        return *(float_u *)&g_147f562ec;
    }
    v2 = (int64_t)v1 << 2;
    v3 = *(float_u *)(g_147f562b0 + v2);
    return f32_fma(a1 - (float)v1, *(float_u *)(g_147f562b4 + v2) - v3, v3) * a2;
}
