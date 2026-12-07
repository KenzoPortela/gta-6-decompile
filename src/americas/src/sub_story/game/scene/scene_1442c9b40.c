#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442c9b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d7890__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442c9b40_32 *v1;
    uint64_t v2;
    struct s_140140130_0 *v3;

    v1 = (struct s_1442c9b40_32 *)sub_144e6ea00(a3, 0);
    if (v1 != NULL) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140140130_0 *)sub_144e6e9f0(v2);
            *(uint32_u *)a2 = 0;
            if ((uint8_t)sub_140140130(v3, 0x4daeeb42, a2) != 0) {
                return a2;
            }
        }
    }
    *(uint32_u *)a2 = 0xe4df46d5;
    return a2;
}
