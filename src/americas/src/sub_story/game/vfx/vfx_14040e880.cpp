#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"

uint128_t class_1463247f0::vf21(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    v1 = *(uint128_t *)a2;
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
    v13 = v_fmul32x4(v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v14 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 7), 0x3f800000);
    v16 = v_fsub32x4(v15, v13);
    v17 = v_fadd32x4(v13, v15);
    v18 = v_shuffle32x4(v17, v16, 0, 5, 2, 3);
    v19 = v_shuffle32x4(v17, v16 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 5, 2, 3);
    v20 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v21 = v_shuffle32x4(v18, v18, 1, 0, 6, 7);
    v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_fmul32x4(v20, v19);
    v24 = v_shuffle32x4(v20, v22, 0, 5, 2, 3);
    v25 = v_shuffle32x4(v20, v22, 4, 1, 2, 3);
    v26 = v_fmul32x4(v20, v21);
    v27 = v_fadd32x4(v_shuffle32x4(v23, v26, 0, 2, 4, 6), v_shuffle32x4(v23, v26, 1, 3, 5, 7));
    v28 = v_fmul32x4(v24, v19);
    v29 = v_fmul32x4(v24, v21);
    v30 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
    v31 = v_fmul32x4(v19, v22);
    v32 = v_fmul32x4(v21, v22);
    v33 = v_fmul32x4(v25, v19);
    v34 = v_fmul32x4(v25, v21);
    v35 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    v37 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(0, v_shuffle32x4(v27, v27, 0, 2, 4, 4)), v_shuffle32x4(v30, v30, 0, 2, 4, 4)), v_shuffle32x4(v35, v35, 0, 2, 4, 4)), v_shuffle32x4(v36, v36, 0, 2, 4, 4));
    v38 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a4 = v37;
    *(uint128_t *)a3 = v38;
    return v38;
}
