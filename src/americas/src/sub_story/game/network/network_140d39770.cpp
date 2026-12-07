#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d39770.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d39820.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146600830::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == 0 || v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)(v2 + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        local_28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        v9 = *(uint128_t *)(v1 + 112);
        local_48 = *(uint128_t *)(v2 + 112);
        local_38 = v9;
        v3 = (uint32_t)sub_140d39820(((struct s_140d39820_0 *)(this)), &local_38, &local_48, ((struct s_140014c20_0 *)(&local_28)));
    }
    return v3;
}
