#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/renderer/renderer_1415eee50.h"

void sub_1455ceb30(struct s_1455ceb30_0 *a1, struct s_1455ceb30_1 *a2, struct s_1455ceb30_2 *a3, struct s_1455ceb30_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1455ceb30_33 *v1;
    struct s_1455ceb30_32 *v2;
    float v3, v4, v5, v7, v8, v10, v11, v12, v14, v15, v17, v18, v19;
    uint128_t v6, v9, v13, v16, v20;

    v1 = (struct s_1455ceb30_33 *)a6;
    v2 = (struct s_1455ceb30_32 *)a5;
    v3 = a2->f0x6f4_f32;
    v4 = a3->f0x0_f32;
    v5 = f32_round_trunc(f32_fma(-a2->f0x214_f32, 2.0f, 0.5f)) / (v3 * v2->f0x0_f32);
    v6 = (uint128_t)as_u32(1.0f / (f32_max_x86(v4 + 0.001f, a4->f0x0_f32) - v4));
    a1->f0x0_64 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    a1->f0x8_f32 = v5;
    a1->f0xc_f32 = (float)(int32_t)v1->f0x0_32;
    v7 = a3->f0x4_f32;
    v8 = f32_round_trunc(f32_fma(-a2->f0x214_f32, 2.0f, 0.5f)) / (v3 * v2->f0x4_f32 * 0.7f);
    v9 = (uint128_t)as_u32(1.0f / (f32_max_x86(v7 + 0.001f, a4->f0x4_f32) - v7));
    a1->f0x10_64 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    a1->f0x18_f32 = v8;
    a1->f0x1c_f32 = (float)(int32_t)v1->f0x4_32;
    v10 = a3->f0x8_f32;
    v11 = v3 * v2->f0x8_f32;
    v12 = f32_round_trunc(f32_fma(-a2->f0x214_f32, 2.0f, 0.5f));
    v13 = (uint128_t)as_u32(1.0f / (f32_max_x86(v10 + 0.001f, a4->f0x8_f32) - v10));
    a1->f0x20_64 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
    a1->f0x28_f32 = v12 / (v11 * *(float_u *)&g_1468ba318);
    a1->f0x2c_f32 = (float)(int32_t)v1->f0x8_32;
    v14 = f32_round_trunc(f32_fma(-a2->f0x214_f32, 2.0f, 0.5f)) / (v3 * v2->f0xc_f32);
    v15 = a3->f0xc_f32;
    v16 = (uint128_t)as_u32(1.0f / (f32_max_x86(v15 + 0.001f, a4->f0xc_f32) - v15));
    a1->f0x30_64 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5));
    a1->f0x38_f32 = v14;
    a1->f0x3c_f32 = (float)(int32_t)v1->f0xc_32;
    v17 = f32_round_trunc(f32_fma(-2.0f, a2->f0x214_f32, 0.5f));
    v18 = a3->f0x10_f32;
    v19 = v3 * v2->f0x10_f32;
    v20 = (uint128_t)as_u32(1.0f / (f32_max_x86(v18 + 0.001f, a4->f0x10_f32) - v18));
    a1->f0x40_64 = v_fmul32x4(v_shuffle32x4(0x3f800000, (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    a1->f0x48_f32 = v17 / (v19 * *(float_u *)&g_1468ba320);
    a1->f0x4c_f32 = (float)(int32_t)v1->f0x10_32;
    return;
}
