#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"

struct s_144ff4a70_0 *sub_144ff4a70(struct s_144ff4a70_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0xffffffff;
    a1->f0x18_8 = 255;
    a1->f0x19_8 = (a1->f0x19_8 & 0xc0) | 8;
    a1->f0x1a_16 = 0xffff;
    *(uint64_u *)((void *)a1 + 28) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 36) = 0xffffffff000000ff;
    a1->f0x2c_64 = 0xffffffff00000000;
    a1->f0x34_32 = 0xffffffff;
    a1->f0x38_16 = 256;
    a1->f0x3a_8 = 1;
    a1->f0x3b_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x45_64 = 0;
    return a1;
}
