#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int32_t class_1465eef00::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_143741180_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t v5;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_143741180_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
        if (v3 == 0) {
            return 0;
        }
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
            return 1;
        }
        local_d8 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_d8, &local_c8);
        v5 = this->f0x24_8;
        v6 = v_fsub32x4(local_c8, v4);
        if (v5 != 0) {
            v6 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
        }
        v7 = v1->f0x38_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v14 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v12, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8));
        v18 = *(uint128_t *)(((char *)((void *)this)) + 16);
        v19 = v_fmul32x4(v17, v17);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v17), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v21 = v15 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        v25 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
        v26 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
        v27 = v_shuffle32x4(v25, v25, 1, 0, 7, 7);
        v28 = v_fsub32x4(v27, v26);
        v29 = v_fadd32x4(v26, v27);
        v30 = v_shuffle32x4(v28, v29, 0, 4, 1, 5);
        if (v5 != 0) {
            v31 = v_shuffle32x4(v30, v28, 5, 1, -1, 3);
        } else {
            v31 = v_shuffle32x4(v30, v_shuffle32x4(v18, v29, 2, 1, 5, 7), 2, 1, 4, 6);
        }
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = this->f0x20_32;
        v36 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v34), v_fmul32x4(v31, rsqrtps(v34)), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(rsqrtps(v13), v6), 0x3f800000)), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v2 = ((uint64_t)&local_c8 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), v_shuffle32x4(v35, v35, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return v2;
}
