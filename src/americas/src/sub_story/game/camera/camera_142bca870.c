#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bca870.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"

void sub_142bca870(struct s_142bca870_0 *a1, struct s_142bca870_1 *a2)
{
    a2->f0x2c_32 = 0;
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0;
    a2->f0x20_32 = a1->f0x28_32;
    a2->f0x18_32 = 2;
    a2->f0x24_32 = a1->f0x18_32;
    a2->f0x1c_32 = a1->f0x1c_32;
    a2->f0x28_32 = a1->f0x20_32;
    a2->f0x14_32 = a1->f0x14_32;
    a2->f0x30_32 = a1->f0x24_32;
    *(uint128_u *)((void *)a2 + 52) = *(uint128_u *)a1;
    a2->f0x44_32 = a1->f0x10_32;
    a2->f0x48_32 = a1->f0x2c_32;
    return;
}
