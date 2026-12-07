#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e2c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_1429e2c90(struct s_1429e2c90_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_144e40a00_0 *v2;
    uint8_t v4;
    struct s_144ec2da0_0 *v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        *(uint32_u *)a2 = v3;
        return v4;
    }
    v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_144fcf9d0(v5) != 0) {
            sub_144e40a00(v2, &local_28);
            v6 = local_28;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (!(0.0025000000000000005 >= (double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                v3 = 0;
                v4 = 0;
                *(uint32_u *)a2 = v3;
                return v4;
            }
            v3 = 1;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        }
    }
    sub_144e40a00(v2, &local_38);
    v9 = local_38;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (0.0004f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
        v3 = 2;
        v4 = 1;
        *(uint32_u *)a2 = v3;
        return v4;
    }
    v3 = 0;
    v4 = 0;
    *(uint32_u *)a2 = v3;
    return v4;
}
