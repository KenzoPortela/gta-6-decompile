#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"

void sub_1428ebe20(struct s_1428ebe20_0 *a1, float a2)
{
    uint128_t v1, v3, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23;
    float v2, v4, v20, v21;
    bool v8;
    uint8_t v10;
    uint32_t v22;

    v1 = *(uint128_u *)&g_149aa54a8;
    v2 = *(float_u *)&g_14ab49a50;
    v3 = *(uint32_u *)&g_149aa54bc;
    v4 = *(float_u *)&g_14ab49a74;
    v5 = insert128(v_shuffle32x4(*(uint128_t *)&g_149aa54a0, (uint128_t)*(uint32_u *)&g_149aa54a4, 0, 4, 2, 3), (uint64_t)v1, 64, 64);
    v6 = v_shuffle32x4(v_shuffle64x2(v1, 0, 1, 3), *(uint128_u *)&g_149aa54b4, 0, 3, 4, 5);
    v7 = v_shuffle32x4(v6, v6, 0, 2, 7, 5);
    v8 = v2 > 0.0f;
    if (v8 || v4 > 0.0f) {
        v9 = *(uint128_u *)&g_14ab49a6c;
        v10 = v4 > 0.0f;
        v11 = *(uint128_t *)&g_14ab49a60;
        v12 = insert128(v_shuffle32x4(*(uint128_u *)&g_14ab49a58, (uint128_t)*(uint32_u *)&g_14ab49a5c, 0, 4, 2, 3), (uint64_t)v11, 64, 64);
        v13 = *(uint32_u *)&g_14ab49a54;
        v14 = v_shuffle32x4(v_shuffle64x2(v11, 0, 1, 3), v9, 0, 3, 4, 5);
        v15 = v_shuffle32x4(v14, v14, 0, 2, 7, 5);
        if (__builtin_expect(!!((!(v2 > 0.0f) | v10) == 0), 0)) {
            v3 = v13;
            v5 = v12;
            v7 = v15;
        }
        if ((v8 & v10) == 1) {
            v16 = *(uint128_u *)&g_14ab49a84;
            v17 = v_shuffle32x4(v_shuffle64x2(v16, 0, 1, 3), *(uint128_u *)&g_14ab49a90, 0, 3, 4, 5);
            v3 = v_shuffle32x4(v9, v9, 3, 3, 7, 7);
            v5 = insert128(v_shuffle32x4(*(uint128_u *)&g_14ab49a7c, (uint128_t)*(uint32_u *)&g_14ab49a80, 0, 4, 2, 3), (uint64_t)v16, 64, 64);
            v7 = v_shuffle32x4(v17, v17, 0, 2, 7, 5);
        }
    } else {
        v18 = *(uint128_u *)&g_149aa5488;
        v19 = v_shuffle32x4(v_shuffle64x2(v18, 0, 1, 3), *(uint128_u *)&g_149aa5494, 0, 3, 4, 5);
        v13 = *(uint32_u *)&g_149aa549c;
        v12 = insert128(v_shuffle32x4(*(uint128_t *)&g_149aa5480, (uint128_t)*(uint32_u *)&g_149aa5484, 0, 4, 2, 3), (uint64_t)v18, 64, 64);
        v15 = v_shuffle32x4(v19, v19, 0, 2, 7, 5);
    }
    v20 = 1.0f / as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == as_f32((uint32_t)v3)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v3)), 0, 32)));
    v21 = (a2 - as_f32((uint32_t)v3)) * v20;
    v22 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
    v23 = v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 432) = v_fmuladd32x4(v23, v_fsub32x4(v12, v5), v5);
    *(uint128_t *)((void *)a1 + 448) = v_fmuladd32x4(v23, v_fsub32x4(v15, v7), v7);
    a1->f0x1a0_64 = v_fmul32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0));
    *(uint128_t *)((void *)a1 + 464) = v5;
    *(uint128_t *)((void *)a1 + 480) = v7;
    *(uint128_t *)((void *)a1 + 496) = v12;
    *(uint128_t *)((void *)a1 + 512) = v15;
    a1->f0x3e0_32 = v22;
    return;
}
