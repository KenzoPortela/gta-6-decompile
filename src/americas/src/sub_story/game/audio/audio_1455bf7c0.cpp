#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455bf7c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void *class_14646e990::vf24(void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 400);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return a2;
}
