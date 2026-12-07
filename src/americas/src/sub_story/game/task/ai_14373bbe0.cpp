#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373bbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_142cebe30.h"
#include "americas/src/sub_story/game/task/ai_142cfd860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146356fe0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373bbe0_32 *v1;

    v1 = (struct s_14373bbe0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142cfd860(v1->f0x9c_32, this->f0x14_32);
}
