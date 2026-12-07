#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006aeb0.h"

void *sub_14006aeb0(void *a1, void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(a1 + 16), *(uint128_u *)(a1 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return a2;
}
