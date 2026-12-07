#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14534a630.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_14534a8e0.h"

uint64_t sub_14534a630(struct s_14534a630_0 *a1, float a2)
{
    struct s_14534a630_32 *v1;
    uint32_t v2, v5;
    uint128_t v3, v8, v10, v13, v15, v19, v21, v24, v29;
    float v4, v6, v7, v9, v11, v12, v14, v16, v17, v18, v20, v22, v23, v25, v26, v27, v28, v30;
    uint128_t local_88;

    v1 = (struct s_14534a630_32 *)sub_144ecfea0(a1);
    v2 = v1->f0x10_32;
    local_88 = *(uint128_t *)v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v2, 1,   &v3);
    v4 = a1->f0x1560_f32;
    v5 = a1->f0x2bb8_32;
    v6 = a2 - as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v3)), v3, insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32)), insert128(v3, as_u32(as_f32((uint32_t)v3) + -6.2831855f), 0, 32)));
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    if (v5 == 3) {
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32))) - v4;
        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v13 = fmodf(v12 + v11, 6.2831855f);
        v14 = as_f32((uint32_t)v13) - v12;
        v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32)));
    } else if (v5 == 2) {
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32), v10)) - v4;
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v21)), insert128(v21, as_u32(as_f32((uint32_t)v21) + -6.2831855f), 0, 32), v21));
    } else if (v5 == 1) {
        v22 = as_f32((uint32_t)v10) - v4 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), 0xc0c90fdb, 0x40c90fdb));
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v24 = fmodf(v23 + v22, 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v26 = as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32)));
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0xc0c90fdb, 0x40c90fdb)) + v26;
    } else {
        v27 = as_f32((uint32_t)v10) - v4;
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v16 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32)));
    }
    return sub_14534a8e0(a1, v4 + v16);
}
