#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d243c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_141d43dc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145d243c0(struct class_1462e68f0 *a1, void *a2, struct s_145d243c0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_144fa4d10(a1) != 0) {
        class_1462e68f0__vf65(a1, &local_38);
        v1 = *(uint128_t *)((void *)a1 + 64);
        v2 = *(uint128_t *)((void *)a1 + 112);
        v3 = *(uint128_t *)((void *)a1 + 80);
        v4 = *(uint128_t *)((void *)a1 + 96);
        v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_38);
        v8 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
        v9 = (uint32_t)v7;
        *(uint128_t *)((void *)a3 + 48) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v5, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v5, 0, 4, 1, 5))));
        a3->f0x8_32 = 0;
    } else {
        local_48 = 0;
        local_5c = 0;
        local_58 = u128(0x3f80000000000000, 0x0);
        if ((uint8_t)sub_141d43dc0(a1, a2, a3->f0x0_32, &local_48, &local_58, &local_5c) != 0) {
            *(uint128_t *)((void *)a3 + 48) = local_48;
            *(uint128_t *)((void *)a3 + 64) = local_58;
            a3->f0x8_32 = local_5c;
        }
    }
    return;
}
