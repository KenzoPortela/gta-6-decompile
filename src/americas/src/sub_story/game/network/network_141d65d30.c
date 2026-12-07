#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d65d30.h"

struct s_141d65d30_0 *sub_141d65d30(struct s_141d65d30_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = 16;
    do {
        v2 = (void *)a1 + v1;
        *(uint64_u *)(v2 - 16) = 0;
        *(uint32_u *)(v2 - 8) = 0xffffffff;
        *(uint128_u *)v2 = 0;
        *(uint32_u *)(v2 + 16) = 0;
        v1 = v1 + 40;
    } while (v1 != 2576);
    a1->f0xa20_32 = 0;
    *(v256_u *)((void *)a1 + 2560) = v256(0, 0, 0, 0);
    a1->f0xa30_64 = 127;
    a1->f0xa28_64 = 0xffffffff00000000;
    a1->f0xa38_32 = 0;
    a1->f0xa44_32 = 1000;
    a1->f0xa48_16 = 0;
    return a1;
}
