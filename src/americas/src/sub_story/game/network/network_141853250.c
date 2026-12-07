#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141853250.h"

void sub_141853250(uint64_t a1, struct s_141853260_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141853260(a2); return;
}

struct s_141853260_0 *sub_141853260(struct s_141853260_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0xbf800000bf800000;
    a1->f0x50_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_8 = 0;
    return a1;
}
