#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031a160.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400f3720.h"

float sub_14031a160(struct s_14031a160_0 *a1, void *a2, float a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    float v2, v20, v21, v22, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_14031a160_33 *v3;
    uint128_t v4, v11, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v5, v6, v7, v8, v9, v12, v13, v15, v16, v17, v51;
    void *v10, *v14;
    struct s_14031a160_34 *v18;
    struct s_14031a160_35 *v19;

    v1 = a5;
    v2 = as_f32(a6);
    v3 = (struct s_14031a160_33 *)a1->f0x1168_64;
    v4 = *(uint128_t *)a2;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v6 = v3->f0x20_32 - 1;
    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x28_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v6;
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = movemask8x16(v_eq8x16(v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v14));
        if (v15 == 0) goto continue_14031a255;
        v16 = (uint16_t)v15;
        do {
            v17 = ctz32(v16);
            if (*(uint32_u *)(v14 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14031a24e;
            v18 = *(ptr_u *)(v3->f0x18_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(((v13 << 4) | v17) >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
            v19 = (struct s_14031a160_35 *)a1->f0x1160_64;
            v20 = v2 * v18->f0x108_f32;
            v21 = v18->f0x114_f32;
            if (a4 != 0) {
                v20 = v20 * 0.25f;
            }
            v22 = a1->f0xb00_f32;
            v23 = *(uint128_t *)((void *)v19 + 80);
            v24 = *(uint128_t *)((void *)v19 + 96);
            if (v1 != 0) {
                v20 = v18->f0x110_f32;
            }
            v25 = v_fmul32x4(v23, v23);
            v26 = v_fmul32x4(v4, v4);
            v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = rsqrtps(v28);
            v30 = v19->f0x58_32;
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v33 = v_fcmp_olt32x4(v24, 0);
            v34 = v_select32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v32 ^ u128(0x8000000080000000, 0x8000000080000000), v32);
            v35 = rcpps(v34);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v31);
            v37 = rcpps(v36);
            v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v39 = as_f32((uint32_t)v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36));
            v40 = v39 * v39;
            v41 = v40 * v40;
            v42 = f32_fma(v39 * (v41 * v41), f32_fma(v40, f32_fma(v40, f32_fma(v40, f32_fma(v40, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v40 * v39, f32_fma(v40, f32_fma(v40, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v38 & (((uint32_t)v36 & 0x80000000) | 0x3fc90fdb)) + v39));
            v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v44 = as_f32(rsqrtss(as_u32(v43)));
            v45 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) == 0.0f), 0, 32), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v42 + as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v42), 0, 32))) & 0x7fffffff), f32_max_x86(0.0f, v18->f0x11c_f32) * 0.31830987f, 1.0f);
            v46 = (1.0f - as_f32(as_u32(0.5f * (f32_fma(v21, 2.0f, -1.0f) - a1->f0x11b4_f32)) & 0x7fffffff)) * v20;
            v47 = 1.0f / v46;
            v48 = as_f32(as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43) & (uint32_t)-(int32_t)(1.1754944e-38f <= v43));
            v49 = as_f32((uint32_t)v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f < v46), 0, 32), insert128(0x3f800000, as_u32(v47 * 0.25f), 0, 32), 0x3f800000));
            v50 = f32_fma(a3, 5.0000005f, -4.0000005f);
            return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50))), f32_min_x86(1.0f, v45 * ((f32_min_x86(1.0f - v49, as_f32((uint32_t)v_select32x4(insert128(0x3da3d70a, (uint32_t)-(int32_t)(0.08f < v46), 0, 32), insert128(0x3da3d70a, as_u32(0.08f * v47), 0, 32), 0x3f800000)) * v18->f0x10c_f32 * f32_max_x86(as_f32(as_u32(v48) ^ 0x80000000), v48)) + v49) * f32_fma(f32_max_x86(0.0f, v18->f0x118_f32), 1.0f - f32_min_x86(v22, a1->f0xb04_f32), 1.0f))) + -1.0f, 1.0f);
        continue_14031a24e:
            v51 = (v16 - 1) & v16;
            v16 = v51;
        } while (v16 != 0);
    continue_14031a255:
        v12 = v13 + 1;
    }
}
