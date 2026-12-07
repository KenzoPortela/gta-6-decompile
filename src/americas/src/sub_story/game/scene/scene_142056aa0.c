#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142056aa0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/scene/scene_1404a4f20.h"
#include "americas/src/sub_story/game/scene/scene_1404a4f30.h"

void sub_142056aa0(struct s_142056aa0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x10_64 = a2;
    if (a2 == 0) {
        return;
    }
    sub_1404a4f20(a1, a3);
    sub_1404a4f30(a1, a4); return;
}
