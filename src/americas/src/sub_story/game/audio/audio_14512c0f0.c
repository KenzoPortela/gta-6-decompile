#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512c0f0.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/task/ai_144f55270.h"
#include "americas/src/sub_story/game/audio/audio_14512c530.h"

int8_t sub_14512c0f0(struct s_14512c0f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46;
    void *v3;
    uint8_t v4;
    uint64_t v35;
    float v36, v47;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = (void *)a5;
    v4 = a1->f0x40_8;
    if (__builtin_expect(!!(v4 > 1), 0)) {
        if (__builtin_expect(!!(v4 != 2), 1)) {
            return 0;
        }
        v5 = a1->f0x20_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)a1;
        local_ec = 0;
        local_f0 = 0x3f800000;
        v8 = v_fsub32x4(v1, v7);
        v9 = v_fsub32x4(v2, v7);
        v10 = (uint128_t)as_u32(as_f32((uint32_t)v6) * -0.63661975f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
        v14 = v_sitof32x4(v13);
        v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v6)));
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v18 = v13 & u128(0x100000001, 0x100000001);
        v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
        v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v24 = v_fmul32x4(v22, v8);
        v25 = v_fmul32x4(v23, v8);
        v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
        v27 = v_fadd32x4(v25, v26);
        v28 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v8, v27, 2, 1, 5, 7), 2, 1, 4, 6);
        v29 = v_fmul32x4(v22, v9);
        v30 = v_fmul32x4(v23, v9);
        v31 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
        v32 = v_fadd32x4(v30, v31);
        v33 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v31, v30), v32, 0, 4, 1, 5), v_shuffle32x4(v9, v32, 2, 1, 5, 7), 2, 1, 4, 6), v28);
        v34 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 16));
        local_c8 = v28;
        local_b8 = v33;
        local_a8 = v34;
        v35 = sub_14512c530(&local_c8, &local_b8, &local_a8, &local_ec, &local_f0);
        if ((uint8_t)v35 != 0) {
            v36 = as_f32(local_ec);
            v37 = (uint128_t)as_u32((v36 + as_f32(local_f0)) * 0.5f);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                *(uint128_t *)v3 = v_fmuladd32x4(v_fsub32x4(v2, v1), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), v1);
            }
            local_d8 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v33, v28);
            *(uint32_u *)a4 = (uint32_t)sub_14026b140(a1, &local_d8);
            return 1;
        }
    } else {
        v38 = v_fsub32x4(v2, v1);
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v_fmul32x4(v38, v_fsub32x4(*(uint128_t *)a1, v1)), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rcpps(v41);
        v45 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v41) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (as_f32((uint32_t)v45) > 0.001f) {
            v46 = v_fmuladd32x4(v38, v45, v1);
            if (v3 != NULL) {
                *(uint128_t *)v3 = v46;
            }
            local_e8 = v46;
            v47 = as_f32((uint32_t)sub_14512c490(a1, &local_e8));
            *(float_u *)a4 = v47;
            return v47 != 0.0f;
        }
    }
    return 0;
}

float sub_14512c490(struct s_14512c490_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6;
    float v5, v7;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(a1->f0x28_f32 > as_f32((uint32_t)v4))), 1)) {
        return 0.0f;
    }
    if (__builtin_expect(!!(a1->f0x40_8 == 1), 0)) {
        v5 = as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
        if (v5 > a1->f0x34_f32 || as_f32(a1->f0x38_32 ^ 0x80000000) > v5) {
            return 0.0f;
        }
    }
    ((float (*)(FD_ANYARGS))sub_144f55940)(v4,   &v6);
    v7 = a1->f0x2c_f32;
    return f32_fma(1.0f - 1.0f / (as_f32((uint32_t)v6) * a1->f0x24_f32), a1->f0x30_f32 - v7, v7);
}
