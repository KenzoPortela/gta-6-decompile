#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142003720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

void class_1463d7d90::vf9(void *a2, struct s_142003720_2 *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    struct s_142003720_32 *v1;
    uint32_t v2, v6, v13, v20;
    struct s_142003720_33 *v3;
    uint64_t v4, v5;
    float v7, v8, v10, v14, v15, v17, v21, v22, v24;
    uint128_t v9, v11, v12, v16, v18, v23, v25, v26, v27;
    uint8_t v19;
    uint8_t local_d8[12];
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_142003720_32 *)a3->f0x0_64;
    v2 = a5;
    v3 = (struct s_142003720_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v4 = ((uint64_t)(sub_14512fe80(((struct s_14026bba0_0 *)(this)), a4, v2)));
    v5 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32)))))), 0xb3c4e059);
    sub_140fcd9e0(this, local_c8, v1, (uint8_t)v5);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), local_d8);
    v6 = a3->f0xbc8_32;
    v7 = *(float_u *)local_c8 - *(float_u *)local_d8;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    if (v6 == 3) {
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)), v11, insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32));
    } else if (v6 == 2) {
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)), insert128(v11, as_u32(as_f32((uint32_t)v11) + -6.2831855f), 0, 32), v11);
    } else if (v6 == 1) {
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v11 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v11)), 0, 32);
    }
    v13 = a3->f0xbd8_32;
    v14 = *(float_u *)&local_c8[4] - *(float_u *)&local_d8[4];
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    if (v13 == 3) {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32));
    } else if (v13 == 2) {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32), v18);
    } else if (v13 == 1) {
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    v19 = a6;
    v20 = a3->f0xbe8_32;
    v21 = *(float_u *)&local_c8[8] - *(float_u *)&local_d8[8];
    v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v23 = fmodf(v22 + v21, 6.2831855f);
    v24 = as_f32((uint32_t)v23) - v22;
    v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
    if (v20 == 3) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32));
    } else if (v20 == 2) {
        v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), insert128(v25, as_u32(as_f32((uint32_t)v25) + -6.2831855f), 0, 32), v25);
    } else if (v20 == 1) {
        v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v25 = insert128(v26, as_u32(as_f32((uint32_t)v26) + as_f32((uint32_t)v25)), 0, 32);
    }
    v27 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v11, v18, 0, 4, 2, 3), v25, 0, 1, 4, 3), *(uint128_u *)(v4 + 16)), *(uint128_u *)(v4 + 32));
    local_a8 = v27;
    sub_140b400a0(a2, 0x77dd4010, &local_a8);
    sub_140b3f0a0(a2, 0x6f50198b, v_shuffle64x2(v27, v27, 1, 2));
    sub_140b3f0a0(a2, 0x1e2277f5, sub_1451b8f90((uint8_t)v3->f0x174_32, v3->f0x1560_32));
    sub_140b3f0a0(a2, 0x95e21490, sub_1451b8fa0((uint16_t)v3->f0x174_32, v3->f0x1564_32));
    local_b8 = *(uint128_t *)(((char *)((void *)a3)) + 2480);
    sub_140b400a0(a2, 0xc90eacc2, &local_b8);
    sub_140b3f0a0(a2, 0x58314e50, a3->f0x9b8_32);
    sub_140b3f0a0(a2, 0xc822bf3b, a3->f0x9f0_32);
    sub_140b3f0a0(a2, 0xeb5a6ad6, a3->f0x9f4_32);
    sub_140b3f240(((struct class_1463d5c40 *)(this)), a2, ((struct s_1400016d0_33 *)(a3->f0x0_64)), v19, 0xffffffff);
    return;
}
