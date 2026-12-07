#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7570.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void sub_1456b7570(struct s_1456b7570_0 *a1, struct s_1456b7570_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v12, v15, v19;
    struct s_1456b7570_32 *v2, *v9, *v16;
    uint32_t v3, v10, v17;
    uint128_t v4, v11, v18, v23, v24, v25, v26, v27, v28, v29, v30, v34, v35, v36, v40, v41, v42, v43,
        v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55;
    void *v6, *v7, *v13, *v14, *v20;
    float v21, v22, v31, v32, v33, v37, v38, v39, v48;
    uint128_t local_f8;

    v1 = sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8));
    v2 = (struct s_1456b7570_32 *)a2->f0x8_64;
    v3 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 60);
    if (v3 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else {
        v5 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 34)(v2, (uint32_t)v5, &local_f8);
        v4 = local_f8;
    }
    v6 = (void *)a1 + 16;
    if (a1->f0x38_f32 >= 0.0f) {
        sub_141b030b0(v6, &local_f8);
        *(uint128_t *)v6 = local_f8;
    } else {
        *(uint128_t *)v6 = v4;
    }
    v7 = (void *)a1 + 32;
    *(uint128_t *)v7 = v4;
    a1->f0x38_32 = 0;
    v8 = sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8));
    v9 = (struct s_1456b7570_32 *)a2->f0x8_64;
    v10 = *(uint32_u *)(v8 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 68);
    if (v10 == (uint32_t)sub_144e05fa0(v9->f0x8_64)) {
        v11 = u128(0x3f80000000000000, 0x0);
    } else {
        v12 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 34)(v9, (uint32_t)v12, &local_f8);
        v11 = local_f8;
    }
    v13 = (void *)a1 + 64;
    if (a1->f0x68_f32 >= 0.0f) {
        sub_141b030b0(v13, &local_f8);
        *(uint128_t *)v13 = local_f8;
    } else {
        *(uint128_t *)v13 = v11;
    }
    v14 = (void *)a1 + 80;
    *(uint128_t *)v14 = v11;
    a1->f0x68_32 = 0;
    v15 = sub_144f62e80(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8));
    v16 = (struct s_1456b7570_32 *)a2->f0x8_64;
    v17 = *(uint32_u *)(v15 + ((int64_t)(int32_t)a2->f0x18_32 << 2) + 76);
    if (v17 == (uint32_t)sub_144e05fa0(v16->f0x8_64)) {
        v18 = u128(0x3f80000000000000, 0x0);
    } else {
        v19 = VCALL(v16, 30)(v16, v17);
        VCALL(v16, 34)(v16, (uint32_t)v19, &local_f8);
        v18 = local_f8;
    }
    v20 = (void *)a1 + 112;
    if (a1->f0x98_f32 >= 0.0f) {
        sub_141b030b0(v20, &local_f8);
        *(uint128_t *)v20 = local_f8;
    } else {
        *(uint128_t *)v20 = v18;
    }
    *(uint128_t *)((void *)a1 + 128) = v18;
    a1->f0x98_32 = 0;
    if (a3 == 0) {
        return;
    }
    v21 = a1->f0x0_f32;
    if (v21 != 0.0f) {
        if (0.0f >= v21) {
            v22 = 0.0f;
            v23 = 0;
        } else {
            v24 = v_fmul32x4(v18, *(uint128_u *)v20);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v28 = v_fmul32x4(v26, v26);
            v29 = v_fmul32x4(*(uint128_t *)v14, *(uint128_u *)v13);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = as_f32(as_u32(v31) & 0x7fffffff);
            v33 = v31 * v31;
            v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
            v35 = rsqrtps(v34);
            v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            v37 = 1.0f - v32;
            v38 = as_f32(rsqrtss(as_u32(v37)));
            v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37));
            v40 = v_fmul32x4(*(uint128_t *)v7, *(uint128_u *)v6);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v44 = v_fmul32x4(v42, v42);
            v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
            v46 = rsqrtps(v45);
            v47 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
            v48 = 1.0f / v21;
            v22 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v32) & as_u32(f32_fma(f32_fma(v32, f32_fma(v32, f32_fma(v32, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v33 * v33, f32_fma(v32, f32_fma(v32, f32_fma(v32, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v39 + v39))) * v48;
            v23 = v_fmul32x4(v_shuffle32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v28, v28), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), v_fadd32x4(v36, v36)), v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmul32x4(v44, v44), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), v_fadd32x4(v47, v47)), 0, 4, -1, -1), v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0));
        }
        v49 = v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0);
        v50 = (uint32_t)v23;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        if ((v_fcmp_uge32x4(u128(0x3ccccccd3ccccccd, 0x3ccccccd3ccccccd), v_fmin_x86_32x4(v52, v_fmin_x86_32x4(v49, v51))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v53 = v_fmax_x86_32x4(v52, v_fmax_x86_32x4(v49, v51));
            v54 = rcpps(v53);
            v55 = v_fmul32x4(v_fcmp_une32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), insert128(v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 3, 3), v49, 0, 5, 2, 3), (uint64_t)v23, 64, 64)), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0));
            goto L_b19;
        }
    }
    v55 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
L_b19:
    a1->f0x3c_32 = v55;
    a1->f0x6c_32 = (uint32_t)(v55 >> 32);
    a1->f0x9c_32 = (uint32_t)(v55 >> 64);
    return;
}
