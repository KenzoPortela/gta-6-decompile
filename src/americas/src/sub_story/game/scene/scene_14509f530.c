#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14509f530.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc890.h"

void sub_14509f530(uint32_t a1, void *a2)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;

    v1 = f32_to_i32_trunc(f32_fma(*(float_u *)&g_14ab490f4, 255.0f, 0.5f));
    v2 = v1 < 255 ? v1 : 255;
    v3 = a1;
    v4 = v_lshrv32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
    v5 = v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4((uint128_t)*(uint64_u *)&g_14ab490f8, u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0);
    v6 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v4, 16), 16), v_ashr32x4(v_shl32x4(v5, 16), 16)), v_mul32x4(v_ashr32x4(v4, 16), v_ashr32x4(v5, 16)));
    v7 = v_shlv32x4(v_zext16to32x4((uint64_t)v_lshr16x8(v_mulhiu16x8(v_add16x8(v_shuffle16x8(v6, v6, 0, 2, 2, 3, 4, 5, 6, 7), 0x800080), u128(0x8081808180818081, 0x8081808180818081)), 7)), u128(0x1000000008, 0x1000000008));
    *(uint32_u *)a2 = (uint32_t)(v7 >> 32) + (a1 & 0xff000000) + ((uint32_t)v7 + (uint16_t)((uint8_t)a1 * (uint32_t)(~(v2 >> 31) & v2) + 128) / 255);
    return;
}
