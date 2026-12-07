#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"

void sub_1450e6cc0(struct s_1450e6cc0_0 *a1, struct s_1450e6cc0_1 *a2, struct s_1450e6cc0_2 *a3, void *a4)
{
    uint128_t xmm0;
    void *v1, *v4, *v12, *v27;
    uint128_t v2, v3, v7, v8, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26, v28, v29;
    double v5, v6, v9;
    v256_t v11, v13;
    uint64_t v14;
    float v24, v25;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0xb0_64;
    v2 = *(uint128_t *)((void *)a1 + 144);
    v3 = *(uint128_t *)((void *)a1 + 160);
    v4 = v1 + (uint64_t)a2->f0x8_16 * 6;
    v5 = (double)as_f32((uint32_t)v2);
    v6 = (double)as_f32((uint32_t)v3);
    v7 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v2, v2, 1, 2, 6, 7));
    v8 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v9 = f64_fma(v5, (double)(int32_t)*(int16_u *)v4, v6);
    v10 = insert128(insert128(xmm0, as_u64(v9), 0, 64), as_u32((float)v9), 0, 32);
    v11 = v_shuffle64x4(v_shuffle64x4(zext256_128(v7), zext256_128(v7), 0, 0, 1, 3), zext256_128(insert128(v2, as_u64(v5), 0, 64)), 4, 1, 2, 3);
    v12 = v1 + (uint64_t)a2->f0x0_16 * 6;
    v13 = v_shuffle64x4(v_shuffle64x4(zext256_128(v8), zext256_128(v8), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v6), 0, 64)), 4, 1, 2, 3);
    v14 = v_fconvert64to32x2(v_fmuladd64x2(v7, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v4 + 2))), v8));
    v15 = insert128((uint128_t)*(uint32_u *)v12, *(uint16_u *)(v12 + 4), 32, 16);
    local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    local_78 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v11, v11, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v15, v15, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v13, v13, 0, 1, 2, 0)));
    sub_1450e6f10(&local_78, &local_68, a4, &local_58);
    v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_58);
    v17 = a2->f0x4_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = a3->f0x2c_32;
    v20 = v_fmin_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v18, v16), u128(0x3e8000003e800000, 0x3e8000003e800000)));
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v20) == 0), 0)) {
        a3->f0x2c_32 = 0x3d23d70a;
        v21 = *(uint128_t *)((void *)a3 + 32);
    } else {
        v21 = v_shuffle32x4(v20, *(uint128_u *)((void *)a3 + 32), 4, 5, 6, 3);
    }
    v22 = *(uint128_t *)((void *)a3 + 64);
    v23 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
    v24 = as_f32((uint32_t)v18) * as_f32((uint32_t)v18);
    v25 = as_f32((uint32_t)v16) + as_f32((uint32_t)v16);
    v26 = v_fsub32x4(v22, v23);
    a3->f0x30_64 = v26;
    a3->f0x38_32 = (uint32_t)(v26 >> 64);
    v27 = (void *)a3 + 32;
    *(uint128_t *)v27 = v_shuffle32x4(v_fadd32x4(v22, v23), v21, 0, 1, 2, 7);
    a3->f0x14_32 = rcpss(rsqrtss(as_u32(f32_fma(as_f32((uint32_t)v16), as_f32((uint32_t)v16), v24))));
    sub_1450e6ed0(v18, insert128(v16, as_u32(v25), 0, 32), (void *)a3 + 96);
    a3->f0x6c_f32 = v24 * 3.1415927f * v25;
    v28 = *(uint128_t *)((void *)a1 + 32);
    v29 = v_fcmp_ole32x4(0, v28);
    if (__builtin_expect(!!(v_shuffle32x4(v29, v29, 3, 3, 7, 7) == 0), 0)) {
        a3->f0x2c_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v27 = v_shuffle32x4(v28, *(uint128_u *)v27, 4, 5, 6, 3);
    }
    return;
}

void sub_1450e6ed0(uint128_t a1, uint128_t a2, void *a3)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a1) * as_f32((uint32_t)a1);
    v2 = insert128(a2, as_u32(f32_fma(as_f32((uint32_t)a2) * as_f32((uint32_t)a2), 0.083333336f, v1 * 0.25f)), 0, 32);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v2, insert128(a1, as_u32(v1 * 0.5f), 0, 32), 0, 4, 2, 3), v2, 0, 1, 4, 4);
    return;
}

void sub_1450e6f10(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a4 = rcpps(v5);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v1, 0, 0, 5, 2, 3), 0)) & 7) == 0) {
        v6 = 0x3f800000;
        v7 = 0x3f80000000000000;
        v8 = u128(0x3f800000, 0x0);
    } else {
        v9 = v_fmuladd32x4(u128(0xbf80000080000000, 0x80000000bf800000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), u128(0x3f8000003f800000, 0x0)));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    }
    *(uint128_t *)a3 = v6;
    *(uint128_t *)(a3 + 16) = v7;
    *(uint128_t *)(a3 + 32) = v8;
    *(uint128_t *)(a3 + 48) = v_fmul32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
