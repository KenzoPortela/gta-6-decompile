#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437528d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/physics/physics_142054de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1437528d0(void)
{
    struct s_142054de0_2 *v1;
    void *v2, *v6;
    struct s_1437528d0_34 *v3;
    uint16_t v4, v7;
    struct s_1437528d0_35 *v5, *v9;
    uint8_t v8;
    uint64_t v10, v11, v12, v13, v15;
    struct s_1437528d0_45 *v14;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142054de0_2 *)sub_1452159a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(ptr_u *)v2;
    local_50 = 0;
    sub_142054de0(v3->f0x12a8_64, &local_50, v1);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_149c3d7e8;
    v5 = (struct s_1437528d0_35 *)v3->f0x12a8_64;
    if (v5->f0x12378_16 != v4) {
        v5->f0x12378_16 = v4;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1437528d0_35 *)v3->f0x12a8_64;
    }
    v6 = (void *)v5 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v6 = 0x3f8000003f800000;
        *(uint64_u *)(v6 + 8) = 0x3f8000003f800000;
        v5->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v5 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v5->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1437528d0_35 *)v3->f0x12a8_64;
    }
    if (v5->f0x12360_64 != -1) {
        v5->f0x12360_64 = 0xffffffffffffffff;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1437528d0_35 *)v3->f0x12a8_64;
    }
    v7 = *(uint16_u *)&g_146ba7c46;
    if (v5->f0x1236e_16 != v7) {
        v5->f0x1236e_16 = v7;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v7) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1437528d0_35 *)v3->f0x12a8_64;
    }
    if (v5->f0x12368_32 != 239) {
        v5->f0x12368_32 = 239;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 239) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1437528d0_35 *)v3->f0x12a8_64;
    }
    v8 = *(uint8_t *)&g_14a9583d8;
    if (v5->f0x1236c_8 != v8) {
        v5->f0x1236c_8 = v8;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v8) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(int32_u *)&g_148fcfcc0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148fcfcc0);
        if (*(uint32_u *)&g_148fcfcc0 == -1) {
            *(v256_u *)&g_148fcfc60 = v256(0, 0, 0, 0);
            *(uint64_u *)&g_148fcfc80 = 0x3f8000003f800000;
            *(uint32_u *)&g_148fcfc88 = 0x3f800000;
            *(v256_u *)&g_148fcfc8c = v256(0, 0, 0, 0);
            *(uint32_u *)&g_148fcfcac = 0;
            sub_1455db934(&g_148fcfcc0);
        }
    }
    local_38 = 0;
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1425d7680(&g_148fcfc60, &local_48, &local_38);
    sub_140b39840(&g_148fcfc60, 0, *(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1437528d0_35 *)v3->f0x12a8_64;
    v10 = *(uint64_u *)&g_149dd6f38;
    if (v9->f0x12320_64 != v10) {
        v9->f0x12320_64 = v10;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x80;
    }
    if (v9->f0x1237d_8 != 17) {
        v9->f0x1237d_8 = 17;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123fd_8 != 17) << 18) | (v9->f0x12520_64 & 0xfffffffffffbffff);
    }
    v11 = v9->f0x12190_32;
    v12 = v11 << 2;
    *(uint32_u *)(g_149ab3b80 + v12) = 1;
    *(uint32_u *)(g_149ab3be0 + v12) = 3;
    v9->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v11 << 3)) = sub_14517a290(v9, 3, 24, g_149ab3bb0 + v12);
    v13 = ((uint64_t)v9->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v14 = *(ptr_u *)v13;
    v14->f0x0_64 = 0x3f800000bf800000;
    v14->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v14 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)v14 + 24) = 0xbf800000bf800000;
    v14->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v13 = (void *)v14 + 72;
    *(uint64_u *)((void *)v14 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v14 + 48) = 0xbf8000003f800000;
    v14->f0x38_64 = 0xffffffff00000000;
    v14->f0x40_64 = 0x3f80000000000000;
    sub_1402aacf0(v9);
    sub_141f8e960(&g_148fcfc60);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = v3->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v15 == 1) {
        *(uint8_t *)v15 = 0;
    }
    return;
}
