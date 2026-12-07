#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8fa0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_1445e8fa0_0 *sub_1445e8fa0(struct s_1445e8fa0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}
