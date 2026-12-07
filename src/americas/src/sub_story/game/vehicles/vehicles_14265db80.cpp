#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265db80.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"

void *class_1462061c0::vf69(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v6 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v9 = v_shuffle32x4(v3, v5, 0, 4, 1, 5);
    v10 = (uint32_t)v8;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v5, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v9, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v9, v6, 0, 4, 1, 5)))), v1, 0, 1, 2, 7);
    return a2;
}
