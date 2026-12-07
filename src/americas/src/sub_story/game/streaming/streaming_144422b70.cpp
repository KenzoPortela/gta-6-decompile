#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144422b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/physics/physics_144422b00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_146605bd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144422b70_32 *v1;
    uint64_t v2, v5;
    struct s_144422b70_33 *v3;
    struct s_14151de50_0 *v4;

    v1 = (struct s_144422b70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 != 0) {
        v3 = (struct s_144422b70_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14151de50_0 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 442);
            if (v4 != NULL) {
                v5 = ((uint64_t)(sub_14151de50(v4)));
                return v5 == v2;
            }
        }
    }
    return 0;
}
