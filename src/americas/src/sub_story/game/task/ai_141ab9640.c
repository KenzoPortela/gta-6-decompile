#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ab9640.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_141ab9640(struct s_141ab9640_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_141ab9640_32 *v2;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141ab9640_32 *)local_30;
        }
    }
    sub_141ab96d0(v2->f0x10_64, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void sub_141ab96d0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_58[48];

    VCALL(a1, 17)(a1, local_58);
    v1 = *(uint128_t *)local_58;
    v2 = *(uint128_t *)&local_58[32];
    v3 = *(uint128_t *)&local_58[16];
    v4 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
    return;
}
