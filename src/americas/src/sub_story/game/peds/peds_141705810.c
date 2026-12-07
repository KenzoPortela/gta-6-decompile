#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141705810.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

void sub_141705810(struct s_141705810_0 *a1, uint128_t a2)
{
    float v1, v3, v5, v6, v10, v12;
    uint128_t v2, v4, v7, v8, v9, v11, v13;

    v1 = as_f32((uint32_t)a2) + -0.6981317f;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, 0xc0490fdb));
    v4 = fmodf(v3 + v1, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = as_f32((uint32_t)a2) + 0.6981317f;
    v7 = insert128(a2, as_u32(v6), 0, 32);
    v8 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v9 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 2.443461f), v2, v8), v8);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, 0xc0490fdb));
    v11 = fmodf(v10 + v6, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    sub_141705970(a1, *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 248), v9, v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 3.8397245f), v7, v13), v13)); return;
}

void sub_141705970(struct s_141705970_0 *a1, uint16_t a2, float a3, float a4)
{
    float v1, v2, v3, v5, v7, v9, v11;
    uint128_t v4, v6, v8, v10, v12;

    v1 = (float)(int32_t)(uint32_t)a2;
    v2 = a4 - a3;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, 0xc0490fdb));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), u128(0x38c9116d38c9116d, 0x38c9116d38c9116d), insert128(v4, as_u32(v5 * 3.051851e-5f), 0, 32));
    v7 = f32_fma(v1, as_f32((uint32_t)v6), a3);
    v8 = insert128(v6, as_u32(v7), 0, 32);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v7 + v9, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    a1->f0x15b0_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), v8, v12), v12);
    return;
}
