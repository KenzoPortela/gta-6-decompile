#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"

void sub_1405f1ab0(struct s_1405f1ab0_0 *a1, float a2)
{
    float v1, v2, v3;
    void *v4, *v21;
    uint64_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;

    v1 = a1->f0x12b0_f32;
    a1->f0x12a8_32 = as_u32(a2);
    v2 = as_f32((uint32_t)sub_14513a160(a1));
    v3 = v2 - v1;
    a1->f0x12b0_f32 = v2;
    if (v3 != 0.0f) {
        v4 = (void *)a1 + 3072;
        if ((uint32_t)sub_144e2b880(v4, 1) != -1) {
            v5 = sub_14521fe90(v4, 3);
            v6 = (uint128_t)as_u32(v3 * 0.63661975f);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
            v10 = v_sitof32x4(v9);
            v11 = v9 & u128(0x100000001, 0x100000001);
            v12 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
            v13 = v_fmul32x4(v12, v12);
            v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
            v15 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v16 = v_select32x4(v_eq32x4(v11, 0), v14, v15);
            v17 = v_select32x4(v_sub32x4(0, v11), v14, v15);
            v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
            v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = *(uint128_t *)v5;
            v21 = (void *)(v5 + 32);
            v22 = *(uint128_t *)v21;
            *(uint128_t *)v5 = v_fmuladd32x4(v_fneg32x4(v22), v18, v_fmul32x4(v19, v20));
            *(uint128_t *)v21 = v_fmuladd32x4(v20, v18, v_fmul32x4(v19, v22));
        }
    }
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return;
}
