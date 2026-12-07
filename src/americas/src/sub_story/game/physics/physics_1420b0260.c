#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_1420b0260(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v2, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = acosf(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = insert128(v9, as_u32(as_f32((uint32_t)v9) * 57.295776f), 0, 32);
    v11 = v_fcmp_olt32x4(v10, 0x42340000) | v_fcmp_olt32x4(0x43070000, v10);
    return ((uint64_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}
