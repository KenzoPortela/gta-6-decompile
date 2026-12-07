#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a060.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f0bd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a060_32 *v1;
    struct s_14204a060_33 *v2;
    uint32_t v3;

    v1 = (struct s_14204a060_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14204a060_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = (uint32_t)v2->f0x295_8 & 0x1f;
            return this->f0x14_32 == v3;
        }
    }
    return 0;
}
