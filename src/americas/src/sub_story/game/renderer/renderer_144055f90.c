#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055f90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"

uint128_t sub_144055f90(uint128_t a1, struct s_144055f90_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_32 = 0x3f800000;
        a1 = 0;
    }
    return a1;
}
