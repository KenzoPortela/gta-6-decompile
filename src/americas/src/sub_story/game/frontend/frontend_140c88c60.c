#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c88c60(struct s_140c88c60_0 *a1, uint64_t a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint8_t v1, v12, v13, v14;
    uint32_t v2, v3, v10, v18, v19;
    uint128_t v4, v8, v9;
    uint64_t v5, v11, v20, v21, v23, v24, v25, v27;
    float v6, v7, v15, v16, v17;
    int32_t v22, v26;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = *(uint128_t *)a3;
    v5 = a1->f0x108_64;
    v6 = a1->f0xf4_f32;
    v7 = a1->f0xf0_f32;
    v8 = *(uint128_u *)((void *)a1 + 280);
    v9 = a1->f0x114_32;
    v10 = a1->f0x24_32;
    v11 = a1->f0xf8_8;
    v12 = a1->f0x2f_8;
    v13 = a1->f0x31_8;
    v14 = a1->f0x2e_8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v15 = as_f32(a1->f0xfc_32);
        v16 = a1->f0xf0_f32;
        v17 = a1->f0xf4_f32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a2 = (uint32_t)a2;
        v18 = as_u32(a4);
    } else {
        v17 = v6;
        v16 = v7;
        v15 = as_f32(a1->f0xfc_32);
        v18 = as_u32(a4);
    }
    v19 = a1->f0x8_32;
    v20 = (int64_t)(int32_t)a2 * 16816;
    v21 = v20 + (uint64_t)g_148f08d20;
    v22 = *(uint32_u *)v21;
    v23 = v20 + (uint64_t)g_148f05e40;
    *(uint32_u *)v21 = v22 + 1;
    v24 = (int64_t)v22 * 60 + v23;
    *(uint64_u *)v24 = v4;
    *(uint32_u *)(v24 + 8) = (uint32_t)(v4 >> 64);
    *(uint64_u *)(v24 + 12) = v5;
    *(uint32_u *)(v24 + 20) = v18;
    *(uint32_u *)(v24 + 24) = v2;
    *(uint32_u *)(v24 + 28) = v3;
    *(uint128_u *)(v24 + 32) = v_shuffle32x4(v_shuffle32x4(v8, v9, 0, 1, 4, 3), (uint128_t)as_u32(v6), 0, 1, 2, 4);
    *(float_u *)(v24 + 48) = v7;
    *(uint32_u *)(v24 + 52) = v10;
    *(uint32_u *)(v24 + 56) = v11 + ((uint64_t)v12 << 1) + ((uint64_t)v13 << 2) + ((uint64_t)v14 << 3);
    v25 = v20 + (uint64_t)g_148f09fe8;
    v26 = *(uint32_u *)v25;
    *(uint32_u *)v25 = v26 + 1;
    v27 = v23 + (int64_t)v26 * 24;
    *(uint64_u *)(v27 + 0x2ee8) = 0;
    *(float_u *)(v27 + 0x2ef0) = v15 + f32_max_x86(v17, v16);
    *(uint32_u *)(v27 + 0x2ef4) = v19;
    *(uint8_t *)(v27 + 0x2ef8) = v1;
    return;
}
