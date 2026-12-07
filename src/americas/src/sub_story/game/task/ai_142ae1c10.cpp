#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae1c10.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"

uint128_t class_1463248d0::vf21(void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v3 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v15 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v16 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
    v17 = v_fadd32x4(v14, v16);
    v18 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v16, v14), v17, 0, 4, 1, 5), v_shuffle32x4(v2, v17, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)a4 = v18;
    v19 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a3 = v19;
    return v19;
}
