#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/scene/scene_1437ac680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_14661b850::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14061ad70_32 *v1;
    uint32_t v2, v6;
    struct s_14061ad70_33 *v3;
    struct s_14061ad70_34 *v4;
    struct s_14061ad70_35 *v5;
    struct s_14061ad70_36 *v7;
    struct s_14061ad70_37 *v8;
    uint32_t local_1c;

    v1 = (struct s_14061ad70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14061ad70_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14061ad70_34 *)sub_14061ae20(((struct class_146628a10 *)(v3->f0x650_64)));
    if (v4 == NULL || (v4->f0xc0_8 & 2) != 0) {
        return 0;
    }
    v5 = (struct s_14061ad70_35 *)sub_144eda700(v2);
    if (v5 == NULL) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        return 1;
    }
    v6 = v5->f0x10888_32;
    if (v6 != 0) {
        sub_14161e160(&local_1c, v2);
        v7 = (struct s_14061ad70_36 *)sub_1404502a0(local_1c);
        if (v7 != NULL) {
            v8 = (struct s_14061ad70_37 *)sub_1437ac680(((struct s_140073030_34 *)(v7->f0x8_64)), v6);
            if (v8 != NULL) {
                return v8->f0x56_8;
            }
        }
    }
    return 0;
}
