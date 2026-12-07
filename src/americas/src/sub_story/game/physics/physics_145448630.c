#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145448630.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"

void sub_145448630(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm0;
    uint128_t xmm8;
    struct s_145448630_32 *v1;
    uint128_t v2, v3, v7, v8, v10, v13, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    double v4, v5, v12, v14;
    void *v6, *v9, *v11;
    v256_t v15, v16;
    uint64_t v18, v20;

    v1 = (struct s_145448630_32 *)a5;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = (double)as_f32((uint32_t)v2);
    v5 = (double)as_f32((uint32_t)v3);
    v6 = a4 + (uint64_t)v1->f0x4_16 * 6;
    v7 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v2, v2, 1, 2, 6, 7));
    v8 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v9 = a4 + (uint64_t)v1->f0x6_16 * 6;
    v10 = insert128((uint128_t)*(uint32_u *)v6, *(uint16_u *)(v6 + 4), 32, 16);
    v11 = a4 + (uint64_t)v1->f0x8_16 * 6;
    v12 = f64_fma(v4, (double)(int32_t)*(int16_u *)v9, v5);
    v13 = insert128(insert128(xmm0, as_u64(v12), 0, 64), as_u32((float)v12), 0, 32);
    v14 = f64_fma(v4, (double)(int32_t)*(int16_u *)v11, v5);
    v15 = v_shuffle64x4(v_shuffle64x4(zext256_128(v7), zext256_128(v7), 0, 0, 1, 3), zext256_128(insert128(v2, as_u64(v4), 0, 64)), 4, 1, 2, 3);
    v16 = v_shuffle64x4(v_shuffle64x4(zext256_128(v8), zext256_128(v8), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v5), 0, 64)), 4, 1, 2, 3);
    v17 = insert128(insert128(xmm8, as_u64(v14), 0, 64), as_u32((float)v14), 0, 32);
    v18 = v_fconvert64to32x2(v_fmuladd64x2(v7, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v9 + 2))), v8));
    v19 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v13, 0, 1, 2, 4);
    v20 = v_fconvert64to32x2(v_fmuladd64x2(v7, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v11 + 2))), v8));
    v21 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v17, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v17, 0, 1, 2, 4), v19);
    v22 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v10, v10, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v15, v15, 0, 1, 2, 0), v_shuffle64x4(v16, v16, 0, 1, 2, 0))), v19);
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7)));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v26, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v27 = rsqrtps(v26);
        v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
        v29 = rcpps(v28);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v23);
    }
    *(uint128_t *)a1 = v23;
    return;
}
