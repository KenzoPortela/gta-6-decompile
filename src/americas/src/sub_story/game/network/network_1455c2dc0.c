#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"

void sub_1455c2dc0(struct s_1455c2dc0_0 *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_fmul32x4(*(uint128_t *)((void *)a1 + 176), *(uint128_u *)(a1->f0x10_64 + 64));
    v2 = (uint32_t)v1;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 128), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 144)));
    return;
}
