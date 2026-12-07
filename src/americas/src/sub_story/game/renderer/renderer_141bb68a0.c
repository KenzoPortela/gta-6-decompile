#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb68a0.h"

struct s_141bb68a0_0 *sub_141bb68a0(struct s_141bb68a0_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_16 = a1->f0x58_16 | 0x7ff;
    a1->f0x5a_8 = (a1->f0x5a_8 & 0xe0) | 0xf;
    a1->f0x5c_32 = 0xffffffff;
    return a1;
}
