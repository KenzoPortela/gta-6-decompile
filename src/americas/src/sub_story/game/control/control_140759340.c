#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140759340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/control/control_140759930.h"
#include "americas/src/sub_story/game/audio/audio_14512f1d0.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/camera/camera_1452804b0.h"
#include "americas/src/sub_story/game/task/ai_1453b65e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140759340(void)
{
    struct s_1453b65e0_0 *v1;
    void *v2, *v6, *v20;
    uint8_t v3, v5, v10;
    uint64_t v4, v7, v8, v11, v18, v19;
    uint32_t v9, v14, v17, v23, v24;
    uint128_t v12, v15, v16, v22;
    struct s_140759340_36 *v13;
    float v21;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (struct s_1453b65e0_0 *)sub_145171180();
    sub_1407597a0(&g_14ab56020);
    sub_1407596c0(&g_14ab56020);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = *(uint64_u *)v2 + 2808;
        local_f0 = v4;
        *(ptr_u *)v4 = (void *)sub_140759930;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v5 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1455db994)(48);
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2808;
        local_f0 = v7;
        *(ptr_u *)v7 = (void *)sub_140759930;
        v5 = 0;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v9 = *(uint32_u *)v8;
    *(uint64_u *)local_e8 = *(uint64_u *)(*(uint64_u *)&g_14ab56020 + ((uint64_t)*(uint32_u *)(g_14ab56040 + ((uint64_t)(((uint8_t)v9 & 6) == 0) << 2)) << 3));
    *(uint64_u *)&local_e8[16] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e8[24] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_e8[32] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_e8[40] = 0xff7fffffff7fffff;
    *(uint8_t *)&local_e8[48] = 0;
    *(ptr_u *)&local_e8[56] = v1;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_1455db994();
        v10 = *(uint32_u *)v8;
    } else {
        v10 = v9;
    }
    if ((v10 & 6) != 0) {
        v11 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v10 = *(uint32_u *)v8;
        }
        if ((v10 & 0x20) == 0) {
            v11 = 88;
        } else {
            v11 = 92;
        }
    }
    v12 = *(uint128_t *)(g_14a94bfb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v11) * 1840);
    v13 = (struct s_140759340_36 *)((void * (*)(FD_ANYARGS))sub_14512f1d0)(176);
    v14 = v13->f0x4_32 + v13->f0x0_32;
    if (v14 != 0) {
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
        v17 = 0;
        do {
            v18 = sub_1452804b0(v13, v17);
            v19 = *(uint64_u *)&g_14ab4e8a0 + ((uint32_t)((uint64_t)(uint16_t)v18 * 9) << 5);
            v20 = (void *)(v19 + 224);
            *(uint128_t *)&local_98[16] = *(uint128_t *)v20;
            *(uint128_t *)&local_98[32] = *(uint128_t *)(v19 + 240);
            *(uint128_t *)&local_e8[16] = *(uint128_t *)v20;
            *(uint128_t *)&local_e8[32] = *(uint128_t *)&local_98[32];
            v21 = *(float_u *)(v19 + 176);
            *(uint8_t *)&local_e8[48] = (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v21), 0) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(*(float_u *)(v19 + 172) / v21))) & 1;
            v22 = v_fsub32x4(*(uint128_t *)&local_e8[16], v16);
            local_a8 = v_fsub32x4(*(uint128_t *)&local_e8[32], v16);
            *(uint128_t *)local_98 = v22;
            sub_1453b65e0(v1, local_98, &local_a8, v17, local_e8);
            v23 = v17 + 1;
            v17 = v23;
        } while (v14 != v17);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)local_f0 = 0;
    sub_140759730(&g_14ab56020);
    v24 = atomic_add32((uint64_t)&g_14ab562e0, 0xffffffff);
    if (__builtin_expect(!!(v24 == 0x80000001), 0)) {
        SetEvent(*(uint64_u *)&g_14ab562e8);
    }
    return;
}

void sub_1407596c0(void *a1)
{
    uint64_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (uint64_t)*(uint32_u *)(a1 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) << 2) + 32) << 3;
    v2 = *(ptr_u *)(*(uint64_u *)a1 + v1);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 1)(v2, 0); return;
}

void sub_140759730(void *a1)
{
    uint64_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (uint64_t)*(uint32_u *)(a1 + ((uint64_t)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) << 2) + 32) << 3;
    v2 = *(ptr_u *)(*(uint64_u *)a1 + v1);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 2)(v2, 0); return;
}

__regs_t sub_1407597a0(struct s_1407597a0_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2;
    struct s_140759870_0 *v3;
    uint32_t v4;
    struct s_140759860_0 *v5;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        v1 = (void *)__clobbered_rdx;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)*(uint32_u *)((void *)a1 + ((uint64_t)((*(uint8_t *)v2 & 6) == 0) << 2) + 32) << 3));
    if (v3 != NULL) {
        sub_140759870(v3, v1);
        xmm0 = __clobbered_xmm0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
    }
    v4 = *(uint32_u *)((void *)a1 + ((uint64_t)((*(uint8_t *)v2 & 6) == 0) << 2) + 40);
    if (v4 < a1->f0x18_16) {
        v5 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v4 << 3));
        if (v5 != NULL) {
            return __tailcall(sub_140759860(v5));
        }
    }
    return __regs(  v4,   xmm0);
}

void sub_140759860(struct s_140759860_0 *a1)
{
    a1->f0x18_8 = 0;
    a1->f0x24_32 = 0;
    return;
}

void sub_140759870(struct s_140759870_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        memset(v1, (a2 & 0xffffffffffffff00) | 255, (int64_t)(int32_t)a1->f0x90_32 << 2);
    }
    a1->f0x80_32 = 0;
    a1->f0x98_32 = 0;
    return;
}
