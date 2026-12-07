#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034d730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660f0b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14034d730_32 *v1;
    struct s_14034d770_0 *v2;

    v1 = (struct s_14034d730_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_14034d770_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_14034d770(v2, this->f0x14_32);
        }
    }
    return 0;
}
