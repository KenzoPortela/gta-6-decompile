#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230f9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"

int8_t class_1461abc90::vf16()
{
    uint128_t v1, v2, v6;
    float v3, v4;
    bool v5;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = v3 > 1e-12f;
    v6 = (uint128_t)as_u32(v4 * -0.5f * f32_fma(v4, v3 * v4, -3.0f));
    this->f0x2dc_64 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1), 0x3f800000);
    return v5;
}
