#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t class_1464f7f10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140638e20_32 *v1;
    uint32_t v2;
    struct s_140638e20_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_140638e20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_140638e20_33 *)sub_144da10f0(v2);
        if (v3 != NULL) {
            v4 = sub_140638e80(v2);
            v5 = sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 161);
            return (v5 != 0) | (uint8_t)v4;
        }
    }
    return 0;
}
