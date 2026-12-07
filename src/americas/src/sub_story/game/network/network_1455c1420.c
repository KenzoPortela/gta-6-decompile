#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1455c1420(void *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1455c1420_32 *v2;

    v1 = *(uint16_u *)(a1 + ((uint64_t)a2 << 1));
    v2 = *(ptr_u *)&g_14abb6918;
    return (void *)((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2)) & v2->f0x30_32) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
}
