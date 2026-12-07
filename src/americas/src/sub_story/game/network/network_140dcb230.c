#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcb230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f40b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140dcb230(struct s_140dcb230_0 *a1, struct s_140dcb230_1 *a2)
{
    struct s_140dcb230_33 *v1;
    struct s_140dcb230_34 *v2;
    uint8_t v3, v5, v16, v20;
    uint32_t v4, v6, v7, v8, v9, v10;
    void *v11, *v18;
    struct s_140dcb230_36 *v12;
    struct s_140dcb230_37 *v13, *v21, *v27;
    uint16_t v14, v15, v17, v19;
    uint64_t v22, v23, v24, v25;
    struct s_140dcb230_47 *v26;
    uint64_t local_b0;
    uint8_t local_a8[80];

    v1 = (struct s_140dcb230_33 *)a1->f0x8_64;
    v2 = (struct s_140dcb230_34 *)a2->f0x8_64;
    v3 = ((uint32_t)a1->f0x12_8 >> 1) & 0xf;
    v4 = lshr32((uint32_t)v1->f0x38_16, v3);
    v5 = ((uint32_t)a2->f0x12_8 >> 1) & 0xf;
    v6 = lshr32((uint32_t)v2->f0x38_16, v5);
    if (v4 + (v4 == 0) == v6 + (v6 == 0) && (v7 = lshr32((uint32_t)v1->f0x3a_16, v3), v8 = lshr32((uint32_t)v2->f0x3a_16, v5), v7 + (v7 == 0) == v8 + (v8 == 0))) {
        v9 = lshr32(v1->f0x3e_8 != 3 ? 1 : (uint32_t)v1->f0x3c_16, v3);
        v10 = lshr32(v2->f0x3e_8 != 3 ? 1 : (uint32_t)v2->f0x3c_16, v5);
        if (v9 + (v9 == 0) == v10 + (v10 == 0)) {
            sub_1404f40b0(a2, a1); return;
        }
    }
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[76] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    v12 = *(ptr_u *)v11;
    local_b0 = (uint64_t)a2;
    sub_1452b8c20(v12->f0x12a8_64, 1, &local_b0, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
        v14 = v13->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
            v15 = v13->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
                v16 = v13->f0x1236c_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
                }
            } else {
                v16 = v13->f0x1236c_8;
            }
        } else {
            v15 = v13->f0x1236e_16;
            v16 = v13->f0x1236c_8;
        }
    } else {
        v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
        v15 = v13->f0x1236e_16;
        v14 = v13->f0x12378_16;
        v16 = v13->f0x1236c_8;
    }
    v17 = *(uint16_u *)&g_149c3d7e8;
    if (v13->f0x12378_16 != v17) {
        v13->f0x12378_16 = v17;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    v18 = (void *)v13 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v18 = 0x3f8000003f800000;
        *(uint64_u *)(v18 + 8) = 0x3f8000003f800000;
        v13->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v13 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v13->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    if (v13->f0x12360_64 != -1) {
        v13->f0x12360_64 = 0xffffffffffffffff;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    v19 = *(uint16_u *)&g_149dd6f40;
    if (v13->f0x1236e_16 != v19) {
        v13->f0x1236e_16 = v19;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ee_16 != v19) << 20) | (v13->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    if (v13->f0x12368_32 != 255) {
        v13->f0x12368_32 = 255;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123e8_32 != 255) << 25) | (v13->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    v20 = *(uint8_t *)&g_14a9583d8;
    if (v13->f0x1236c_8 != v20) {
        v13->f0x1236c_8 = v20;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ec_8 != v20) << 19) | (v13->f0x12520_64 & 0xfffffffffff7ffff);
    }
    sub_140b39840(local_a8, 2, *(uint64_u *)(a1->f0x8_64 + 40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    v22 = *(uint64_u *)&g_149dd6f38;
    if (v21->f0x12320_64 != v22) {
        v21->f0x12320_64 = v22;
        v21->f0x12522_8 = v21->f0x12522_8 | 0x80;
    }
    if (v21->f0x1237d_8 != 17) {
        v21->f0x1237d_8 = 17;
        v21->f0x12520_64 = ((uint32_t)(v21->f0x123fd_8 != 17) << 18) | (v21->f0x12520_64 & 0xfffffffffffbffff);
    }
    v23 = v21->f0x12190_32;
    v24 = v23 << 2;
    *(uint32_u *)(g_149ab3b80 + v24) = 1;
    *(uint32_u *)(g_149ab3be0 + v24) = 3;
    v21->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v23 << 3)) = sub_14517a290(v21, 3, 24, g_149ab3bb0 + v24);
    v25 = ((uint64_t)v21->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v26 = *(ptr_u *)v25;
    v26->f0x0_64 = 0x3f800000bf800000;
    v26->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v26 + 16) = 0;
    *(uint64_u *)((void *)v26 + 24) = 0xbf800000bf800000;
    v26->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v25 = (void *)v26 + 72;
    *(uint64_u *)((void *)v26 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v26 + 48) = 0xbf8000003f800000;
    v26->f0x38_64 = 0xffffffff00000000;
    v26->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v21);
    sub_141f8e960(local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    if (v27->f0x1236c_8 != v16) {
        v27->f0x1236c_8 = v16;
        v27->f0x12520_64 = ((uint32_t)(v27->f0x123ec_8 != v16) << 19) | (v27->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    if (v27->f0x1236e_16 != v15) {
        v27->f0x1236e_16 = v15;
        v27->f0x12520_64 = ((uint32_t)(v27->f0x123ee_16 != v15) << 20) | (v27->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    if (v27->f0x12378_16 != v14) {
        v27->f0x12378_16 = v14;
        v27->f0x12522_8 = v27->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = (struct s_140dcb230_37 *)v12->f0x12a8_64;
    }
    if (v27->f0x1237c_8 == 1) {
        v27->f0x1237c_8 = 0;
    }
    return;
}
