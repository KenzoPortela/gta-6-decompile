#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a1bbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f46c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143a1bbf0(uint64_t a1)
{
    uint8_t v1, v22;
    uint64_t v2, v7, v10, v16;
    struct s_143a1bbf0_35 *v3;
    uint16_t v4, v5, v19, v23;
    void *v6, *v9, *v18, *v21;
    uint32_t v8, v11, v12, v13;
    uint128_t v14, v15, v17;
    struct s_143a1bbf0_42 *v20;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_a0 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v1) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 255) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint16_u *)&g_149dd6f42;
    if (v3->f0x12378_16 != v5) {
        v3->f0x12378_16 = v5;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v6 = 0x3f8000003f800000;
        *(uint64_u *)(v6 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v7 = v3->f0x12360_64;
    local_a8 = v2;
    if (v7 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v8 = *(uint32_u *)&g_149187594;
    if (v8 != 0) {
        v9 = (void *)&g_1491875e8;
        v10 = 0;
        v11 = v8;
        do {
            v12 = *(uint32_u *)v9;
            if (v12 == 0) goto continue_b30;
            if ((uint8_t)sub_143a1b740(v12) == 0) {
                if ((uint8_t)sub_143a1b6f0(v12) == 0) goto continue_b30;
            }
            v13 = *(uint32_u *)(v9 - 8);
            v14 = *(uint128_t *)(v9 - 24);
            v15 = *(uint128_t *)(v9 - 56);
            v16 = local_a0;
            local_78 = *(uint128_t *)(v9 - 40);
            v17 = *(uint128_t *)(v9 - 72);
            local_68 = v14;
            local_88 = v15;
            local_98 = v17;
            sub_143a1ae00(v12, v16, &local_98, &local_88, &local_78, &local_68, v13, 0);
            v11 = *(uint32_u *)&g_149187594;
        continue_b30:
            v10 = v10 + 1;
            v9 = v9 + 80;
        } while (v10 < v11);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (void *)local_a8;
    v19 = *(uint16_u *)&g_149c3d7e8;
    v20 = *(ptr_u *)v18;
    if (v20->f0x12378_16 != v19) {
        v20->f0x12378_16 = v19;
        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)v18;
    }
    v21 = (void *)v20 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v21 = 0x3f8000003f800000;
        *(uint64_u *)(v21 + 8) = 0x3f8000003f800000;
        v20->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v20 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v20->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)v18;
    }
    if (v20->f0x12360_64 != -1) {
        v20->f0x12360_64 = 0xffffffffffffffff;
        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)v18;
    }
    v22 = *(uint8_t *)&g_149c3d7e4;
    if (v20->f0x1236c_8 != v22) {
        v20->f0x1236c_8 = v22;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123ec_8 != v22) << 19) | (v20->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)v18;
    }
    v23 = *(uint16_u *)&g_149dd6f40;
    if (v20->f0x1236e_16 != v23) {
        v20->f0x1236e_16 = v23;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123ee_16 != v23) << 20) | (v20->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)v18;
    }
    if (v20->f0x12368_32 != 255) {
        v20->f0x12368_32 = 255;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123e8_32 != 255) << 25) | (v20->f0x12520_64 & 0xfffffffffdffffff);
    }
    return;
}
