#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443ea070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1443e9d30.h"
#include "americas/src/sub_story/game/task/ai_1443e9fe0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

int32_t class_14661f270::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ea070_32 *v1;
    struct s_1443ea070_33 *v2;
    struct s_1443ea070_34 *v3;
    uint128_t v4, v6, v7;
    uint32_t v5;
    uint64_t v8, v9;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1443ea070_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443ea070_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1443ea070_34 *)v2->f0x10c8_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_14501bbd0(v3->f0xfc0_32, v3->f0x1010_8) != 0) {
                v4 = *(uint128_t *)(((char *)((void *)v3)) + 5104);
                v5 = this->f0x14_32;
                v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v4));
                v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
                local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                local_38 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
                v9 = sub_1443e9d30(&local_28, &local_38, v5);
                return v9;
            }
        }
    }
    return 0;
}
