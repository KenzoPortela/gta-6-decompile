#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425abf50.h"

void class_1461fee40__vf2(uint128_t a1, uint32_t a2, uint128_t a3, void *a4)
{
    uint32_t v1;
    float v2, v4, v5, v7, v8;
    uint128_t v3, v6;

    if (a4 == NULL) {
        return;
    }
    v1 = a2 - 7;
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = as_f32((uint32_t)a3);
        *(float_u *)a4 = v2;
        return;
    case 1: case 2: case 3:
        return;
    case 4:
        v3 = exp2f(f32_fma(as_f32((uint32_t)a3), 11.513367f, -11.513367f));
        v4 = as_f32((uint32_t)v3) * 24000.0f;
        v5 = as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v4)), 0, 32)));
        break;
    case 5:
        v6 = exp2f(f32_fma(as_f32((uint32_t)a3), 11.513367f, -11.513367f));
        v7 = as_f32((uint32_t)v6) * 24000.0f;
        v5 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v7)), 0, 32)));
        break;
    case 6:
        v8 = as_f32(((uint32_t)a3 & 0x7fffff) | 0x3f800000);
        v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + -1e-5f), insert128(a1, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)a3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        *(float_u *)a4 = v2;
        return;
    case 7:
        v2 = (float)(int32_t)(int16_t)f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(a3))) * 3986.3137f);
        *(float_u *)a4 = v2;
        return;
    default:
        __unreachable();
    }
    v2 = f32_round_trunc(v5);
    *(float_u *)a4 = v2;
    return;
}
