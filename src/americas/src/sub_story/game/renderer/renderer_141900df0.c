#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141900df0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_141900df0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    float v10, v13, v14;
    uint8_t v11;
    bool v12;
    uint8_t local_38[16];

    v1 = (void *)a5;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_144e40a00(v2, local_38);
        v3 = *(uint128_t *)local_38;
        v4 = *(uint32_u *)&local_38[8];
    }
    v5 = v_fmul32x4(v3, v3);
    v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v9, v4, 0, 4, 2, 3), v9, 0, 1, 4, 4);
    *(uint8_t *)a4 = as_f32((uint32_t)v9) > *(float_u *)&g_149aa3554;
    *(uint8_t *)v1 = as_f32((uint32_t)v9) > *(float_u *)&g_149aa3558 + 0.1f;
    v10 = *(float_u *)&g_149aa3554;
    v11 = *(uint8_t *)a4;
    v12 = v11 == 0;
    if (v11 != 0) {
        v13 = v10;
    } else {
        v13 = *(float_u *)&g_149aa3550;
    }
    if (!v12) {
        v10 = *(float_u *)&g_149aa3558;
    }
    v14 = (as_f32((uint32_t)v9) - v13) / (v10 - v13);
    *(uint32_u *)a3 = ~insert128(v9, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v14)), 0, 32);
    return;
}
