#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141ccd9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_141ccd9f0(struct s_141ccd9f0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint128_t v1, v6, v7, v8, v10, v12, v14, v15, v16, v17;
    uint64_t v2, v9;
    uint32_t v3, v4;
    struct s_141ccd9f0_32 *v5;
    struct s_141ccd9f0_33 *v11;
    float v13;

    v1 = *(uint128_t *)a2;
    v2 = sub_140be9b90(a1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_141ccd9f0_32 *)sub_144fa1860(v4);
    if (v5 != NULL && (v5->f0xe6d_8 & 0x40) != 0) {
        return v3;
    }
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, 0));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    v10 = v_shuffle32x4(v_fmul32x4(v8, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v9 << 64) | v9, 0, 1, -1, 4);
    if (((uint8_t)((v_eq32x4(v1, v10) ^ v_eq32x4(v7, v7)) >> 96) & 1) == 0) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, v1)) & 7) == 7) {
            return 0;
        }
    }
    v11 = (struct s_141ccd9f0_33 *)sub_144eda700(v4);
    if (v11 == NULL) {
        v3 = 0;
    } else {
        v12 = *(uint128_t *)((void *)a1 + 112);
        v13 = v11->f0x10d9c_f32;
        v14 = v_shuffle32x4(v_fsub32x4(v1, v12), v_sub16x8(v1, v12), 0, 1, 2, 7);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        v17 = v_fmul32x4(v16, v16);
        if (!(v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
            v3 = 0;
        }
    }
    return v3;
}
