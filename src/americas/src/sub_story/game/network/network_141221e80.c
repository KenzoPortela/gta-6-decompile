#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"

struct s_141221e80_0 *sub_141221e80(struct s_141221e80_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0x3f00000000000000;
    a1->f0x18_8 = 2;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    a1->f0x30_32 = 0x1ffff;
    a1->f0x34_8 = 0;
    return a1;
}
