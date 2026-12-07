#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458583c0.h"
#include "americas/src/sub_story/game/network/network_145858420.h"
#include "americas/src/sub_story/game/network/network_145858440.h"

struct s_1458583c0_0 *sub_1458583c0(struct s_1458583c0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 32) = 0x3d4ccccd3dcccccd;
    *(uint64_u *)((void *)a1 + 40) = 0x3dcccccd3dcccccd;
    *(uint64_u *)((void *)a1 + 48) = 0x404000003f4ccccd;
    *(uint64_u *)((void *)a1 + 56) = 0x3f060a963f000000;
    a1->f0x40_16 = 1;
    a1->f0x42_8 = 1;
    a1->f0x43_32 = 0;
    sub_145858440((void *)a1 + 80);
    sub_145858420((void *)a1 + 144);
    return a1;
}
