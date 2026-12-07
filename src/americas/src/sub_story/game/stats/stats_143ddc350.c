#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddc350.h"

float sub_143ddc350(uint128_t a1)
{
    float v1, v5, v6, v7, v11, v14, v17, v20;
    uint128_t v2, v3, v9, v10, v13, v16, v19, v22;
    uint64_t v4, v8, v12, v15, v18, v21;
    uint32_t v23, v24;
    uint8_t local_6c[4];

    v1 = as_f32((uint32_t)a1) - *(float_u *)&g_146c32268;
    v2 = insert128(a1, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)v2), v1) > 1e-6f), 0)) {
        v3 = insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.5625f), 0, 32);
        v4 = *(uint64_u *)modff;
        v5 = f32_min_x86(as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(v3, local_6c, v2)), 1.0f);
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.625f), 0, 32), local_6c));
        v7 = f32_min_x86(v6, v5);
        v8 = v5 > v6;
        v9 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.75f), 0, 32), local_6c);
        v10 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.42857143f), 0, 32), local_6c);
        v11 = f32_min_x86(as_f32((uint32_t)v9), v7);
        v12 = !(v7 > as_f32((uint32_t)v9)) ? v8 : 2;
        v13 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.5294118f), 0, 32), local_6c);
        v14 = f32_min_x86(as_f32((uint32_t)v10), v11);
        v15 = !(v11 > as_f32((uint32_t)v10)) ? v12 : 3;
        v16 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.8f), 0, 32), local_6c);
        v17 = f32_min_x86(as_f32((uint32_t)v13), v14);
        v18 = !(v14 > as_f32((uint32_t)v13)) ? v15 : 4;
        v19 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.6666667f), 0, 32), local_6c);
        v20 = f32_min_x86(as_f32((uint32_t)v16), v17);
        v21 = !(v17 > as_f32((uint32_t)v16)) ? v18 : 5;
        v22 = ((fn_t)v4)(insert128(a1, as_u32(as_f32((uint32_t)a1) * 0.6f), 0, 32), local_6c);
        *(uint32_u *)&g_146c32268 = a1;
        v23 = *(uint32_u *)(g_14654fc80 + ((!(f32_min_x86(as_f32((uint32_t)v19), v20) > as_f32((uint32_t)v22)) ? (!(v20 > as_f32((uint32_t)v19)) ? v21 : 6) : 7) << 2));
        *(uint32_u *)&g_146c3226c = v23;
        v24 = v23;
    } else {
        v24 = *(uint32_u *)&g_146c3226c;
    }
    return as_f32(v24);
}
