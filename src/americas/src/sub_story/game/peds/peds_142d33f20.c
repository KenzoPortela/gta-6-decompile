#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d33f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t class_146369f90__vf38(uint64_t a1, struct s_142d33f20_1 *a2)
{
    struct s_142d33f20_32 *v1;
    struct s_142d33f20_33 *v2;

    v1 = (struct s_142d33f20_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142d33f20_33 *)v1->f0x2788_64;
        if (v2 != NULL && v2->f0xf8_16 == 0) {
            return 1;
        }
    }
    return 0;
}
