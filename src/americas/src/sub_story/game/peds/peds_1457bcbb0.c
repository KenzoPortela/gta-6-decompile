#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bcbb0.h"

struct s_1457bcbb0_0 *sub_1457bcbb0(struct s_1457bcbb0_0 *a1, struct s_1457bcbb0_1 *a2)
{
    uint64_t v1;
    v256_t v2, v3;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = a1->f0x8_64;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = v1;
    a1->f0x10_32 = a2->f0x10_32;
    v2 = *(v256_u *)((void *)a2 + 52);
    v3 = *(v256_u *)((void *)a2 + 84);
    *(v256_u *)((void *)a1 + 20) = *(v256_u *)((void *)a2 + 20);
    *(v256_u *)((void *)a1 + 52) = v2;
    *(v256_u *)((void *)a1 + 84) = v3;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_64 = a2->f0x7c_64;
    return a1;
}
