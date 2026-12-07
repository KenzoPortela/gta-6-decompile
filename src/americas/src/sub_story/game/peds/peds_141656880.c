#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141656880.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_141656880(struct s_141656880_0 *a1, uint32_t a2, uint64_t a3)
{
    a1->f0x0_32 = a2;
    if ((uint32_t)a3 == 0) {
        a3 = *(uint32_u *)(g_1462022a0 + ((uint64_t)a2 << 2));
    }
    a1->f0x4_32 = a3;
    return;
}
