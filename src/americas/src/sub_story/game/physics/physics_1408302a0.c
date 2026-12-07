#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408302a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/scene/scene_1451f89f0.h"

void sub_1408302a0(uint64_t a1, struct s_1451f89f0_0 *a2, struct s_1408302b0_1 *a3)
{
    sub_1408302b0(a2, a3); return;
}

void sub_1408302b0(struct s_1451f89f0_0 *a1, struct s_1408302b0_1 *a2)
{
    struct s_1408302b0_32 *v1;
    uint32_t v2;
    uint128_t v3, v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30;
    float v4, v5, v7, v8, v9, v11;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 != NULL) {
        v1 = (struct s_1408302b0_32 *)sub_144ecfea0(a2);
        v2 = v1->f0x10_32;
        local_88 = *(uint128_t *)v1;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v2, 1,   &v3);
        v4 = as_f32((uint32_t)sub_1451b8f90((uint8_t)a2->f0x174_32, a2->f0x1560_32)) + as_f32((uint32_t)v3);
        v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, 0xc0490fdb));
        v6 = fmodf(v5 + v4, 6.2831855f);
        v7 = as_f32((uint32_t)v6) - v5;
        v8 = as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32)));
        v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
        v10 = fmodf(v9 + v8, 6.2831855f);
        v11 = as_f32((uint32_t)v10) - v9;
        v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
        v13 = v_shuffle32x4(v12, v12, -1, -1, 4, -1);
        v14 = v_fmul32x4(v13, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v16 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = (uint32_t)v25;
        v28 = (uint32_t)v26;
        v29 = v_shuffle32x4(v26, v25, 2, 2, 6, 6);
        v30 = v_shuffle32x4(v25, v26, 2, 2, 6, 6);
        local_78 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v26, v25, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0)), v_shuffle32x4(v29, v29, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v25, v26, 1, 1, 5, 5)), v_shuffle32x4(v30, v30, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        sub_1451f89f0(a1, &local_78);
    }
    return;
}
