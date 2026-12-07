#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523f920.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"

void *class_14668c330::vf4(void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(this->f0x28_64)), a3, &local_3c) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        v2 = *(uint128_t *)a4;
        sub_144eaac60(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), local_38, local_3c);
        v3 = *(uint32_u *)&local_38[12];
        v4 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)&local_38[8];
        v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
        v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}
