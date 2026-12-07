#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4aed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145e4ae90.h"

int8_t class_146614810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4aed0_32 *v1;
    struct s_145e4aed0_33 *v2;
    uint64_t v3;

    v1 = (struct s_145e4aed0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145e4aed0_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint32_t)v2->f0xe50_64 & 2) | (uint64_t)((uint32_t)v2->f0xe40_64 & 0x8000);
            if (v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
