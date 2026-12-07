#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a537d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"

struct s_141a537d0_0 *sub_141a537d0(struct s_141a537d0_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x3c_64 = 0x400000004;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 36) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 44) = 0x3f8000003f800000;
    a1->f0x34_64 = 0;
    return a1;
}
