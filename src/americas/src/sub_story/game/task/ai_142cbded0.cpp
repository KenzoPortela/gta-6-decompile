#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_142cbde50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

uint64_t class_146369040::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbded0_32 *v1;

    v1 = (struct s_142cbded0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cbded0_32 *)sub_144f013e0(v1->f0x9c_32);
        if (v1 != NULL) {
            return ((uint64_t)(sub_1409930d0(((struct s_1402112f0_0 *)(v1)))));
        }
    }
    return (uint64_t)v1;
}
