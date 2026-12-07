#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f2120.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_1403754e0.h"

void sub_1420f2120(struct s_1420f2120_0 *a1)
{
    if ((a1->f0x1a_8 & 0x20) != 0 && (a1->f0x1b_8 & 2) != 0) {
        sub_1403754e0(a1, 0, 1, 0.0, 1);
    }
    return;
}
