#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044e310.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"

float class_1465368d0::vf12()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v25, v26, v27, v28, v29;
    float v24;

    v1 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    v2 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v3 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v2, v3));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v4 & u128(0x100000001, 0x100000001);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_select32x4(v_eq32x4(v9, 0), v8, v10);
    v12 = v_select32x4(v_sub32x4(0, v9), v8, v10);
    v13 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_shuffle32x4(v14, v13, 2, 6, 3, 7);
    v17 = v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v18 = (uint32_t)v13;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint32_t)v14;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fmul32x4(v16, v_shuffle32x4(v13, v14, 1, 1, 5, 4));
    v23 = v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21));
    v24 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)) * as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5));
    v25 = this->f0x38_32;
    v26 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v27 = v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19)), 0, 6, -1, -1);
    v28 = v_fmul32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
    v29 = v_fmul32x4(v_fmax_x86_32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v27), v_shuffle32x4(v26, v26, 1, 2, 6, 7));
    return f32_fma(as_f32((uint32_t)v26), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3)) * f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24)) * 4.0f;
}
