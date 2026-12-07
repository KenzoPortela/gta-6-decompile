#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145620850.h"

struct s_145620850_0 *sub_145620850(struct s_145620850_0 *a1, struct s_145620850_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x30_64;
    v2 = a2->f0x28_64;
    v3 = a2->f0x38_64;
    a2->f0x38_64 = 0;
    a2->f0x30_64 = 0;
    a1->f0x30_64 = v1;
    a2->f0x28_64 = 0;
    a1->f0x28_64 = v2;
    a1->f0x38_64 = v3;
    a1->f0x0_8 = a2->f0x0_8;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_64 = v2;
    a1->f0x20_64 = (int64_t)(a1->f0x30_64 - v2) / 12;
    return a1;
}
