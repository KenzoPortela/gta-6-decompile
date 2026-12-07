#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4fbd0.h"

uint64_t sub_143e4fbd0(struct s_143e4fbd0_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 8) + 32);
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return ((fn_t)v1)(a1);
}
