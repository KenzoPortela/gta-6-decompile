#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f39d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"

struct s_1456f39d0_0 *sub_1456f39d0(struct s_1456f39d0_0 *a1, uint16_t a2, float a3)
{
    a1->f0x0_16 = a2;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_8 = 0;
    a1->f0xc_32 = 1;
    a1->f0x10_32 = as_u32(a3);
    sub_140a16ed0((void *)a1 + 20);
    *(uint128_u *)((void *)a1 + 40) = 0;
    return a1;
}
