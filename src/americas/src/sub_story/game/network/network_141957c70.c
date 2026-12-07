#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141957c70.h"

void sub_141957c70(uint64_t a1, struct s_141957c80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141957c80(a2); return;
}

struct s_141957c80_0 *sub_141957c80(struct s_141957c80_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x70_64 = 0;
    return a1;
}
