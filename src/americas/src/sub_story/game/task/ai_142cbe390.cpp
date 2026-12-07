#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbe390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/task/ai_142cbe330.h"
#include "americas/src/sub_story/game/task/ai_144678420.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_146368d80::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbe390_32 *v1;
    struct s_142cbe390_33 *v2;
    struct s_144678420_0 *v3;

    v1 = (struct s_142cbe390_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142cbe390_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144678420_0 *)sub_141aadbe0(((struct class_146628a10 *)(v2->f0x650_64)));
            if (v3 != NULL) {
                sub_144678420(v3, 0); return;
            }
        }
    }
    return;
}
