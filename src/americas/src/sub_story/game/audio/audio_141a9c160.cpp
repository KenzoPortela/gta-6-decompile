#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9c160.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

void class_1463d8060::vf9(void *a2, struct s_141a9c160_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_141a9c160_32 *v1;
    uint64_t v2;
    float v3, v5, v6, v8, v11, v12, v14, v18, v19, v21, v28, v29, v31;
    uint32_t v4, v10, v17, v26;
    uint128_t v7, v9, v13, v15, v20, v22, v23, v24, v27, v30;
    uint8_t v16;
    struct s_141a9c160_33 *v25;
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141a9c160_32 *)a3->f0x0_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v2))))), local_f8);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(((void *)(v2))))), local_108);
    v3 = *(float_u *)&local_f8[8];
    v4 = a3->f0xbe8_32;
    v5 = *(float_u *)&local_108[8] - v3;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    if (v4 == 3) {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), v9, insert128(v9, as_u32(as_f32((uint32_t)v9) + 6.2831855f), 0, 32));
    } else if (v4 == 2) {
        v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), insert128(v9, as_u32(as_f32((uint32_t)v9) + -6.2831855f), 0, 32), v9);
    } else if (v4 == 1) {
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    v10 = a3->f0xbd8_32;
    v11 = *(float_u *)&local_108[4] - *(float_u *)&local_f8[4];
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (v10 == 3) {
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32));
    } else if (v10 == 2) {
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), insert128(v15, as_u32(as_f32((uint32_t)v15) + -6.2831855f), 0, 32), v15);
    } else if (v10 == 1) {
        v15 = insert128(v15, as_u32(as_f32((uint32_t)v15) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    v16 = a6;
    v17 = a3->f0xbc8_32;
    v18 = *(float_u *)local_108 - *(float_u *)local_f8;
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v20 = fmodf(v19 + v18, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    if (v17 == 3) {
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), v22, insert128(v22, as_u32(as_f32((uint32_t)v22) + 6.2831855f), 0, 32));
    } else if (v17 == 2) {
        v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), insert128(v22, as_u32(as_f32((uint32_t)v22) + -6.2831855f), 0, 32), v22);
    } else if (v17 == 1) {
        v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v22)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v22 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v22)), 0, 32);
    }
    v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v22, v15, 0, 4, 2, 3), v9, 0, 1, 4, 3), v22, 0, 1, 2, 4);
    local_c8 = v24;
    sub_140b400a0(a2, 0x9bc74da9, &local_c8);
    local_d8 = v24;
    sub_140b400a0(a2, 0x77dd4010, &local_d8);
    v25 = (struct s_141a9c160_33 *)sub_144e2c880(((void *)(v2)));
    v26 = v25->f0x10_32;
    local_e8 = *(uint128_t *)v25;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v26, 1,   &v27);
    v28 = as_f32((uint32_t)v27) - v3;
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    sub_140b3f0a0(a2, 0x4bb1c444, v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32)));
    sub_140b3f0a0(a2, 0xd4907132, a3->f0x9fc_f32 / (v1->f0x5c_f32 + 1.0f));
    sub_140b3f390(a2, 0xcc6e02ef, a3->f0x4278_32 == 0 ? (uint32_t)0x954b6425 : 0x6d1bdcf4, 0);
    sub_140b3f0a0(a2, 0x9e7a568d, a3->f0x427c_32);
    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->vf9(a2, a3, __noarg, __noarg, v16);
    return;
}

void class_1463d5c40::vf9(void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    sub_140b3f240(this, a2, ((struct s_1400016d0_33 *)(*(uint64_u *)a3)), a6, 0xffffffff);
    return;
}
