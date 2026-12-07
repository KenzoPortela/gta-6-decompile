#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

int8_t sub_141960cf0(uint32_t a1)
{
    bool v1;

    v1 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(sub_144e2a320(a1) + 420) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f;
    return v1;
}
