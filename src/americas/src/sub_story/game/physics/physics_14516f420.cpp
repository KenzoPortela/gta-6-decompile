#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14516f420.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/physics/physics_14516f790.h"

uint64_t class_14667baa0::vf24()
{
    void *v1, *v40;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v41, v43, v44,
        v45, v47, v48, v49, v50, v51;
    float v35, v36;
    uint64_t v42, v46;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)((void *)this)) + 112;
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 144);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v6 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v7 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v8 = *(uint128_t *)(((char *)((void *)this)) + 208);
    v9 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v10 = v_fsub32x4(v6, v5);
    v11 = v_fsub32x4(v2, v5);
    v12 = v_fsub32x4(v3, v5);
    v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v14 = v_fsub32x4(v4, v5);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fsub32x4(v16, v5);
    v24 = v_fsub32x4(v7, v5);
    v25 = v_fsub32x4(v8, v5);
    v26 = v_fsub32x4(v9, v5);
    v27 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v35 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(-3.4028235e38f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))));
    v36 = as_f32(rsqrtss(as_u32(v35)));
    v37 = this->f0x2c_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    this->f0x14_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35)) + as_f32((uint32_t)v38);
    v39 = v_fsub32x4(v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v8, v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v16, v_fmin_x86_32x4(v6, v_fmin_x86_32x4(v4, v_fmin_x86_32x4(v3, v_fmin_x86_32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))))))), v38);
    this->f0x30_64 = v39;
    this->f0x38_32 = (uint32_t)(v39 >> 64);
    v40 = ((char *)((void *)this)) + 32;
    *(uint128_t *)v40 = v_shuffle32x4(v_fadd32x4(v38, v_fmax_x86_32x4(v9, v_fmax_x86_32x4(v8, v_fmax_x86_32x4(v7, v_fmax_x86_32x4(v16, v_fmax_x86_32x4(v6, v_fmax_x86_32x4(v4, v_fmax_x86_32x4(v3, v_fmax_x86_32x4(v2, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))))), *(uint128_u *)v40, 0, 1, 2, 7);
    local_b8 = *(uint128_t *)(((char *)((void *)this)) + 80);
    sub_14516f790(v1, g_149e4eda0, 12, &local_b8, ((uint64_t)(&local_a8)), 0, 0);
    v41 = local_a8;
    v42 = 8;
    v43 = 0;
    for (;;) {
        v44 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)*(uint16_u *)(g_149e4ed9c + v42) << 4));
        v45 = *(uint128_t *)(((char *)(v1)) + ((uint32_t)*(uint16_u *)(g_149e4ed9e + v42) << 4));
        v46 = v42 + 16;
        v47 = v_fsub32x4(*(uint128_t *)(((char *)(v1)) + ((uint32_t)*(uint16_u *)(g_149e4eda0 + v42) << 4)), v45);
        v48 = v_fsub32x4(v44, v45);
        v49 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7)), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7))), v44), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), v43);
        if (v42 != 184) {
            v42 = v46;
        } else {
            break;
        }
    }
    v51 = rcpps(u128(0x40c0000040c00000, 0x40c0000040c00000));
    *(uint128_t *)(((char *)((void *)this)) + 96) = v_shuffle32x4(v41, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x40c0000040c00000, 0x40c0000040c00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51), v43), 0, 1, 2, 7);
    return v46;
}
