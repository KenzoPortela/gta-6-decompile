#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1452f75e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140543a00(struct s_140543a00_0 *a1, struct s_140544020_0 *a2, void *a3, struct s_140543a00_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v4, v6, v8, v10, v11, v12, v13, v14, v16, v19, v21, v27, v28, v29, v30;
    void *v5, *v25;
    struct s_1401d89d0_1 *v7;
    uint32_t v9, v17, v18, v20, v23, v24;
    struct s_140543a00_36 *v15;
    uint8_t v22;
    uint128_t v26;
    uint64_t local_248;
    uint8_t local_23c[12];
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[40];
    uint8_t local_200[160];
    uint8_t local_160[224];
    uint32_t local_50;

    *(uint64_u *)a3 = 0x3f8000003f800000;
    *(uint64_u *)(a3 + 8) = 0x3f8000003f800000;
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    sub_140b7a090(local_228, a2, a1);
    v1 = sub_141138050(local_228);
    *(uint32_u *)&local_160[212] = 0;
    v2 = *(uint64_u *)&local_160[216];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        v1 = (uint32_t)v1;
    }
    *(uint32_u *)&local_160[208] = 0;
    *(uint64_u *)&local_160[216] = 0;
    *(uint32_u *)&local_160[180] = 0;
    v3 = *(uint64_u *)&local_160[184];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        v1 = (uint32_t)v1;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v4 = sub_144f3a1d0(a1->f0x9c_32);
    if (v4 == 0) {
        return 1;
    }
    v5 = (void *)(v4 + 5136);
    v6 = sub_1412e8560(v5, (void *)a2 + 32, 0);
    if (v6 == 0) {
        return 1;
    }
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        return 1;
    }
    v8 = sub_1401d89d0(v6 + 128, v7);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        return 1;
    }
    local_248 = (uint64_t)a3;
    sub_140dcf0a0(&local_22c, v8, a1);
    v9 = local_22c;
    if ((uint8_t)sub_140543f80(v9) != 0) {
        *(uint128_t *)local_248 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    sub_140b7a090(local_228, a2, 0);
    v10 = sub_141092ec0(local_228);
    *(uint32_u *)&local_160[212] = 0;
    v11 = *(uint64_u *)&local_160[216];
    if (__builtin_expect(!!(v11 != 0), 0)) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_160[208] = 0;
    *(uint64_u *)&local_160[216] = 0;
    *(uint32_u *)&local_160[180] = 0;
    v12 = *(uint64_u *)&local_160[184];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint64_u *)&local_23c[4] = v10;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        return 1;
    }
    sub_1450e1440(local_228, 0);
    *(uint32_u *)&local_228[16] = 0;
    *(ptr_u *)&local_228[32] = local_200;
    *(uint64_u *)&local_228[24] = 6;
    *(ptr_u *)&local_200[152] = local_160;
    *(uint64_u *)&local_200[144] = 6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v14 = *(uint64_u *)v13;
    if (v14 == 0) {
        *(uint64_u *)&local_160[144] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v14 = *(uint64_u *)v13;
    }
    if (v14 == 0) {
        *(uint32_u *)&local_160[152] = 0;
    }
    *(uint32_u *)&local_160[156] = 3;
    *(uint16_u *)&local_160[160] = 0;
    *(uint8_t *)&local_160[162] = 0;
    v15 = (struct s_140543a00_36 *)sub_144f3f020(a1->f0x9c_32);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (v9 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_230 = 1;
            sub_140543fa0(local_228, v15->f0x30_64, v15->f0x40_64, v9, &local_230);
        }
        v17 = a4->f0x4_32;
        if (v17 == 0) {
            v16 = 1;
        } else {
            v16 = 0;
            v18 = v17;
            do {
                v19 = (uint64_t)a4 + (v16 << 3) + 8;
                v20 = *(uint32_u *)v19;
                if (v20 == 0) goto continue_b29;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v21 = *(uint32_u *)v19;
                } else {
                    v21 = v20;
                }
                *(uint32_u *)local_23c = 1;
                sub_140543fa0(local_228, v15->f0x30_64, v15->f0x40_64, v21, local_23c);
                v18 = a4->f0x4_32;
            continue_b29:
                v16 = v16 + 1;
            } while (v16 < v18);
        }
    }
    v22 = a5;
    sub_140544050(*(uint64_u *)&local_23c[4], &local_50, 2, a1, v8, local_228);
    v23 = local_50;
    if ((uint8_t)sub_140543f80(v23) != 0) {
        *(uint128_t *)local_248 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    }
    v24 = (v16 & 0xffffffffffffff00) | 1;
    if (v22 != 0) {
        if ((uint8_t)sub_141092ef0(a1, v23) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140544020(a2) != 0), 0)) {
                v25 = (void *)local_248;
                v26 = *(uint128_t *)v25;
                *(uint128_t *)v25 = v_fadd32x4(v26, v26);
                *(uint32_u *)&local_200[148] = 0;
                v27 = *(uint64_u *)&local_200[152];
                if (__builtin_expect(!!((uint64_t)local_160 != v27 && v27 != 0), 0)) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)&local_200[144] = 6;
                *(uint64_u *)&local_200[152] = 0;
                *(uint32_u *)&local_228[28] = 0;
                v28 = *(uint64_u *)&local_228[32];
                if (__builtin_expect(!!((uint64_t)local_200 != v28 && v28 != 0), 1)) {
                    sub_144d9c130(v28);
                }
                return 0;
            }
        }
    }
    *(uint32_u *)&local_200[148] = 0;
    v29 = *(uint64_u *)&local_200[152];
    if ((uint64_t)local_160 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&local_200[144] = 6;
    *(uint64_u *)&local_200[152] = 0;
    *(uint32_u *)&local_228[28] = 0;
    v30 = *(uint64_u *)&local_228[32];
    if ((uint64_t)local_200 != v30 && v30 != 0) {
        sub_144d9c130(v30);
    }
    return v24;
}

int8_t sub_140543f80(uint32_t a1)
{
    return (a1 == 0xdc2c816) | (a1 == 0x926b7841);
}

void sub_140543fa0(struct s_140543fa0_0 *a1, struct s_14300cfb0_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1452f7670_0 *v2;
    void *v3;
    uint32_t local_24;
    uint64_t local_20;

    if (a4 == 0) {
        return;
    }
    v1 = sub_140081ac0(a2, a3, a4);
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = (void *)a5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        local_24 = *(uint32_u *)v3;
        sub_1452f75e0(v2, &local_20, &local_24);
        a1->f0x158_64 = a1->f0x158_64 | local_20;
    }
    return;
}

int8_t sub_140544020(struct s_140544020_0 *a1)
{
    struct s_140544020_32 *v1;
    struct s_140544020_33 *v2;
    struct s_140544020_34 *v3;

    if (*(uint8_t *)&g_147f00b38 != 1) {
        return 0;
    }
    v1 = (struct s_140544020_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_140544020_33 *)v1->f0x28_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_140544020_34 *)v2->f0x10_64;
            if ((v3->f0x349_8 & 4) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
