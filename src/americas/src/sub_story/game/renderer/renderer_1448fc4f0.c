#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc4f0.h"

void sub_1448fc4f0(struct s_1448fc4f0_0 *a1, uint128_t a2, float a3, float a4)
{
    float v1, v2, v4;
    uint128_t v3;

    a1->f0x0_32 = a2;
    a1->f0x4_f32 = a3;
    a1->f0x8_32 = 0x3f800000;
    a1->f0xc_f32 = a4;
    a1->f0x10_32 = a2;
    v1 = 1.0f / a4;
    v2 = as_f32((uint32_t)a2) * v1;
    a1->f0x14_f32 = v2;
    v3 = v_fmul32x4(v_shuffle32x4(insert128(a2, as_u32(v2), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0));
    a1->f0x18_64 = v3;
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) * v1;
    a1->f0x20_f32 = v4;
    a1->f0x24_f32 = as_f32((uint32_t)a2) * as_f32((uint32_t)a2) * a3;
    a1->f0x28_f32 = as_f32((uint32_t)v3) * a3;
    a1->f0x2c_f32 = v4 * a3;
    a1->f0x30_f32 = f32_sqrt(a3);
    return;
}
