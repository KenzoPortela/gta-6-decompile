#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d94d0.h"

struct s_145b3e140_0 *sub_145b3e140(struct s_145b3e140_0 *a1)
{
    a1->f0x0_64 = 0xbf800000bf800000;
    a1->f0x8_32 = 0xbf800000;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    *(uint128_u *)((void *)a1 + 12) = 0;
    sub_1457d94d0((void *)a1 + 128);
    return a1;
}
