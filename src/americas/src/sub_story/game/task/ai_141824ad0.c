#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141824ad0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void sub_141824ad0(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 24);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 26))(v1)   == 3) {
        local_48 = *(uint128_t *)(sub_1400e0260(*(uint64_u *)a1) + 16);
        sub_144e46d90(&local_48, &local_28);
        v2 = local_28;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        local_38 = *(uint128_t *)(sub_1400e0260(*(uint64_u *)a1) + 16);
        sub_144e46d90(&local_38, a2);
    }
    return;
}
