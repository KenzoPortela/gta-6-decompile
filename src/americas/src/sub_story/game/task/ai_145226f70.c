#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145226f70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140be3690.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_1451f89f0.h"

uint64_t sub_145226f70(void *a1, struct s_1451f89f0_0 *a2)
{
    return sub_145226f80(*(uint32_u *)(*(uint64_u *)a1 + 156), a2);
}

uint64_t sub_145226f80(uint32_t a1, struct s_1451f89f0_0 *a2)
{
    uint64_t v1, v26;
    uint8_t v2;
    uint128_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    float v4, v6;
    uint128_t local_58;

    v1 = sub_144da28f0(a1);
    v2 = (uint8_t)v1 ^ 1;
    if (((a2 == NULL) | v2) == 0) {
        ((void (*)(FD_ANYARGS))sub_140be3690)(  &v3);
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + as_f32((uint32_t)v3), 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        v8 = v_shuffle32x4(v7, v7, -1, -1, 4, -1);
        v9 = v_fmul32x4(v8, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
        v12 = v_sitof32x4(v11);
        v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
        v16 = v11 & u128(0x100000001, 0x100000001);
        v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
        v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v22 = (uint32_t)v20;
        v23 = (uint32_t)v21;
        v24 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
        v25 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
        local_58 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v20, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v26 = sub_1451f89f0(a2, &local_58);
    } else {
        v26 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v26;
}
