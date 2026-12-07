#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142dc8260.h"
#include "americas/src/sub_story/game/network/network_142564280.h"

void sub_142dc8260(struct s_142dc8260_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_142564280((void *)a1 + 5136, a2, a3);
    a1->f0x1630_32 = (a1->f0x1630_32 & 0xfffffffb) + ((uint64_t)(a1->f0x156c_32 != 0x3ffff) << 2);
    return;
}
