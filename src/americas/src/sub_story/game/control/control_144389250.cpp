#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144389250.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea650::vf34(void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144e474c0(&local_38, a2);
    v1 = local_38;
    v2 = sub_144e46e30(this, local_48);
    v3 = *(uint128_t *)local_48;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v6 = v_fmuladd32x4(v5, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v7 = v_fadd32x4(v6, v6);
    v8 = *(uint32_u *)&local_48[12];
    *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4))), v1, 0, 1, 2, 7);
    return v2;
}
