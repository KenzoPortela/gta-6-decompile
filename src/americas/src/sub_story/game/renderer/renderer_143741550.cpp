#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741550.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f690.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t class_1465eefc0::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_143741550_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v32;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_143741550_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
                local_b8 = *(uint128_t *)(v3 + 112);
                v5 = sub_144dc3790(&local_b8, &local_a8);
                v6 = v1->f0x38_32;
                v7 = v_shuffle32x4(v5, (uint128_t)v6, -1, -1, 4, -1);
                v8 = v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
                v11 = v_sitof32x4(v10);
                v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v13 = v_fmul32x4(v12, v12);
                v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
                v15 = v10 & u128(0x100000001, 0x100000001);
                v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
                v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
                v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
                v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
                v21 = (uint32_t)v19;
                v22 = (uint32_t)v20;
                v23 = v_shuffle32x4(v20, v19, 2, 2, 6, 6);
                v24 = v_shuffle32x4(v19, v20, 2, 2, 6, 6);
                v25 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v20, v19, 1, 1, 5, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_shuffle32x4(v23, v23, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 1, 1, 5, 5)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v26 = *(uint128_t *)(((char *)((void *)this)) + 32);
                v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
                v28 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
                v29 = v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
                v30 = v_fadd32x4(v29, v29);
                v31 = this->f0x10_64;
                local_d8 = local_a8;
                local_c8 = v31;
                local_e8 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_fadd32x4(v4, v26)), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)));
                v32 = sub_14373f690(&local_c8, &local_d8, &local_e8, v6);
                return v32;
            }
            v2 = 1;
        }
    }
    return (uint64_t)v2;
}
