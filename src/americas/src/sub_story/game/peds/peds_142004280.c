#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142004280.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/task/ai_1412fa230.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_142004280(struct s_142004280_0 *a1, struct s_142004280_1 *a2, struct s_142004280_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint32_t v32, v33;
    float v45, v46;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[192];

    v1 = a1->f0x90_32;
    v2 = (uint128_t)as_u32(0.63661975f * a1->f0x90_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v8, v9);
    v12 = v_select32x4(v_sub32x4(0, v10), v8, v9);
    v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = a2->f0x90_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_ftosi_rtz32x4(v_fadd32x4((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v15));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v17));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v23 = v18 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
    v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
    v27 = *(uint128_t *)((void *)a1 + 96);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v13), v27);
    v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
    v31 = v_fadd32x4(v29, v30);
    v32 = a1->f0x108_32;
    v33 = a2->f0x108_32;
    v34 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v29), v31, 0, 4, 1, 5), v_shuffle32x4(v27, v31, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v35 = *(uint128_t *)((void *)a2 + 96);
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v18, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v35);
    v37 = v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v35);
    v38 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
    v39 = v_fadd32x4(v37, v38);
    v40 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v38, v37), v39, 0, 4, 1, 5), v_shuffle32x4(v35, v39, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a2);
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v33, v32,   &v41);
    sub_1451580f0(&local_1a8, a2, 0.0f, v41);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_1a8, v32, v33,   &v42);
    v43 = local_1a8;
    v44 = v_fmul32x4(v43, v43);
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    sub_1451580f0(&local_1b8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32)), v42);
    v47 = local_1b8;
    v48 = a1->f0x50_32;
    local_208 = v43;
    local_1f8 = v47;
    v49 = (uint32_t)sub_1452453e0(a1, a2, &local_1f8, &local_208);
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = *(uint128_t *)((void *)a2 + 80);
    v52 = rcpps(v50);
    local_1c8 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    local_228 = v17;
    local_218 = v51;
    sub_1412fa7b0(local_198, &local_1c8, &local_218, &local_228);
    local_248 = v40;
    local_238 = v34;
    local_258 = v47;
    local_268 = v43;
    local_278 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
    local_288 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1412faa70(local_198, &local_238, &local_248, &local_258, &local_268, &local_278, &local_288, local_1d8, (void *)a3 + 16);
    sub_1403d1810(&local_1e8, a1, a2, *(uint32_u *)&local_1d8[12] != 0);
    v53 = v_fsub32x4(v40, v34);
    v54 = local_1e8;
    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v54, *(uint128_u *)local_1d8, v47), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - as_f32((uint32_t)v54);
    return;
}
