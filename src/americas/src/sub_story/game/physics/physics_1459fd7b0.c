#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fd7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"

void sub_1459fd7b0(void *a1, struct s_1459fd7b0_1 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_a8[32];

    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = *(uint128_t *)((void *)a2 + 64);
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a2 + 96);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1);
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_a8);
    v7 = *(uint128_t *)&local_a8[16];
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_a8);
    v8 = *(uint128_t *)local_a8;
    v9 = sub_1459fd920(sub_144eb3750(a2->f0x9c_32), a2, a3);
    v10 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
    v11 = (uint32_t)v9;
    v12 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v13 = (uint32_t)v6;
    v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v12, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v10, v12, 0, 4, 1, 5)))));
    *(uint128_t *)a1 = v_fsub32x4(v8, v14);
    *(uint128_t *)(a1 + 16) = v_fsub32x4(v_shuffle32x4(v7, v_fadd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0)), 0, 5, 2, 3), v14);
    *(uint128_t *)(a1 + 32) = v2;
    *(uint128_t *)(a1 + 48) = v3;
    *(uint128_t *)(a1 + 64) = v4;
    return;
}

uint128_t sub_1459fd920(struct s_14505a210_0 *a1, struct s_1406e46c0_1 *a2, float a3)
{
    uint128_t v1, v2, v5;
    float v3, v4, v6;

    ((float (*)(FD_ANYARGS))sub_1406e46c0)(a1, a2,   &v1);
    ((__regs_t (*)(FD_ANYARGS))sub_1406e4760)(a1, a2,   &v2);
    v3 = *(float_u *)&g_14a1e83b0;
    v4 = v3 + -0.1f;
    if (!(v4 >= 1e-6f)) {
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 <= a3), v2, v1);
    } else {
        v6 = (a3 + -0.1f) / v4;
        v5 = insert128(v2, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6))), as_f32((uint32_t)v2) - as_f32((uint32_t)v1), as_f32((uint32_t)v1))), 0, 32);
    }
    return v5;
}
