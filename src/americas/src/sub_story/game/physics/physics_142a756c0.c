#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a756c0.h"

int8_t sub_142a756c0(void *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_18;

    v1 = VCALL(a1, 5)(a1, &local_18);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = v_shuffle32x4(local_18, 0x40000000, 0, 1, 2, 4);
        v4 = v_fsub32x4(v3, *(uint128_u *)a2);
        v5 = v_fmul32x4(v3, v3);
        v6 = v_fmul32x4(v4, v4);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = (v_fcmp_ugt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}
