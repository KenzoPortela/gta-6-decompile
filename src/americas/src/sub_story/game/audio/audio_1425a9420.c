#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a9420.h"

void sub_1425a9420(void *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = rcpps(u128(0x43b4000043b40000, 0x43b4000043b40000));
    v2 = (uint128_t)as_u32(450.0f - a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_fmuladd32x4(u128(0xc3b40000c3b40000, 0xc3b40000c3b40000), v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x43b4000043b40000, 0x43b4000043b40000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), v3)), v3);
    v5 = v_fmul32x4(v4, u128(0x3c360b603c360b60, 0x3c360b603c360b60));
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v7 & u128(0x100000001, 0x100000001);
    v13 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v14 = v_select32x4(v_eq32x4(v12, 0), v13, v11);
    v15 = v_select32x4(v_sub32x4(0, v12), v13, v11);
    *(uint128_t *)a1 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, -1, -1);
    return;
}
