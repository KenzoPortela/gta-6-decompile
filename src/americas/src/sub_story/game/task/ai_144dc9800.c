#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dc9800.h"

int8_t sub_144dc9800(void *a1, int32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v12, v13;
    void *v2, *v7, *v10, *v22;
    struct s_144dc9800_32 *v3;
    uint64_t v4, v6, v11, v14;
    float v5, v8, v26;
    bool v9;
    uint8_t v15;
    uint128_t v16, v17, v23, v24, v25, v27, v28;
    uint32_t v18, v19, v20, v21;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (struct s_144dc9800_32 *)a7;
    v4 = *(uint32_u *)(a3 + 8);
    if (a2 >= 1) {
        v5 = *(float_u *)(a1 + (v4 << 3) + 8);
        v6 = 0;
        for (;;) {
            v7 = a1 + ((uint64_t)*(uint32_u *)(a3 + (v6 << 2) + 8) << 3);
            v8 = *(float_u *)(v7 + 8);
            v9 = f32_unordered(v8, v5);
            if (f32_lessgreater(v8, v5) || v9) break;
            v10 = v7 + 12;
            v11 = (uint64_t)v3 + ((uint64_t)*(uint32_u *)v10 << 2) + 40;
            v12 = *(uint32_u *)v11 + 1;
            *(uint32_u *)v11 = v12;
            if (__builtin_expect(!!(v12 == v1), 0)) {
                *(uint32_u *)((void *)v3 + ((uint64_t)*(uint32_u *)v10 << 2) + 40) = 0;
            }
            v6 = v6 + 1;
            if ((uint32_t)a2 == v6) break;
        }
    }
    v13 = *(uint32_u *)(a1 + (v4 << 3) + 12);
    v14 = (uint64_t)v2 + *(uint32_u *)((void *)v3 + ((uint64_t)v13 << 2) + 40) + 8;
    v15 = *(uint8_t *)v14;
    if (v15 == 0) {
        *(uint8_t *)v14 = 1;
        v16 = insert128(insert128(insert128((uint128_t)v13, v13 + 1, 32, 32), v13 + 2, 64, 32), v13 + 3, 96, 32);
        v17 = v_sub32x4(v16, v_add32x4(v16, v_lshr32x4(v_ashr32x4(v16, 31), 30)) & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc));
        v18 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v17 << 2) + 40);
        v19 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v17 >> 96) << 2) + 40);
        v20 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v17 >> 32) << 2) + 40);
        v21 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)(v17 >> 64) << 2) + 40);
        if (v3->f0x20_32 < 4) {
            v3->f0x20_32 = 4;
        }
        v3->f0x28_32 = v18;
        v3->f0x2c_32 = v20;
        v3->f0x30_32 = v21;
        v3->f0x34_32 = v19;
        v3->f0x24_32 = 4;
        v22 = a4 + ((int64_t)v18 << 4);
        v23 = v_fsub32x4(*(uint128_t *)(a4 + ((int64_t)(int32_t)(v18 > -1 ? (uint32_t)v18 : v1 - 1) << 4)), *(uint128_u *)(v22 - 16));
        *(uint128_t *)v3 = v23;
        v24 = v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 3, 3), v23 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3);
        *(uint128_t *)((void *)v3 + 16) = v_shuffle32x4(v24, v23, 0, 1, 5, 5) ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_fmul32x4(v23, v23);
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v3->f0x38_f32 = v26;
        v27 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a4 + ((int64_t)v20 << 4)), *(uint128_u *)(a4 + ((int64_t)v19 << 4))), v23);
        v28 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)(a4 + ((int64_t)v21 << 4))), v24);
        v3->f0x3c_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) / v26;
    }
    return v15 ^ 1;
}
