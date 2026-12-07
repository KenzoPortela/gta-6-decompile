#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"

uint128_t sub_144fb8420(float a1, uint128_t a2, uint128_t a3)
{
    float v1, v3, v11, v13;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + a1, 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    if (as_f32(as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) & 0x7fffffff) > 6.2831845f) {
        return v4;
    }
    v5 = v_shuffle32x4(a2, a3, 0, 4, 2, 3);
    v6 = v_select32x4(v_fcmp_ole32x4(0, v5), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v7 = v_fadd32x4(v6, v5);
    v8 = fmodf(v7, 6.2831855f);
    v9 = v_fsub32x4(v_shuffle32x4(v8, as_u128(fmodf(v_shuffle32x4(v7, v7, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v6);
    v10 = v_fcmp_ugt32x4(v9, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    if ((~v_shuffle32x4(v10, v10, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm1, __clobbered_xmm1) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + as_f32((uint32_t)a3), 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        v9 = v_select32x4(v_shl32x4(insert128(v10, (uint32_t)(-3.1415927f >= v13), 32, 32), 31), v_shuffle32x4(v9, 0x40490fdb, 0, 4, 2, 3), v_shuffle32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v12, as_u32(v13), 0, 32), 0, 4, 2, 3));
    }
    v14 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    if (as_f32((uint32_t)v9) > as_f32((uint32_t)v14)) {
        if (as_f32((uint32_t)v14) >= as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)v9)), 0, 32), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32)))) {
            return v4;
        }
    } else if (as_f32((uint32_t)v4) >= as_f32((uint32_t)v9) && as_f32((uint32_t)v14) >= as_f32((uint32_t)v4)) {
        return v4;
    }
    v15 = (uint32_t)v4;
    v16 = v_fsub32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9);
    v17 = v_select32x4(v_fcmp_ole32x4(0, v16), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v18 = v_fadd32x4(v17, v16);
    v19 = fmodf(v18, 6.2831855f);
    v20 = v_fsub32x4(v_shuffle32x4(v19, as_u128(fmodf(v_shuffle32x4(v18, v18, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v17);
    v21 = v_select32x4(v_fcmp_ole32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    return v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3))), 0, 32), v9, v14);
}
