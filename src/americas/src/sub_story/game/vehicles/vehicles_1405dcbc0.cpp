#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t class_14660af10::vf4(struct s_14004dc20_0 *a2)
{
    return sub_1405dcbe0(((struct s_1405dcbe0_0 *)(sub_144e6ea00(a2, this->f0x10_32))));
}

int8_t sub_1405dcbe0(struct s_1405dcbe0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        if ((uint8_t)v1 != 0) {
            return *(uint8_t *)&g_1499f7608;
        }
    }
    return 0;
}
