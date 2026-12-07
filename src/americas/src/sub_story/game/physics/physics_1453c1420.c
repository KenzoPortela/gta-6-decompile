#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c1420.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/system/system_144e39140.h"

int8_t sub_1453c1420(struct s_144e39140_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint8_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_28 = v2;
    local_18 = v_fsub32x4(v1, v2);
    v3 = (uint8_t)sub_144e39140(a1, &local_28, &local_18) ^ 1;
    return v3;
}
