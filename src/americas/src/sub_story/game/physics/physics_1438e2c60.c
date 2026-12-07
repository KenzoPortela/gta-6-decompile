#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438e2c60.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

int8_t sub_1438e2c60(struct s_1438e2c60_0 *a1, void *a2, void *a3)
{
    uint128_t xmm0;
    uint128_t xmm8;
    struct s_1438e2c60_32 *v1;
    uint64_t v2, v22, v24;
    uint8_t v3;
    uint128_t v4, v5, v11, v12, v13, v16, v20, v21, v23, v25;
    void *v6, *v7, *v8, *v14;
    double v9, v10, v15, v17;
    v256_t v18, v19;

    v1 = (struct s_1438e2c60_32 *)a1->f0x0_64;
    v2 = v1->f0x88_64 + ((uint32_t)a1->f0x18_16 << 4);
    v3 = *(uint8_t *)(v2 + 3) & 7;
    if (v3 == 0) {
        v4 = *(uint128_t *)((void *)v1 + 144);
        v5 = *(uint128_t *)((void *)v1 + 160);
        v6 = (void *)v1->f0xb0_64;
        v7 = v6 + (uint64_t)*(uint16_u *)(v2 + 6) * 6;
        v8 = v6 + (uint64_t)*(uint16_u *)(v2 + 4) * 6;
        v9 = (double)as_f32((uint32_t)v4);
        v10 = (double)as_f32((uint32_t)v5);
        v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
        v12 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v5, v5, 1, 2, 6, 7));
        v13 = insert128((uint128_t)*(uint32_u *)v8, *(uint16_u *)(v8 + 4), 32, 16);
        v14 = v6 + (uint64_t)*(uint16_u *)(v2 + 8) * 6;
        v15 = f64_fma(v9, (double)(int32_t)*(int16_u *)v7, v10);
        v16 = insert128(insert128(xmm0, as_u64(v15), 0, 64), as_u32((float)v15), 0, 32);
        v17 = f64_fma(v9, (double)(int32_t)*(int16_u *)v14, v10);
        v18 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v9), 0, 64)), 4, 1, 2, 3);
        v19 = v_shuffle64x4(v_shuffle64x4(zext256_128(v12), zext256_128(v12), 0, 0, 1, 3), zext256_128(insert128(v5, as_u64(v10), 0, 64)), 4, 1, 2, 3);
        v20 = insert128(insert128(xmm8, as_u64(v17), 0, 64), as_u32((float)v17), 0, 32);
        v21 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v13, v13, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v18, v18, 0, 1, 2, 0), v_shuffle64x4(v19, v19, 0, 1, 2, 0)));
        v22 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v7 + 2))), v12));
        v23 = v_shuffle32x4(v_shuffle32x4(insert128(v16, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v16, 0, 1, 2, 4);
        v24 = v_fconvert64to32x2(v_fmuladd64x2(v11, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v14 + 2))), v12));
        v25 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v20, 0, 1, 2, 4);
        *(uint128_t *)a3 = v_fmax_x86_32x4(v_fmax_x86_32x4(v21, v23), v25);
        *(uint128_t *)a2 = v_fadd32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v21, v23), v25), u128(0x80000000bf800000, 0x8000000080000000));
    }
    return v3 == 0;
}
