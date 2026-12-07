#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144389d10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea210::vf30(void *a2, struct s_140003340_34 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = this->sub_144e47570(local_38, a3->f0x10_32);
    v3 = *(uint32_u *)&local_38[12];
    v4 = *(uint32_u *)local_38;
    v5 = *(uint32_u *)&local_38[4];
    v6 = *(uint32_u *)&local_38[8];
    v7 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = v_shuffle32x4(v7, v1, 0, 5, 2, 7);
    v9 = v_shuffle32x4(v7, v1, 4, 1, 2, 7);
    local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v1, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1))))));
    sub_144e474c0(a3, &local_48);
    return v2;
}
