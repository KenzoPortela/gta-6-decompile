#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373cd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/scene/scene_142ceab10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146357e20::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373cd60_32 *v1;
    struct s_144f3ea40_0 *v2;
    uint64_t v3, v4;
    void *v5;
    struct s_14373cd60_34 *v6;

    v1 = (struct s_14373cd60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(v1->f0x9c_32) + 1616)));
    v3 = sub_144f3ea40(v2, 133);
    if (v3 == 0) {
        v4 = sub_144f3ea40(v2, 132);
        if (v4 == 0) {
            return 0;
        }
        v5 = (void *)(v4 + 352);
    } else {
        v5 = (void *)(v3 + 384);
    }
    v6 = ((struct s_14021f2c0_36 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        if ((v6->f0x7c_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}
