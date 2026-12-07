#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ff4ea0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/system/system_140b17390.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

int8_t sub_141ff4ea0(struct class_1463c30a0 *a1, struct s_141ff4ea0_1 *a2)
{
    uint128_t v1, v2, v6, v8, v12, v14, v18, v20, v21;
    uint32_t v3;
    float v4, v5, v7, v9, v10, v11, v13, v15, v16, v17, v19;
    uint8_t v22;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[25];

    sub_144fb81a0(sub_144ecfea0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))), &local_b8, 1);
    v1 = local_b8;
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0x3f00000000000000;
    *(uint8_t *)&local_98[24] = 2;
    local_c8 = v1;
    sub_1452444e0(local_98, &local_c8);
    sub_1452448d0(local_98, local_a8);
    sub_140b18000((void *)a1 + 800, local_a8, a2);
    v2 = *(uint128_t *)local_a8;
    v3 = a1->f0x3d8_32;
    v4 = a2->f0x8_f32 - *(float_u *)&local_a8[8];
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    if ((uint8_t)(v3 >> 16) == 3) {
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)));
    } else if ((uint8_t)(v3 >> 16) == 2) {
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32), v8));
    } else if ((uint8_t)(v3 >> 16) == 1) {
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v8);
    } else {
        v9 = as_f32((uint32_t)v8);
    }
    a1->f0x358_f32 = v9;
    v10 = a2->f0x4_f32 - as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v10, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    if ((uint8_t)(v3 >> 8) == 3) {
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), v14, insert128(v14, as_u32(as_f32((uint32_t)v14) + 6.2831855f), 0, 32)));
    } else if ((uint8_t)(v3 >> 8) == 2) {
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), insert128(v14, as_u32(as_f32((uint32_t)v14) + -6.2831855f), 0, 32), v14));
    } else if ((uint8_t)(v3 >> 8) == 1) {
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v14);
    } else {
        v15 = as_f32((uint32_t)v14);
    }
    a1->f0x354_f32 = v15;
    v16 = a2->f0x0_f32 - as_f32((uint32_t)v2);
    v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v18 = fmodf(v17 + v16, 6.2831855f);
    v19 = as_f32((uint32_t)v18) - v17;
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
    if ((uint8_t)v3 == 3) {
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), v20, insert128(v20, as_u32(as_f32((uint32_t)v20) + 6.2831855f), 0, 32));
    } else if ((uint8_t)v3 == 2) {
        v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), insert128(v20, as_u32(as_f32((uint32_t)v20) + -6.2831855f), 0, 32), v20);
    } else if ((uint8_t)v3 == 1) {
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v20)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
        v20 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)v20)), 0, 32);
    }
    a1->f0x350_32 = v20;
    v22 = (a1->f0x3dc_8 & 0xf) | 0x40;
    a1->f0x3dc_8 = v22;
    return v22;
}
