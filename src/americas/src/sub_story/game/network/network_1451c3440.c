#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3440.h"

void sub_1451c3440(struct s_1451c3440_0 *a1, void *a2, void *a3, uint8_t a4)
{
    a1->f0x50_64 = *(uint64_u *)a2;
    a1->f0x9d_8 = (a1->f0x9d_8 & 0xf) | (a4 << 4);
    a1->f0x58_32 = *(uint32_u *)a3;
    *(uint128_t *)((void *)a1 + 16) = v_fadd32x4((uint128_t)*(uint64_u *)a2, *(uint128_u *)a1);
    return;
}
