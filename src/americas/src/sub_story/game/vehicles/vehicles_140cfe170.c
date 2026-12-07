#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_144e52490.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/control/control_1454b82c0.h"

void sub_140cfe170(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v23;
    uint64_t v5, v16, v17, v18, v20;
    bool v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v19, v21, v22;
    uint8_t local_38[24];

    v1 = (void *)a5;
    v2 = (void *)a6;
    sub_1454b82c0(a1, a2, a3, a4, v1, v2);
    sub_144e52490(local_38);
    v3 = sub_140cfe360(local_38);
    v4 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < -3.14f), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.28f), 0, 32), v3);
    v5 = -(int32_t)!(as_f32((uint32_t)v4) >= -3.14f);
    v6 = as_f32((uint32_t)v4) >= -2.77f;
    v7 = as_f32((uint32_t)v4) >= -2.42f;
    v8 = as_f32((uint32_t)v4) >= -1.57f;
    v9 = as_f32((uint32_t)v4) >= -0.45f;
    v10 = as_f32((uint32_t)v4) >= -0.22f;
    v11 = as_f32((uint32_t)v4) >= -0.04f;
    v12 = as_f32((uint32_t)v4) >= 0.0f;
    v13 = as_f32((uint32_t)v4) >= 0.3f;
    v14 = as_f32((uint32_t)v4) >= 1.57f;
    v15 = as_f32((uint32_t)v4) >= 2.57f;
    v16 = as_f32((uint32_t)v4) >= 3.09f ? 12 : (v15 ? 11 : (v14 ? 10 : (v13 ? 9 : (v12 ? 8 : (v11 ? 7 : (v10 ? 6 : (v9 ? 5 : (v8 ? 4 : (v7 ? 3 : (v6 ? 2 : (!(as_f32((uint32_t)v4) >= -3.09f) ? v5 : 1)))))))))));
    v17 = !(as_f32((uint32_t)v4) >= 3.09f) ? (v15 ? 12 : (v14 ? 11 : (v13 ? 10 : (v12 ? 9 : (v11 ? 8 : (v10 ? 7 : (v9 ? 6 : (v8 ? 5 : (v7 ? 4 : (v6 ? 3 : (as_f32((uint32_t)v4) >= -3.09f ? 2 : v5 | 1))))))))))) : 0;
    v18 = v17 << 3;
    v19 = *(float_u *)(g_1465e1e10 + v18);
    v20 = v16 << 3;
    v21 = *(float_u *)(g_1465e1e10 + v20);
    *(uint32_u *)a4 = *(uint32_u *)(g_1465e1e14 + v20);
    *(uint32_u *)v1 = *(uint32_u *)(g_1465e1e14 + v18);
    v22 = (as_f32((uint32_t)v4) - v21) / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < v21), (uint128_t)as_u32(v19 + 6.2831855f), (uint128_t)as_u32(v19))) - v21);
    v23 = ~insert128(v4, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
    *(uint32_u *)v2 = v23;
    *(uint32_u *)v2 = (uint32_t)sub_14528ef00(*(uint64_u *)&g_149aae578, *(uint32_u *)(g_149aae3f8 + ((int64_t)*(int32_u *)a4 << 4)), v23);
    return;
}

float sub_140cfe360(struct s_140cfe360_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    a1->f0x4_32 = 0;
    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    *(uint128_t *)a1 = v6;
    v7 = v_shuffle32x4(v_fmul32x4(v6, 0x3f800000), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return atan2f(v_shuffle32x4(v6, v6, 2, 3, 4, 5), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
}
