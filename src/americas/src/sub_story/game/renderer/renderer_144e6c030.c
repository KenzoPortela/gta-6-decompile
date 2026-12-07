#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e6c030(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144e6c030_35 *v1, *v2;
    uint64_t v3;
    float v4, v5, v6, v11, v17, v18, v20, v21, v22;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v19, v23;

    v1 = (struct s_144e6c030_35 *)a5;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v1 = *(ptr_u *)v3;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v1 = *(ptr_u *)v3;
            } else {
                v1 = NULL;
            }
            v2 = NULL;
        } else {
            v2 = v1;
        }
    }
    v4 = v1->f0x6d0_f32;
    v5 = v1->f0x6d4_f32;
    v6 = v5 - v4;
    if (__builtin_expect(!!(v1->f0x714_8 != 1), 0)) {
        v7 = *(uint128_t *)((void *)v1 + 1360);
        v8 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v7, v7, 1, 2, 6, 7), v_shuffle32x4(v7, v7, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v9 = (uint128_t)as_u32(v4);
        v10 = (uint128_t)as_u32(v6);
    } else {
        v11 = v5 / v6;
        v8 = v1->f0x6f0_64;
        v9 = (uint128_t)as_u32(v11 * as_f32(as_u32(v4) ^ 0x80000000));
        v10 = (uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v12 = v_shuffle32x4((uint128_t)v2->f0xc0_32, (uint128_t)v2->f0xd0_32, 0, 4, 2, 3);
    v13 = v_fmul32x4(v_fadd32x4((uint128_t)v2->f0x708_64, (uint128_t)v2->f0x6f8_64), v8);
    v14 = v_fmul32x4(v13, v12);
    v15 = v_fmul32x4(v12, v8);
    v16 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v15, insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v14) - v2->f0xe0_f32), 0, 32), 0, 1, 4, 3), v15, 0, 1, 2, 4);
    v17 = v2->f0xc4_f32;
    v18 = v2->f0xd4_f32;
    v19 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v18), 0, 4, 2, 3), v8);
    v20 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v19, (uint128_t)as_u32(f32_fma(v18, v20, v17 * as_f32((uint32_t)v13)) - v2->f0xe4_f32), 0, 1, 4, 3), v19, 0, 1, 2, 4);
    v21 = v2->f0xc8_f32;
    v22 = v2->f0xd8_f32;
    v23 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v22), 0, 4, 2, 3), v8);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)as_u32(f32_fma(v22, v20, v21 * as_f32((uint32_t)v13)) - v2->f0xe8_f32), 0, 1, 4, 3), v23, 0, 1, 2, 4);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v8, v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
    return;
}
