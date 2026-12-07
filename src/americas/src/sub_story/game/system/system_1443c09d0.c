#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c09d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

void sub_1443c09d0(struct s_1443c09d0_0 *a1, struct s_1443c09d0_1 *a2, void *a3, struct s_1443c09d0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23;
    float v3, v24;
    struct s_1443c09d0_32 *v17;
    struct s_1443c09d0_33 *v18;
    uint8_t v19;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (void *)a5;
    *(uint128_t *)a4 = *(uint128_t *)a2;
    v2 = atan2f(a4->f0x0_32, (uint128_t)a4->f0x4_32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v3 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32)));
    v4 = (uint128_t)as_u32(v3 * 0.31830987f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(v3 * 0.5f);
    v7 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v5, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    *(uint128_t *)v1 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
    v17 = (struct s_1443c09d0_32 *)sub_144de6230(a1->f0x9c_32);
    if (v17 != NULL) {
        v18 = (struct s_1443c09d0_33 *)sub_144de6230(v17->f0x9c_32);
        if (v18 != NULL) {
            v19 = v18->f0x30_8;
            if (v19 == 2 || v19 == 4) {
                return;
            }
        }
    }
    *(uint128_t *)local_78 = 0;
    v20 = a2->f0x0_32;
    v21 = a2->f0x4_32;
    v22 = a2->f0x8_32;
    v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(a3 + 48))));
    local_88 = v23;
    sub_140e59fb0(a1, &local_88, 3.0f, local_78, 1);
    v24 = *(float_u *)&local_78[8] - as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
    a4->f0x8_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < -0.2f), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), insert128(0x3e4ccccd, as_u32(f32_min_x86(0.2f, v24)), 0, 32))) + a4->f0x8_f32;
    return;
}
