#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418aa540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t sub_1418aa540(struct s_1418aa540_0 *a1, float a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v33;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    float v14, v32;
    struct s_1418aa540_32 *v31;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a4;
    v2 = (f32_lessgreater(a2, 3.4028235e38f) | f32_unordered(a2, 3.4028235e38f)) & ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (void *)a6;
    v5 = *(uint128_t *)a5;
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v6 = v_fsub32x4(v1, local_b8);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v5);
    v12 = v_fmul32x4(v5, v_shuffle32x4(v11, v11, 1, 0, 6, 7));
    v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    v14 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < as_f32((uint32_t)v12)), 0, 32), 0xbfc90fdb, 0x3fc90fdb));
    v15 = (uint128_t)as_u32(v14 * 0.63661975f);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
    v19 = v_sitof32x4(v18);
    v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
    v23 = v18 & u128(0x100000001, 0x100000001);
    v24 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v_select32x4(v_eq32x4(v23, 0), v22, v24);
    v26 = v_select32x4(v_sub32x4(0, v23), v22, v24);
    v27 = v_fmul32x4(v5, v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v28 = v_fmul32x4(v5, v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
    v30 = v_fadd32x4(v28, v29);
    v31 = (struct s_1418aa540_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v31 == NULL) {
        v32 = 0.25f;
    } else {
        v32 = v31->f0xa48_f32;
    }
    v33 = (uint128_t)as_u32(a3 + 0.1f + v32);
    *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v5, v30, 2, 1, 5, 7), 2, 1, 4, 6), v1);
    return v3;
}
