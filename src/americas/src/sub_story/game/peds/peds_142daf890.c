#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142daf890.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"

int32_t sub_142daf890(struct s_142daf890_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!((v1 >> 13) & 1), 0)) {
        v2 = a1->f0x1534_32;
        v3 = (v1 >> 17) & 1;
        v4 = atan2f(*(uint128_u *)((void *)a1 + 1104) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x454_32);
        v5 = v_fsub32x4(v_shuffle32x4(v4, (uint128_t)*(uint32_u *)a2, 0, 4, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
        v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v7 = v_fadd32x4(v6, v5);
        v8 = fmodf(v7, 6.2831855f);
        v9 = v_fsub32x4(v_shuffle32x4(v8, as_u128(fmodf(v_shuffle32x4(v7, v7, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v6);
        v10 = v_select32x4(v_fcmp_ole32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v9);
        v11 = v_select32x4(v_fcmp_ole32x4(0, v10), v10, v_fadd32x4(v10, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
        return sub_142dafa50(a1, a2, a3, (uint8_t)(!(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & 0x7fffffff) > 3.1415927f) ? v3 : (uint32_t)(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)) > 3.1415927f)));
    }
    return 0;
}

int8_t sub_142dafa50(struct s_142dafa50_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    float v1, v2, v3, v4, v6, v8, v18, v19, v21;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v22;
    uint8_t local_a8[16];

    if ((a1->f0x11_8 & 0x20) == 0) {
        return 0;
    }
    *(uint128_t *)local_a8 = 0;
    if ((uint8_t)sub_142dab780(a1, local_a8, 0, a3) == 0) {
        return 0;
    }
    v2 = *(float_u *)a2;
    v1 = a1->f0x1534_f32;
    v3 = v1 - v2;
    v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v5 = fmodf(v4 + v3, 6.2831855f);
    v6 = as_f32((uint32_t)v5) - v4;
    v7 = insert128(v5, as_u32(v6), 0, 32);
    if (!(-3.1415927f >= v6) && !(as_f32(as_u32(v6) & 0x7fffffff) > 0.01f)) {
        return 0;
    }
    if (a4 == 0) {
        v8 = *(float_u *)&local_a8[4];
        v9 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v8), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0));
        v10 = v_select32x4(v_fcmp_ole32x4(0, v9), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v11 = v_fadd32x4(v10, v9);
        v12 = fmodf(v11, 6.2831855f);
        v13 = v_fsub32x4(v_shuffle32x4(v12, as_u128(fmodf(v_shuffle32x4(v11, v11, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v10);
        v14 = v_select32x4(v_fcmp_ole32x4(v13, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13);
        v15 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
        v16 = v_fcmp_ole32x4(0, v14);
    } else {
        v8 = *(float_u *)local_a8;
        v17 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, v7);
        v18 = v1 - v8;
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        v14 = v_shuffle32x4(v17, v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32)), 0, 4, 2, 3);
        v15 = u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb);
        v16 = v_fcmp_ole32x4(0, v14);
    }
    v22 = v_select32x4(v16, v14, v_fadd32x4(v14, v15));
    if (__builtin_expect(!!(as_f32((uint32_t)v22) > as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3))), 0)) {
        *(float_u *)a2 = v8;
        return 1;
    }
    return 0;
}
