#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"

struct s_14041de20_0 *sub_14041de20(struct s_14041de20_0 *a1, void *a2, uint32_t a3)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = 0;
    a1->f0x20_32 = a3;
    a1->f0x18_64 = 0xffffffffffffffff;
    return a1;
}
