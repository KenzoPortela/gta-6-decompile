#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e8fbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14133c3a0.h"
#include "americas/src/sub_story/game/scene/scene_14277c640.h"
#include "americas/src/sub_story/game/peds/peds_142db5290.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1462eb340::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14133c3a0_0 *v1;

    v1 = (struct s_14133c3a0_0 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_14133c3a0_0 *)sub_14133c3a0(v1);
        if (v1 != NULL) {
            return sub_142db5290(((struct s_142db5290_0 *)(v1)), ((struct s_1400601e0_33 *)(((char *)((void *)this)) + 8)));
        }
    }
    return (uint64_t)v1;
}
