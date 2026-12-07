#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fe930.h"

struct s_1458fe930_0 *sub_1458fe930(struct s_1458fe930_0 *a1, void *a2)
{
    uint8_t v1;

    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_u *)((void *)a1 + 8) = 0;
    v1 = a2 != NULL;
    a1->f0x18_8 = v1;
    a1->f0x19_8 = v1;
    a1->f0x1a_32 = 0x1010001;
    a1->f0x1e_8 = 1;
    return a1;
}
