#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133b900.h"

uint64_t sub_14133b900(struct s_14133b900_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v24, v26, v27, v28, v29, v31, v32;
    float v22, v23, v30;
    uint64_t v25;

    v1 = a1->f0x40_8;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v3 = a1->f0x20_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (uint128_t)as_u32(as_f32((uint32_t)v4) * -0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
        v9 = v_sitof32x4(v8);
        v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v4)));
        v11 = v_fmul32x4(v10, v10);
        v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
        v13 = v8 & u128(0x100000001, 0x100000001);
        v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
        v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
        v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
        v18 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
        v19 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a1 + 16));
        v20 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
        v21 = v_fsub32x4(v20, v18);
        v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        if (as_f32((uint32_t)v19) > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) && (v23 = as_f32((uint32_t)v18) + as_f32((uint32_t)v20), as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3)) > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23))) {
            v24 = v_shuffle64x2(v2, v2, 1, 2);
            v25 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)) > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24));
            return (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & 1);
        }
    } else {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            v26 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v25 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > a1->f0x28_f32);
            return (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & 1);
        }
        v28 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > a1->f0x28_f32), 1)) {
            v25 = 0;
            return (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & 1);
        }
        v30 = a1->f0x34_f32;
        v31 = v_shuffle64x2(v2, v2, 1, 2);
        if (v30 == 0.0f || !(as_f32((uint32_t)v31) > v30)) {
            v32 = a1->f0x38_32;
            v25 = (uint32_t)(v_fcmp_oeq32x4(v32, 0) | v_fcmp_uge32x4(v31, v32 ^ u128(0x8000000080000000, 0x8000000080000000)));
            return (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & 1);
        }
    }
    v25 = 0;
    return (v25 & 0xffffffffffffff00) | ((uint8_t)v25 & 1);
}
