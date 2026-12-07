#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143c932f0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14534a8e0.h"

void sub_143c932f0(struct s_143c932f0_0 *a1, struct s_143c932f0_1 *a2)
{
    uint64_t v1;
    struct s_143c932f0_32 *v2;
    uint32_t v3, v11, v39;
    uint128_t v4, v5, v6, v7, v8, v13, v15, v18, v20, v24, v26, v29, v34, v36, v41, v43, v46, v48, v52,
        v54, v57, v62;
    float v9, v10, v12, v14, v16, v17, v19, v21, v22, v23, v25, v27, v28, v30, v31, v32, v33, v35, v37,
        v38, v40, v42, v44, v45, v47, v49, v50, v51, v53, v55, v56, v58, v59, v60, v61, v63;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_143c932f0_32 *)sub_144ecfea0(a1);
    v3 = v2->f0x10_32;
    local_b8 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v3, 1,   &v4);
    v5 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v4)), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)), insert128(v4, as_u32(as_f32((uint32_t)v4) + -6.2831855f), 0, 32));
    local_c8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_c8, local_d8);
    v6 = *(uint128_t *)local_d8;
    v7 = *(uint128_t *)a2;
    v8 = v_fsub32x4(v7, v6);
    v9 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v6) - as_f32((uint32_t)v7), v_shuffle32x4(v8, v8, 1, 1, 3, 3)))) - as_f32((uint32_t)v5);
    v10 = a1->f0x1560_f32;
    v11 = a1->f0x2bb8_32;
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v9, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (v11 == 3) {
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32))) - v10;
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), v20, insert128(v20, as_u32(as_f32((uint32_t)v20) + 6.2831855f), 0, 32)));
    } else if (v11 == 2) {
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), insert128(v15, as_u32(as_f32((uint32_t)v15) + -6.2831855f), 0, 32), v15)) - v10;
        v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v24 = fmodf(v23 + v22, 6.2831855f);
        v25 = as_f32((uint32_t)v24) - v23;
        v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), insert128(v26, as_u32(as_f32((uint32_t)v26) + -6.2831855f), 0, 32), v26));
    } else if (v11 == 1) {
        v27 = as_f32((uint32_t)v15) - v10 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), 0xc0c90fdb, 0x40c90fdb));
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v29 = fmodf(v28 + v27, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32)));
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0xc0c90fdb, 0x40c90fdb)) + v31;
    } else {
        v32 = as_f32((uint32_t)v15) - v10;
        v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v34 = fmodf(v33 + v32, 6.2831855f);
        v35 = as_f32((uint32_t)v34) - v33;
        v21 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32)));
    }
    sub_14534a8e0(a1, v10 + v21);
    sub_144fb81a0(v2, local_d8, 1);
    v36 = asinf(*(uint32_u *)&local_d8[8]);
    sub_145225c60(sub_144fa1020(*(uint32_u *)(v1 + 156)), local_d8, 0);
    v37 = as_f32((uint32_t)as_u128(asinf(a2->f0x8_f32 - *(float_u *)&local_d8[8]))) - as_f32((uint32_t)v36);
    v38 = a1->f0x1564_f32;
    v39 = a1->f0x2b98_32;
    v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v41 = fmodf(v40 + v37, 6.2831855f);
    v42 = as_f32((uint32_t)v41) - v40;
    v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
    if (v39 == 3) {
        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), v43, insert128(v43, as_u32(as_f32((uint32_t)v43) + 6.2831855f), 0, 32))) - v38;
        v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v46 = fmodf(v45 + v44, 6.2831855f);
        v47 = as_f32((uint32_t)v46) - v45;
        v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32));
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v48)), v48, insert128(v48, as_u32(as_f32((uint32_t)v48) + 6.2831855f), 0, 32)));
    } else if (v39 == 2) {
        v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), insert128(v43, as_u32(as_f32((uint32_t)v43) + -6.2831855f), 0, 32), v43)) - v38;
        v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v52 = fmodf(v51 + v50, 6.2831855f);
        v53 = as_f32((uint32_t)v52) - v51;
        v54 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v52, as_u32(v53), 0, 32));
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v54)), insert128(v54, as_u32(as_f32((uint32_t)v54) + -6.2831855f), 0, 32), v54));
    } else if (v39 == 1) {
        v55 = as_f32((uint32_t)v43) - v38 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), 0xc0c90fdb, 0x40c90fdb));
        v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v57 = fmodf(v56 + v55, 6.2831855f);
        v58 = as_f32((uint32_t)v57) - v56;
        v59 = as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v58), 0, 32)));
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0xc0c90fdb, 0x40c90fdb)) + v59;
    } else {
        v60 = as_f32((uint32_t)v43) - v38;
        v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v62 = fmodf(v61 + v60, 6.2831855f);
        v63 = as_f32((uint32_t)v62) - v61;
        v49 = as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32)));
    }
    sub_1406bd750(a1, v38 + v49); return;
}
