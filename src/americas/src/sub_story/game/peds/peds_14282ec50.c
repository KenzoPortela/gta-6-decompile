#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282ec50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_14282ec50(struct s_14282ec50_0 *a1, float a2)
{
    uint32_t v1;
    struct s_14282ec50_32 *v2;
    struct s_14282ec50_33 *v3;
    float v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38;
    v256_t v35;
    uint64_t v39;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14282ec50_32 *)sub_144e63d10(v1);
    if (v2 == NULL || (v2->f0x222_8 & 2) == 0) {
        v3 = (struct s_14282ec50_33 *)sub_1450f21c0(v1);
        if (v3 != NULL) {
            v2 = (struct s_14282ec50_32 *)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return (uint64_t)v2;
            }
        }
        v4 = as_f32((uint32_t)sub_140440d80(a1));
        v5 = (uint128_t)as_u32(v4 * 0.63661975f);
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v12 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = v7 & u128(0x100000001, 0x100000001);
        v14 = v_select32x4(v_eq32x4(v13, 0), v11, v12);
        v15 = v_select32x4(v_sub32x4(0, v13), v11, v12);
        v16 = v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0);
        v17 = v_select32x4(v16, v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
        v18 = v_eq32x4(v16, v16);
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v7, v18) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), 0x3f800000, v_fmul32x4(0x3f80000000000000, v19));
        v21 = (uint128_t)as_u32(a2 * 0.63661975f);
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = (uint128_t)as_u32(a2);
        v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v25 = v_sitof32x4(v24);
        v26 = v24 & u128(0x100000001, 0x100000001);
        v27 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v23, v23, 0, 0, 0, 0)));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
        v30 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_select32x4(v_eq32x4(v26, 0), v29, v30);
        v32 = v_select32x4(v_sub32x4(0, v26), v29, v30);
        v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v18) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        local_118 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_118, &local_108);
        v35 = *(v256_u *)((void *)a1 + 96);
        v36 = local_108;
        *(v256_u *)local_f8 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_f8[32] = v35;
        *(uint128_t *)local_f8 = v_fmuladd32x4(v17, 0x3f80000000000000, v_fmul32x4(0x3f800000, v19));
        v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v36));
        v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        *(uint128_t *)&local_f8[48] = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
        *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_fmuladd32x4(v33, u128(0x3f800000, 0x0), v_fmul32x4(v20, v34)), *(uint128_u *)&local_f8[16], 0, 1, 2, 7);
        *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v33), v20, v_fmul32x4(v34, u128(0x3f800000, 0x0))), *(uint128_u *)&local_f8[32], 0, 1, 2, 7);
        v2 = (struct s_14282ec50_32 *)VCALL(a1, 46)(a1, local_f8, 1, 1, 0);
    }
    return (uint64_t)v2;
}
