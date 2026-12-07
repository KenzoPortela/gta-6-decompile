#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

uint64_t sub_1401f5ac0(struct s_1401df860_1 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;
    uint128_t local_48;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        sub_1401df860(&local_48, a1, a2);
        v2 = movemask32x4(v_fcmp_oeq32x4(0, local_48));
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
    }
    return v1;
}
