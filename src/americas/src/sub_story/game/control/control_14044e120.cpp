#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14044e120.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"

uint128_t class_1465368d0::vf9(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v28;
    void *v27;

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
    v23 = this->f0x34_32;
    v24 = this->f0x30_32;
    v25 = this->f0x38_32;
    v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), v17, v_fmul32x4(v22, v21)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v17, v21, v_fmul32x4(v22, v19)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_fmul32x4(v16, v_shuffle32x4(v14, v15, 1, 1, 5, 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
    v27 = ((char *)((void *)this)) + 16;
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)v27, v26);
    v28 = v_fadd32x4(v26, *(uint128_u *)v27);
    *(uint128_t *)a3 = v28;
    return v28;
}
