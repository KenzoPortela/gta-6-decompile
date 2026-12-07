#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373ab20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_141fd35f0.h"
#include "americas/src/sub_story/game/task/ai_142cedce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_1463557e0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_14373ab20_32 *v2;

    if (sub_144e6ea00(a2, this->f0x10_32) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14373ab20_32 *)sub_144f01370(a2, 0, 1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0x12da_8 & 2) >> 1;
        }
    }
    return v1;
}
