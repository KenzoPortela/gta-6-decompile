#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"

void sub_144f578c0(void *a1, void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)a1, *(uint128_u *)(a1 + 16)), *(uint128_u *)(a1 + 32)), *(uint128_u *)(a1 + 48)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    return;
}
