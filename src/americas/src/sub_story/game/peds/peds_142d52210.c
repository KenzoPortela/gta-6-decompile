#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d52210.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct s_142d52210_0 *sub_142d52210(struct s_142d52210_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 23;
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x1c_32 = 0x1ffff;
    sub_14037d510((void *)a1 + 32);
    a1->f0x2c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x30_64 = 0;
    a1->f0x40_8 = a1->f0x40_8 & 0xf8;
    return a1;
}
