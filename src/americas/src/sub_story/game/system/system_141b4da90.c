#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4da90.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_141b4da90(struct s_141b4da90_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v4, v5;
    struct s_141b4da90_32 *v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_141b4da90_32 *)local_40;
        }
    }
    v6 = (void *)v3->f0x10_64;
    local_38 = *(uint128_u *)(v1 + 8);
    sub_141b4db40(v6, &local_28, &local_38);
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = local_28;
    return v7;
}

void sub_141b4db40(void *a1, void *a2, struct s_141b4db40_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_58[48];

    VCALL(a1, 17)(a1, local_58);
    v1 = *(uint128_t *)local_58;
    v2 = *(uint128_t *)&local_58[32];
    v3 = *(uint128_t *)&local_58[16];
    v4 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v6 = a3->f0x4_32;
    v7 = a3->f0x0_32;
    v8 = a3->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v4, v5, 0, 4, 1, 5), v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    return;
}
