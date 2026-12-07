#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416421b0.h"

void sub_1416421b0(uint64_t a1, struct s_1416421c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416421c0(a2); return;
}

struct s_1416421c0_0 *sub_1416421c0(struct s_1416421c0_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0;
    return a1;
}
