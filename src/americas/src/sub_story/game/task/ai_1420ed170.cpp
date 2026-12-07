#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ed170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

uint64_t class_146602270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed170_32 *v1;
    struct s_1420ed170_33 *v2;
    struct s_1420ed170_34 *v3;
    struct s_140a0e620_0 *v4;

    v1 = (struct s_1420ed170_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ed170_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420ed170_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 114);
        if (v3 != NULL) {
            v4 = (struct s_140a0e620_0 *)v3->f0x630_64;
            if (v4 != NULL) {
                return sub_140a0e620(v4);
            }
        }
    }
    return 0;
}
