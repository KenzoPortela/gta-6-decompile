#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d64a0.h"

void sub_1455d64a0(void *a1, float a2, void *a3)
{
    uint128_t v1, v4, v5, v6;
    uint64_t v2;
    void *v3;

    if (!(a2 >= 1.0f)) {
        v1 = *(uint128_t *)a3;
    } else {
        v1 = 0;
    }
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v5 = (uint64_t)v1;
        v6 = v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v1);
        *(uint128_t *)v3 = v_shuffle32x4(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 0, 0, 5, 5), v_shuffle64x2(v5, v5, 0, 0)), insert128(v_fmax_x86_32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v1), (uint64_t)v6, 64, 64), 0, 2, 4, 6);
        v2 = v2 + 16;
        v1 = v6;
    } while ((uint32_t)v2 != 1024);
    *(uint128_t *)a3 = v6;
    return;
}
