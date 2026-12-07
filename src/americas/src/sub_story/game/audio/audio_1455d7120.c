#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7120.h"

void sub_1455d7120(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5;
    uint64_t v3;

    v1 = *(uint128_t *)a2;
    v2 = v_fmuladd32x4(v1, u128(0x3883126e382ec33e, 0x37aec33e00000000), *(uint128_u *)a3);
    v3 = 0;
    do {
        v4 = v_fsub32x4(v2, v_fround_rtz32x4(v2));
        *(uint128_t *)(a1 + v3) = v4;
        v2 = v_fadd32x4(v4, v_fmul32x4(v1, u128(0x38aec33e38aec33e, 0x38aec33e38aec33e)));
        v3 = v3 + 16;
    } while ((uint32_t)v3 != 1024);
    v5 = (uint32_t)v2;
    *(uint128_t *)a3 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    return;
}
