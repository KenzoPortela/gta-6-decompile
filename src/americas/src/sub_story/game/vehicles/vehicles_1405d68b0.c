#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d68b0.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"

uint64_t sub_1405d68b0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)(a2 + 32);
    v2 = *(uint128_t *)(a2 + 48);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(a2 + 16);
    v5 = v_fmax_x86_32x4(v_fmax_x86_32x4(v3, v4), v_fmax_x86_32x4(v1, v2));
    v6 = v_fmul32x4(v_fadd32x4(v5, v_fmin_x86_32x4(v_fmin_x86_32x4(v3, v4), v_fmin_x86_32x4(v1, v2))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_18 = v6;
    local_28 = v_fsub32x4(v5, v6);
    return sub_14531a560(a1, &local_18, &local_28);
}
