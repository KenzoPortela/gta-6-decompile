#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e5030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t class_146610850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5030_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420e5030_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144e725b0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
