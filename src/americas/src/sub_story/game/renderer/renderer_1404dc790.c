#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc790.h"
#include "americas/src/sub_story/game/camera/camera_1404dc970.h"

void sub_1404dc790(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v6, v7, v8, v10, v11, v14, v15;
    void *v2, *v3, *v4, *v9;
    int32_t v5, v12, v13, v16, v17, v18;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = *(uint32_u *)(a1 == 2 ? (uint64_t)&g_14877e494 : (uint64_t)&g_14877e490);
    local_88 = *(uint128_t *)a4;
    local_78 = v1;
    sub_1404dc970(&local_58, a1, &local_78, &local_88);
    v6 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)a4;
    local_98 = v6;
    sub_1404dc970(&local_68, a1, &local_98, &local_a8);
    v7 = local_68;
    v8 = local_58;
    v9 = (void *)a8;
    v10 = (uint128_t)as_u32((float)v5);
    v11 = v_fmul32x4(v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v8, v7, 0, 4, 1, 5), v_shuffle32x4(v7, v8, 5, 1, -1, -1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    v12 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v11)));
    *(uint32_u *)v4 = ~(v12 >> 31) & v12;
    v13 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))));
    v14 = v_shuffle64x2(v11, v11, 1, 2);
    v15 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
    *(uint32_u *)v3 = ~(v13 >> 31) & v13;
    v16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), 0xbf000000, 0x3f000000)) + as_f32((uint32_t)v14));
    v17 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), 0xbf000000, 0x3f000000)) + as_f32((uint32_t)v15));
    *(uint32_u *)v2 = (v5 < v16 ? v5 : v16) - *(uint32_u *)v4;
    v18 = (v5 < v17 ? v5 : v17) - *(uint32_u *)v3;
    *(uint32_u *)v9 = v18;
    if (((*(int32_u *)v3 < v5) & ((*(int32_u *)v4 < v5) & (*(int32_u *)v2 > 0)) & (v18 > 0)) == 0) {
        *(uint32_u *)v9 = 0;
        *(uint32_u *)v2 = 0;
        *(uint32_u *)v3 = 0;
        *(uint32_u *)v4 = 0;
    }
    return;
}
