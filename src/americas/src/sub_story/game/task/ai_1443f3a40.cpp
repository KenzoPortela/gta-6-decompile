#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f3a40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/scene/scene_1443f39b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661b070::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    int32_t v3;
    uint8_t v4;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v1)));
    }
    v3 = this->f0x14_32;
    if (v3 < 0 || v3 <= (int32_t)v2) {
        v4 = this->f0x18_32 >= (uint32_t)v2;
    } else {
        v4 = 0;
    }
    return v4;
}
