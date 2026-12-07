#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"

float sub_144f7b090(uint128_t a1, uint128_t a2)
{
    return atan2f(a1 ^ u128(0x8000000080000000, 0x8000000080000000), a2);
}
