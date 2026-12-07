#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443bb110.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/audio/audio_1443ba8b0.h"

void sub_1443bb110(struct s_1443bb110_0 *a1, void *a2)
{
    float v1, v2, v14, v24, v34, v44, v54, v64, v74;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82;
    uint128_t local_78;

    if (a1->f0xa4_8 != 1) {
        v1 = a1->f0xa0_f32;
        v2 = a1->f0x60_f32;
        v3 = *(uint128_t *)((void *)a1 + 144);
        if (v2 >= v1) {
            sub_1443baa60(0, &local_78);
            v4 = local_78;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v3), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v2)) | (uint32_t)v_fcmp_olt32x4(0x3f800000, v12)) & 1) != 0), 0)) {
                v13 = (uint128_t)as_u32(v2);
            } else {
                v13 = (uint128_t)as_u32(v2);
                v12 = 0x3f800000;
                v9 = v3;
            }
        } else {
            v13 = (uint128_t)as_u32(v1);
            v12 = 0x3f800000;
            v9 = v3;
        }
        v14 = a1->f0x64_f32;
        if (v14 >= as_f32((uint32_t)v13)) {
            sub_1443baa60(1, &local_78);
            v15 = local_78;
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v3), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v13, (uint128_t)as_u32(v14)) | v_fcmp_olt32x4(v12, v23)) & 1) == 0), 0)) {
                v23 = v12;
                v20 = v9;
            }
            v13 = (uint128_t)as_u32(v14);
            v12 = v23;
            v9 = v20;
        }
        v24 = a1->f0x68_f32;
        if (v24 >= as_f32((uint32_t)v13)) {
            sub_1443baa60(2, &local_78);
            v25 = local_78;
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v3), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_olt32x4(v13, (uint128_t)as_u32(v24)) | v_fcmp_olt32x4(v12, v33)) & 1) == 0) {
                v13 = (uint128_t)as_u32(v24);
            } else {
                v13 = (uint128_t)as_u32(v24);
                v12 = v33;
                v9 = v30;
            }
        }
        v34 = a1->f0x6c_f32;
        if (v34 >= as_f32((uint32_t)v13)) {
            sub_1443baa60(3, &local_78);
            v35 = local_78;
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = rsqrtps(v38);
            v40 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v3), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_olt32x4(v13, (uint128_t)as_u32(v34)) | v_fcmp_olt32x4(v12, v43)) & 1) == 0) {
                v13 = (uint128_t)as_u32(v34);
            } else {
                v13 = (uint128_t)as_u32(v34);
                v12 = v43;
                v9 = v40;
            }
        }
        v44 = a1->f0x70_f32;
        if (v44 >= as_f32((uint32_t)v13)) {
            sub_1443baa60(4, &local_78);
            v45 = local_78;
            v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v50 = v_fcmp_olt32x4(0, v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45);
            v51 = v_shuffle32x4(v_fmul32x4(v50, v3), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_olt32x4(v13, (uint128_t)as_u32(v44)) | v_fcmp_olt32x4(v12, v53)) & 1) == 0) {
                v13 = (uint128_t)as_u32(v44);
            } else {
                v13 = (uint128_t)as_u32(v44);
                v12 = v53;
                v9 = v50;
            }
        }
        v54 = a1->f0x74_f32;
        if (v54 >= as_f32((uint32_t)v13)) {
            sub_1443baa60(5, &local_78);
            v55 = local_78;
            v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v58);
            v60 = v_fcmp_olt32x4(0, v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v3), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_olt32x4(v13, (uint128_t)as_u32(v54)) | v_fcmp_olt32x4(v12, v63)) & 1) == 0) {
                v13 = (uint128_t)as_u32(v54);
            } else {
                v13 = (uint128_t)as_u32(v54);
                v12 = v63;
                v9 = v60;
            }
        }
        v64 = a1->f0x78_f32;
        if (v64 >= as_f32((uint32_t)v13)) {
            sub_1443baa60(6, &local_78);
            v65 = local_78;
            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rsqrtps(v68);
            v70 = v_fcmp_olt32x4(0, v68) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v65);
            v71 = v_shuffle32x4(v_fmul32x4(v70, v3), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            if (((uint8_t)(v_fcmp_olt32x4(v13, (uint128_t)as_u32(v64)) | v_fcmp_olt32x4(v12, v73)) & 1) == 0) {
                v13 = (uint128_t)as_u32(v64);
            } else {
                v13 = (uint128_t)as_u32(v64);
                v12 = v73;
                v9 = v70;
            }
        }
        v74 = a1->f0x7c_f32;
        if (v74 >= as_f32((uint32_t)v13)) {
            sub_1443baa60(7, &local_78);
            v75 = local_78;
            v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = rsqrtps(v78);
            v80 = v_fcmp_olt32x4(0, v78) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
            v81 = v_shuffle32x4(v_fmul32x4(v80, v3), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v13, (uint128_t)as_u32(v74)) | (uint32_t)v_fcmp_olt32x4(v12, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))) & 1) == 0), 0)) {
                v80 = v9;
            }
            v9 = v80;
        }
        *(uint128_t *)a2 = v9;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 144);
    }
    return;
}
