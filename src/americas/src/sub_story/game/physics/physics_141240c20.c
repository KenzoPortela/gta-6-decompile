#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141240c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

uint64_t sub_141240c20(struct s_141240c20_0 *a1, struct s_141240c20_1 *a2, uint64_t a3)
{
    if ((a2->f0x4_32 | 8) == 9) {
        if ((uint8_t)sub_1401ea900(a1->f0x10_64) != 0) {
            return 0;
        }
    }
    return VCALL(a1, 166)(a1, a2, a3);
}
