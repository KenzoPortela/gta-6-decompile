#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413ce7c0.h"

void sub_1413ce7c0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
