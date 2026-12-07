#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5c0f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b9180.h"

struct s_140d5c0f0_0 *sub_140d5c0f0(struct s_140d5c0f0_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0xc_64 = 160;
    memset(a2, 0, a3);
    return a1;
}
