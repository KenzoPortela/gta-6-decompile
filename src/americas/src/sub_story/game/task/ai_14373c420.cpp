#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373c420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_142ceb2d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146357820::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v2;
    struct s_14373c420_34 *v3;

    if (sub_144f01370(a2, 0, 1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
        v3 = (struct s_14373c420_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 366);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = (~v3->f0x2f0_32 & this->f0x10_32) == 0;
        }
    }
    return v1;
}
