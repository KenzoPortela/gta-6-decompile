#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522c020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14522c020(void)
{
    uint64_t v1, v3, v4, v9, v10;
    struct s_14522c020_35 *v2, *v7;
    void *v5;
    uint16_t v6, v11;
    uint8_t v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x12368_32 != 255) {
        v2->f0x12368_32 = 255;
        v3 = v2->f0x12520_64;
        if (v2->f0x123e8_32 == 255) {
            v4 = v3 & 0xfffffffffdffffff;
        } else {
            v4 = v3 | 0x2000000;
        }
        v2->f0x12520_64 = v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = (void *)v2 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v5 = 0x3f8000003f800000;
        *(uint64_u *)(v5 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_1484a3452;
    v7 = *(ptr_u *)v1;
    if (v7->f0x1236e_16 != v6) {
        v7->f0x1236e_16 = v6;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v6) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    v8 = *(uint8_t *)&g_1484a3454;
    if (v7->f0x1236c_8 != v8) {
        v7->f0x1236c_8 = v8;
        v9 = v7->f0x12520_64;
        if (v7->f0x123ec_8 == v8) {
            v10 = v9 & 0xfffffffffff7ffff;
        } else {
            v10 = v9 | 0x80000;
        }
        v7->f0x12520_64 = v10;
    }
    v11 = *(uint16_u *)&g_1484a3450;
    if (v7->f0x12378_16 != v11) {
        v7->f0x12378_16 = v11;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    return;
}
