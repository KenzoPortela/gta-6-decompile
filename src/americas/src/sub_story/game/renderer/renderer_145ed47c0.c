#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed47c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2fc0.h"

struct s_145ed47c0_0 *sub_145ed47c0(struct s_145ed47c0_0 *a1)
{
    uint128_t xmm0;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = (a1->f0xc_8 & 0xc0) | 4;
    *(uint128_t *)((void *)a1 + 16) = v_eq32x4(xmm0, xmm0);
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 32;
    a1->f0x250_64 = 0;
    a1->f0x258_32 = 0;
    a1->f0x25c_8 = 0;
    *(uint64_u *)((void *)a1 + 608) = 0xffffffff;
    *(uint64_u *)((void *)a1 + 616) = 0;
    a1->f0x278_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x2b4_8 = a1->f0x2b4_8 & 0xfc;
    return a1;
}
