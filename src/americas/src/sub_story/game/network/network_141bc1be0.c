#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc1be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"

struct s_141bc1be0_0 *sub_141bc1be0(struct s_141bc1be0_0 *a1)
{
    uint128_t local_38;

    a1->f0x0_64 = 0xffffffffffffffff;
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450((void *)a1 + 16, &local_38);
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450((void *)a1 + 64, &local_38);
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450((void *)a1 + 112, &local_38);
    local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450((void *)a1 + 160, &local_38);
    a1->f0xd0_64 = 0x500000000;
    *(uint128_u *)((void *)a1 + 216) = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0xaffffffff;
    a1->f0xf8_32 = 0;
    a1->f0xfc_8 = 0;
    a1->f0x100_64 = 0x3e4ccccd00000000;
    a1->f0x108_8 = 0;
    return a1;
}
