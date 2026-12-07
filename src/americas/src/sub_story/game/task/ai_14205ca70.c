#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14205ca70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"

int32_t sub_14205ca70(struct s_14205ca70_0 *a1, void *a2, uint8_t a3)
{
    struct s_14205ca70_32 *v1, *v5;
    v256_t v2;
    uint32_t v3;
    void *v4, *v27;
    float v6, v7, v8, v10, v12;
    uint128_t v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t local_a8[64];

    v1 = (struct s_14205ca70_32 *)a1->f0x8_64;
    if ((v1->f0x18_8 & 1) == 0) {
        if ((uint8_t)sub_144fd0040(a1->f0x10_64, v1->f0x30_32) != 0) {
            sub_1410675e0(local_a8, a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48));
            v2 = *(v256_u *)local_a8;
            v3 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
            v4 = a2 + 32;
            *(v256_u *)v4 = *(v256_u *)&local_a8[32];
            *(v256_u *)a2 = v2;
            if (a3 != 0) {
                v5 = (struct s_14205ca70_32 *)a1->f0x8_64;
                v6 = v5->f0x10_f32;
                v7 = v6 - as_f32((uint32_t)sub_14000b870(v5));
                v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v9 = fmodf(v8 + v7, 6.2831855f);
                v10 = as_f32((uint32_t)v9) - v8;
                v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
                v12 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v11)), v11, insert128(v11, as_u32(as_f32((uint32_t)v11) + 6.2831855f), 0, 32)), insert128(v11, as_u32(as_f32((uint32_t)v11) + -6.2831855f), 0, 32)));
                v13 = (uint128_t)as_u32(v12 * 0.63661975f);
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
                v17 = v_sitof32x4(v16);
                v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
                v19 = v_fmul32x4(v18, v18);
                v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
                v21 = v16 & u128(0x100000001, 0x100000001);
                v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = *(uint128_t *)v4;
                v24 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
                v25 = v_select32x4(v_sub32x4(0, v21), v20, v22);
                v26 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
                v27 = a2 + 16;
                v28 = *(uint128_t *)v27;
                v29 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
                v30 = *(uint128_t *)a2;
                v31 = v_shuffle32x4(v_shuffle32x4(0, v26 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v29, 0, 4, 1, 5);
                v32 = v_shuffle32x4(v_shuffle32x4(0, v29, 4, 1, 2, 3), v26, 0, 4, 1, 5);
                v33 = v_fmuladd32x4(v31, 0, v32);
                v34 = v_fmul32x4(v32, 0);
                v35 = v_fadd32x4(v31, v34);
                v36 = v_fadd32x4(v_fmuladd32x4(v31, 0, v34), u128(0x3f8000003f800000, 0x0));
                v37 = (uint32_t)v33;
                v38 = (uint32_t)v35;
                *(uint128_t *)a2 = v_fmuladd32x4(v23, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30)));
                v39 = (uint32_t)v36;
                *(uint128_t *)v27 = v_fmuladd32x4(v23, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30)));
                *(uint128_t *)v4 = v_fmuladd32x4(v23, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v30)));
            }
            return v3;
        }
    }
    return 0;
}
