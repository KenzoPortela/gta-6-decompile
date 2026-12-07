#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373c490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_142ceb260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146357880::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_14373c490_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_14373c490_33 *)sub_144fa1860(v1);
    return (this->f0x10_8 & ~v2->f0x24_8) == 0;
}
