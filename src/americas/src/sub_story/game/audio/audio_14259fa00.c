#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259fa00.h"

uint128_t sub_14259fa00(float a1)
{
    float v1, v2, v3, v4, v5, v6, v7;
    v256_t v8;
    uint128_t v9, v10, v11;

    v1 = f32_fma(a1, 0.027052762f, -1.7300241f);
    v2 = v1 * v1;
    v3 = v2 * v1;
    v4 = v3 * v1;
    v5 = v4 * v1;
    v6 = v5 * v1;
    v7 = v6 * v1;
    v8 = v_fmul32x8(concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3cdd9dc1, as_u32(v5), 0, 32), insert128(0x3cdd9dc1, as_u32(v6), 0, 32), 0, 4, 2, 3), insert128(0x3cdd9dc1, as_u32(v7), 0, 32), 0, 1, 4, 3), insert128(0x3cdd9dc1, as_u32(v7 * v1), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3cdd9dc1, as_u32(v1), 0, 32), insert128(0x3cdd9dc1, as_u32(v2), 0, 32), 0, 4, 2, 3), insert128(0x3cdd9dc1, as_u32(v3), 0, 32), 0, 1, 4, 3), insert128(0x3cdd9dc1, as_u32(v4), 0, 32), 0, 1, 2, 4)), *(v256_u *)&g_14615eba0);
    v9 = v_fadd32x4(v_shuffle32x4(extract128_256(v8, 128), trunc128_256(v8), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v8, 128), trunc128_256(v8), 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1 + -128.0f), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), (uint128_t)(uint32_t)-(int32_t)(0.0f <= a1 + -4.99f) & insert128(v11, as_u32(as_f32((uint32_t)v11) + -62.4395f), 0, 32));
}

float sub_14259fae0(float a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1;
    float v2;

    v1 = sub_14259fa00(a3);
    v2 = f32_min_x86(as_f32((uint32_t)v1), a1);
    return as_f64(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) != 0.0f), 0, 32), insert128(v1, as_u32(v2 - a1), 0, 32), insert128(v1, as_u32(v2), 0, 32)));
}
