#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145884940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/peds/peds_140824790.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee78d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_145884940(struct s_145884940_0 *a1, struct s_1411f0150_0 *a2, struct s_145884940_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_144e40a00_0 *v1;
    float v2, v15, v18, v28, v40, v41, v43, v44, v66, v67;
    struct s_145884940_32 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v42, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69;
    void *v14, *v31, *v70;
    uint8_t local_298[16];
    uint8_t local_288[48];
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[312];

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = as_f32(a7);
    v3 = (struct s_145884940_32 *)sub_144fa1860(a1->f0x9c_32);
    v4 = 1;
    if (v3 == NULL) {
        v5 = (uint128_t)as_u32(v2);
    } else if ((v3->f0xe49_8 & 1) != 0) {
        if ((uint8_t)sub_144ee78d0(a3, 0) == 0) {
            v5 = (uint128_t)as_u32(v2);
        } else {
            v4 = 0;
            v5 = insert128(0x3ecccccd, as_u32(f32_min_x86(0.4f, v2)), 0, 32);
        }
    } else {
        v5 = (uint128_t)as_u32(v2);
    }
    sub_144e40a00(v1, local_288);
    v6 = *(uint128_t *)local_288;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
        if ((uint8_t)sub_144ee78d0(a3, 0) != 0) {
            v9 = *(uint128_t *)((void *)a3 + 80);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            *(uint128_t *)local_288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
        }
    }
    v14 = (void *)a6;
    sub_144fe4920(v1, local_258);
    v15 = *(float_u *)&local_258[8];
    v16 = *(uint128_t *)local_288;
    v17 = *(uint128_t *)a4;
    v18 = f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15);
    if (((v4 ^ 1) | !(v18 > 0.03f)) != 0) {
        v19 = (uint32_t)v5;
        v20 = v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17);
    } else {
        *(uint128_t *)&local_288[32] = v5;
        *(uint128_t *)&local_288[16] = v17;
        v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24);
        v26 = insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v23)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32);
        v27 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
        v28 = f32_max_x86(as_f32((uint32_t)v27), as_f32((uint32_t)v26));
        if (!(v28 > 0.0f)) {
            v29 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f < v18) & 0x7f800000;
        } else if (!(v18 > 0.0f)) {
            v29 = 0x7f800000;
        } else {
            v29 = insert128(v27, as_u32(v28 / v18), 0, 32);
        }
        *(uint128_t *)local_298 = v29;
        v30 = v_fmul32x4(v25, v16);
        v31 = (void *)a5;
        v32 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
        v33 = *(uint128_t *)local_258;
        v34 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v30);
        v35 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
        v36 = v_fadd32x4(v32, v35);
        v37 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v35, v32), v36, 0, 4, 1, 5), v_shuffle32x4(v30, v36, 2, 1, 5, 7), 2, 1, 4, 6);
        if (!(v15 > 0.0f)) {
            v37 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v38 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v42 = *(uint128_t *)&local_288[32];
        v43 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(v41 * v41 * v40, -0.5f, 0.5f), v41, v41) * v40));
        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v15), insert128(v42, as_u32(as_f32((uint32_t)v42) * v43), 0, 32), insert128(v42, as_u32(f32_fma(-v43, as_f32((uint32_t)v42), -0.0f)), 0, 32)));
        v45 = (uint128_t)as_u32(v44 * 0.63661975f);
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_ftosi_rtz32x4(v_fadd32x4(v46, (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v48 = v_sitof32x4(v47);
        v49 = v_fmuladd32x4(v48, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0)));
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_fmuladd32x4(v_fmul32x4(v49, v50), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
        v53 = v47 & u128(0x100000001, 0x100000001);
        v54 = v_select32x4(v_eq32x4(v53, 0), v52, v51);
        v55 = v_select32x4(v_sub32x4(0, v53), v52, v51);
        v56 = *(uint32_u *)local_298;
        v57 = v_fmuladd32x4(v37, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v31);
        v17 = *(uint128_t *)&local_288[16];
        v58 = v_fsub32x4(v17, v57);
        v59 = v_fmul32x4(v58, v_select32x4(v_eq32x4(v_sub32x4(v47, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v60 = v_fmul32x4(v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v58);
        v61 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
        v62 = v_fadd32x4(v60, v61);
        v20 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v61, v60), v62, 0, 4, 1, 5), v_shuffle32x4(v58, v62, 2, 1, 5, 7), 2, 1, 4, 6), v57);
    }
    v63 = v_fsub32x4(v20, v17);
    v64 = atan2f(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v63, v63, 1, 1, 3, 3));
    v65 = v_fmul32x4(v63, v63);
    v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
    v67 = as_f32(rsqrtss(as_u32(v66)));
    v68 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v66), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v67 * v67 * v66, -0.5f, 0.5f), v67, v67) * v66), 0, 32);
    v69 = *(uint128_t *)v14;
    *(uint16_u *)&local_228[310] = 0xffff;
    *(uint128_t *)&local_228[16] = 0;
    *(uint64_u *)&local_228[288] = 0;
    *(uint8_t *)&local_228[308] = 0;
    local_238 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v69, insert128(v68, as_u32(as_f32((uint32_t)v68) + 1.0f), 0, 32), 0, 4, 2, 3), 0x40800000, 0, 1, 4, 3), v69, 0, 1, 2, 4), u128(0x3f000000, 0x0));
    local_248 = v_fmuladd32x4(v_fneg32x4(v63), u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v17, u128(0xbe800000, 0x0)));
    sub_140824790(local_228, &local_248, &local_238, v64, 7);
    if ((uint8_t)sub_1411f0150(a2, local_228) == 0) {
        v70 = *(ptr_u *)(sub_144dd79f0(a1->f0x9c_32) + 4584);
        if (v70 != NULL) {
            sub_1450bc1b0(v70 + 2376, 0);
        }
    }
    return;
}
