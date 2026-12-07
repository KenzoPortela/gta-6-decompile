#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df72d0.h"
#include "americas/src/sub_story/game/network/network_142a4d5c0.h"
#include "americas/src/sub_story/game/network/network_142a4d690.h"
#include "americas/src/sub_story/game/network/network_142a4d710.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde5d0.h"
#include "americas/src/sub_story/game/network/network_145ec0480.h"

struct s_141df72d0_0 *sub_141df72d0(struct s_141df72d0_0 *a1)
{
    sub_145cde5d0(a1);
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xb0_8 = 1;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xc8_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xe0_8 = 1;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0xf8_8 = 1;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x110_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    sub_145ec0480((void *)a1 + 312);
    sub_142a4d690((void *)a1 + 316);
    sub_142a4d710((void *)a1 + 404);
    *(uint64_u *)((void *)a1 + 412) = 0x4248000040600000;
    *(uint64_u *)((void *)a1 + 420) = 0x4348000042480000;
    a1->f0x1ac_32 = 0x42c80000;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1b8_8 = 1;
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x1d0_8 = 1;
    sub_142a4d5c0((void *)a1 + 488);
    a1->f0x248_64 = 0;
    a1->f0x250_32 = 0;
    *(uint128_u *)((void *)a1 + 520) = 0;
    a1->f0x216_64 = 0;
    *(v256_u *)((void *)a1 + 544) = v256(0, 0, 0, 0);
    a1->f0x240_8 = 1;
    a1->f0x1b0_64 = 0x8cd9176124d1b59;
    return a1;
}
