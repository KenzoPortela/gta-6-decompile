#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373c320.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/scene/scene_142ceb530.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t class_1463576a0::vf4(struct s_14004dc20_0 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4, v5, v6;

    if (sub_144f01370(a2, 0, 1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
        v3 = sub_144f3aef0(v2);
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = this->f0x10_32;
            v5 = this->f0x14_32;
            v6 = (uint32_t)sub_140e4d270((uint32_t)v4, (uint32_t)(v5 <= v4 ? v4 : v5));
            v1 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_14068e110(((void *)(v3 + 1232)), 6) >= v6);
        }
    }
    return v1;
}
