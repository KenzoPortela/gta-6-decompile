#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143507350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"

float sub_143507350(struct s_143507350_0 *a1, void *a2, struct s_143507350_2 *a3)
{
    void *v1, *v10;
    uint128_t v2, v3, v5, v6, v11, v12, v13, v14, v15;
    float v4;
    struct s_143507350_32 *v7;
    struct s_143507350_33 *v8;
    uint32_t v9;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 == NULL) {
        return 1.0f;
    }
    v1 = a2 + 112;
    local_98 = *(uint128_t *)v1;
    sub_144dc3790(&local_98, &local_48);
    local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_a8, &local_58);
    v2 = v_fsub32x4(local_58, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = a1->f0x50_f32;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(v4 * v4);
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || a3->f0x30_8 != 3) {
        return 1.0f;
    }
    v7 = (struct s_143507350_32 *)sub_1450bd950(a3->f0x9c_32);
    if (v7 == NULL || (int8_t)v7->f0x10_8 > -1) {
        return 1.0f;
    }
    v8 = (struct s_143507350_33 *)sub_145491cc0(v7->f0x330_32, v7->f0x334_8);
    if (v8 == NULL || v7->f0x2b0_8 != 1) {
        v9 = 0x3f800000;
    } else {
        v10 = (void *)v7 + 672;
        local_b8 = *(uint128_t *)v1;
        sub_144dc3790(&local_b8, &local_68);
        sub_14013d370(v10, &local_78);
        v11 = v_fsub32x4(local_68, local_78);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        local_88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        if ((uint8_t)sub_143aa1910(v8, v8->f0x12c_32 & 0xf, &local_88) == 0) {
            v9 = 0x3f800000;
        } else {
            v9 = a1->f0xf0_32;
        }
    }
    return as_f32(v9);
}
