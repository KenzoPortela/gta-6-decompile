#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143060620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

void sub_143060620(struct s_143060620_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_9;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144ed25d0(v1) != 0) {
            v2 = sub_144e6ea40(v1);
            if (v2 != 0) {
                v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
                local_9 = 1;
                sub_140264ac0(v3, 0x8c680c29, &local_9, 8);
            }
        }
    }
    return;
}
