#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f4560.h"
#include "americas/src/sub_story/game/camera/camera_142628b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142628e50(struct s_142628e50_0 *a1)
{
    uint64_t v1, v3, v5, v7, v15, v21;
    uint32_t v2, v13, v14, v17, v18;
    uint8_t v4, v12;
    void *v6, *v20;
    struct s_142628e50_38 *v8;
    uint128_t v9, v10, v16;
    struct s_142628e50_39 *v11;
    struct s_142628e50_40 *v19;
    struct s_142628e50_41 *v22;
    uint8_t local_78[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(176);
        v4 = *(uint32_u *)v1;
    }
    v6 = (void *)g_14a94bbb0 + v5;
    if ((v4 & 6) != 0) {
        v7 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(176);
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v7 = 88;
        } else {
            v7 = 92;
        }
    }
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840, a1);
    sub_145003f30(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145004200(0);
    sub_145215520();
    v8 = *(ptr_u *)&g_1487701a0;
    v9 = *(uint128_t *)&g_148770320;
    v10 = *(uint128_t *)&g_148770330;
    v11 = (struct s_142628e50_39 *)v8->f0x8_64;
    v12 = (v8->f0x12_8 >> 1) & 0xf;
    v13 = lshr32((uint32_t)v11->f0x38_16, v12);
    v14 = lshr32((uint32_t)v11->f0x3a_16, v12);
    *(uint128_t *)local_78 = 0;
    v15 = *(uint16_u *)&g_1487701bc;
    *(uint32_u *)&local_78[4] = *(uint32_u *)(g_14615fef0 + ((uint64_t)(*(uint32_u *)&g_148770390 == 0) << 2));
    *(uint128_t *)&local_78[16] = *(uint128_t *)&g_148770300;
    v16 = *(uint128_t *)&g_148770310;
    *(uint64_u *)&local_78[32] = v16;
    *(uint32_u *)&local_78[40] = (uint32_t)(v16 >> 64);
    *(uint32_u *)&local_78[44] = 0x3f800000;
    *(uint64_u *)&local_78[48] = v9;
    *(uint32_u *)&local_78[56] = (uint32_t)(v9 >> 64);
    *(uint32_u *)&local_78[60] = 0x3f800000;
    *(uint64_u *)&local_78[64] = v10;
    *(uint32_u *)&local_78[72] = (uint32_t)(v10 >> 64);
    *(uint32_u *)&local_78[76] = 0x3f800000;
    v17 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(v13 + (v13 == 0)) * 0.125f));
    v18 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(v14 + (v14 == 0)) * 0.25f));
    VCALL(a1, 23)(a1, v15, local_78, 80);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_148770188);
    VCALL(a1, 39)(a1, *(uint16_u *)&g_1487701b8, *(uint64_u *)&g_148770188);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_1487701a8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_1487701b0, *(uint64_u *)&g_1487701a8);
    v19 = *(ptr_u *)&g_148770150;
    v20 = (void *)v19->f0xc68_64;
    v21 = *(uint8_t *)(v19->f0xc70_64 + (uint64_t)((*(uint32_u *)(v20 + ((uint64_t)*(uint8_t *)&g_14877015a << 2)) >> 15) & 0x1ff) * 24 + 29);
    VCALL(a1, 12)(a1, *(uint64_u *)(v19->f0xc60_64 + (v21 << 3)), v20, 2319);
    VCALL(a1, 44)(a1, v17, v18, 1);
    v22 = (struct s_142628e50_41 *)a1->f0x8_64;
    if ((uint8_t)(v22->f0x12295_8 - 1) <= 1) {
        v22->f0x12748_64 = 0;
    }
    return;
}

void sub_142629180(struct s_142629180_0 *a1)
{
    uint64_t v1, v3, v5, v7, v18, v19, v25;
    uint32_t v2, v9, v11, v14, v15;
    uint8_t v4, v10, v12, v13;
    void *v6, *v24;
    struct s_142629180_38 *v8;
    uint128_t v16, v17, v20, v21, v22;
    struct s_142629180_39 *v23;
    struct s_142629180_40 *v26;
    uint8_t local_80[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
        v4 = v2;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) != 0) {
            v3 = 92;
        } else {
            v3 = 88;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(176);
        v4 = *(uint32_u *)v1;
    }
    v6 = (void *)g_14a94bbb0 + v5;
    if ((v4 & 6) != 0) {
        v7 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(176);
            v4 = *(uint32_u *)v1;
        }
        if ((v4 & 0x20) == 0) {
            v7 = 88;
        } else {
            v7 = 92;
        }
    }
    sub_1452a0a00(g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840, a1);
    sub_145003f30(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    sub_145004200(0);
    sub_145215520();
    v8 = *(ptr_u *)&g_148770160;
    v9 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v8->f0x38_16 * 0.125f));
    v10 = *(uint8_t *)&g_14a94395b - 1;
    v11 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v8->f0x3a_16 * 0.25f));
    if (v10 > 16) {
        v12 = 0;
    } else {
        v12 = *(uint8_t *)(g_146203520 + v10);
    }
    v13 = shl8(1, v12 & 0x1f);
    if (v13 == 4 || v13 == 2) {
        v14 = 1;
    } else if (v13 != 1) {
        v14 = 0;
    } else {
        v14 = (uint32_t)*(uint8_t *)&g_14a943968 + 1;
    }
    v15 = *(uint8_t *)&g_148770347;
    v16 = *(uint128_t *)&g_148770310;
    v17 = *(uint64_u *)&g_148770308;
    v18 = *(uint16_u *)&g_1487701bc;
    v19 = *(uint32_u *)&g_148770390 == 0;
    *(float_u *)local_80 = (float)(int32_t)(v15 < v14 ? v15 : v14);
    *(uint32_u *)&local_80[4] = *(uint32_u *)(g_14615fef0 + (v19 << 2));
    v20 = v_shuffle64x2(*(uint128_t *)&g_1487701c0, *(uint128_u *)&g_148770300, 1, 2);
    v21 = *(uint128_t *)&g_148770320;
    *(v256_u *)&local_80[8] = v_shuffle64x4(concat256_128(v_shuffle64x2(v17, v17, 0, 0), v20), concat256_128(v16, v20), 0, 5, 2, 6);
    *(uint32_u *)&local_80[40] = (uint32_t)(v16 >> 64);
    v22 = *(uint128_t *)&g_148770330;
    *(uint32_u *)&local_80[44] = 0x3f800000;
    *(uint64_u *)&local_80[48] = v21;
    *(uint32_u *)&local_80[56] = (uint32_t)(v21 >> 64);
    *(uint32_u *)&local_80[60] = 0x3f800000;
    *(uint64_u *)&local_80[64] = v22;
    *(uint32_u *)&local_80[72] = (uint32_t)(v22 >> 64);
    *(uint32_u *)&local_80[76] = 0x3f800000;
    VCALL(a1, 23)(a1, v18, local_80, 80);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_148770188);
    VCALL(a1, 39)(a1, *(uint16_u *)&g_1487701b8, *(uint64_u *)&g_148770188);
    VCALL(a1, 84)(a1, *(uint64_u *)&g_148770170);
    VCALL(a1, 39)(a1, *(uint16_u *)&g_1487701b6, *(uint64_u *)&g_148770170);
    VCALL(a1, 89)(a1, *(uint64_u *)&g_148770168);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_1487701b2, *(uint64_u *)&g_148770168);
    v23 = *(ptr_u *)&g_148770150;
    v24 = (void *)v23->f0xc68_64;
    v25 = *(uint8_t *)(v23->f0xc70_64 + (uint64_t)((*(uint32_u *)(v24 + ((uint64_t)*(uint8_t *)&g_14877015a << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v23->f0xc60_64 + (v25 << 3)), v24, 2319);
    VCALL(a1, 44)(a1, v9, v11, 1);
    v26 = (struct s_142629180_40 *)a1->f0x8_64;
    if ((uint8_t)(v26->f0x12295_8 - 1) <= 1) {
        v26->f0x12748_64 = 0;
    }
    return;
}
