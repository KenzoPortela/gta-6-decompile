#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e51360.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5b0.h"

void sub_145e51360(struct s_145e51360_0 *a1, struct s_1413cf5b0_1 *a2)
{
    if ((a1->f0x1a_8 & 0x20) == 0 || (a1->f0x1b_8 & 2) != 0) {
        return;
    }
    sub_1403757a0(a1, a2); return;
}
