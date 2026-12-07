#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc5cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_142cc5c80.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143458660.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void class_146365c90::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc5cf0_32 *v1;
    struct s_142cc5cf0_33 *v2;
    struct s_142cc5cf0_34 *v3;
    uint32_t v4;

    v1 = (struct s_142cc5cf0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cc5cf0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142cc5cf0_34 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 366);
    if (v3 == NULL) {
        return;
    }
    v4 = this->f0xc_32;
    if (this->f0x11_8 == 1) {
        if ((uint8_t)sub_14343b170(v3->f0x320_32, v4) == 0) {
            return;
        }
    }
    if (this->f0x10_8 != 1) {
        sub_143458660(v3, v4); return;
    }
    sub_14343ae30(v3, v4, 0); return;
}
