#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282e570.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void class_1462f7170::vf99(uint64_t a2, void *a3, struct s_140006d10_37 *a4)
{
    uint32_t v1;
    struct s_14282e570_32 *v2;
    uint64_t v3;
    uint128_t v4, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    float v5, v6, v8, v9;
    void *v25;

    v1 = this->f0x9c_32;
    v2 = (struct s_14282e570_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            return;
        }
    }
    if ((uint8_t)(*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v1) + 2344) + 12) - 1) > 1) {
        v3 = *(uint64_u *)atan2f;
        v4 = ((fn_t)v3)(this->f0x44_32, this->f0x54_32);
        v5 = as_f32((uint32_t)v4) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(a4->f0x4_32, a4->f0x14_32));
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v7 = fmodf(v6 + v5, 6.2831855f);
        v8 = as_f32((uint32_t)v7) - v6;
        v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32)));
        v10 = (uint128_t)as_u32(v9 * 0.63661975f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
        v14 = v_sitof32x4(v13);
        v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
        v16 = v_fmul32x4(v15, v15);
        v17 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
        v18 = v13 & u128(0x100000001, 0x100000001);
        v19 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_select32x4(v_eq32x4(v18, 0), v17, v19);
        v21 = v_select32x4(v_sub32x4(0, v18), v17, v19);
        v22 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v23 = *(uint128_t *)a4;
        v24 = v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        v25 = ((char *)((void *)a4)) + 16;
        v26 = *(uint128_t *)v25;
        v27 = *(uint128_t *)(((char *)((void *)a4)) + 32);
        v28 = v_fmul32x4(v22, v23);
        v29 = v_fmul32x4(v24, v23);
        v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
        v31 = v_fadd32x4(v29, v30);
        v32 = v_fmul32x4(v24, v26);
        v33 = v_fmul32x4(v24, v27);
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v29), v31, 0, 4, 1, 5), v_shuffle32x4(v23, v31, 2, 1, 5, 7), 2, 1, 4, 6);
        v34 = v_fmul32x4(v22, v26);
        v35 = v_fmul32x4(v27, v22);
        v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
        v37 = v_shuffle32x4(v35, v35, 1, 0, 7, 7);
        v38 = v_fadd32x4(v32, v36);
        v39 = v_fadd32x4(v33, v37);
        *(uint128_t *)v25 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v32), v38, 0, 4, 1, 5), v_shuffle32x4(v26, v38, 2, 1, 5, 7), 2, 1, 4, 6);
        v40 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v33), v39, 0, 4, 1, 5), v_shuffle32x4(v27, v39, 2, 1, 5, 7), 2, 1, 4, 6);
    } else {
        *(uint128_t *)a4 = *(uint128_t *)a3;
        *(uint128_t *)(((char *)((void *)a4)) + 16) = *(uint128_t *)(((char *)(a3)) + 16);
        v40 = *(uint128_t *)(((char *)(a3)) + 32);
    }
    *(uint128_t *)(((char *)((void *)a4)) + 32) = v40;
    return;
}
