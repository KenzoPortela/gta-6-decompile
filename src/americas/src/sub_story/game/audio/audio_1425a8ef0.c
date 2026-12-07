#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"

void sub_1425a8ef0(uint64_t a1, void *a2)
{
    sub_1425a9300(a2, a1); return;
}

void sub_1425a8f00(struct s_1425a8f00_0 *a1, struct s_1425a8f00_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59;

    v1 = a1->f0x0_32;
    v2 = (uint128_t)as_u32(a1->f0x0_f32 * 0.63661975f);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmul32x4(v7, v6);
    v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v10 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v4 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = a2->f0x8_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = a2->f0x4_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_fmuladd32x4(v14, v19, v_fmul32x4(v15, v17));
    v21 = v_fmuladd32x4(v15, v19, v_fneg32x4(v_fmul32x4(v14, v17)));
    v22 = a2->f0xc_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 4, 1, 5), *(uint128_u *)a2, 0, 1, 4, 7);
    *(uint128_t *)a2 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v25 = a1->f0x4_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v26) * 0.63661975f);
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_ftosi_rtz32x4(v_fadd32x4((v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v28));
    v30 = v_sitof32x4(v29);
    v31 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v30, v_fmuladd32x4(v30, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
    v32 = v_fmul32x4(v31, v31);
    v33 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
    v34 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v29 & u128(0x100000001, 0x100000001);
    v36 = v_select32x4(v_eq32x4(v35, 0), v33, v34);
    v37 = v_select32x4(v_sub32x4(0, v35), v33, v34);
    v38 = v_select32x4(v_eq32x4(v29 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = v_eq32x4(v36, v36);
    v40 = v_select32x4(v_eq32x4(v_sub32x4(v29, v39) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = (uint32_t)v20;
    v42 = v_fmuladd32x4(v40, v23, v_fneg32x4(v_fmul32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    v43 = v_shuffle32x4(v24, v_shuffle32x4(v42, v_fmuladd32x4(v38, v23, v_fmul32x4(v20, v40)), 0, 4, 1, 5), 2, 0, 5, 4);
    v44 = a1->f0x8_32;
    *(uint128_t *)a2 = v43;
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = (uint128_t)as_u32(as_f32((uint32_t)v45) * 0.63661975f);
    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
    v48 = v_ftosi_rtz32x4(v_fadd32x4(v47, (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v49 = v_sitof32x4(v48);
    v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v45));
    v51 = v_fmul32x4(v50, v50);
    v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v53 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
    v54 = v48 & u128(0x100000001, 0x100000001);
    v55 = v_select32x4(v_eq32x4(v54, 0), v53, v52);
    v56 = v_select32x4(v_sub32x4(0, v54), v53, v52);
    v57 = v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
    v58 = v_select32x4(v_eq32x4(v_sub32x4(v48, v39) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
    v59 = v_shuffle32x4(v43, v_shuffle32x4(v_fmuladd32x4(v42, v58, v_fneg32x4(v_fmul32x4(v21, v57))), v_fmuladd32x4(v57, v42, v_fmul32x4(v21, v58)), 0, 4, 1, 5), 0, 2, 5, 4);
    *(uint128_t *)a2 = v_shuffle32x4(v59, v59, 0, 2, 5, 7);
    return;
}

void sub_1425a9300(void *a1, uint64_t a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = v_shuffle64x4(zext256_64(a2), zext256_64(a2), 0, 0, 0, 0);
    v2 = v_eq64x4(and256(v1, *(v256_u *)&g_14615f240), v256(0, 0, 0, 0));
    v3 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v1, *(v256_u *)&g_14615f200), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v1, *(v256_u *)&g_14615f1e0), v256(0, 0, 0, 0))));
    v4 = v_shuffle64x4(v3, v3, 0, 2, 1, 3);
    *(v256_u *)a1 = v_select32x8(v_shuffle64x4(v4, v4, 0, 2, 1, 3), v256(0, 0, 0, 0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
    v5 = concat256_128(v_truncsats32to16x8(v2), v_truncsats32to16x8(v_eq64x4(and256(v1, *(v256_u *)&g_14615f220), v256(0, 0, 0, 0))));
    v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
    v7 = and256(v1, *(v256_u *)&g_14615f280);
    *(v256_u *)(a1 + 32) = v_select32x8(v_shuffle64x4(v6, v6, 0, 2, 1, 3), v256(0, 0, 0, 0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
    v8 = concat256_128(v_truncsats32to16x8(v_eq64x4(v7, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v1, *(v256_u *)&g_14615f260), v256(0, 0, 0, 0))));
    v9 = v_shuffle64x4(v8, v8, 0, 2, 1, 3);
    v10 = and256(v1, *(v256_u *)&g_14615f2c0);
    *(v256_u *)(a1 + 64) = v_select32x8(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v256(0, 0, 0, 0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v_eq64x4(and256(v1, *(v256_u *)&g_14615f2e0), v256(0, 0, 0, 0));
    v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(v10, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v1, *(v256_u *)&g_14615f2a0), v256(0, 0, 0, 0))));
    v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
    *(v256_u *)(a1 + 96) = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v256(0, 0, 0, 0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)(a1 + 128) = ~(((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11))) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    return;
}
