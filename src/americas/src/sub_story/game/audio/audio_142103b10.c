#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142103b10.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"

int32_t class_14664d9b0__vf4(void)
{
    struct s_142103b10_32 *v1;
    float v2;
    void *v3, *v5;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = (struct s_142103b10_32 *)sub_144ea4d00();
    v2 = v1->f0xac_f32;
    if (v2 == 0.0f) {
        return 0;
    }
    v3 = (void *)v1->f0xc8_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = sub_144fce550();
    if (*(uint8_t *)(v4 + 401) != 0) {
        v5 = (void *)(v4 + 32);
    } else {
        if (*(uint8_t *)(v4 + 402) != 1) {
            return 0;
        }
        v5 = (void *)(v4 + 48);
    }
    v6 = *(uint128_t *)(v3 + 64);
    v7 = *(uint128_t *)v5;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = *(uint128_t *)&g_14a02cf70;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v7));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), *(uint128_t *)&g_14a02cf50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    return (uint32_t)(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), 0xbf800000, u128(0x3f8000003f800000, 0x3f8000003f800000))) == as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32), 0xbf800000, ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) == 0.0f), 0, 32) & 0x3f800000)));
}
