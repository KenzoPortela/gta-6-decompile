#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430a8980.h"

void sub_1430a8980(struct s_1430a8980_0 *a1, void *a2)
{
    uint32_t v1, v8, v14;
    float v2, v3, v5, v9, v10, v12, v15, v16, v18;
    uint128_t v4, v6, v7, v11, v13, v17, v19, v20;

    v1 = a1->f0x868_32;
    v2 = a1->f0x7a8_f32 - a1->f0x798_f32;
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32));
    } else if (v1 == 2) {
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), insert128(v6, as_u32(as_f32((uint32_t)v6) + -6.2831855f), 0, 32), v6);
    } else if (v1 == 1) {
        v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v6 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v6)), 0, 32);
    }
    v8 = a1->f0x864_32;
    v9 = a1->f0x7a4_f32 - a1->f0x794_f32;
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    if (__builtin_expect(!!(v8 == 3), 1)) {
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13)), v13, insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.2831855f), 0, 32));
    } else if (v8 == 2) {
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13)), insert128(v13, as_u32(as_f32((uint32_t)v13) + -6.2831855f), 0, 32), v13);
    } else if (v8 == 1) {
        v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v13)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    v14 = a1->f0x860_32;
    v15 = a1->f0x7a0_f32 - a1->f0x790_f32;
    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v17 = fmodf(v16 + v15, 6.2831855f);
    v18 = as_f32((uint32_t)v17) - v16;
    v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
    if (__builtin_expect(!!(v14 == 3), 1)) {
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), v19, insert128(v19, as_u32(as_f32((uint32_t)v19) + 6.2831855f), 0, 32));
    } else if (v14 == 2) {
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), insert128(v19, as_u32(as_f32((uint32_t)v19) + -6.2831855f), 0, 32), v19);
    } else if (v14 == 1) {
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v19 = insert128(v20, as_u32(as_f32((uint32_t)v20) + as_f32((uint32_t)v19)), 0, 32);
    }
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v13, 0, 4, 2, 3), v6, 0, 1, 4, 3), v19, 0, 1, 2, 4);
    return;
}
