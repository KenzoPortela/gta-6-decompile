#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432856e0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"

void sub_1432856e0(void *a1, void *a2, struct s_1432856e0_2 *a3)
{
    uint128_t v1, v3, v6, v7, v8, v9, v10, v11;
    float v2, v4, v5;

    v1 = *(uint128_t *)a3;
    v2 = a3->f0x8_f32;
    v3 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < -0.8f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x3f8e38e3, as_u32(f32_fma(f32_min_x86(-0.35f, v2), 1.111111f, 1.3888888f)), 0, 32)));
    v5 = v4 * *(float_u *)&g_1484de79c;
    v6 = *(uint32_u *)&g_1484de798;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(float_u *)a2 = v4 * *(float_u *)a2;
    v8 = v_fsub32x4(v_sitof32x4(insert128(insert128((uint128_t)*(uint32_u *)&g_1499aa7c0, *(uint32_u *)&g_1499aa7c4, 32, 32), *(uint32_u *)&g_1499aa7c8, 64, 32)), v_sitof32x4(insert128(insert128((uint128_t)*(uint32_u *)&g_1499aa7b8, *(uint32_u *)&g_1499aa7bc, 32, 32), *(uint32_u *)&g_149e74d90, 64, 32)));
    v9 = v_shuffle32x4(v8, v8, 0, 1, 6, 4);
    v10 = rcpps(v9);
    v11 = rcpps(v7);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v3, v1, 0, 5, 2, 3), v3, 0, 1, 6, 4), v_fmuladd32x4(v_fmuladd32x4(v11, v7, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)))), v_fmuladd32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v10, v_fneg32x4(v10)));
    return;
}
