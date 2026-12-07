#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_14557cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145581dc0.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb30.h"

uint64_t sub_140369b20(struct s_1455ceb30_1 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t v1, v4, v8, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    float v2, v6, v10, v11, v12;
    uint32_t v3;
    uint8_t v5;
    bool v7;
    int32_t v9, v13, v15;
    struct s_1455ceb30_0 *v17;
    uint64_t v18;
    uint8_t local_138[20];
    uint8_t local_118[20];
    uint8_t local_f8[20];
    uint8_t local_d8[20];
    uint128_t local_b8;
    uint8_t local_a8[128];

    v1 = *(uint128_t *)&g_14765ed50;
    v2 = *(float_u *)&g_14ab4b9d4;
    *(uint32_u *)&local_d8[16] = *(uint32_u *)&g_14765ed60;
    v3 = *(uint32_u *)&g_148d7aa20;
    *(uint128_t *)local_d8 = v1;
    v4 = *(uint128_t *)&g_148d7aa10;
    *(uint32_u *)&local_f8[16] = v3;
    *(uint32_u *)&local_118[16] = *(uint32_u *)&g_14765ed80;
    v5 = *(uint8_t *)&g_14765ed28;
    *(uint128_t *)local_f8 = v4;
    *(uint128_t *)local_118 = *(uint128_t *)&g_14765ed70;
    v6 = *(float_u *)&g_1468ba324;
    *(float_u *)&local_138[16] = v6;
    v7 = v5 == 0;
    if (v5 != 0) {
        v8 = 0x3f800000;
    } else {
        v8 = (uint128_t)as_u32(v2);
    }
    v9 = f32_to_i32_trunc(*(float_u *)&g_14ab4b9dc);
    v10 = *(float_u *)&g_14ab4b9e0;
    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), v8, (uint128_t)as_u32(v2)));
    v12 = f32_max_x86(v11 * *(float_u *)&local_f8[4], *(float_u *)&g_14ab4b9d0);
    *(float_u *)&local_d8[4] = f32_max_x86(v11 * *(float_u *)&local_d8[4], *(float_u *)&g_14ab4b9cc);
    *(float_u *)&local_f8[4] = v12;
    if (!v7) {
        v10 = -1.0f;
    }
    v13 = *(uint32_u *)&local_118[4];
    v14 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(f32_max_x86(v6, v10)), 0, 4, 2, 3);
    *(uint128_t *)local_138 = v_shuffle32x4(v14, v14, 0, 1, 4, 4);
    v15 = v7 ? v9 : (v9 > 0 ? v13 : v9);
    *(uint32_u *)&local_118[4] = v13 < v15 ? v13 : v15;
    if (a3 != 0) {
        v16 = v_fmax_x86_32x4(u128(0x4080000040800000, 0x4080000040800000), v14);
        *(uint128_t *)local_138 = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
        *(uint32_u *)&local_138[16] = v16;
    }
    local_b8 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 240), (uint128_t)*(uint32_u *)&g_146b55c60, 0, 1, 2, 4);
    v17 = (struct s_1455ceb30_0 *)sub_144e333d0(80, 0, 1, 0);
    sub_1455ceb30(v17, a1, local_d8, local_f8, local_138, local_118);
    sub_145581dc0(&local_b8, v17);
    if (a2 - 22 > 6 && a2 != 48 && a2 != 85) {
        *(uint128_t *)local_a8 = *(uint128_u *)((void *)a1 + 1376) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_a8[16] = *(uint128_u *)((void *)a1 + 1392) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_a8[32] = *(uint128_u *)((void *)a1 + 1408) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_a8[48] = *(uint128_u *)((void *)a1 + 1424) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
        v18 = (uint64_t)local_a8;
    } else {
        v19 = *(uint128_t *)&g_14765ee20;
        v20 = *(uint128_t *)&g_14765ee00;
        v21 = *(uint128_t *)&g_14765ee10;
        v22 = *(uint128_t *)&g_14765edf0;
        v23 = v_shuffle32x4(v22, v21, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v20, v19, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v22, v21, 2, 6, 3, 7);
        v26 = v_shuffle32x4(v20, v19, 2, 6, 3, 7);
        *(uint128_t *)local_a8 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
        *(uint128_t *)&local_a8[16] = v_shuffle32x4(v23, v24, 2, 6, 3, 7);
        *(uint128_t *)&local_a8[32] = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
        *(uint128_t *)&local_a8[48] = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
        v27 = *(uint128_t *)&g_14765ee60;
        v28 = *(uint128_t *)&g_14765ee40;
        v29 = *(uint128_t *)&g_14765ee50;
        v30 = *(uint128_t *)&g_14765ee30;
        v31 = v_shuffle32x4(v30, v29, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v28, v27, 0, 4, 1, 5);
        v33 = v_shuffle32x4(v30, v29, 2, 6, 3, 7);
        v34 = v_shuffle32x4(v28, v27, 2, 6, 3, 7);
        *(uint128_t *)&local_a8[64] = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
        *(uint128_t *)&local_a8[80] = v_shuffle32x4(v31, v32, 2, 6, 3, 7);
        *(uint128_t *)&local_a8[96] = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
        *(uint128_t *)&local_a8[112] = v_shuffle32x4(v33, v34, 2, 6, 3, 7);
        v18 = (uint64_t)local_a8;
    }
    return sub_14557cd60(v18);
}
