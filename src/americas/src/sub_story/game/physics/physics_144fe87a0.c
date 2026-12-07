#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe87a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"

int8_t sub_144fe87a0(void *a1)
{
    struct s_144fe87a0_32 *v1;
    uint32_t v2;
    struct s_144fe87a0_33 *v3;
    struct s_144fe87a0_34 *v4;
    uint64_t v5;
    float v6;
    uint128_t v7, v8, v9, v10, v11;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144fe87a0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144fe87a0_34 *)v3->f0x10d0_64;
    if (v4 != NULL) {
        v5 = sub_144fe8850(v2);
        if (v5 == (uint64_t)a1) {
            return 1;
        }
        sub_144f93c60(&local_28);
        v6 = v4->f0x44_f32;
        v7 = *(uint128_t *)(a1 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), local_28);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v6 * v6);
    }
    return 0;
}
