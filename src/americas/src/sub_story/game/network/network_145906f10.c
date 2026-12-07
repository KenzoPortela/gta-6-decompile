#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145906f10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1b3d0.h"

struct s_145906f10_0 *sub_145906f10(struct s_145906f10_0 *a1, struct s_145906f10_1 *a2)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_64 = a2->f0x0_64;
    a1->f0xc_32 = a2->f0x8_32;
    sub_141c1b3a0((void *)a1 + 16, a2->f0x0_32);
    sub_141c1b3d0((void *)a1 + 168);
    a1->f0x140_32 = 0;
    a1->f0x14d_8 = 0;
    a1->f0x154_8 = 0;
    *(uint128_u *)((void *)a1 + 344) = 0;
    return a1;
}
