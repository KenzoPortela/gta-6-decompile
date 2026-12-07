#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e4a20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_1466110f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144fe4920_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9;
    uint128_t local_28;

    if (sub_144e6ea20(a2, this->f0x10_32) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_144e6ea20(a2, 0))) + 156);
        v3 = (struct s_144fe4920_0 *)sub_1450bb780(v2);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            sub_144fe4920(v3, &local_28);
            v4 = local_28;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
            v1 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x14_32, v9) & v_fcmp_ole32x4(v9, (uint128_t)this->f0x18_32));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
