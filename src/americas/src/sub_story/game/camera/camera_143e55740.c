#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e55740.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_143e567d0.h"

void sub_143e55740(struct s_143e567d0_0 *a1, struct s_143e55740_1 *a2)
{
    float v1;
    v256_t v2;
    uint128_t v3, v4;
    uint8_t local_48[64];

    v1 = (float)(int32_t)(uint32_t)a2->f0x88_16;
    v2 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)&local_48[16] = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)local_48 = v2;
    v3 = *(uint128_t *)((void *)a2 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_143e567d0(a1, local_48, 1.0f, v1);
    return;
}
