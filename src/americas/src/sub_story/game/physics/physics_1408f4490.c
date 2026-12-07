#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f4490.h"
#include "americas/src/sub_story/game/camera/camera_14037fbf0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"

float sub_1408f4490(struct s_1408f4490_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    float v2, v6, v9, v11, v13;
    uint128_t v3, v4, v5, v8, v10, v12, v14;
    uint8_t local_e8[36];

    if (a2 != 0) {
        sub_14037fea0((void *)a1 + 2032);
        v1 = (uint64_t)local_e8;
    } else {
        v1 = (uint64_t)a1 + 7316;
    }
    v2 = *(float_u *)v1;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v2), (uint128_t)as_u32(v2), (uint128_t)as_u32(v2 + 6.2831855f)), (uint128_t)as_u32(v2 + -6.2831855f));
    sub_14037fea0(a1->f0x30_64 + 288);
    v4 = *(uint32_u *)local_e8;
    v5 = *(uint32_u *)&local_e8[32];
    v6 = *(float_u *)&local_e8[24];
    v7 = *(uint64_u *)atan2f;
    v8 = ((fn_t)v7)(*(uint128_u *)&local_e8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[20]);
    v9 = as_f32((uint32_t)v3) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6) + -1.0f), ((fn_t)v7)(v5, v4), v8));
    v10 = insert128(v3, as_u32(v9), 0, 32);
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v12 = fmodf(v11 + v9, 6.2831855f);
    v13 = as_f32((uint32_t)v12) - v11;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v9 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v9), v10, v14), v14));
}
