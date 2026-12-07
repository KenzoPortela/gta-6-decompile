#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f83d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_142cc7310.h"
#include "americas/src/sub_story/game/network/network_14498eda0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1465d5300__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442f83d0_32 *v1;
    struct s_1442f83d0_33 *v2;

    v1 = (struct s_1442f83d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_1442f83d0_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x7b8_64 == 0) {
            sub_14498eda0((void *)v2 + 1232, v1); return;
        }
    }
    return;
}
