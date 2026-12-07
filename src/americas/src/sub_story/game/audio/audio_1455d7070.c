#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7070.h"

void sub_1455d7070(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;
    void *v3;

    v1 = 0;
    v2 = *(uint128_t *)a2;
    do {
        v3 = a1 + v1;
        v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v5 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v3, 0), u128(0x46bb800046bb8000, 0x46bb800046bb8000)), u128(0x37aec33e37aec33e, 0x37aec33e37aec33e));
        v6 = (uint32_t)v5;
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4);
        v8 = v_fadd32x4(v7, v_shuffle32x4(v5, v5, 1, 1, 5, 5));
        v9 = v_shuffle32x4(insert128(v4, (uint64_t)v7, 64, 64), insert128(v8, (uint64_t)v_fadd32x4(v8, v_shuffle64x2(v5, v5, 1, 2)), 64, 64), 0, 2, 4, 6);
        v10 = v_fsub32x4(v9, v_fround_rtz32x4(v9));
        *(uint128_t *)v3 = v10;
        v2 = v_fadd32x4(v10, v_shuffle32x4(v5, v5, 3, 3, 7, 7));
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 1024);
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
    return;
}
