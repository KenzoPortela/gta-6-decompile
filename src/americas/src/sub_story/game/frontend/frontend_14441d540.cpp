#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441d540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/frontend/frontend_14441d4d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146608a50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441d540_32 *v1;
    struct s_14441d540_33 *v2;
    struct s_142c513e0_0 *v3;

    v1 = (struct s_14441d540_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14441d540_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142c513e0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 445);
            if (v3 != NULL) {
                return sub_142c513e0(v3);
            }
        }
    }
    return 0;
}
