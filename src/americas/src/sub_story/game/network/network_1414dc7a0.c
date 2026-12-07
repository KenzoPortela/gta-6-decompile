#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414dc7a0.h"

void sub_1414dc7a0(uint64_t a1, struct s_1414dc7b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1414dc7b0(a2); return;
}

struct s_1414dc7b0_0 *sub_1414dc7b0(struct s_1414dc7b0_0 *a1)
{
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 8) = 0xbf800000bf800000;
    a1->f0x10_64 = 0xbf800000;
    a1->f0x18_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_64 = 0;
    return a1;
}
