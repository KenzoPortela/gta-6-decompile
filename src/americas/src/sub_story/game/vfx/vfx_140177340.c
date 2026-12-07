#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140177340.h"

struct s_140177340_0 *sub_140177340(struct s_140177340_0 *a1, float a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_16 = 0;
    a1->f0x14_32 = 0x3f800000;
    return a1;
}
