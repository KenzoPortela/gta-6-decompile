#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4e4c0.h"

void sub_141a4e4c0(uint64_t a1, struct s_141a4e4d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a4e4d0(a2); return;
}

struct s_141a4e4d0_0 *sub_141a4e4d0(struct s_141a4e4d0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    a1->f0x28_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x4100000040a00000;
    *(uint64_u *)((void *)a1 + 56) = 0x3e4ccccd3f000000;
    a1->f0x40_16 = 0xff00;
    a1->f0x42_8 = 255;
    a1->f0x68_32 = 0;
    *(v256_u *)((void *)a1 + 68) = v256(0, 0, 0, 0);
    a1->f0x64_8 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 140) = v256(0, 0, 0, 0);
    a1->f0xac_64 = 0x4080000040000000;
    a1->f0xc4_32 = 0;
    *(uint64_u *)((void *)a1 + 180) = 2;
    *(uint64_u *)((void *)a1 + 188) = 0x400000002;
    return a1;
}
