#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ef97b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_1443bb010.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

void sub_145ef97b0(struct class_14652e0f0 *a1)
{
    uint32_t v1, v30;
    struct s_145ef97b0_32 *v2;
    uint128_t v3, v5, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    float v4, v6, v12;
    uint64_t v10, v11;
    struct s_14534beb0_0 *v29;
    void *v31;
    struct s_145302dc0_1 *v32;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[64];

    v1 = a1->f0x898_32;
    if (v1 == 5) {
        return;
    }
    if (v1 == 2) {
        return;
    }
    v2 = (struct s_145ef97b0_32 *)a1->f0x10_64;
    sub_144ef49b0(sub_144fa1020(v2->f0x9c_32), 1, local_b8);
    v3 = *(uint128_t *)&local_b8[48];
    v4 = *(float_u *)&local_b8[56];
    local_f8 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_f8, local_c8);
    v5 = *(uint128_t *)((void *)a1 + 1424);
    v6 = v4 - *(float_u *)&local_c8[8];
    v7 = *(uint128_t *)((void *)a1 + 1456);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
        v3 = v_shuffle32x4(v5, (uint128_t)as_u32(v6 + a1->f0x598_f32), 0, 1, 4, 3);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
        v8 = v_shuffle64x2(v7, v7, 1, 2);
        v9 = v_fsub32x4(v_shuffle32x4(v7, insert128(v8, as_u32(as_f32((uint32_t)v8) + v6), 0, 32), 0, 1, 4, 3), v3);
    } else {
        v10 = *(uint64_u *)&g_146df5b88;
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
        *(uint64_u *)&g_146df5b88 = v11;
        v12 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fff), 0.00019175345f, -3.1415927f);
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
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 7), 0x3f800000);
        v28 = v_fadd32x4(v26, v27);
        v9 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 6, 5), v_fsub32x4(v27, v26), 5, 1, -1, 3);
    }
    v29 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    v30 = v1 - 3;
    v31 = (void *)a1 + 640;
    if (v29 == NULL) {
        v32 = NULL;
    } else {
        v32 = (struct s_145302dc0_1 *)sub_1401eddf0(v29);
    }
    local_d8 = v9;
    local_e8 = v3;
    sub_1443bb010(v31, &local_e8, &local_d8, v32, v1 == 1, v30 < 2);
    sub_1451ba480(a1, 4);
    return;
}
