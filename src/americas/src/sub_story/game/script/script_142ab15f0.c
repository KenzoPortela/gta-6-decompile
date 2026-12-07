#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab15f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

uint64_t sub_142ab15f0(struct s_142aa9590_0 *a1, struct s_142ab15f0_1 *a2, uint32_t a3)
{
    uint8_t local_20[32];

    *(ptr_u *)local_20 = (void *)&g_14631fb70;
    *(uint128_u *)&local_20[8] = *(uint128_u *)a2;
    *(uint64_u *)&local_20[24] = a2->f0x10_64;
    return sub_142aa9590(a1, local_20, 0, 0, a3);
}
