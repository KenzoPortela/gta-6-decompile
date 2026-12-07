#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba2b90.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141ba2b90(struct s_141ba2b90_0 *a1)
{
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x6f_8 = a1->f0x6f_8 & 0x7f;
    a1->f0x6a_32 = 0xffff;
    a1->f0x58_32 = 0x80000000;
    a1->f0x71_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x6e_8 = a1->f0x6e_8 & 0xc8;
    a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    sub_144e3af50((void *)a1 + 28);
    sub_144fefc30((void *)a1 + 24);
    a1->f0x72_16 = 0xffff;
    a1->f0x74_32 = 0;
    a1->f0x6e_8 = a1->f0x6e_8 & 0x3f;
    a1->f0x78_16 = 0xffff;
    a1->f0x6f_8 = (a1->f0x6f_8 & 0x80) + 1;
    a1->f0x60_64 = 0;
    return;
}
