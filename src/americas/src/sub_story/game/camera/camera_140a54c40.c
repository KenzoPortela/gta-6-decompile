#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/task/ai_14535e340.h"

float sub_140a54c40(void *a1, float a2)
{
    uint128_t v1, v2, v5, v6;
    float v3, v7;
    uint64_t v4;
    uint8_t local_a8[36];

    sub_14535e340(a1, local_a8);
    v1 = *(uint32_u *)local_a8;
    v2 = *(uint32_u *)&local_a8[32];
    v3 = *(float_u *)&local_a8[24];
    v4 = *(uint64_u *)atan2f;
    v5 = ((fn_t)v4)(*(uint128_u *)&local_a8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_a8[20]);
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -1.0f), ((fn_t)v4)(v2, v1), v5);
    v7 = as_f32((uint32_t)v6) + a2;
    return as_f64(v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), insert128(v6, as_u32(v7), 0, 32), insert128(v6, as_u32(v7 + 6.2831855f), 0, 32)), insert128(v6, as_u32(v7 + -6.2831855f), 0, 32)));
}
