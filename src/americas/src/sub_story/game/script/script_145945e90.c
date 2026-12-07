#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145945e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145945e90(void *a1, void *a2, struct s_145945e90_2 *a3)
{
    float v1, v46, v49, v54;
    uint32_t v2;
    uint64_t v3, v21, v26;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v47, v48, v50, v51, v52, v53;
    void *v5, *v20, *v55;
    v256_t v56, v57, v58;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(float_u *)&g_14a02cff8;
    local_c8 = *(uint128_t *)a1;
    sub_144dc3790(&local_c8, &local_d8);
    v2 = a3->f0x4_32;
    if (v2 == 0 || v2 == 1) {
        v3 = 0;
    } else {
        v4 = local_d8;
        v5 = (void *)a3 + 16;
        v6 = v_fsub32x4(*(uint128_t *)((void *)a3 + ((uint32_t)((a3->f0x60_8 & 0x40) >> 6) << 5) + 32), v4);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v6, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v15 = v_fmul32x4(v13, v13);
        v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v15, v15), v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v18 = rsqrtps(v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
        v20 = (void *)a3 + 208;
        v3 = 0;
        v21 = 1;
        v22 = insert128(0x3fc90fdb, as_u32(f32_fma(-0.63661975f, f32_min_x86(1.5707964f, as_f32(as_u32(1.5707964f - (v1 + as_f32((uint32_t)v_select32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), v17, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v19, v17))))) & 0x7fffffff)), 1.0f)), 0, 32);
        do {
            v23 = *(uint128_t *)(v20 - 64);
            if ((*(uint8_t *)v20 & 0x40) == 0) {
                v24 = v23;
            } else {
                v24 = *(uint128_t *)(v20 - 32);
            }
            v25 = v_fsub32x4(v24, v4);
            v26 = (uint32_t)v3;
            v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v25, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v29, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30)), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v35 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
            v36 = rsqrtps(v35);
            v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v38 = v_fmul32x4(v33, v33);
            v39 = v_fmuladd32x4(v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v38, v38), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v40 = v_fsub32x4(v23, *(uint128_u *)(v5 + v26 * 112 + 16));
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = (uint32_t)v42;
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = rsqrtps(v44);
            v46 = f32_fma(f32_min_x86(1.5707964f, as_f32(as_u32(1.5707964f - (v1 + as_f32((uint32_t)v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v39))))) & 0x7fffffff)), -0.63661975f, 1.0f);
            v47 = insert128(0x3fc90fdb, as_u32(v46), 0, 32);
            v48 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v42) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44), v40, 0, 6, -1, -1);
            v49 = v46 + v46;
            v50 = v_fmul32x4(v_fmin_x86_32x4(u128(0x4000000040000000, 0x4000000040000000), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)) & v_fcmp_uge32x4(v48, 0);
            v51 = v_shuffle32x4(insert128(0x3fc90fdb, as_u32(v49), 0, 32), v22, 0, 4, 2, 3);
            v52 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(insert128(0x3fc90fdb, as_u32(v49 + 1.0f), 0, 32), v_fadd32x4(v51, v51), 0, 5, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50, 5, 1, -1, -1)), v50);
            v53 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
            v54 = as_f32((uint32_t)v53) + as_f32((uint32_t)v50);
            if (as_f32((uint32_t)v52) > v54) {
                v26 = (uint32_t)v21;
            }
            v21 = v21 + 1;
            v3 = (uint32_t)v26;
            v20 = v20 + 112;
            v22 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 < as_f32((uint32_t)v52)), 0, 32), v47, v22);
        } while (v2 != v21);
    }
    v55 = (void *)a3 + v3 * 112;
    v56 = *(v256_u *)(v55 + 16);
    v57 = *(v256_u *)(v55 + 48);
    v58 = *(v256_u *)(v55 + 80);
    *(v256_u *)(a2 + 80) = *(v256_u *)(v55 + 96);
    *(v256_u *)(a2 + 64) = v58;
    *(v256_u *)(a2 + 32) = v57;
    *(v256_u *)a2 = v56;
    return;
}
