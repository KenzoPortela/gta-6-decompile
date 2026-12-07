#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144415d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/peds/peds_143c91be0.h"
#include "americas/src/sub_story/game/task/ai_144415d20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_14660c2f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144415d70_32 *v1;
    uint32_t v2;
    struct s_144415d70_33 *v3;
    struct s_144415d70_34 *v4;
    uint64_t v5;

    v1 = (struct s_144415d70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144415d70_33 *)sub_144fa1860(v2);
    if (v3 != NULL && (v3->f0xe40_8 & 0x20) != 0) {
        v4 = (struct s_144415d70_34 *)sub_144d9f7c0(v2);
        if (v4 != NULL && v4->f0x6ec0_32 == 0) {
            v5 = sub_1406d7320(v4->f0x6ed8_32);
            return (uint32_t)v5 >= this->f0x14_32;
        }
    }
    return 0;
}
