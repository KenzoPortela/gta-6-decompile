#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157ed50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_140518ce0.h"
#include "americas/src/sub_story/game/scene/scene_14157ed90.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146356c20::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14157ed50_32 *v1;

    v1 = (struct s_14157ed50_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14157ed90(v1->f0x1230_32, this->f0x10_32);
}
