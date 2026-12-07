#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144389e60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465ea210::vf32(void *a2, struct s_140003340_34 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v2;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = this->sub_144e47570(local_38, a3->f0x10_32);
    v3 = *(uint128_t *)local_38;
    v4 = v_shuffle32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_38[12];
    local_48 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v1), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5))), v1, 0, 1, 2, 7);
    sub_144e474c0(a3, &local_48);
    return v2;
}
