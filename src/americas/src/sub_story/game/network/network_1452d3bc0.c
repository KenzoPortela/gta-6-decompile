#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"
#include "americas/src/sub_story/game/network/network_1452d3bf0.h"

void sub_1452d3bc0(void *a1, int32_t a2)
{
    uint128_t local_28;

    sub_1452d3bf0(&local_28, (uint32_t)a2);
    *(uint128_t *)a1 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_28);
    return;
}
