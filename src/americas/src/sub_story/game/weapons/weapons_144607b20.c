#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144607b20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14664e850__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144607b20_32 *v1;
    uint32_t v2;

    v1 = (struct s_144607b20_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL || (~v1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v2 = v1->f0xa0_32;
    return sub_144d9d7a0((uint16_t)v2, v2 >> 16);
}
