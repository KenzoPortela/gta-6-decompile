#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401db700.h"
#include "americas/src/sub_story/game/scene/scene_1450994d0.h"

void sub_1401db700(struct s_1401db700_0 *a1)
{
    if (a1->f0x18_16 >= 2) {
        do {
            sub_1450994d0(a1);
        } while (a1->f0x18_16 > 1);
    }
    return;
}
