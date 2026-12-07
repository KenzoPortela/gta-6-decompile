#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14337df00.h"
#include "americas/src/sub_story/game/camera/camera_14337df50.h"
#include "americas/src/sub_story/game/camera/camera_14337dfe0.h"
#include "americas/src/sub_story/game/camera/camera_14337e030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14337d7a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14337d7a0_34 *v3;
    uint16_t v5;
    void *v6;
    struct s_14337d7a0_37 *v7;
    uint8_t local_58[47];

    sub_144ff48c0();
    *(uint64_u *)&local_58[4] = 0xffff08ff00000000;
    *(uint64_u *)&local_58[32] = 0xffffffffffffffff;
    *(uint16_u *)&local_58[40] = 256;
    *(uint8_t *)&local_58[42] = 1;
    *(uint32_u *)&local_58[43] = 0;
    *(uint32_u *)local_58 = a1;
    *(uint32_u *)&local_58[16] = a2;
    *(uint32_u *)&local_58[12] = 1;
    *(uint32_u *)&local_58[20] = 1;
    *(uint32_u *)&local_58[24] = (uint32_t)(uint8_t)((uint32_t)1 << ((uint8_t)a2 & 0x1f)) | 0x100;
    v1 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a1);
    v2 = *(uint32_u *)&g_1487585e4;
    *(uint32_u *)&local_58[28] = v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1487585e8;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v5 = v3->f0x8_16;
            v6 = (void *)v3->f0x0_64;
            *(uint16_u *)&local_58[10] = (v5 >> 13) & 1 ? ((uint32_t)v5 >> 5) & 0xff : 0xffff;
            *(uint8_t *)&local_58[9] = (*(uint8_t *)&local_58[9] & 0xe0) | ((uint8_t)(-(uint32_t)v5 & v5) & 0x1f);
            VCALL(v6, 6)(v6, local_58);
            v3 = (void *)v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v7->f0x12360_64 != -1) {
        v7->f0x12360_64 = 0xffffffffffffffff;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    sub_144e55d80(1.0f);
    sub_144ff4930();
    return;
}

void sub_14337d900(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v18, v19, v20, v21, v22, v23;
    struct s_14337d900_35 *v9, *v13;
    int32_t v10;
    uint8_t v11, v12, v17;
    uint16_t v14, v16;
    void *v15;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_231[89];
    uint8_t local_1c9[89];
    uint8_t local_161[89];
    uint8_t local_f9[89];
    uint8_t local_91[89];

    if (*(uint32_u *)&g_1487585e4 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(*(uint64_u *)v1, 0);
    *(ptr_u *)&local_91[65] = (void *)sub_14337df00;
    *(ptr_u *)&local_91[73] = (void *)sub_140004380;
    *(ptr_u *)&local_91[81] = (void *)sub_140004380;
    v2 = sub_144e6b140();
    local_248 = v2;
    local_250 = v2;
    v3 = (uint64_t)local_1c9 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = &local_248;
    }
    v4 = (uint64_t)local_231 & 0xfffffffffffffff0;
    *(ptr_u *)&local_1c9[65] = (void *)sub_14337df50;
    *(ptr_u *)&local_1c9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1c9[81] = (void *)sub_140004380;
    if (v4 == 0) {
        v5 = (uint64_t)sub_14337df50;
        v6 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v5 = *(uint64_u *)&local_1c9[65];
        v6 = *(uint64_u *)&local_1c9[81];
    }
    *(uint64_u *)&local_231[65] = v5;
    *(ptr_u *)&local_231[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_231[81] = v6;
    v7 = (uint64_t)local_161 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(uint64_u *)v7 = *(uint64_u *)v4;
        v5 = *(uint64_u *)&local_231[65];
        v6 = *(uint64_u *)&local_231[81];
    }
    *(uint64_u *)&local_161[65] = v5;
    *(ptr_u *)&local_161[73] = (void *)sub_1401167b0;
    *(uint64_u *)&local_161[81] = v6;
    if (v6 != 0) {
        ((fn_t)v6)(v4);
    }
    v8 = *(uint64_u *)&local_1c9[81];
    if (v8 != 0) {
        ((fn_t)v8)(v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fc6a50(*(uint64_u *)v1, 1, &local_250, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v1;
    v9->f0x1237c_8 = 1;
    v9->f0x12522_8 = v9->f0x12522_8 | 0x40;
    v9->f0x121a4_8 = 1;
    sub_1450a5e80(v9, 1, 0, 0, 255);
    v10 = *(uint32_u *)&g_146b17298;
    *(ptr_u *)&local_231[65] = (void *)sub_14337dfe0;
    *(ptr_u *)&local_231[73] = (void *)sub_140004380;
    *(ptr_u *)&local_231[81] = (void *)sub_140004380;
    v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v10 < 0) {
        v12 = 2;
    } else {
        v12 = v10;
    }
    if (v11 == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v1;
    v13->f0x12741_8 = 0;
    v13->f0x12742_8 = v12;
    *(ptr_u *)&local_f9[65] = (void *)sub_14337e030;
    *(ptr_u *)&local_f9[73] = (void *)sub_140004380;
    *(ptr_u *)&local_f9[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v1;
    }
    v14 = *(uint16_u *)&g_146b1729c;
    if (v13->f0x12378_16 != v14) {
        v13->f0x12378_16 = v14;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v1;
    }
    v15 = (void *)v13 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v15 = 0x3f8000003f800000;
        *(uint64_u *)(v15 + 8) = 0x3f8000003f800000;
        v13->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v13 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v13->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v1;
    }
    v16 = *(uint16_u *)&g_149dd6f40;
    if (v13->f0x1236e_16 != v16) {
        v13->f0x1236e_16 = v16;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ee_16 != v16) << 20) | (v13->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v1;
    }
    if (v13->f0x12368_32 != 255) {
        v13->f0x12368_32 = 255;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123e8_32 != 255) << 25) | (v13->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v1;
    }
    if (v13->f0x12360_64 != -1) {
        v13->f0x12360_64 = 0xffffffffffffffff;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v1;
    }
    v17 = *(uint8_t *)&g_14a9583d8;
    if (v13->f0x1236c_8 != v17) {
        v13->f0x1236c_8 = v17;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ec_8 != v17) << 19) | (v13->f0x12520_64 & 0xfffffffffff7ffff);
    }
    sub_14337d7a0(a1, 4);
    sub_14337d7a0(a1, 5);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = *(uint64_u *)&local_f9[81];
        *(uint16_u *)(*(uint64_u *)v1 + 0x12741) = 512;
        if (v18 != 0) {
            ((fn_t)v18)((uint64_t)local_f9 & 0xfffffffffffffff0);
        }
    } else {
        *(uint16_u *)(*(uint64_u *)v1 + 0x12741) = 512;
        v19 = (uint64_t)sub_140004380;
        ((fn_t)v19)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(uint64_u *)&local_231[81];
        *(uint8_t *)(*(uint64_u *)v1 + 0x1237c) = 0;
        if (v20 != 0) {
            ((fn_t)v20)(v4);
        }
    } else {
        *(uint8_t *)(*(uint64_u *)v1 + 0x1237c) = 0;
        v21 = (uint64_t)sub_140004380;
        ((fn_t)v21)(v4);
    }
    ((fn_t)*(uint64_u *)&local_161[65])(v7);
    v22 = *(uint64_u *)&local_161[81];
    if (v22 != 0) {
        ((fn_t)v22)(v7);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v1);
    v23 = *(uint64_u *)&local_91[81];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    return;
}
