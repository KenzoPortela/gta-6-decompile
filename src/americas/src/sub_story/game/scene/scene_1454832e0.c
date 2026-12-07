#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454832e0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"

uint64_t sub_1454832e0(struct s_1454832e0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v52, v57;
    bool v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v22, v26, v27, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v40, v41, v42, v47, v54;
    void *v6, *v21, *v28, *v39, *v51;
    uint64_t v14, v15, v23, v24, v43, v44, v45, v46, v48, v49, v50, v53, v55, v56, v58;
    float v16, v20, v25, v38;

    v1 = a1->f0x24_8;
    v2 = a2 & 0x3fffff;
    v3 = v2 == 0x3fffff;
    if (v3) {
        if (v1 != 0) {
            v4 = *(uint128_t *)a3;
            v5 = *(uint128_t *)(a3 + 16);
            v6 = (void *)a1 + ((uint64_t)((uint32_t)*(uint16_u *)(a1->f0x18_64 + 0x1fffffffe) >> 9) << 2);
            v7 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
            v13 = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v14 = a1->f0x50_64;
            v15 = 0x3fffffffc;
            v16 = f32_fma(*(float_u *)(v6 + 312), *(float_u *)(v6 + 284), as_f32((uint32_t)v_shuffle32x4(v12, v12, 3, 3, 7, 7)));
            goto L_b13;
        }
        v17 = *(uint128_t *)a4;
        v18 = *(uint128_t *)(a4 + 16);
        v19 = v_fmul32x4(v_fsub32x4(v18, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6)));
        if (!(v20 >= 1.0f)) goto L_1454833ce;
        v21 = (void *)a1 + ((uint64_t)((uint32_t)*(uint16_u *)(a1->f0x18_64 + 0x1fffffffe) >> 9) << 2);
        v22 = v_fmul32x4(v_fadd32x4(v18, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = a1->f0x50_64;
        v24 = 0x3fffffffc;
        v25 = f32_fma(*(float_u *)(v21 + 312), *(float_u *)(v21 + 284), v20);
    } else {
        if (v1 != 0) {
            v26 = *(uint128_t *)a3;
            v27 = *(uint128_t *)(a3 + 16);
            v28 = (void *)a1 + ((uint64_t)((uint32_t)*(uint16_u *)(a1->f0x18_64 + ((uint64_t)v2 << 1)) >> 9) << 2);
            v29 = v_fmul32x4(v_fsub32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
            v13 = v_fmul32x4(v_fadd32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v14 = a1->f0x50_64;
            v15 = v2 << 2;
            v16 = f32_fma(*(float_u *)(v28 + 312), *(float_u *)(v28 + 284), as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7)));
            goto L_b13;
        }
        v35 = *(uint128_t *)a4;
        v36 = *(uint128_t *)(a4 + 16);
        v37 = v_fmul32x4(v_fsub32x4(v36, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v38 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v37, v37, 2, 2, 6, 6)));
        if (!(v38 >= 1.0f)) {
            if (a1->f0x4c_32 <= v2) goto L_1454833ce;
            *(uint32_u *)(a1->f0x80_64 + ((uint64_t)v2 << 2)) = 0xbf800000;
            goto L_1454833ce;
        }
        v39 = (void *)a1 + ((uint64_t)((uint32_t)*(uint16_u *)(a1->f0x18_64 + ((uint64_t)v2 << 1)) >> 9) << 2);
        v22 = v_fmul32x4(v_fadd32x4(v36, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = a1->f0x50_64;
        v24 = v2 << 2;
        v25 = f32_fma(*(float_u *)(v39 + 312), *(float_u *)(v39 + 284), v38);
    }
    *(uint32_u *)(v23 + v24) = v22;
    *(uint32_u *)(a1->f0x60_64 + v24) = (uint32_t)(v22 >> 32);
    *(uint32_u *)(a1->f0x70_64 + v24) = (uint32_t)(v22 >> 64);
    *(float_u *)(a1->f0x80_64 + v24) = v25 * v25;
    goto L_1454833ce;
L_b13:
    *(uint32_u *)(v14 + v15) = v13;
    *(uint32_u *)(a1->f0x60_64 + v15) = (uint32_t)(v13 >> 32);
    *(uint32_u *)(a1->f0x70_64 + v15) = (uint32_t)(v13 >> 64);
    *(float_u *)(a1->f0x80_64 + v15) = v16 * v16;
L_1454833ce:
    v40 = *(uint128_t *)a3;
    v41 = *(uint128_t *)(a3 + 16);
    v42 = v_fmul32x4(v_fsub32x4(v41, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = lroundf(as_f32((uint32_t)v42) + 1.0f);
    v44 = lroundf(1.0f + as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)));
    v45 = lroundf(1.0f + as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)));
    if ((int32_t)v45 < 1) {
        return v45;
    }
    if ((int32_t)v43 < 1) {
        return v45;
    }
    if ((int32_t)v44 < 1) {
        return v45;
    }
    if (v3) {
        if (v1 != 0) {
            v46 = a1->f0x30_64;
            *(uint32_u *)(v46 + 0x3fffffffc) = (((uint32_t)v44 << 11) & 0x3ff800) | ((uint32_t)v43 & 0x7ff) | ((uint32_t)v45 << 22);
            v45 = v46;
        } else {
            v47 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v41, v40), v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)(a4 + 16))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v48 = lroundf(v47);
            v49 = lroundf(v_shuffle32x4(v47, v47, 1, 1, 3, 3));
            v50 = lroundf(v_shuffle64x2(v47, v47, 1, 2));
            v51 = (void *)a1->f0x40_64;
            v52 = ((uint32_t)v50 & 0xffff) | ((uint32_t)v45 << 16);
            *(uint32_u *)((uint64_t)v51 + 0xbfffffff4) = ((uint32_t)v48 & 0xffff) | ((uint32_t)v43 << 16);
            *(uint32_u *)((uint64_t)v51 + 0xbfffffff8) = ((uint32_t)v49 & 0xffff) | ((uint32_t)v44 << 16);
            *(uint32_u *)((uint64_t)v51 + 0xbfffffffc) = v52;
            v45 = v52;
        }
    } else if (v1 != 0) {
        v53 = a1->f0x30_64;
        *(uint32_u *)(v53 + ((uint64_t)v2 << 2)) = (((uint32_t)v44 << 11) & 0x3ff800) | ((uint32_t)v43 & 0x7ff) | ((uint32_t)v45 << 22);
        v45 = v53;
    } else {
        v54 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v41, v40), v_fadd32x4(*(uint128_t *)a4, *(uint128_u *)(a4 + 16))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v55 = lroundf(v54);
        v56 = lroundf(v_shuffle32x4(v54, v54, 1, 1, 3, 3));
        v57 = ((uint32_t)lroundf(v_shuffle64x2(v54, v54, 1, 2)) & 0xffff) | ((uint32_t)v45 << 16);
        v58 = a1->f0x40_64 + (uint64_t)v2 * 12;
        *(uint32_u *)v58 = ((uint32_t)v55 & 0xffff) | ((uint32_t)v43 << 16);
        *(uint32_u *)(v58 + 4) = ((uint32_t)v56 & 0xffff) | ((uint32_t)v44 << 16);
        *(uint32_u *)(v58 + 8) = v57;
        v45 = v57;
    }
    return v45;
}
