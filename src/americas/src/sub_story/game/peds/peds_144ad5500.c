#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ad5500.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/vValue.h"

void sub_144ad5500(uint64_t a1, struct s_144ad5500_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)a2 = 0;
    a2->f0x14_32 = 9;
    sub_144ad6350(a2); return;
}
