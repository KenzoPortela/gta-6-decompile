#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414799f0.h"

void sub_1414799f0(uint32_t a1, void *a2)
{
    sub_141479a00(a2, a1); return;
}

void sub_141479a00(void *a1, uint32_t a2)
{
    *(uint128_u *)a1 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}

void sub_141479a20(uint16_t a1, void *a2)
{
    uint64_t local_20;

    sub_141479a00(&local_20, a1);
    *(uint64_u *)a2 = local_20;
    return;
}
