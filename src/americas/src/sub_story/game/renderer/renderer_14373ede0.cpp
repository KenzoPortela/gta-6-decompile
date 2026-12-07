#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373ede0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_142ce8bd0.h"
#include "americas/src/sub_story/game/task/ai_143458100.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

uint64_t class_146359860::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373ede0_32 *v1;
    struct s_14373ede0_33 *v2;
    struct s_143458100_0 *v3;

    v1 = (struct s_14373ede0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373ede0_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_143458100_0 *)sub_1452e3580(((struct class_146628a10 *)(v2->f0x650_64)));
            if (v3 != NULL) {
                return sub_143458100(v3);
            }
        }
    }
    return 0;
}
