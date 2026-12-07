#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f230.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"

struct s_141f7f230_0 *sub_141f7f230(struct s_141f7f230_0 *a1)
{
    sub_1406f8830(a1);
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0x1ffff;
    a1->f0x50_64 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_8 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x58_32 = 0xffffffff;
    a1->f0x80_64 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    return a1;
}
