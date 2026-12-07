#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe2870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_141fe2870(void *a1, struct s_141fe2870_1 *a2)
{
    struct s_141fe2870_32 *v1;
    struct s_141fe2870_33 *v2;
    struct s_141fe2870_34 *v3;
    uint32_t v4, v54, v56, v58;
    uint128_t v5, v6, v7, v8, v11, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v52;
    float v9, v12, v13, v21, v51, v55, v57;
    uint64_t v10, v53;
    uint8_t v50;
    void *v59;
    uint8_t local_e8[12];
    uint128_t local_d8;

    v1 = (struct s_141fe2870_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)a1;
    v3 = (struct s_141fe2870_34 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 200);
    if (v3 == NULL) {
        return 0;
    }
    if (v2->f0x14_32 > 1023) {
        return 1;
    }
    v4 = v3->f0x8_32;
    VCALL(v1, 4)(v1, &local_d8);
    v5 = local_d8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x55c9b570)   != 0) {
        v6 = v1->f0x30_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle64x2(*(uint128_t *)((void *)v1 + 16), *(uint128_u *)&v1->f0x20_32, 0, 2);
        v9 = as_f32((uint32_t)v7);
        v10 = v_fmul32x4((uint128_t)v3->f0x28_64, v7);
    } else {
        v8 = 0;
        v9 = 0.0f;
        v10 = 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x38da06a2)   != 0) {
        v9 = v1->f0x20_f32;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x34a2a028)   != 0) {
        v9 = v1->f0x30_f32;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xc31e8875)   != 0) {
        v11 = *(uint128_t *)&v1->f0x20_32;
        v12 = v1->f0x30_f32;
        v13 = v1->f0x34_f32;
        v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
        if (as_f32(as_u32(v12) & 0x7fffffff) > as_f32(as_u32(v13) & 0x7fffffff)) {
            v19 = v1->f0x30_32;
            v20 = v_shuffle32x4(v19, v19, 0, 1, 5, 4);
        } else {
            v20 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v13), -1, 4, -1, -1);
        }
        v21 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & (uint32_t)v_fmul32x4(v18, v16));
        v22 = (uint128_t)as_u32(v21 * 0.5f);
        v23 = (uint128_t)as_u32(v21 * 0.31830987f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v26 = v_sitof32x4(v25);
        v27 = v_fmuladd32x4(v26, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v31 = v25 & u128(0x100000001, 0x100000001);
        v32 = v_select32x4(v_eq32x4(v31, 0), v30, v29);
        v33 = v_select32x4(v_sub32x4(0, v31), v30, v29);
        v34 = v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0);
        v35 = v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
        v36 = v_shuffle32x4(v_fmul32x4(v_select32x4(v34, v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v18, v11)), v35, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        v38 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
        v39 = v_fmuladd32x4(v38, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v37, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v40 = v_fadd32x4(v39, v39);
        v9 = f32_min_x86(v12, v13) * 0.5f;
        v41 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37)), v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 3, 3, 7, 7), v20)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rsqrtps(v44);
        v46 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
        v47 = v_fmul32x4(v_fmul32x4(v41, v46), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
        v8 = insert128(v_fadd32x4(v5, v_fsub32x4(v41, v47)), (uint64_t)v_fsub32x4(v5, v_fadd32x4(v47, v41)), 64, 64);
        v10 = v_fmul32x4((uint128_t)v3->f0x28_64, v46);
    }
    if (v3->f0x38_8 == 1) {
        v48 = *(uint128_t *)((void *)v3 + 64);
        v49 = *(uint128_t *)((void *)v3 + 80);
        v50 = 1;
    } else {
        v48 = 0;
        v49 = 0;
        v50 = 0;
    }
    v51 = v3->f0x34_f32;
    v52 = *(uint128_u *)((void *)v3 + 12);
    v53 = v3->f0x1c_64;
    v54 = v3->f0x24_32;
    if (1e-6f >= as_f32((uint32_t)((uint128_t)as_u32(v51 + 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        VCALL(v1, 4)(v1, local_e8, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 1e-6f);
        v55 = *(float_u *)&local_e8[8];
    } else {
        v55 = v51;
    }
    v56 = v2->f0x14_32;
    v57 = v3->f0x30_f32 * 0.5f;
    v58 = v56 + 1;
    v2->f0x14_32 = v58;
    v59 = (void *)v2 + ((uint64_t)v56 << 7);
    *(uint32_u *)(v59 + 32) = v4;
    *(uint64_u *)(v59 + 36) = v5;
    *(uint128_u *)(v59 + 44) = v8;
    *(uint128_u *)(v59 + 60) = v52;
    *(uint64_u *)(v59 + 76) = v53;
    *(uint32_u *)(v59 + 84) = v54;
    *(float_u *)(v59 + 88) = v9;
    *(uint64_u *)(v59 + 92) = v10;
    *(float_u *)(v59 + 100) = v55 - v57;
    *(float_u *)(v59 + 104) = v57 + v55;
    *(float_u *)(v59 + 108) = v55;
    *(uint128_u *)(v59 + 112) = v48;
    *(uint128_u *)(v59 + 128) = v49;
    *(uint8_t *)(v59 + 144) = v50;
    *(uint32_u *)(v59 + 145) = 0;
    *(uint32_u *)(v59 + 148) = 0;
    return v58 > 1023;
}
