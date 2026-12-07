#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef57b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint128_t sub_145ef57b0(uint128_t a1, struct s_145ef57b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 64) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
