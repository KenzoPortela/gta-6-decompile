#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_1403754e0.h"

void sub_145221f40(struct s_145221f40_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    if ((a1->f0x1c_8 & 8) == 0) {
        sub_1403754e0(a1, a2, a3, a4, a5); return;
    }
    if ((a1->f0x1a_8 & 0x40) != 0) {
        sub_1403754e0(a1, a2, a3, a4, a5); return;
    }
    return;
}
