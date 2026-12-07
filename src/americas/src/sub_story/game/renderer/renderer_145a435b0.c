#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a435b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9ac0.h"

int32_t sub_145a435b0(uint32_t a1, struct s_145a435b0_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141ce9ac0_0 *v2;
    float v3, v7, v8, v9, v10, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33;
    uint128_t v4, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34;
    uint32_t v5;
    uint64_t v6;

    v1 = a5;
    if (a2 == NULL) {
        return 0;
    }
    v2 = (struct s_141ce9ac0_0 *)a2->f0x8_64;
    v3 = as_f32((uint32_t)a3) + 3.1415927f;
    v4 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 6.2831855f), insert128(a3, as_u32(v3), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) + 9.424778f), 0, 32)), insert128(a3, as_u32(as_f32((uint32_t)a3) + -3.1415927f), 0, 32));
    if (v1 != 0) {
        v5 = 0;
        do {
            if (a4 != v5) {
                v6 = a1 != v5;
                v7 = *(float_u *)sub_141ce9ac0(v2, v5);
                v8 = *(float_u *)(g_14617ad78 + (v6 << 2));
            } else {
                v7 = *(float_u *)sub_141ce9ac0(v2, v5);
                v8 = 0.28797933f;
            }
            v9 = as_f32((uint32_t)v4) - v7;
            v10 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + 3.1415927f), insert128(v4, as_u32(v9), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f + v9), 0, 32)), insert128(0xc0c90fdb, as_u32(-6.2831855f + v9), 0, 32)));
            if (v8 >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10)) {
                return v5;
            }
            v5 = v5 + 1;
        } while (v5 != 12);
        return 0;
    }
    v11 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 0);
    v12 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + 3.1415927f), insert128(v4, as_u32(v11), 0, 32), insert128(v4, as_u32(v11 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v11 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12))) {
        return 0;
    }
    v13 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 1);
    v14 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v13 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 3.1415927f), insert128(v4, as_u32(v13), 0, 32), insert128(v4, as_u32(v13 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v13 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14))) {
        return 1;
    }
    v15 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 2);
    v16 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v15 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + 3.1415927f), insert128(v4, as_u32(v15), 0, 32), insert128(v4, as_u32(v15 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v15 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16))) {
        return 2;
    }
    v17 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 3);
    v18 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 3.1415927f), insert128(v4, as_u32(v17), 0, 32), insert128(v4, as_u32(v17 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v17 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v18 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v18))) {
        return 3;
    }
    v19 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 4);
    v20 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v19 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + 3.1415927f), insert128(v4, as_u32(v19), 0, 32), insert128(v4, as_u32(v19 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v19 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v20 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v20))) {
        return 4;
    }
    v21 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 5);
    v22 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v21 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + 3.1415927f), insert128(v4, as_u32(v21), 0, 32), insert128(v4, as_u32(v21 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v21 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22))) {
        return 5;
    }
    v23 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 6);
    v24 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 3.1415927f), insert128(v4, as_u32(v23), 0, 32), insert128(v4, as_u32(v23 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v23 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24))) {
        return 6;
    }
    v25 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 7);
    v26 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 3.1415927f), insert128(v4, as_u32(v25), 0, 32), insert128(v4, as_u32(v25 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v25 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26))) {
        return 7;
    }
    v27 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 8);
    v28 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v27 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27 + 3.1415927f), insert128(v4, as_u32(v27), 0, 32), insert128(v4, as_u32(v27 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v27 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28))) {
        return 8;
    }
    v29 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 9);
    v30 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + 3.1415927f), insert128(v4, as_u32(v29), 0, 32), insert128(v4, as_u32(v29 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v29 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30))) {
        return 9;
    }
    v31 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 10);
    v32 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v31 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31 + 3.1415927f), insert128(v4, as_u32(v31), 0, 32), insert128(v4, as_u32(v31 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v31 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v32 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v32))) {
        return 10;
    }
    v33 = as_f32((uint32_t)v4) - *(float_u *)sub_141ce9ac0(v2, 11);
    v34 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v33 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33 + 3.1415927f), insert128(v4, as_u32(v33), 0, 32), insert128(v4, as_u32(v33 + 6.2831855f), 0, 32)), insert128(v4, as_u32(v33 + -6.2831855f), 0, 32));
    if (0.28797933f >= f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34))) {
        return 11;
    }
    return 0;
}
