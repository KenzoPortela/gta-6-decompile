#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ebef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_1466041f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ebef0_32 *v1;
    struct s_1420ebef0_33 *v2;

    v1 = (struct s_1420ebef0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420ebef0_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
        }
    }
    return 0;
}
