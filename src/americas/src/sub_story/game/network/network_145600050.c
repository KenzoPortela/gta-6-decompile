#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145600050.h"
#include "americas/src/sub_story/game/network/network_1455fffb0.h"

struct s_145600050_0 *sub_145600050(struct s_145600050_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 7;
    a1->f0x0_16 = 0;
    a1->f0x28_64 = 0;
    a1->f0x20_64 = a2;
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_32 = a3;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    memset((void *)a1 + 104, 0, 776);
    if (a4 != NULL) {
        *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)a4;
    }
    return a1;
}
