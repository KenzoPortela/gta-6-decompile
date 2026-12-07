#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455d13d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aae70.h"

void sub_1455d13d0(struct s_1455d13d0_0 *a1, struct s_1455d13d0_1 *a2, struct class_14667b090 *a3, void *a4)
{
    uint128_t xmm2;
    uint128_t xmm3;
    void *v1, *v5, *v6, *v13, *v39, *v42;
    uint128_t v2, v3, v4, v9, v10, v11, v14, v18, v19, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v40, v43, v44, v45;
    double v7, v8, v12, v15;
    v256_t v16, v17;
    uint64_t v20, v23, v41;
    uint32_t v22;
    float v46, v47;
    uint128_t local_68;

    v1 = (void *)a1->f0xb0_64;
    v2 = *(uint128_t *)((void *)a1 + 32);
    v3 = *(uint128_t *)((void *)a1 + 144);
    v4 = *(uint128_t *)((void *)a1 + 160);
    v5 = v1 + (uint64_t)a2->f0x6_16 * 6;
    v6 = v1 + (uint64_t)a2->f0x4_16 * 6;
    v7 = (double)as_f32((uint32_t)v3);
    v8 = (double)as_f32((uint32_t)v4);
    v9 = insert128((uint128_t)*(uint32_u *)v6, *(uint16_u *)(v6 + 4), 32, 16);
    v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
    v11 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
    v12 = f64_fma(v7, (double)(int32_t)*(int16_u *)v5, v8);
    v13 = v1 + (uint64_t)a2->f0x8_16 * 6;
    v14 = insert128(insert128(xmm2, as_u64(v12), 0, 64), as_u32((float)v12), 0, 32);
    v15 = f64_fma(v7, (double)(int32_t)*(int16_u *)v13, v8);
    v16 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v7), 0, 64)), 4, 1, 2, 3);
    v17 = v_shuffle64x4(v_shuffle64x4(zext256_128(v11), zext256_128(v11), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v8), 0, 64)), 4, 1, 2, 3);
    v18 = insert128(insert128(xmm3, as_u64(v15), 0, 64), as_u32((float)v15), 0, 32);
    v19 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v9, v9, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v16, v16, 0, 1, 2, 0), v_shuffle64x4(v17, v17, 0, 1, 2, 0)));
    v20 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v5 + 2))), v11));
    v21 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v14, 0, 1, 2, 4);
    v22 = *(uint32_u *)(v13 + 2);
    *(uint128_t *)((void *)a3 + 112) = v19;
    *(uint128_t *)((void *)a3 + 128) = v21;
    v23 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v22)), v11));
    v24 = v_fsub32x4(v19, v21);
    v25 = v_shuffle32x4(v_shuffle32x4(insert128(v18, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v18, 0, 1, 2, 4);
    v26 = v_fsub32x4(v25, v21);
    *(uint128_t *)((void *)a3 + 144) = v25;
    v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7)), v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v30, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v31 = rsqrtps(v30);
        v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
        v33 = rcpps(v32);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v27);
    }
    *(uint128_t *)((void *)a3 + 160) = v27;
    v34 = v_fcmp_ole32x4(0, v2);
    if (v_shuffle32x4(v34, v34, 3, 3, 7, 7) == 0) {
        a3->f0x2c_32 = 0x3d23d70a;
        v35 = *(uint128_t *)((void *)a3 + 32);
    } else {
        v35 = v_shuffle32x4(v2, *(uint128_u *)((void *)a3 + 32), 4, 5, 6, 3);
    }
    v36 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v37 = v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v19, v21), v25), v36);
    a3->f0x30_64 = v37;
    a3->f0x38_32 = (uint32_t)(v37 >> 64);
    v38 = v_shuffle32x4(v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v19, v21), v25), v36), v35, 0, 1, 2, 7);
    v39 = (void *)a3 + 32;
    *(uint128_t *)v39 = v38;
    v40 = v_fmul32x4(v_fadd32x4(v38, *(uint128_u *)&a3->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_68 = v40;
    v41 = (uint64_t)a3->vt->vf4;
    if (__builtin_expect(!!(v41 != (uint64_t)sub_1455aae70), 0)) {
        ((fn_t)v41)(a3, &local_68, u128(0x3f0000003f000000, 0x3f0000003f000000), v25);
        v38 = *(uint128_t *)v39;
    } else {
        v42 = (void *)a3 + 64;
        *(uint128_t *)v42 = v_shuffle32x4(v40, *(uint128_u *)v42, 0, 1, 2, 7);
    }
    v43 = v_fsub32x4(v40, v38);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = as_f32(rsqrtss(as_u32(v46)));
    a3->f0x14_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32);
    *(uint64_u *)a4 = 0x3f800000;
    *(uint64_u *)(a4 + 8) = 0;
    *(uint64_u *)(a4 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a4 + 24) = 0;
    *(uint64_u *)(a4 + 32) = 0;
    *(uint64_u *)(a4 + 40) = 0x3f800000;
    *(uint128_t *)(a4 + 48) = 0;
    return;
}
