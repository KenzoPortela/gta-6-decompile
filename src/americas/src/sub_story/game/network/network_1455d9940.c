#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d9940.h"

void sub_1455d9940(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a1);
    *(uint128_t *)a3 = v_fsub32x4(v1, v2);
    *(uint128_t *)(a3 + 16) = v_fadd32x4(v2, v1);
    return;
}
