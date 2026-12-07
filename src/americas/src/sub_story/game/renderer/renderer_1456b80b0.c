#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b80b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

void sub_1456b80b0(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_1456b80b0_32 *v1;
    float v2, v3, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19, v21;
    struct s_1456b80b0_33 *v4;
    uint32_t v5;
    uint128_t v6, v9, v13, v15, v20;
    uint128_t local_a8;

    v1 = (struct s_1456b80b0_32 *)sub_1403cca60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x7c8_f32;
    v3 = v2 * 1.5f;
    v4 = (struct s_1456b80b0_33 *)sub_144ecfea0(a2);
    v5 = v4->f0x10_32;
    local_a8 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v5, 1,   &v6);
    v7 = *(float_u *)a3 - as_f32((uint32_t)v6);
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, 0xc0490fdb));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (0.0f > v2) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), insert128(v15, as_u32(as_f32((uint32_t)v15) + -6.2831855f), 0, 32), v15));
        v17 = v3;
    } else {
        v16 = v3;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32)));
    }
    if (!(v16 >= v17)) {
        v18 = v3 + as_f32((uint32_t)v6);
        v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v20 = fmodf(v19 + v18, 6.2831855f);
        v21 = as_f32((uint32_t)v20) - v19;
        *(uint32_u *)a3 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    }
    return;
}
