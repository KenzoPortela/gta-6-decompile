#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b6f0.h"

void sub_144f4b6f0(struct s_144f4b6f0_0 *a1)
{
    a1->f0x38_32 = 0xffffffff;
    a1->f0x2c_16 = 0;
    a1->f0x30_64 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0xbf800000;
    a1->f0x20_64 = 0xbf80000000000000;
    a1->f0x28_32 = 0xbf800000;
    *(uint128_t *)a1 = 0;
    return;
}
