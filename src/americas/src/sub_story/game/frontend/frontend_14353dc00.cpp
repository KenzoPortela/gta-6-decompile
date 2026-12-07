#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14353dc00.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

uint128_t class_14641c220::vf10(void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    void *v3;

    v1 = *(uint128_t *)(((char *)(a2)) + 48);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = ((char *)((void *)this)) + 64;
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(a2)) + 16)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(a2)) + 32)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    *(uint128_t *)v3 = v10;
    return v10;
}
