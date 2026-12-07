#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145446060.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

int32_t sub_145446060(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm2;
    void *v1;
    struct s_145446060_33 *v2;
    struct s_145446060_32 *v3;
    float v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v22, v38, v40, v41, v46, v48,
        v64, v65;
    uint128_t v6, v15, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v42, v43,
        v44, v47, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v66, v67;
    uint8_t v35, v60;
    uint32_t v36, v37, v39, v45, v61, v62, v63;
    uint64_t v55;

    v1 = (void *)a7;
    v2 = (struct s_145446060_33 *)a5;
    v3 = (struct s_145446060_32 *)a6;
    v4 = as_f32((uint32_t)a4) - as_f32((uint32_t)a2);
    v5 = as_f32((uint32_t)xmm2) - as_f32((uint32_t)a1);
    v6 = insert128(xmm2, as_u32(v5), 0, 32);
    v7 = v2->f0x4_f32;
    v8 = v3->f0x4_f32;
    v9 = v2->f0x0_f32;
    v10 = v3->f0x0_f32;
    v11 = f32_fma(v5, v5, v4 * v4);
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = v8 - v7;
    v14 = v12 * -0.5f * f32_fma(v12, v11 * v12, -3.0f);
    v15 = insert128(a4, as_u32(v14), 0, 32);
    v16 = v10 - v9;
    v17 = f32_fma(v16, v16, v13 * v13);
    v18 = v14 * v4;
    v19 = insert128(a4, as_u32(v18), 0, 32);
    if (!(v11 > 0.0f) || !(v17 > 0.0f)) {
        v20 = as_f32(rsqrtss(as_u32(v17)));
        v21 = v_shl32x4(insert128((uint128_t)(uint32_t)((a3 & 0xffffffffffffff00) | (uint8_t)(v11 > 0.0f)), (uint8_t)(v17 > 0.0f), 32, 8), 31);
        v22 = v20 * -0.5f * f32_fma(v20, v17 * v20, -3.0f);
        v23 = v_select32x4(v21, v_shuffle32x4(v19, (uint128_t)as_u32(v22 * v13), 0, 4, 2, 3), 0);
        v24 = v_select32x4(v21, v_fmul32x4(v_shuffle32x4(v15, (uint128_t)as_u32(v22), 0, 4, 2, 3), v_shuffle32x4(v6, (uint128_t)as_u32(v16), 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_fmuladd32x4(v23, v_shuffle32x4((uint128_t)as_u32(v9), a1, 0, 4, 2, 3), v_fmul32x4(v24, v_shuffle32x4((uint128_t)as_u32(v7), a2, 0, 4, 2, 3)));
        v26 = v_fmuladd32x4(v23, v_shuffle32x4(a1, (uint128_t)as_u32(v9), 0, 4, 2, 3), v_fmul32x4(v24, v_shuffle32x4(a2, (uint128_t)as_u32(v7), 0, 4, 2, 3)));
        v27 = v_fmuladd32x4(v23, v_shuffle32x4((uint128_t)as_u32(v10), xmm2, 0, 4, 2, 3), v_fmul32x4(v24, v_shuffle32x4((uint128_t)as_u32(v8), a4, 0, 4, 2, 3)));
        v28 = v_fsub32x4(v25, v26);
        v29 = v_fsub32x4(v27, v26);
        v30 = v_fcmp_olt32x4(v29, 0);
        v31 = v_fcmp_olt32x4(v28, 0);
        v32 = v_ftosi_rtz32x4(v_select32x4(v30, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v29) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v33 = v_ftosi_rtz32x4(v_select32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v28) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v34 = v_eq32x4(v33, 0) | v33;
        v35 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v32, 0)));
        v36 = (v35 & 2) != 0 ? 0xffffffff : (uint32_t)(v32 >> 32);
        v37 = (v35 & 1) != 0 ? 0xffffffff : (uint32_t)v32;
        if (__builtin_expect(!!((uint32_t)(v34 >> 32) == v36), 0)) {
            v38 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
            if (((uint8_t)(v31 >> 32) & 1) != 0) {
                v38 = as_f32(as_u32(v38) ^ 0x80000000);
            }
            if (0.001f > v38) {
                v39 = -v36;
            } else {
                v40 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3));
                if (((uint8_t)(v30 >> 32) & 1) != 0) {
                    v40 = as_f32(as_u32(v40) ^ 0x80000000);
                }
                if (!(0.001f > v40)) {
                    v39 = v36;
                } else {
                    v39 = -v36;
                }
            }
        } else {
            v39 = v36;
        }
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v41 = as_f32((uint32_t)v_fsub32x4(v25, v27));
            if (__builtin_expect(!!(!(f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41) > 1e-5f)), 0)) {
                return 2;
            }
            v42 = *(uint128_t *)v2;
            v43 = (uint128_t)as_u32(as_f32((uint32_t)v28) / v41);
            *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v3, v42), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42);
        }
        v44 = v_eq32x4(v28, v28);
        v45 = (~v_sext32to64x2((uint64_t)v_eq32x4(v34, insert128((uint128_t)v37, v39, 32, 32)) ^ (uint64_t)v44) & v44 & u128(0x8000000000000000, 0x8000000000000000)) == 0;
    } else {
        v46 = as_f32(rsqrtss(as_u32(v17)));
        v47 = (uint128_t)as_u32(v46 * -0.5f * f32_fma(v46, v17 * v46, -3.0f));
        v48 = v14 * as_f32(as_u32(v5) ^ 0x80000000);
        v49 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3));
        v50 = v_shuffle32x4(a1, a4, 0, 4, 2, 3);
        v51 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v49), v9, as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)) * v7));
        v52 = v_fsub32x4(v_fmuladd32x4(v49, v_shuffle32x4(xmm2, a2, 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 0, 6, 7), v_shuffle32x4(v50, v50, 1, 0, 6, 7))), v_shuffle32x4(v51, v51, 0, 0, 0, 0));
        v53 = v_fcmp_olt32x4(v52, 0);
        v54 = v_ftosi_rtz32x4(v_select32x4(v53, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v52, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v55 = v_eq32x4(v54, 0) | v54;
        v56 = (uint128_t)as_u32(f32_fma(v18, as_f32((uint32_t)a1), v48 * as_f32((uint32_t)a2)));
        v57 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v9), 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v7), 0, 4, 2, 3)));
        v58 = v_fsub32x4(v57, v_shuffle32x4(v56, v56, 0, 0, 0, 0));
        v59 = v_ftosi_rtz32x4(v_select32x4(v_fcmp_olt32x4(v58, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v58, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v60 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4(v59, 0)));
        v61 = (v60 & 2) != 0 ? 0xffffffff : (uint32_t)(v59 >> 32);
        v62 = v55;
        v63 = (v60 & 1) != 0 ? 0xffffffff : (uint32_t)v59;
        if ((uint32_t)(v55 >> 32) == (uint32_t)v55) {
            v64 = as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3));
            if (((uint8_t)(v53 >> 32) & 1) != 0) {
                v64 = as_f32(as_u32(v64) ^ 0x80000000);
            }
            if (0.001f > v64 || 0.001f > f32_max_x86(as_f32((uint32_t)v52 ^ 0x80000000), as_f32((uint32_t)v52))) {
                v62 = -(uint32_t)v55;
            }
        }
        if (v1 != NULL) {
            v65 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v57, v57, 1, 1, 3, 3), v57));
            if (!(f32_max_x86(as_f32(as_u32(v65) ^ 0x80000000), v65) > 1e-5f)) {
                return 2;
            }
            v66 = *(uint128_t *)v2;
            v67 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 3, 3)) / v65);
            *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v3, v66), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v66);
        }
        v45 = (v61 != v63) & ((uint32_t)(v55 >> 32) != v62);
    }
    return v45;
}
