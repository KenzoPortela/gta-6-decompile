#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e8850.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145058700.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_14523ea30.h"

uint128_t sub_1438e8850(struct s_1438e8850_0 *a1, struct s_1438e8850_1 *a2, uint128_t a3)
{
    struct s_1438e8850_32 *v1;
    float v2, v3, v23, v31, v36, v37;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35;
    uint8_t local_138[64];
    uint128_t local_f8;
    uint8_t local_e8[12];
    uint8_t local_d8[64];

    if (a2 == NULL || (int32_t)a1->f0x1e4_32 < 2) {
        return a3;
    }
    sub_1402ca140(local_138, a2);
    v1 = (struct s_1438e8850_32 *)a1->f0x1e8_64;
    v2 = as_f32((uint32_t)sub_145058450(v1->f0x0_64));
    v3 = v2 * 0.017453292f;
    sub_145058700(local_d8, local_138, v1, 0.0f);
    v4 = *(uint128_t *)&local_d8[48];
    v5 = (uint128_t)as_u32(v2 * 0.01111111f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_fmuladd32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)local_d8, v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_d8[32]));
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[48] = 0;
    local_f8 = 0;
    sub_14523ea30(a1, local_e8, v1, local_d8, &local_f8, 0x3f800000, 0xbf800000, 1, 0x3f800000);
    v18 = *(uint32_u *)&local_e8[8];
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    if (f32_lessgreater(as_f32((uint32_t)v19), 0.0f) || f32_unordered(as_f32((uint32_t)v19), 0.0f)) {
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v17, *(uint128_u *)local_138), v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v22) + as_f32((uint32_t)v22);
        v24 = insert128(v22, as_u32(v23), 0, 32);
        if (v23 != 0.0f) {
            v25 = *(uint128_t *)&local_138[48];
            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v27, v27, 1, 3), v_fneg32x4(v25))), *(uint128_u *)&local_138[16]), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30));
            sub_144fe4920(sub_1450bb780(a2->f0x9c_32), local_d8);
            v32 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_d8, *(uint128_u *)&local_138[32]), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v36 = (as_f32((uint32_t)v34) + as_f32((uint32_t)a3)) * as_f32(a1->f0x2b8_32 ^ 0x80000000) * *(float_u *)&g_14abbef54 / v31;
            v37 = as_f32((uint32_t)as_u128(asinf(as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v36 < as_f32((uint32_t)v35)), 0, 32), v35, insert128(v22, as_u32(f32_min_x86(v23, v36)), 0, 32))) / as_f32((uint32_t)v19))));
            a3 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v37), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32(as_u32(v37) ^ 0x80000000))), 0, 32));
        } else {
            a3 = 0;
        }
    } else {
        a3 = 0;
    }
    return a3;
}
