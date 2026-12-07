#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440606a0.h"

int8_t sub_1440606a0(void *a1, void *a2)
{
    return (v_fcmp_une32x4(*(uint128_t *)a2, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
