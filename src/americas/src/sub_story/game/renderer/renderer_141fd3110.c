#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"

struct s_141fd3110_0 *sub_141fd3110(struct s_141fd3110_0 *a1, struct s_141028f90_1 *a2, uint64_t a3, void *a4)
{
    uint128_t local_18;

    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0x1ffff;
    a1->f0x2c_64 = 0;
    a1->f0x34_32 = 0;
    local_18 = *(uint128_t *)a4;
    sub_141028f90(a1, a2, a3, &local_18);
    return a1;
}
