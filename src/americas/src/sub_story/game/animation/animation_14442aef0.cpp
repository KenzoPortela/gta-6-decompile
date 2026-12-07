#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14442aef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/animation/animation_14442ae60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_1466016d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442aef0_32 *v1;
    struct s_14442aef0_33 *v2;

    v1 = (struct s_14442aef0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14442aef0_33 *)sub_144f3aef0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14010b190(((void *)(v2->f0xa58_64)), v2->f0xa60_16, this->f0x14_32);
        }
    }
    return 0;
}
