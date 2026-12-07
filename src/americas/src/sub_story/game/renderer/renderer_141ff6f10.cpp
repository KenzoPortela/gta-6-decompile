#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6f10.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_1453edf20.h"

void *class_1466dfd90::vf7(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    sub_1453edf20(((struct s_140c34ef0_0 *)(((char *)((void *)this)) + 240)), this);
    v1 = this->f0x230_32;
    v2 = this->f0x234_32;
    v3 = this->f0x238_32;
    v4 = this->f0x244_32;
    v5 = this->f0x248_32;
    v6 = this->f0x258_32;
    v7 = this->f0x268_32;
    v8 = this->f0x240_32;
    v9 = this->f0x250_32;
    v10 = this->f0x254_32;
    v11 = this->f0x260_32;
    v12 = this->f0x264_32;
    *(uint128_t *)a2 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0x3f800000)));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), 0x3f800000)));
    return a2;
}
