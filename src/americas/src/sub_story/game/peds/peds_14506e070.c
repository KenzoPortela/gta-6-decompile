#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14506e070.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"

void sub_14506e070(struct s_14506e070_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = a1->f0x18_32;
    *(uint128_t *)((void *)a1 + 32) = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2)));
    return;
}
