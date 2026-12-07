#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406564d0.h"

int8_t sub_1406564d0(void *a1, void *a2, void *a3, void *a4)
{
    return (v_fcmp_ugt32x4(insert128(*(uint128_t *)a2, (uint64_t)*(uint128_u *)a1 ^ 0x8000000080000000, 64, 64) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(*(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a4, 0, 2)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
