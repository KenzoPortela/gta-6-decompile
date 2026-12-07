#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442b0ad0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/system/system_1442b0a30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465d0840::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint16_t v4, v5;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), ((void *)(v1)));
        v4 = this->f0x14_16;
        v5 = this->f0x16_16;
        if (this->f0x18_8 != 1) {
            v2 = ((uint32_t)v3 >= v4) | ((uint32_t)v3 <= v5);
        } else {
            v2 = ((uint32_t)v3 >= v4) & ((uint32_t)v3 <= v5);
        }
    }
    return v2;
}
