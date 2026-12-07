#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a80f70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"

int32_t sub_143a80f70(struct s_143a80f70_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v7, v8, v9, v10, v11;
    void *v3, *v5, *v6;
    uint32_t v4, v13, v14;
    uint64_t v12, v15, v16;
    struct s_145168ba0_3 *v17;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[56];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x2018_64;
    v4 = a5;
    *(uint128_t *)((uint64_t)v3 + 0x1e43c0) = v2;
    *(uint128_t *)((uint64_t)v3 + 0x1e43d0) = v1;
    v5 = (void *)((uint64_t)v3 + 0x1e43e0);
    *(uint128_t *)v5 = v_fsub32x4(v1, v2);
    v6 = (void *)((uint64_t)v3 + 0x1e43f0);
    *(uint128_t *)v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)v6;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    *(uint128_t *)v6 = v_fcmp_olt32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    *(uint64_u *)((uint64_t)v3 + 0x1e43a8) = a4;
    *(uint32_u *)((uint64_t)v3 + 0x1e43b0) = v4;
    *(uint32_u *)((uint64_t)v3 + 0x1e43b8) = 0x7f7fffff;
    *(uint64_u *)((uint64_t)v3 + 0x1e4438) = 0;
    *(uint128_t *)((uint64_t)v3 + 0x1e4420) = 0;
    *(uint64_u *)((uint64_t)v3 + 0x1e43a0) = 0x1f00000000;
    v12 = a1->f0x2018_64;
    *(uint64_u *)local_70 = 0;
    *(uint16_u *)&local_70[16] = 0;
    *(uint64_u *)&local_70[20] = 0;
    *(uint32_u *)&local_70[28] = 0x41200000;
    *(uint64_u *)&local_70[32] = 0;
    *(uint8_t *)&local_70[40] = 1;
    *(uint64_u *)&local_70[41] = 0;
    local_d0 = v12;
    *(uint64_u *)&local_70[48] = 0xffffffff00000000;
    *(uint64_u *)&local_70[8] = 0x40400000;
    local_88 = *(uint128_t *)a2;
    if ((uint32_t)sub_14005c700(&local_d0, &local_88, local_c0, &local_d8, 0, local_70) != 0) {
        v13 = 0;
    } else {
        local_98 = *(uint128_t *)a3;
        if ((uint32_t)sub_14005c700(&local_d0, &local_98, local_c8, &local_e0, 0, local_70) == 0) {
            v14 = a6;
            v15 = a1->f0x2018_64 + 0x1ca060;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v16 = local_d8;
            v17 = (struct s_145168ba0_3 *)local_e0;
            local_a8 = *(uint128_t *)a3;
            local_b8 = *(uint128_t *)a2;
            v13 = (uint32_t)sub_145168ba0(a1, &local_b8, &local_a8, v17, v16, a4, v4, v14);
        } else {
            v13 = 0;
        }
    }
    return v13;
}
