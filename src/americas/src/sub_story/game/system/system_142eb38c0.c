#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142eb38c0.h"

struct s_142eb38c0_0 *sub_142eb38c0(struct s_142eb38c0_0 *a1)
{
    a1->f0x0_64 = 0x3f0000003f000000;
    a1->f0xc_64 = 0;
    a1->f0x14_32 = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x40c000003f800000;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    a1->f0x28_64 = 0x3fa000003f800000;
    a1->f0x8_32 = 0x113fffbe;
    a1->f0x10_32 = 0xaa2b639b;
    return a1;
}
