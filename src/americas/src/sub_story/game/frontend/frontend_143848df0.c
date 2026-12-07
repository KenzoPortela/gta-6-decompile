#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143848df0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t sub_143848df0(float a1, struct s_143848df0_1 *a2)
{
    float v1, v7, v9;
    uint128_t v2, v3, v4, v5, v6, v8;
    uint8_t local_38[16];

    sub_144f2b0e0(local_38);
    v1 = a2->f0x78_f32;
    v2 = *(uint128_t *)((void *)a2 + 112);
    if (1.0f > as_f32(as_u32(*(float_u *)&local_38[8] - v1) & 0x7fffffff)) {
        *(float_u *)&local_38[8] = v1;
    }
    v3 = v_fsub32x4(*(uint128_t *)local_38, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(v7 * v7 * as_f32((uint32_t)v6), -0.5f, 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32);
    v9 = as_f32((uint32_t)v8) / (a1 + 0.5f);
    return sub_1414e18d0(a2, 18, v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v9)), 0, 32)));
}
