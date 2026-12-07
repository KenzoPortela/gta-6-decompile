#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144289e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144289dd0.h"

uint128_t sub_144289e20(uint128_t a1, struct s_144289e20_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)((void *)a2 + 84) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x74_64 = 0x3f800000;
        a2->f0x7e_16 = 0;
        a1 = 0;
    }
    return a1;
}
