#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_145aae490(struct s_145aae490_0 *a1, void *a2, void *a3)
{
    struct s_145aae490_32 *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_145aae490_32 *)a1->f0x10_64;
    sub_145aae7c0(v1->f0x20_32, v1->f0x24_32, &local_b8);
    v2 = (struct s_145aae490_32 *)a1->f0x10_64;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(v_fmul32x4(v3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v8 = v_fmul32x4(v7, v6);
    v9 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_fmin_x86_32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v6, u128(0xbfae4ee5bfae4ee5, 0xbfae4ee5bfae4ee5))), v_fmul32x4(rsqrtps(v9), v9), v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v9, v7), v_fmul32x4(u128(0x3e8e8fb53e8e8fb5, 0x3e8e8fb53e8e8fb5), v8), v_fmuladd32x4(v8, u128(0xbf4ee811bf4ee811, 0xbf4ee811bf4ee811), v_fmul32x4(u128(0x401849a5401849a5, 0x401849a5401849a5), v6))))), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), local_b8));
    v12 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v10, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v12, 0x3f800000));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), 0x3f800000);
    v19 = v_fmul32x4(v11, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v11));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v21 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v28 = v_select32x4(v_eq32x4(v26, 0), v27, v25);
    v29 = v_select32x4(v_sub32x4(0, v26), v27, v25);
    v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v10)))), v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v3));
    sub_145aae7c0(v2->f0x28_32, v2->f0x2c_32, &local_c8);
    *(uint128_t *)a2 = v_fmul32x4(v30, local_c8);
    return;
}

void sub_145aae7c0(float a1, float a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), (a2 - a1) * 3.051851e-5f, a1));
    *(uint128_t *)a3 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    return;
}
