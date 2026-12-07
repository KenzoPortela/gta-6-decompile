#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141733c80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_141733c80(void *a1, struct s_141733c80_1 *a2)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1 + 464;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = a1 + 480;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(v2 + 8) = 0;
    v3 = a1 + 496;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0x3f800000;
    v4 = *(uint128_t *)a2;
    v5 = a2->f0xc_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fadd32x4(v4, v4);
    v8 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v6), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)v1 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v2 = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v3 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    return;
}
