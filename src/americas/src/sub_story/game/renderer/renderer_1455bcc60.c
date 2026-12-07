#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bcc60.h"

float sub_1455bcc60(struct s_1455bcc60_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint128_t xmm1;
    float v1, v2, v4, v10, v11, v12;
    uint128_t v3, v5, v6, v7, v8, v9;

    v1 = as_f32(a5);
    v2 = (float)(int32_t)(uint32_t)a1->f0xd4_16 * 3.8910505e-7f;
    if (__builtin_expect(!!(!(v2 > 1e-6f)), 1)) {
        v3 = 0x358637bd;
    } else {
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
    }
    v4 = a1->f0x40_f32;
    v5 = *(uint128_u *)((void *)a1 + 92);
    v6 = insert128(xmm1, as_u32((float)(int64_t)(uint64_t)a2), 0, 32);
    v7 = (uint128_t)as_u32(f32_max_x86(a1->f0x4c_f32, 0.01f));
    if (!(v4 > 1e-6f)) {
        v4 = 1e-6f;
    }
    v8 = (uint128_t)as_u32(v1 * 0.5f / v4);
    v9 = v_fdiv32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v5, v3, 0, 4, 2, 3)), v_shuffle32x4(v6, v7, 0, 4, 2, 3));
    if (((uint8_t)(v_fcmp_olt32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 32) & 1) == 0) {
        v10 = 1.0f;
    } else {
        v10 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    }
    v11 = (float)a3;
    if (!(1.0f > as_f32((uint32_t)v9))) {
        v12 = 1.0f;
    } else {
        v12 = as_f32((uint32_t)v9);
    }
    return v11 * 0.003921569f * ((float)a4 * (float)(int32_t)(uint32_t)a1->f0xe4_8) * v12 * v10;
}
