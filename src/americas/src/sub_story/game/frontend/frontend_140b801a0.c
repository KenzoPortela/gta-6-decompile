#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b801a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

uint128_t sub_140b801a0(void *a1, uint64_t a2, struct s_140b801a0_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_a8;
    uint8_t local_98[64];

    local_a8 = 0;
    VCALL(a1, 9)(a1, a2, a3, &local_a8);
    v1 = sub_144fbdf20(a3->f0x40_64, a3->f0x50_64);
    v2 = local_a8;
    if ((uint8_t)v1 != 0) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    VCALL(a1, 8)(a1, local_98, a2, a3);
    v3 = *(uint128_t *)&local_98[48];
    sub_145310bd0(a3, local_98);
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, *(uint128_u *)&local_98[48]), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
}
