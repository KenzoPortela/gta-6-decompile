#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140101040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_140101040(void *a1, struct s_140101040_1 *a2, void *a3)
{
    uint64_t v1, v8, v9;
    void *v2, *v5;
    uint128_t v3, v6, v10, v11, v12;
    bool v4, v7;
    uint8_t local_48[16];
    uint128_t local_38;

    if (__builtin_expect(!!(a2->f0x20_64 == 0), 0)) {
        local_38 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_38, local_48);
        v1 = (uint64_t)local_48;
    } else {
        class_1462e68f0__vf65((struct class_1462e68f0 *)a2, local_48);
        v1 = (uint64_t)local_48;
    }
    v2 = a1 + 112;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)a3 = *(uint128_t *)v1;
    v4 = v3 == 0;
    *(uint128_t *)v2 = v4 ? 0 : v3;
    v5 = a1 + 96;
    v6 = *(uint128_t *)v5;
    v7 = v6 == 0;
    *(uint128_t *)v5 = v7 ? 0 : v6;
    v8 = v7 ? 0 : (uint64_t)v6;
    v9 = v7 ? 0 : (uint64_t)(v6 >> 64);
    v10 = v_shuffle64x2((uint128_t)(v4 ? 0 : (uint64_t)v3), (uint128_t)(v4 ? 0 : (uint64_t)(v3 >> 64)), 0, 2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
        *(uint128_t *)a3 = v10;
    } else {
        v11 = v_shuffle64x2((uint128_t)v8, (uint128_t)v9, 0, 2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
            v12 = (uint32_t)v11;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(*(uint128_t *)((void *)a2 + 64), v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a3)));
        }
    }
    return;
}
