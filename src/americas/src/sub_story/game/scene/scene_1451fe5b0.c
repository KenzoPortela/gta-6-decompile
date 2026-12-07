#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fe5b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe0b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe580.h"

void sub_1451fe5b0(struct s_1451fe5b0_0 *a1, float a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41;
    uint32_t v8;
    float v11, v12, v39, v40;
    int32_t v15;
    uint8_t local_108[28];
    uint8_t local_e8[48];

    *(uint64_u *)&local_108[4] = 0x5d5c0000;
    *(uint64_u *)&local_108[12] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[4] = 0x5d5c0000;
    *(uint64_u *)&local_e8[12] = 0x3f8000003f800000;
    *(uint64_u *)&local_108[20] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[20] = 0x3f80000000000000;
    if (a3 == NULL) {
        sub_1451fe580(local_108);
    } else {
        v1 = *(uint128_u *)a3;
        *(uint128_u *)&local_108[12] = *(uint128_u *)(a3 + 12);
        *(uint128_t *)local_108 = v1;
    }
    if (a4 == NULL) {
        sub_1451fe580(local_e8);
    } else {
        v2 = *(uint128_u *)a4;
        *(uint128_u *)&local_e8[12] = *(uint128_u *)(a4 + 12);
        *(uint128_t *)local_e8 = v2;
    }
    v3 = *(uint128_u *)&local_e8[4];
    v4 = v_sitof32x4(v_sext16to32x4((uint64_t)insert128(v3, *(uint16_u *)&local_108[4], 16, 16)));
    v5 = v_fmul32x4(v4, u128(0x3ad9b4b43ad9b4b4, 0x3ad9b4b43ad9b4b4));
    v6 = exp2f(v5);
    v7 = v_shuffle32x4(v6, as_u128(exp2f(v_shuffle32x4(v5, v5, 1, 1, 3, 3))), 0, 4, 2, 3);
    v8 = *(uint32_u *)&local_108[20];
    v9 = *(uint64_u *)&local_e8[12];
    a1->f0x0_32 = 0xffffffff;
    v10 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v4, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v7;
    v11 = f32_fma(a2, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 7, 7)));
    v12 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v12, f32_fma(v12, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v11) >> 23) - 127) + -1.6749035f) * 602.06006f), 0, 32), u128(0xc61c4000c61c4000, 0xc61c4000c61c4000));
    v14 = v_fmax_x86_32x4(u128(0x3f80000042c80000, 0x3f80000042c80000), v_sitof32x4(v_zext16to32x4((uint64_t)*(uint32_u *)&local_108[6])));
    *(uint128_t *)&local_e8[32] = *(uint32_u *)&local_e8[20];
    sub_1451fe580(a1);
    a1->f0x4_16 = f32_to_i32_trunc(as_f32((uint32_t)v13));
    v15 = *(int16_u *)&local_108[10];
    v16 = v_fmul32x4(u128(0x382f7e703851b717, 0x382f7e703851b717), v14);
    a1->f0xa_16 = f32_to_i32_trunc(f32_fma(a2, (float)((int16_t)(uint16_t)(v3 >> 48) - v15), (float)v15));
    v17 = logf(v16);
    v18 = logf(v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v19 = v_fmul32x4(v_fmax_x86_32x4(u128(0x3f80000042c80000, 0x3f80000042c80000), v_sitof32x4(v_zext16to32x4((uint64_t)(uint32_t)(v3 >> 16)))), u128(0x382f7e703851b717, 0x382f7e703851b717));
    v20 = v_fmul32x4(u128(0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b), v_shuffle32x4(v17, v18, 0, 4, 2, 3));
    v21 = logf(v19);
    v22 = logf(v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v23 = (uint128_t)as_u32(a2);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fmuladd32x4(v24, v_fmuladd32x4(u128(0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b), v_shuffle32x4(v21, v22, 0, 4, 2, 3), v_fneg32x4(v20)), v20);
    v26 = exp2f(v25);
    v27 = v_fmul32x4(v_shuffle32x4(v26, as_u128(exp2f(v_shuffle32x4(v25, v25, 1, 1, 3, 3))), 0, 4, 2, 3), u128(0x46bab800469c4000, 0x46bab800469c4000));
    v28 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v27, u128(0x42c80000, 0x42c80000)), u128(0x42c80000, 0x42c80000), v_fmin_x86_32x4(u128(0x46bab800469c4000, 0x46bab800469c4000), v27)));
    a1->f0x6_32 = v_shuffle16x8(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7);
    v29 = *(uint64_u *)&local_108[12];
    v30 = v_sitof32x4(v_sext16to32x4((uint64_t)v8));
    v31 = v_fmul32x4(v30, u128(0x3ad9b4b43ad9b4b4, 0x3ad9b4b43ad9b4b4));
    a1->f0xc_64 = v_fmuladd32x4(v24, v_fsub32x4(v_shuffle64x2(v9, v9, 0, 0), v29), v29);
    v32 = exp2f(v31);
    v33 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v30, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v32, as_u128(exp2f(v_shuffle32x4(v31, v31, 1, 1, 3, 3))), 0, 4, 2, 3);
    v34 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)&local_e8[32]));
    v35 = v_fmul32x4(v34, u128(0x3ad9b4b43ad9b4b4, 0x3ad9b4b43ad9b4b4));
    v36 = exp2f(v35);
    v37 = v_fmuladd32x4(v24, v_fsub32x4(v_fcmp_ole32x4(0, v_fmuladd32x4(v34, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v36, as_u128(exp2f(v_shuffle32x4(v35, v35, 1, 1, 3, 3))), 0, 4, 2, 3), v33), v33);
    v38 = (v37 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v39 = *(float_u *)&local_108[24];
    v40 = *(float_u *)&local_e8[24];
    v41 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v37, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac))), v_fmul32x4(v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v37, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x441683d8441683d8, 0x441683d8441683d8)), u128(0xc61c4000c61c4000, 0xc61c4000c61c4000)));
    a1->f0x14_32 = v_shuffle16x8(v41, v41, 0, 2, 2, 3, 4, 5, 6, 7);
    a1->f0x18_f32 = f32_fma(a2, v40 - v39, v39);
    return;
}
