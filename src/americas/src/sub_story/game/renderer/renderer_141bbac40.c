#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_1403754e0.h"

void sub_141bbac40(struct s_141bbac40_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    if ((a1->f0x1a_8 & 0x20) != 0 && (a1->f0x1b_8 & 2) == 0) {
        sub_1403754e0(a1, a2, a3, a4, 1);
    }
    return;
}
