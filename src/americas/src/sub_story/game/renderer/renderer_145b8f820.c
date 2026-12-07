#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f820.h"

struct s_145b8f820_0 *sub_145b8f820(struct s_145b8f820_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0x4320000042a00000;
    *(uint64_u *)((void *)a1 + 72) = 0x300000003;
    *(uint64_u *)((void *)a1 + 80) = 0xfa000000005;
    a1->f0x58_64 = 5000;
    a1->f0x60_16 = 0;
    return a1;
}
