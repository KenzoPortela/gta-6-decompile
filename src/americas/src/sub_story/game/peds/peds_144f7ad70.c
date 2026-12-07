#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b010.h"

uint64_t sub_144f7ad70(uint32_t a1, uint8_t a2, void *a3, struct s_144f7ad70_3 *a4)
{
    uint32_t v1;
    void *v2;
    v256_t v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26;
    uint64_t v6;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = ~a1;
    if ((v1 & 0x1ffff) == 0) {
        v2 = (void *)(uint64_t)v1;
        *(uint128_t *)a3 = *(uint128_t *)a4;
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144dd0bd0(a1);
    if (v2 == NULL) {
        *(uint64_u *)a3 = 0x7f8000007f800000;
        *(uint64_u *)(a3 + 8) = 0x7f8000007f800000;
        return (uint64_t)v2;
    }
    if ((a2 & 1) == 0) {
        v3 = *(v256_u *)(v2 + 64);
        *(v256_u *)&local_b8[16] = *(v256_u *)(v2 + 80);
        *(v256_u *)local_b8 = v3;
        v4 = *(uint128_t *)(v2 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v6 = sub_144edb5f0(local_b8, 0.2f);
        v7 = ((float (*)(FD_ANYARGS))sub_144f7b010)((uint32_t)v6, local_b8, 0,   &v2);
        v8 = (uint32_t)v7;
        v9 = a4->f0x8_32;
        v10 = (uint128_t)as_u32(as_f32((uint32_t)v7) * 0.63661975f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
        v14 = v_sitof32x4(v13);
        v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v18 = v13 & u128(0x100000001, 0x100000001);
        v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
        v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
        v22 = a4->f0x0_32;
        v23 = a4->f0x4_32;
        local_d8 = v4;
        v24 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_shuffle32x4(v_shuffle16x8(0, v24 ^ u128(0x8000000080000000, 0x8000000080000000), 8, 9, 2, 3, 4, 5, 6, 7), v25, 0, 4, 1, 5);
        sub_144dc3790(&local_d8, &local_c8);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(0, v25, 4, 1, 2, 3), v24, 0, 4, 1, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0), local_c8)));
        return (uint64_t)v2;
    }
    *(uint128_t *)a3 = *(uint128_t *)a4;
    return (uint64_t)v2;
}
