#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/scene/scene_142cea6d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146358240::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d1b0_32 *v1;
    struct s_14373d1b0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14373d1b0_34 *v5;
    struct s_141816170_0 *v6;

    v1 = (struct s_14373d1b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373d1b0_33 *)sub_144f01370(a2, 0, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1008_64;
    v4 = v3 != 0;
    if (v3 == 0 || this->f0x14_8 == 0) {
        return v4;
    }
    v5 = (struct s_14373d1b0_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_141816170_0 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 361);
        if (v6 != NULL) {
            return sub_141816170(v6);
        }
    }
    return 0;
}
