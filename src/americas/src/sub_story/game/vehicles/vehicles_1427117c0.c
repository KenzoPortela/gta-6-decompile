#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427117c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"

float sub_1427117c0(struct s_1427117c0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_14067cd10_0 *v1;
    uint32_t v2;
    float v3, v13, v14, v15;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == a2) {
        return 0.0f;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0.0f;
    }
    v1 = (struct s_14067cd10_0 *)sub_144edc640(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0.0f;
    }
    if ((uint8_t)sub_14067cd10(v1, 0.3f, 0, 0, 0) == 0) {
        v2 = 0;
    } else {
        v3 = as_f32(a5);
        local_68 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_68, &local_58);
        v4 = v_fsub32x4(local_58, *(uint128_u *)a3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v7)), 0, 32);
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(f32_min_x86(v3, 20.0f)), u128(0x41a0000041a00000, 0x41a0000041a00000)))) {
            v2 = 0;
        } else {
            v11 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v9, v4), 0x3f800000), *(uint128_u *)a4), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (0.76f > v13) {
                v2 = 0;
            } else {
                v14 = f32_max_x86(as_f32((uint32_t)v10) * 0.05f, 0.0f);
                v15 = as_f32((uint32_t)(insert128(v10, (uint32_t)-(int32_t)(v14 < 1.0f), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v14), 0, 32)));
                v2 = as_u32(f32_fma(v15 * v15, 1.2f, f32_min_x86(f32_max_x86(f32_fma(v13, 4.1666665f, -3.1666665f), 0.0f), 1.0f)));
            }
        }
    }
    return as_f32(v2);
}
