#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e330.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f40b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/streaming/streaming_141edb000.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"

void sub_1425f4560(struct s_1425f4560_0 *a1, struct s_1425f4560_1 *a2)
{
    struct s_1425f4560_32 *v1;
    uint8_t v2, v5;
    uint32_t v3, v6, v7, v8;
    struct s_1425f4560_33 *v4;

    v1 = (struct s_1425f4560_32 *)a1->f0x8_64;
    v2 = ((uint32_t)a1->f0x12_8 >> 1) & 0xf;
    v3 = lshr32((uint32_t)v1->f0x38_16, v2);
    v4 = (struct s_1425f4560_33 *)a2->f0x8_64;
    v5 = ((uint32_t)a2->f0x12_8 >> 1) & 0xf;
    v6 = lshr32((uint32_t)v4->f0x38_16, v5);
    if (v3 + (v3 == 0) == v6 + (v6 == 0)) {
        v7 = lshr32((uint32_t)v1->f0x3a_16, v2);
        v8 = lshr32((uint32_t)v4->f0x3a_16, v5);
        if (v7 + (v7 == 0) == v8 + (v8 == 0)) {
            sub_1404f40b0(a2, a1); return;
        }
    }
    sub_1425f4850(a1, a2); return;
}

void *sub_1425f45f0(void)
{
    return *(ptr_u *)&g_147665b60;
}

uint64_t sub_1425f4600(void)
{
    return *(uint64_u *)&g_147665b70;
}

void *sub_1425f4610(int32_t a1)
{
    return *(ptr_u *)(g_147665b80 + ((int64_t)a1 << 3));
}

void *sub_1425f4620(int32_t a1)
{
    return *(ptr_u *)(g_147665ba0 + ((int64_t)a1 << 3));
}

void sub_1425f4630(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_148770340 != 1 || *(uint8_t *)&g_148770341 != 1), 1)) {
        return;
    }
    if (*(uint8_t *)&g_148770346 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1425f46d0(sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        sub_144e6c030(&g_148770300, &g_148770310, &g_148770320, &g_148770330, 0);
    }
    return;
}

void sub_1425f46d0(struct s_1425f46d0_0 *a1)
{
    struct s_1425f46d0_32 *v1;
    struct s_1425f46d0_33 *v2;
    uint8_t v3, v12;
    uint32_t v4, v5, v6, v8, v9;
    bool v7;
    uint64_t v10;
    struct s_1425f46d0_35 *v11;
    struct s_1425f46d0_36 *v13;
    uint8_t local_26[6];

    sub_145215520();
    v1 = *(ptr_u *)&g_148770188;
    v2 = (struct s_1425f46d0_33 *)v1->f0x8_64;
    v3 = (v1->f0x12_8 >> 1) & 0xf;
    v4 = lshr32((uint32_t)v2->f0x38_16, v3);
    v5 = lshr32((uint32_t)v2->f0x3a_16, v3);
    v7 = *(uint32_u *)&g_148770390 == 0;
    v6 = v4 + (v4 == 0);
    v8 = lshr32(v5 + (v5 == 0), (uint8_t)v7);
    v9 = lshr32(v6, (uint8_t)v7);
    v10 = *(uint64_u *)(((void * (*)(FD_ANYARGS))sub_144e6b070)(v7, (uint8_t)v6)   + 8);
    *(uint32_u *)local_26 = 0xffffffff;
    *(uint16_u *)&local_26[4] = 0xffff;
    VCALL(a1, 85)(a1, v10, local_26);
    VCALL(a1, 40)(a1, *(uint16_u *)&g_1487701ba, v10);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_148770190);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_148770198, *(uint64_u *)&g_148770190);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_1487701a8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_1487701b0, *(uint64_u *)&g_1487701a8);
    v11 = *(ptr_u *)&g_148770150;
    v12 = *(uint8_t *)(v11->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148770159 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&g_148770390) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v11->f0xc60_64 + ((uint64_t)v12 << 3)), 2319);
    VCALL(a1, 44)(a1, v9, v8, 1);
    v13 = (struct s_1425f46d0_36 *)a1->f0x8_64;
    if ((uint8_t)(v13->f0x12295_8 - 1) <= 1) {
        v13->f0x12748_64 = 0;
    }
    return;
}

void sub_1425f4850(struct s_1425f4850_0 *a1, struct s_1452b8c20_3 *a2)
{
    struct s_1425f4850_34 *v1;
    uint64_t v2, v14, v15, v16, v17;
    struct s_1425f4850_36 *v3, *v4, *v5, *v13, *v19;
    uint16_t v6, v7, v9, v11;
    uint8_t v8, v12;
    void *v10;
    struct s_1425f4850_48 *v18;
    uint8_t local_a8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1425f4850_34 *)a1->f0x8_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = *(ptr_u *)v2;
        *(uint16_u *)&local_a8[4] = a1->f0x1c_16;
        *(uint32_u *)local_a8 = a1->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v1, local_a8, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v2;
    *(uint64_u *)local_a8 = 0;
    sub_1452b8c20(v4, 0, local_a8, a2, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = *(ptr_u *)v2;
        v6 = v5->f0x1236e_16;
        v7 = v5->f0x12378_16;
        v8 = v5->f0x1236c_8;
    } else {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
        v7 = v5->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = v5->f0x1236e_16;
            v8 = v5->f0x1236c_8;
        } else {
            sub_1455db994();
            v5 = *(ptr_u *)v2;
            v6 = v5->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v8 = v5->f0x1236c_8;
            } else {
                sub_1455db994();
                v5 = *(ptr_u *)v2;
                v8 = v5->f0x1236c_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v5 = *(ptr_u *)v2;
                }
            }
        }
    }
    v9 = *(uint16_u *)&g_149c3d7e8;
    if (v5->f0x12378_16 != v9) {
        v5->f0x12378_16 = v9;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    v10 = (void *)v5 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v10 = 0x3f8000003f800000;
        *(uint64_u *)(v10 + 8) = 0x3f8000003f800000;
        v5->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v5 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v5->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    v11 = *(uint16_u *)&g_149ab3998;
    if (v5->f0x1236e_16 != v11) {
        v5->f0x1236e_16 = v11;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v11) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    if (v5->f0x12368_32 != 255) {
        v5->f0x12368_32 = 255;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 255) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v2;
    }
    v12 = *(uint8_t *)&g_14a9583d8;
    if (v5->f0x1236c_8 != v12) {
        v5->f0x1236c_8 = v12;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v12) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[76] = 0;
    sub_145cb4870(*(uint64_u *)(a1->f0x8_64 + 40));
    sub_140b39840(local_a8, 19, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v2;
    v14 = *(uint64_u *)&g_149dd6f38;
    if (v13->f0x12320_64 != v14) {
        v13->f0x12320_64 = v14;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
    }
    if (v13->f0x1237d_8 != 17) {
        v13->f0x1237d_8 = 17;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != 17) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
    }
    v15 = v13->f0x12190_32;
    v16 = v15 << 2;
    *(uint32_u *)(g_149ab3b80 + v16) = 1;
    *(uint32_u *)(g_149ab3be0 + v16) = 3;
    v13->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v15 << 3)) = sub_14517a290(v13, 3, 24, g_149ab3bb0 + v16);
    v17 = ((uint64_t)v13->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v18 = *(ptr_u *)v17;
    v18->f0x0_64 = 0x3f800000bf800000;
    v18->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v18 + 16) = 0;
    *(uint64_u *)((void *)v18 + 24) = 0xbf800000bf800000;
    v18->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v17 = (void *)v18 + 72;
    *(uint64_u *)((void *)v18 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v18 + 48) = 0xbf8000003f800000;
    v18->f0x38_64 = 0xffffffff00000000;
    v18->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v13);
    sub_141f8e960(local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v2;
    if (v19->f0x1236c_8 != v8) {
        v19->f0x1236c_8 = v8;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ec_8 != v8) << 19) | (v19->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)v2;
    }
    if (v19->f0x1236e_16 != v6) {
        v19->f0x1236e_16 = v6;
        v19->f0x12520_64 = ((uint32_t)(v19->f0x123ee_16 != v6) << 20) | (v19->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)v2;
    }
    if (v19->f0x12378_16 != v7) {
        v19->f0x12378_16 = v7;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = *(ptr_u *)v2;
    }
    if (v19->f0x1237c_8 == 1) {
        v19->f0x1237c_8 = 0;
    }
    return;
}
