#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544a3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"

void sub_14544a3e0(struct s_14544a3e0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60;
    float v50;

    sub_14544a780(a1, (void *)a1 + 176);
    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = *(uint128_t *)((void *)a1 + 64);
    v3 = *(uint128_t *)((void *)a1 + 144);
    v4 = *(uint128_t *)((void *)a1 + 48);
    v5 = *(uint128_t *)((void *)a1 + 112);
    v6 = *(uint128_t *)((void *)a1 + 80);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v4, v5), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v6, v5), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v2, v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v8, v11, 0, 2, 4, 6), v_shuffle32x4(v8, v11, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v_fmul32x4(v2, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v10, 0, 2, 4, 6), v_shuffle32x4(v13, v10, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v6, v3), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v9, v15, 0, 2, 4, 6), v_shuffle32x4(v9, v15, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v16, v19, 0, 2, 4, 6), v_shuffle32x4(v16, v19, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v19, v16, 0, 2, 4, 6), v_shuffle32x4(v19, v16, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v23, v23, 0, 1, 7, 4);
    v27 = v_fadd32x4(v_shuffle32x4(v24, v24, 1, 2, 7, 5), v_shuffle32x4(v23, v23, 1, 3, 4, 5));
    v28 = v_fadd32x4(v26, v27);
    v29 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v27), v28, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = rsqrtps(v29);
    v31 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v29, v_fmul32x4(v30, v30)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30);
    v32 = v_shuffle32x4(v_fmul32x4(v6, v1), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v36 = v_fmul32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v37 = v_fmul32x4(v36, v_fsub32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v19, v35, 0, 2, 4, 6), v_shuffle32x4(v19, v35, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v31, 0, 2, 4, 6), v_shuffle32x4(v12, v31, 1, 3, 5, 7)), 2, 0, 5, 4), v_fadd32x4(v_shuffle32x4(v14, v34, 0, 2, 4, 6), v_shuffle32x4(v14, v34, 1, 3, 5, 7))));
    v38 = (uint32_t)v37;
    v39 = (uint64_t)v37;
    v40 = (uint32_t)v_fcmp_olt32x4(0, v28);
    v41 = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v29, v36), v_select32x4(v_fcmp_olt32x4(v21, v25) & v_fcmp_olt32x4(v22, v25), v_shuffle32x4(v37, v37, 0, 0, 2, 2), v_select32x4(v_fcmp_olt32x4(v21, v22), v_shuffle64x2(v39, v39, 0, 0), v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    v42 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
    v45 = v_fmul32x4(v42, v42);
    v46 = v_fmuladd32x4(v_fmul32x4(v45, v45), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v47 = rsqrtps(v44);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v44);
    v49 = v_fsub32x4(*(uint128_t *)((void *)a1 + 160), *(uint128_u *)((void *)a1 + 96));
    v50 = as_f32((uint32_t)v_select32x4(v42, v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v46, v48)));
    v51 = v_shuffle32x4(v_fmul32x4(v4, v49), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v2, v49), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v49, v6), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
    v56 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    a1->f0x158_f32 = f32_max_x86(as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59))), v50 + v50);
    return;
}

void sub_14544a780(struct s_14544a780_0 *a1, struct s_14544a780_1 *a2)
{
    struct s_14544a780_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    float v15, v16, v17;

    v1 = (struct s_14544a780_32 *)a1->f0x140_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a2->f0x80_32 = 5;
        *(uint128_t *)a2 = 0;
    } else {
        v2 = a1->f0x160_32;
        if (__builtin_expect(!!(v2 != 4), 0)) {
            v3 = v2 + 1;
            if (v3 > 10) {
                return;
            }
            v4 = v3 & 0x1f;
            if (!(lshr32(1933, v4) & 1)) {
                if (__builtin_expect(!!(lshr32(66, v4) & 1), 1)) {
                    v5 = v1->f0x40_32;
                    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                    v7 = v1->f0x44_32;
                    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                    v9 = v1->f0x48_32;
                    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                    v11 = v_fmuladd32x4(v10, *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v8, *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v6, *(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 96))));
                    v12 = v_fadd32x4(v11, v_fmuladd32x4(v_fneg32x4(v10), *(uint128_u *)((void *)a1 + 144), v_fneg32x4(v_fmuladd32x4(v8, *(uint128_u *)((void *)a1 + 128), v_fmuladd32x4(v6, *(uint128_t *)((void *)a1 + 112), *(uint128_u *)((void *)a1 + 160))))));
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    v16 = as_f32(rsqrtss(as_u32(v15)));
                    v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(v15 * 0.5f * f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16))) + v1->f0x14_f32;
                    a2->f0x80_32 = 0;
                    *(uint128_t *)a2 = v_fmuladd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000), v11);
                    *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
                    return;
                }
                if (v2 != 3) {
                    return;
                }
                v18 = v1->f0x40_32;
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = v1->f0x44_32;
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = v1->f0x48_32;
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = v1->f0x14_32;
                v25 = v_fmuladd32x4(v23, *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v21, *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v19, *(uint128_t *)((void *)a1 + 48), *(uint128_u *)((void *)a1 + 96))));
                v26 = v_fmuladd32x4(v23, *(uint128_u *)((void *)a1 + 144), v_fmuladd32x4(v21, *(uint128_u *)((void *)a1 + 128), v_fmuladd32x4(v19, *(uint128_t *)((void *)a1 + 112), *(uint128_u *)((void *)a1 + 160))));
                a2->f0x80_32 = 3;
                v27 = v_fsub32x4(v25, v26);
                *(uint128_t *)a2 = v26;
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31);
                v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v32, v30);
                *(uint128_t *)((void *)a2 + 16) = v_fcmp_une32x4(v33, 0) & v_fmul32x4(v32, v27);
                *(uint128_t *)((void *)a2 + 32) = v33;
                *(uint128_t *)((void *)a2 + 48) = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                return;
            }
        }
        v34 = *(uint128_t *)((void *)v1 + 32);
        v35 = *(uint128_t *)((void *)a1 + 112);
        v36 = *(uint128_t *)((void *)a1 + 64);
        v37 = *(uint128_t *)((void *)a1 + 80);
        v38 = *(uint128_t *)((void *)a1 + 96);
        v39 = *(uint128_t *)((void *)a1 + 128);
        v40 = *(uint128_t *)((void *)a1 + 144);
        v41 = v_fsub32x4(*(uint128_t *)((void *)a1 + 160), v38);
        v42 = v_fmul32x4(v_fadd32x4(v34, *(uint128_u *)((void *)v1 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v43 = *(uint128_t *)((void *)a1 + 48);
        v44 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
        a2->f0x80_32 = 4;
        v45 = v_fsub32x4(v34, v42);
        *(uint128_t *)a2 = v43;
        *(uint128_t *)((void *)a2 + 16) = v36;
        *(uint128_t *)((void *)a2 + 32) = v37;
        v46 = v_shuffle32x4(v_fmul32x4(v35, v43), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v_fmul32x4(v35, v37), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v44, 0, 2, 4, 6), v_shuffle32x4(v47, v44, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v46, v44, 0, 2, 4, 6), v_shuffle32x4(v46, v44, 1, 3, 5, 7));
        v50 = v_shuffle32x4(v_fmul32x4(v39, v43), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
        v52 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v39, v37), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v50, v52, 0, 2, 4, 6), v_shuffle32x4(v50, v52, 1, 3, 5, 7));
        v56 = v_shuffle32x4(v_fmul32x4(v41, v43), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
        v58 = v_shuffle32x4(v_fmul32x4(v41, v36), 0, 0, 1, 2, 7);
        v59 = v_shuffle32x4(v_fmul32x4(v41, v37), 0, 0, 1, 2, 7);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
        v61 = v_fadd32x4(v_shuffle32x4(v56, v58, 0, 2, 4, 6), v_shuffle32x4(v56, v58, 1, 3, 5, 7));
        v62 = (uint32_t)v42;
        v63 = (uint32_t)v45;
        v64 = v_shuffle32x4(v_fmul32x4(v40, v43), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v40, v36), 0, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v_fmul32x4(v40, v37), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
        v70 = v_fmuladd32x4(v69, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7)))));
        v71 = v_fmuladd32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        v72 = v_fmin_x86_32x4(v_fsub32x4(v42, v45), v_fsub32x4(v70, v71));
        v73 = v_fmax_x86_32x4(v34, v_fadd32x4(v70, v71));
        v74 = v_fmul32x4(v_fadd32x4(v73, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v75 = (uint32_t)v74;
        *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v37, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v38)));
        *(uint128_t *)((void *)a2 + 64) = v_fmul32x4(v_fsub32x4(v73, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    return;
}
