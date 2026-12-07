#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144519d20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"

void sub_144519d20(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_144519d20_32 *v1;
    struct s_144519d20_33 *v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;

    if ((int32_t)a2 < 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (*(uint16_u *)&g_14a951d10 <= a2) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a2 << 3));
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if ((int32_t)a3 < 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (v1->f0x8_16 <= a3) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)a3 << 3));
    if (v2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if ((int32_t)a4 >= 0 && v2->f0x10_16 > a4) {
        v3 = v2->f0x8_64;
        if (v3 != 0) {
            v4 = a4;
            sub_140950650(*(uint32_u *)(v3 + (v4 * 9 + v4 * 18 + v4)), a1); return;
        }
    }
    v5 = *(uint128_u *)((void *)v2 + 64);
    v6 = v2->f0x4c_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8)), v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
    return;
}
