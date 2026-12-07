#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd600.h"

struct s_1454cd600_0 *sub_1454cd600(struct s_1454cd600_0 *a1)
{
    a1->f0x40_8 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x42_16 = 48;
    a1->f0x54_64 = 0;
    *(uint128_u *)((void *)a1 + 68) = 0;
    return a1;
}
