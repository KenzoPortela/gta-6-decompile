#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455bf8b0.h"

void sub_1455bf8b0(void *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    float v1;
    uint128_t v2, v7, v8;
    int32_t v3, v4, v5, v6;

    v1 = (float)a2 * 0.003921569f;
    v2 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)a4, (uint8_t)a3, 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v3 = f32_to_i32_trunc((float)(int32_t)(a3 >> 24) + 0.5f);
    v4 = v3 > 254 ? 255 : v3;
    v5 = f32_to_i32_trunc(f32_fma(f32_fma(v1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), 255.0f, 0.5f));
    v6 = v5 < 255 ? v5 : 255;
    v7 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)(a3 >> 8), (uint8_t)(a3 >> 16), 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v8 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)(a4 >> 8), (uint8_t)(a4 >> 16), 8, 8))), v_fneg32x4(v7)), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v7), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
    *(uint32_u *)a1 = (uint32_t)(v8 >> 32) | ((uint32_t)v8 | (((~(v4 >> 31) & v4) << 24) | (~(v6 >> 31) & v6)));
    return;
}
