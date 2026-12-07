#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527fca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/script/script_14044a490.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/task/ai_144fb8420.h"

float sub_14527fca0(struct s_14527fca0_0 *a1, uint32_t a2, float a3)
{
    struct s_14527fca0_32 *v1;
    uint64_t v2, v4, v8, v11;
    struct s_14527fca0_33 *v3;
    void *v5;
    float v6, v10, v12, v19, v21, v22, v24, v25, v28, v29, v31, v32, v33, v34, v35, v38, v42, v43, v44,
        v45, v46, v49, v50, v51, v52, v54, v57, v58;
    uint128_t v7, v9, v13, v14, v15, v16, v18, v20, v23, v27, v30, v36, v37, v39, v40, v41, v53;
    uint8_t v17, v47, v48, v55, v56;
    bool v26;
    uint128_t local_d8;

    v1 = (struct s_14527fca0_32 *)a1->f0xf8_64;
    v2 = a2;
    v3 = (struct s_14527fca0_33 *)a1->f0xe8_64;
    v4 = v2 << 2;
    v5 = (void *)v1 + v4;
    v6 = *(float_u *)(v5 + 32);
    if (v1->f0x40_8 == 1) {
        v7 = *(uint32_u *)(v5 + 80);
    } else {
        v7 = (uint128_t)as_u32(v6);
    }
    v8 = (uint64_t)v3 + v4 + 48;
    ((uint128_t (*)(FD_ANYARGS))sub_144fb8420)(*(uint32_u *)v8, insert128(v7, as_u32(as_f32((uint32_t)v7) - v3->f0x7c_f32), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) + v3->f0x78_f32), 0, 32),   &v9);
    v10 = *(float_u *)(v5 + 48);
    v11 = (uint64_t)a1 + v4 + 64;
    *(uint32_u *)v11 = v7;
    v12 = f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7));
    v13 = *(uint128_t *)((void *)v1 + 16);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (0.01f >= v12) {
        v17 = v3->f0xb0_8;
        if (as_f32((uint32_t)v16) > 0.0f) {
            if ((v17 & 2) != 0) goto L_b8;
        }
        if ((v17 & 1) != 0) {
            v18 = sub_14044a250(a1, v9, a2, as_f32((uint32_t)v16) > 0.0f);
            v19 = as_f32((uint32_t)v18 ^ 0x80000000);
            v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < v19), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == v19), 0, 32) & 0x3f800000);
            return as_f32((uint32_t)v20) * a1->f0x74_f32 * f32_min_x86(f32_max_x86(v19, as_f32((uint32_t)v18)), v3->f0xa8_f32);
        }
        if ((v17 & 0x10) == 0) {
            return 0.0f;
        }
        v21 = a1->f0x70_f32;
        v22 = *(float_u *)v8;
        v23 = exp2f(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))) / v3->f0xac_f32);
        return f32_fma(-as_f32((uint32_t)v23), v22, v22) / v21;
    }
L_b8:
    if (as_f32((uint32_t)v9 & 0x7fffffff) > 3.1415927f) {
        v24 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), 0xbf800000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v6 == 0.0f) & 0x3f800000));
        v26 = f32_unordered(v24, v25);
        if (!f32_lessgreater(v24, v25) && !v26) {
            v27 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v6), 0, 32);
            goto L_b10;
        }
    }
    v28 = as_f32((uint32_t)v9) - v6;
    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v30 = fmodf(v29 + v28, 6.2831855f);
    v31 = as_f32((uint32_t)v30) - v29;
    v27 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
L_b10:
    v32 = v3->f0x8c_f32;
    if (!(v32 > 0.0f)) {
        v33 = 0.5f;
    } else if (1.0f > v32) {
        local_d8 = (uint128_t)as_u32(v32);
        v33 = as_f32((uint32_t)as_u128(cosf(v32 * 3.1415927f))) * 0.5f;
    } else {
        v33 = -0.5f;
    }
    v34 = as_f32((uint32_t)v27) * (0.5f - v33);
    v35 = v3->f0x74_f32;
    if ((int32_t)(as_u32(v35) & 0x7fffffff) > 2139095039) {
        v36 = insert128(v27, as_u32(v34), 0, 32);
    } else {
        v37 = (uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v34 < as_f32((uint32_t)v37)), 0, 32), v37, (uint128_t)as_u32(f32_min_x86(v35, v34)));
    }
    if (0.01f >= v12) {
        v38 = as_f32(rsqrtss((uint32_t)v16));
        v39 = *(uint128_t *)v1;
        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        v43 = as_f32(rsqrtss(as_u32(v42)));
        v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)) & as_u32(as_f32((uint32_t)v16) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v16) * (v38 * v38), 0.5f), v38, v38)));
        v12 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * v42, 0.5f), v43, v43) * v42)), 0.001f);
    } else {
        v44 = v3->f0x70_f32;
        if ((int32_t)(as_u32(v44) & 0x7fffffff) <= 2139095039) {
            v45 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
            v46 = f32_fma(-v44, v45, -0.0f);
            v36 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < v46), 0, 32), (uint128_t)as_u32(v46), (uint128_t)as_u32(f32_min_x86(v44 * v45, as_f32((uint32_t)v36))));
        }
    }
    v47 = v3->f0xb0_8;
    v48 = v47;
    v49 = f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) / v12;
    v50 = a1->f0x70_f32;
    v51 = v50 * *(float_u *)(a1->f0xf0_64 + v4 + 16);
    v52 = f32_fma(f32_fma(as_f32((uint32_t)v36), as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49))), v50 * a3) - v51, v32, v51);
    if ((v47 & 8) != 0) {
        v53 = (uint128_t)as_u32(v52) ^ u128(0x8000000080000000, 0x8000000080000000);
        v54 = f32_max_x86(as_f32((uint32_t)v53), v52);
        if (0.001f >= f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54)) {
            v18 = (uint128_t)as_u32(v52);
        } else {
            if ((v47 & 0x20) == 0) {
                v55 = (uint8_t)sub_14044a490(v52, v9);
                v56 = v47 | (v55 << 5);
                v48 = v56;
                v3->f0xb0_8 = v56;
                if (v55 == 0) {
                    v18 = (uint128_t)as_u32(v52);
                    goto L_b22;
                }
            }
            v57 = as_f32((uint32_t)v9 ^ 0x80000000);
            v18 = insert128(v53, as_u32(f32_min_x86(v54, f32_max_x86(v57, as_f32((uint32_t)v9))) * as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v57), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) == v57), 0, 32) & 0x3f800000))), 0, 32);
        }
    } else {
        v18 = (uint128_t)as_u32(v52);
    }
L_b22:
    v58 = as_f32((uint32_t)v36) + v6;
    if ((v48 & 8) != 0) {
        if ((uint8_t)sub_14044a490(v58, v9) != 0) {
            v58 = as_f32((uint32_t)v9);
        }
    }
    *(float_u *)v11 = v58;
    v19 = as_f32((uint32_t)v18 ^ 0x80000000);
    v20 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < v19), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == v19), 0, 32) & 0x3f800000);
    return as_f32((uint32_t)v20) * a1->f0x74_f32 * f32_min_x86(f32_max_x86(v19, as_f32((uint32_t)v18)), v3->f0xa8_f32);
}
