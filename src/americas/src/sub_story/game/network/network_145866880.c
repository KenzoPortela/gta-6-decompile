#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145866880.h"

struct s_145866880_0 *sub_145866880(struct s_145866880_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616af60;
    a1->f0x0_64 = 0x3e99999abf19999a;
    a1->f0x8_8 = 0;
    *(v256_u *)((void *)a1 + 12) = v1;
    a1->f0x2c_32 = 0x3e19999a;
    a1->f0x30_8 = 0;
    a1->f0x34_32 = 0x3f000000;
    return a1;
}
