#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143724160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/scene/scene_14296fc90.h"
#include "americas/src/sub_story/game/animation/animation_1437240f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f3890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724160_32 *v1;
    struct s_143724160_33 *v2;

    v1 = (struct s_143724160_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143724160_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14296fc90(v2->f0x124_32);
        }
    }
    return 0;
}
