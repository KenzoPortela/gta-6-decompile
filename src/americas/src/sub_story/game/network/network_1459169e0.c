#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459169e0.h"

struct s_1459169e0_0 *sub_1459169e0(struct s_1459169e0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146170f40;
    *(uint64_u *)a1 = 0x3e19999a40c00000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f4ccccd3e19999a;
    *(v256_u *)((void *)a1 + 16) = v1;
    *(uint64_u *)((void *)a1 + 48) = 0x8ca0000028a;
    *(uint64_u *)((void *)a1 + 56) = 0x200000001;
    a1->f0x40_32 = 4;
    *(uint64_u *)((void *)a1 + 68) = 0x3e99999a3e3d70a4;
    *(uint64_u *)((void *)a1 + 76) = 0x4422800043480000;
    a1->f0x54_64 = 0x300000001;
    a1->f0x5c_64 = 0x3ee666663fd33333;
    a1->f0x64_64 = 0x500000384;
    *(uint64_u *)((void *)a1 + 108) = 0x420c000040e00000;
    *(uint64_u *)((void *)a1 + 116) = 0x3f99999a3f800000;
    *(uint64_u *)((void *)a1 + 124) = 0x2ee3e4ccccd;
    *(uint64_u *)((void *)a1 + 132) = 0x25800000005;
    return a1;
}
