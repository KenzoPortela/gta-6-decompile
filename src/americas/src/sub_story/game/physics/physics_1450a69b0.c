#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450a69b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e9ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/physics/physics_1450a6f50.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450a69b0(uint32_t a1, uint32_t a2)
{
    uint8_t v1, v14;
    uint64_t v2, v4, v5, v7, v8, v11, v12, v15, v16, v18, v19;
    struct s_1450a69b0_35 *v3, *v13;
    uint16_t v6, v9, v17, v20;
    void *v10, *v21;

    *(uint8_t *)&g_147bc4ce0 = 0;
    *(uint8_t *)&g_14696210e = 1;
    sub_144e55d80(1.0f);
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)&g_14a9583d8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1236c_8 != v1) {
        v3->f0x1236c_8 = v1;
        v4 = v3->f0x12520_64;
        if (v3->f0x123ec_8 == v1) {
            v5 = v4 & 0xfffffffffff7ffff;
        } else {
            v5 = v4 | 0x80000;
        }
        v3->f0x12520_64 = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v6 = *(uint16_u *)&g_149dd6f40;
    if (v3->f0x1236e_16 != v6) {
        v3->f0x1236e_16 = v6;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v6) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v7 = v3->f0x12520_64;
        if (v3->f0x123e8_32 == 255) {
            v8 = v7 & 0xfffffffffdffffff;
        } else {
            v8 = v7 | 0x2000000;
        }
        v3->f0x12520_64 = v8;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v9 = *(uint16_u *)&g_146962110;
    if (v3->f0x12378_16 != v9) {
        v3->f0x12378_16 = v9;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v10 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v10 = 0x3f8000003f800000;
        *(uint64_u *)(v10 + 8) = 0x3f8000003f800000;
        v11 = v3->f0x12520_64;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v12 = v11 & 0xfffffffffbffffff;
        } else {
            v12 = v11 | 0x4000000;
        }
        v3->f0x12520_64 = v12;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    sub_1401e9ff0(g_1492c76f0 + (int64_t)(int32_t)sub_1450a6f40() * 32008, a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v2;
    v14 = *(uint8_t *)&g_149c3d7e4;
    if (v13->f0x1236c_8 != v14) {
        v13->f0x1236c_8 = v14;
        v15 = v13->f0x12520_64;
        if (v13->f0x123ec_8 == v14) {
            v16 = v15 & 0xfffffffffff7ffff;
        } else {
            v16 = v15 | 0x80000;
        }
        v13->f0x12520_64 = v16;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v2;
    }
    v17 = *(uint16_u *)&g_149c3d7e6;
    if (v13->f0x1236e_16 != v17) {
        v13->f0x1236e_16 = v17;
        v18 = v13->f0x12520_64;
        if (v13->f0x123ee_16 == v17) {
            v19 = v18 & 0xffffffffffefffff;
        } else {
            v19 = v18 | 0x100000;
        }
        v13->f0x12520_64 = v19;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v2;
    }
    if (v13->f0x12368_32 != 255) {
        v13->f0x12368_32 = 255;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123e8_32 != 255) << 25) | (v13->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v2;
    }
    v20 = *(uint16_u *)&g_149c3d7e8;
    if (v13->f0x12378_16 != v20) {
        v13->f0x12378_16 = v20;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v2;
    }
    v21 = (void *)v13 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v21 = 0x3f8000003f800000;
        *(uint64_u *)(v21 + 8) = 0x3f8000003f800000;
        v13->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v13 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v13->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v2;
    }
    if (v13->f0x12360_64 != -1) {
        v13->f0x12360_64 = 0xffffffffffffffff;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    sub_1450a6f50();
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0); return;
}

int32_t sub_1450a6f40(void)
{
    return *(uint32_u *)&g_14a210d14;
}
