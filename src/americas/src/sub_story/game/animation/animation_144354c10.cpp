#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144354c10.h"
#include "americas/src/sub_story/game/peds/peds_140a58480.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/text/text_14153eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141a38e10.h"
#include "americas/src/sub_story/game/frontend/frontend_141c7f0e0.h"
#include "americas/src/sub_story/game/animation/animation_144353b50.h"

int8_t class_1465eae70::vf11(struct s_141a38e10_1 *a2)
{
    struct s_144354c10_32 *v1;
    struct s_144354c10_33 *v2;
    struct s_144354c10_34 *v3;
    struct s_144354c10_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v11, v36;
    uint32_t v17, v35;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144354c10_32 *)a2->f0x10_64;
    v2 = (struct s_144354c10_33 *)a2->f0x20_64;
    v3 = (struct s_144354c10_34 *)a2->f0x40_64;
    v4 = (struct s_144354c10_35 *)sub_1412eed20(v1, v1->f0x1c_32 - 1);
    v5 = *(uint128_t *)(((char *)((void *)v2)) + 272);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 480);
    local_b8 = v_sub16x8(v5, v6);
    v7 = v_shuffle32x4(v_fsub32x4(v5, v6), local_b8, 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v4->f0xf0_64;
    v10 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7), v_shuffle32x4(v9, v9, 0, 1, 4, 4));
    v11 = sub_14153eef0(v1);
    if (v2->f0x12d_8 == 0) {
        v12 = v_fmul32x4(v10, v10);
        v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = rsqrtps(v14);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v10);
    } else {
        if ((uint8_t)v11 != 0) {
            v17 = 0x3f800000;
        } else {
            v17 = 0x3db851ec;
        }
        v18 = v_fmul32x4(v10, v10);
        v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0), v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v16 = 0;
        } else {
            v21 = rsqrtps(v20);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v10);
        }
    }
    v22 = v4->f0x6c_32;
    v23 = (uint128_t)as_u32(v4->f0x6c_f32 * 0.63661975f);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
    v27 = v_sitof32x4(v26);
    v28 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmuladd32x4(v_fmul32x4(v29, v28), v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v28);
    v31 = v26 & u128(0x100000001, 0x100000001);
    v32 = v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v_select32x4(v_eq32x4(v31, 0), v30, v32);
    v34 = v_select32x4(v_sub32x4(0, v31), v30, v32);
    v35 = this->f0x8_32;
    local_98 = v16;
    local_a8 = v_shuffle32x4(v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
    v36 = sub_141c7f0e0(a2, ((struct s_141683de0_0 *)(((char *)((void *)v2)) + 16)), &local_a8, &local_98, v35, 1);
    if (((uint8_t)v11 & (uint8_t)v36) == 1) {
        v3->f0x30_32 = 0xffffffff;
    }
    return v36;
}
