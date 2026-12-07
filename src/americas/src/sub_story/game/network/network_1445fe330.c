#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

struct s_1445fe330_0 *sub_1445fe330(struct s_1445fe330_0 *a1, struct s_1445fe330_1 *a2)
{
    a1->f0x0_32 = 10;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    return a1;
}
