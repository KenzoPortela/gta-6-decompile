#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373bc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/scene/scene_142cebdc0.h"
#include "americas/src/sub_story/game/task/ai_142cfd860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146357040::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373bc20_32 *v1;
    uint64_t v2;
    struct s_14373bc20_33 *v3;

    v1 = (struct s_14373bc20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (struct s_14373bc20_33 *)sub_14060bdf0(((struct s_1402112f0_0 *)(v2 + 16)), 0);
            if (v3 != NULL) {
                return sub_142cfd860(v3->f0x9c_32, this->f0x14_32);
            }
        }
    }
    return 0;
}
