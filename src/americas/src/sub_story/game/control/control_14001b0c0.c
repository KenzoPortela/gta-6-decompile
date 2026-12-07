#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001b0c0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e22e50.h"
#include "americas/src/sub_story/game/system/system_144e22f90.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"

int32_t sub_14001b0c0(void *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v4, v5;
    uint32_t v6;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    VCALL(a2, 3)(a2, &local_a8, 0.0078125);
    sub_144e22e50(a1, local_88, &local_98);
    local_f8 = local_a8;
    sub_144df39a0(&local_b8, local_88, &local_f8);
    v1 = *(uint128_t *)&local_88[16];
    v2 = v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v1, *(uint128_u *)&local_88[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = rcpps(v2);
    v4 = local_b8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), local_98);
    local_108 = v_shuffle32x4(v5, 0, 0, 1, 2, 7);
    v6 = (rbp & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4, v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000)))) & 7) != 0);
    sub_144e22f90(&local_e8, local_c8, &local_108, &local_b8);
    local_118 = local_e8;
    sub_144e46c00(&local_d8, local_88, &local_118);
    *(uint128_t *)a3 = local_d8;
    return v6;
}
