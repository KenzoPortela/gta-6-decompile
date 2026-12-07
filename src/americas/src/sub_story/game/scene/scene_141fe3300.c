#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/scene/scene_140555400.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/scene/scene_1452ff750.h"

int32_t sub_141fe3300(struct s_141fe3300_0 *a1, struct s_141fe3300_1 *a2)
{
    uint64_t rdi;
    struct s_141fe3300_32 *v1;
    void *v2, *v9, *v11;
    uint32_t v3;
    uint128_t v4, v5, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v6;
    float v24, v25, v26;
    uint128_t local_58;
    uint128_t local_48;

    if ((a2->f0x0_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_141fe3300_32 *)sub_144f80af0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (void *)a2->f0x70_64;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (v2 == NULL || (*(uint8_t *)v2 & 1) == 0) {
            return v3;
        }
        v4 = sub_1452ff750(a2, 3, 0);
        v5 = sub_140555400(a2, 3, 0);
        if (!(as_f32((uint32_t)v4) > 0.0f)) {
            return v3;
        }
        if (0.05f > as_f32((uint32_t)v5) / as_f32((uint32_t)v4)) {
            return v3;
        }
        v6 = 0;
    } else if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v1->f0x680_32) * 0.001f > 0.7f) {
        v7 = sub_1452ff750(a2, 0, 0);
        v8 = sub_140555400(a2, 0, 0);
        v6 = (uint32_t)(v_fcmp_uge32x4(0, v7) | v_fcmp_olt32x4(insert128(v8, as_u32(as_f32((uint32_t)v8) / as_f32((uint32_t)v7)), 0, 32), 0x3e6147ae));
    } else {
        v6 = 0;
    }
    v9 = *(ptr_u *)&g_14ab56e38;
    if (v9 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)(v9 + 112);
    sub_144dc3790(&local_58, &local_48);
    v10 = *(uint128_t *)((void *)a1 + 112);
    v11 = (void *)a1->f0x20_64;
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v10)), local_48);
    v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v15 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
    v19 = *(uint128_t *)(v11 + 64);
    v20 = *(uint128_t *)(v11 + 48);
    v21 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v19), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v19, v20), v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = as_f32(rsqrtss(as_u32(v24)));
    v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)));
    if (v26 != 0.0f) {
        if (2.0f > v26) {
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
        }
        return ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)(1 - (uint8_t)v6);
    }
    return 0;
}
