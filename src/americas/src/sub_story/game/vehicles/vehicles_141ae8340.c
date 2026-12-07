#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae8340.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

struct s_141ae8340_0 *sub_141ae8340(struct s_141ae8340_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_32 = 0x3f800000;
    a1->f0x28_32 = 0;
    sub_140ebb920((void *)a1 + 80);
    sub_140ebb920((void *)a1 + 88);
    a1->f0x30_32 = 0;
    a1->f0x4c_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_16 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0;
    a1->f0x24_32 = 1;
    return a1;
}
