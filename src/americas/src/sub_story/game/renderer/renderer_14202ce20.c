#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14202ce20(void)
{
    uint64_t v1, v12, v13, v18;
    void *v2, *v3, *v4, *v8, *v15, *v16;
    struct s_14202ce20_33 *v5, *v9;
    uint8_t v6, v11, v17;
    struct s_14202ce20_36 *v7;
    uint16_t v10, v14;

    v1 = sub_145005030(63);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v2 + 2444) = v1;
    sub_145215700(19);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003ee0(g_148767770 + (uint64_t)*(uint8_t *)(*(uint64_u *)v3 + 4756) * 1840, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(ptr_u *)v4;
        v6 = *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v7 = (struct s_14202ce20_36 *)v5->f0x12a8_64;
        v5->f0x990_16 = v7->f0x12378_16;
        if (v6 != 0) {
            v8 = (void *)v5 + 4776;
        } else {
            sub_1455db994();
            v7 = (struct s_14202ce20_36 *)v5->f0x12a8_64;
            v8 = (void *)v5 + 4776;
        }
    } else {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7 = (struct s_14202ce20_36 *)v9->f0x12a8_64;
        v9->f0x990_16 = v7->f0x12378_16;
        v8 = (void *)v9 + 4776;
    }
    v10 = *(uint16_u *)&g_148769b74;
    if (v7->f0x1236e_16 != v10) {
        v7->f0x1236e_16 = v10;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v10) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
    }
    v11 = *(uint8_t *)&g_148769b76;
    if (v7->f0x1236c_8 != v11) {
        v7->f0x1236c_8 = v11;
        v12 = v7->f0x12520_64;
        if (v7->f0x123ec_8 == v11) {
            v13 = v12 & 0xfffffffffff7ffff;
        } else {
            v13 = v12 | 0x80000;
        }
        v7->f0x12520_64 = v13;
    }
    v14 = *(uint16_u *)&g_148769b72;
    if (v7->f0x12378_16 != v14) {
        v7->f0x12378_16 = v14;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v8;
    }
    v15 = (void *)v7 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v15 = 0x3f8000003f800000;
        *(uint64_u *)(v15 + 8) = 0x3f8000003f800000;
        v7->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v7 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v7->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v8;
    }
    if (v7->f0x12360_64 != -1) {
        v7->f0x12360_64 = 0xffffffffffffffff;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(ptr_u *)v8;
        v17 = *(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v16 + 2450) = v7->f0x12742_8;
        if (v17 == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v8;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2450) = v7->f0x12742_8;
    }
    v18 = sub_1452ed8c0();
    v7->f0x12741_8 = 0;
    v7->f0x12742_8 = v18;
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2440) = 1;
    return;
}
