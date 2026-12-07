#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d91a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"

void sub_1455d91a0(struct s_1455d91a0_0 *a1, float a2)
{
    int8_t v1, v7, v19, v79;
    struct s_1455d91a0_32 *v2, *v9, *v27;
    float v3, v4, v5, v13, v14, v16, v17, v69, v70, v71, v72, v73, v76, v77, v80;
    uint128_t v6, v8, v10, v11, v12, v15, v18, v20, v21, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v74, v75,
        v78;
    uint8_t v22;

    v1 = a1->f0x380_8;
    if (v1 >= 0) {
        v2 = (struct s_1455d91a0_32 *)a1->f0x0_64;
        v3 = v2->f0xb0_f32;
        if (v3 > 0.0f) {
            v5 = a1->f0xc44_f32;
            v4 = v2->f0xac_f32;
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 - v3), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 - v5) & (uint128_t)as_u32((v5 - v4) / (v3 - v4)));
            *(uint8_t *)((void *)a1 + v1 + 944) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6)) * 255.0f), 0, 32))));
        }
    }
    v7 = a1->f0x381_8;
    if (__builtin_expect(!!(v7 > -1), 0)) {
        v8 = *(uint128_u *)((void *)a1 + 2756);
        v9 = (struct s_1455d91a0_32 *)a1->f0x0_64;
        v10 = v_shuffle32x4(insert128((uint128_t)a1->f0xac0_32, (uint64_t)v8, 64, 64), v8, 0, 2, 5, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
        v16 = v9->f0x234_f32;
        v17 = (as_f32((uint32_t)v15) - v16) / f32_max_x86(0.01f, v9->f0x238_f32 - v16);
        v18 = ~insert128(v15, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
        *(uint8_t *)((void *)a1 + v7 + 944) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(v18, as_u32(as_f32((uint32_t)v18) * 255.0f), 0, 32))));
    }
    v19 = a1->f0x382_8;
    if (__builtin_expect(!!(v19 > -1), 0)) {
        v20 = *(uint128_t *)((void *)a1 + 528);
        v21 = *(uint128_t *)((void *)a1 + 592);
        v22 = a1->f0x388_8;
        if (__builtin_expect(!!((v22 & 1) != 0), 0)) {
            v21 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v23 = *(uint128_t *)((void *)a1 + 544);
        v24 = *(uint128_t *)((void *)a1 + 608);
        if (__builtin_expect(!!((v22 & 2) != 0), 0)) {
            v24 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v25 = *(uint128_t *)((void *)a1 + 560);
        v26 = *(uint128_t *)((void *)a1 + 624);
        if (__builtin_expect(!!((v22 & 4) != 0), 0)) {
            v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            v25 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v27 = (struct s_1455d91a0_32 *)a1->f0x0_64;
        v28 = v_shuffle32x4(v26, v_shuffle32x4(v21, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        v29 = v_shuffle32x4(v_shuffle32x4(v21, v24, 4, 5, 2, 3), v26, 0, 5, 2, 3);
        v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 4);
        v31 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
        v32 = v_fadd32x4(v31, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
        v33 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v31), v32, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v34 = rsqrtps(v33);
        v35 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
        v36 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        v37 = v_shuffle32x4(v_shuffle32x4(v24, v26, 4, 5, 2, 3), v21, 2, 0, 5, 4);
        v38 = (uint32_t)v21;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_fadd32x4(v37, v30);
        v41 = v_fsub32x4(v37, v30);
        v42 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
        v43 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v45 = (uint32_t)v44;
        v46 = (uint32_t)v_fcmp_olt32x4(0, v32);
        v47 = v_shuffle32x4(v25, v_shuffle32x4(v20, v23, 0, 5, 2, 3), 4, 5, 2, 3);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 6), v_shuffle32x4(v47, v47, 1, 2, 4, 5));
        v49 = v_fadd32x4(v48, v_shuffle32x4(v47, v47, 0, 1, 6, 4));
        v50 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v47, v48), v49, 0, 1, 2, 7));
        v51 = rsqrtps(v50);
        v52 = v_shuffle32x4(v_shuffle32x4(v20, v23, 4, 5, 2, 3), v25, 0, 5, 2, 3);
        v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
        v54 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
        v55 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
        v56 = v_shuffle32x4(v_shuffle32x4(v23, v25, 4, 5, 2, 3), v20, 2, 0, 5, 4);
        v57 = (uint32_t)v20;
        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
        v59 = v_fadd32x4(v53, v56);
        v60 = v_fsub32x4(v56, v53);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
        v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
        v64 = (uint32_t)v61;
        v65 = (uint32_t)v_fcmp_olt32x4(0, v49);
        v66 = v_fmul32x4(v_select32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v41, v33, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v36) & v_fcmp_olt32x4(v35, v36), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v33, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v39, v35), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v33, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v33, 4, 1, 2, 3))))), v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v50, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v58, v55) & v_fcmp_olt32x4(v54, v55), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v50, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v58, v54), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v50, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v50, 4, 1, 2, 3))))));
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = as_f32((uint32_t)v68 & 0x7fffffff);
        v70 = as_f32((uint32_t)v68) * as_f32((uint32_t)v68);
        v71 = 1.0f - v69;
        v72 = as_f32(rsqrtss(as_u32(v71)));
        v73 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v71) & as_u32(f32_fma(f32_fma(v72 * v72 * v71, -0.5f, 0.5f), v72, v72) * v71));
        v74 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v69), 0, 32) & insert128(v68, as_u32(f32_fma(f32_fma(v69, f32_fma(v69, f32_fma(v69, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v70 * v70, f32_fma(v69, f32_fma(v69, f32_fma(v69, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v73 + v73)), 0, 32);
        v75 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = v27->f0xb4_f32;
        v77 = (f32_max_x86(as_f32((uint32_t)v75), as_f32((uint32_t)v74)) * 57.295776f / a2 - v76) / f32_max_x86(0.01f, v27->f0xb8_f32 - v76);
        v78 = ~insert128(v75, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v77)), 0, 32);
        *(uint8_t *)((void *)a1 + v19 + 944) = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < 0.0f), 0, 32) & insert128(v78, as_u32(as_f32((uint32_t)v78) * 255.0f), 0, 32))));
    }
    v79 = a1->f0x386_8;
    if (__builtin_expect(!!(v79 > -1), 0)) {
        v80 = *(float_u *)(*(uint64_u *)&g_14a943760 + 0x2b7a4);
        *(uint8_t *)((void *)a1 + v79 + 944) = f32_to_i32_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v80 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v80) * 255.0f), 0, 32))));
    }
    return;
}
