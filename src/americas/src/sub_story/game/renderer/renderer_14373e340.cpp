#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_142ce91a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int8_t class_146359320::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e340_32 *v1;
    struct s_14373e340_33 *v2;

    v1 = (struct s_14373e340_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373e340_33 *)sub_144f01400(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x320_8;
        }
    }
    return 0;
}
