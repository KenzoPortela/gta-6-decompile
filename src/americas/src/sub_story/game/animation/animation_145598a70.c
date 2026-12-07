#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145598a70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

struct s_145598a70_0 *sub_145598a70(struct s_145598a70_0 *a1, uint64_t a2)
{
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    a1->f0x28_16 = 0xffff;
    a1->f0x2a_8 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 127;
    a1->f0x40_64 = 127;
    sub_144e089a0((void *)a1 + 72);
    a1->f0x5b_64 = 0xffffffff;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x64_32 = 0;
    a1->f0x68_8 = (a1->f0x68_8 & 0xf8) | 3;
    a1->f0x78_64 = 127;
    a1->f0x70_64 = 0xffffffff00000000;
    a1->f0x80_32 = 0;
    a1->f0x8c_32 = 1000;
    a1->f0x0_64 = a2;
    return a1;
}
