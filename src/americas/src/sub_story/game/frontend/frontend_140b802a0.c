#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b802a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

void sub_140b802a0(uint64_t a1, void *a2, struct s_140b802a0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t local_58[48];

    v1 = *(uint128_t *)(a2 + 64);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a4 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    if (a3 == NULL) {
        return;
    }
    if (*(uint16_u *)(a3->f0x40_64 + 32) != 3) {
        sub_144fbe280(a3, local_58);
        v6 = *(uint128_t *)&local_58[32];
    } else {
        sub_144fbe280(a3, local_58);
        *(uint128_t *)a4 = *(uint128_t *)local_58;
        if ((int8_t)a3->f0x96_8 > -1) {
            return;
        }
        v6 = *(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a4 = v6;
    return;
}
