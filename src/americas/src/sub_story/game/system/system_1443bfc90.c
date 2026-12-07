#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bfc90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_1443bfc90(void *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    uint128_t v1, v5, v6, v8, v12;
    uint64_t v2, v4, v7;
    float v3, v9, v10, v11;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (as_f32(a5) - a4) * 3.051851e-5f;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a3, v1), 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    *(uint64_u *)&g_146df5b88 = v7;
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) * 6.2831855f;
    v12 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v3, a4));
    if (((uint32_t)v4 & 0x7fff) >= 0x3fff) {
        v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_38 = v5;
    sub_1443bfdb0(a1, v12, v11, &local_38);
    *(uint128_t *)a1 = v_fadd32x4(v1, *(uint128_u *)a1);
    return;
}

void sub_1443bfdb0(void *a1, float a2, float a3, void *a4)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    *(uint128_t *)a1 = *(uint128_t *)a4;
    v1 = a2 * 6.2831855f / a3;
    v2 = *(uint128_t *)a1;
    v3 = (uint128_t)as_u32(v1 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
    v18 = v_fadd32x4(v16, v17);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v16), v18, 0, 4, 1, 5), v_shuffle32x4(v2, v18, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}
