#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d321b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_143d321b0(uint64_t a1, void *a2, uint32_t a3, float a4)
{
    void *v1;
    uint64_t v2, v3, v4, v6;
    float v5, v18;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    local_10c = as_u32(a4);
    VCALL(v1, 29)(v1, a3, local_f8);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 2.4414809e-5f, -0.4f);
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = (uint128_t)as_u32(v5 * 0.63661975f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v8, (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v10, v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v12, v11), v11);
    v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v9 & u128(0x100000001, 0x100000001);
    v16 = v_select32x4(v_eq32x4(v15, 0), v13, v14);
    v17 = v_select32x4(v_sub32x4(0, v15), v13, v14);
    local_108 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 2.4414809e-5f, -0.4f);
    v19 = (uint128_t)as_u32(v18 * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v22 = v_sitof32x4(v21);
    v23 = v21 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v25, v24), v24);
    v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v_select32x4(v_eq32x4(v23, 0), v26, v27);
    v29 = v_select32x4(v_sub32x4(0, v23), v26, v27);
    v30 = v_eq32x4(v27, v27);
    v31 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), -1.2207404e-5f, -0.8f) * as_f32(local_10c));
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(local_108), *(uint128_u *)local_f8, v_fmul32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_f8[32], v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, v30) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_f8[16])), v_select32x4(v_eq32x4(v_sub32x4(v9, v30) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)))));
    return;
}
