#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144389070.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea650::vf30(void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = sub_144e46e30(this, local_38);
    v2 = *(uint128_t *)a2;
    v3 = *(uint32_u *)&local_38[12];
    v4 = *(uint32_u *)local_38;
    v5 = *(uint32_u *)&local_38[4];
    v6 = *(uint32_u *)&local_38[8];
    v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
    local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))))));
    sub_144e474c0(a3, &local_48);
    return v1;
}
