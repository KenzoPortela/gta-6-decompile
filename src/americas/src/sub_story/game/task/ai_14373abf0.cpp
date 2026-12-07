#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373abf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142cedae0.h"
#include "americas/src/sub_story/game/task/ai_142cf9300.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146355960::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373abf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14373abf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            return sub_142cf9300(((struct s_1402112f0_0 *)(v2 + 16)));
        }
    }
    return 0;
}
