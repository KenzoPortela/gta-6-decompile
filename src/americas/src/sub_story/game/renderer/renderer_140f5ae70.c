#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5ae70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f5ae70(uint32_t a1)
{
    struct s_14025fab0_0 *v1;

    sub_140f5af20();
    v1 = (struct s_14025fab0_0 *)sub_145171180();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_140f5b170((uint64_t)((uint32_t)(a1 != 2) << 5) + 0x14ab561c8, 0);
    sub_140f5af00(v1, __noarg, __noarg);
    sub_145215520(); return;
}

void sub_140f5af00(struct s_14025fab0_0 *a1, uint64_t a2, uint128_t a3)
{
    uint8_t local_38[56];

    if (a1 != NULL) {
        sub_14025fab0(a1, local_38, a3);
    }
    return;
}

void sub_140f5af20(void)
{
    void *v1;
    uint64_t v2, v4, v8, v13;
    struct s_140f5af20_35 *v3;
    struct s_140f5af20_37 *v5;
    struct s_140f5af20_38 *v6;
    struct s_140f5af20_39 *v7;
    struct s_140f5af20_41 *v9;
    struct s_140f5af20_43 *v10;
    struct s_140f5af20_44 *v11;
    struct s_140f5af20_45 *v12;
    uint8_t local_20[6];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab56030 + ((uint64_t)*(uint32_u *)(g_14ab56048 + ((uint64_t)((*(uint8_t *)v4 & 6) == 0) << 2)) << 3)) + 56);
    v6 = (struct s_140f5af20_38 *)v5->f0x28_64;
    v7 = (struct s_140f5af20_39 *)v6->f0x8_64;
    if (__builtin_expect(!!((uint16_t)((uint32_t)v7->f0x10_16 & 0x1f80) != 2432), 0)) {
        if ((uint16_t)(v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b6;
        v3->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v8 = (uint64_t)local_20;
    } else {
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b6;
        *(uint16_u *)&local_20[4] = v6->f0x16_16;
        *(uint32_u *)local_20 = v6->f0x12_32;
        v3->f0x121a4_8 = 1;
        v8 = (uint64_t)local_20;
    }
    sub_144dbce00(v3, 0, v7, v8, 259);
L_b6:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = *(ptr_u *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(ptr_u *)v2;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab56030 + ((uint64_t)*(uint32_u *)(g_14ab56048 + ((uint64_t)((*(uint8_t *)v4 & 6) == 0) << 2)) << 3)) + 40);
    v11 = (struct s_140f5af20_44 *)v10->f0x28_64;
    v12 = (struct s_140f5af20_45 *)v11->f0x8_64;
    if (__builtin_expect(!!((v12->f0x10_16 & 0x1f80) == 2432), 0)) {
        if ((uint16_t)(v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_20[4] = v11->f0x16_16;
        *(uint32_u *)local_20 = v11->f0x12_32;
        v9->f0x121a4_8 = 1;
        v13 = (uint64_t)local_20;
    } else {
        if ((uint16_t)((uint32_t)v12->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v9->f0x121a4_8 = 1;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        v13 = (uint64_t)local_20;
    }
    sub_144dbce00(v9, 0, v12, v13, 259);
    return;
}

void sub_140f5b170(struct s_140f5b170_0 *a1, uint8_t a2)
{
    int16_t v1, v2, v9, v10;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct s_140f5b170_35 *v4, *v12;
    void *v13;

    v1 = a1->f0x10_16;
    if (v1 != 511) {
        if (a2 != 0) {
            v2 = v1;
        } else {
            v2 = a1->f0x12_16;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = *(ptr_u *)v3;
        if (v4->f0x1236e_16 != v2) {
            v4->f0x1236e_16 = v2;
            v5 = v4->f0x12520_64;
            if (v4->f0x123ee_16 == v2) {
                v6 = v5 & 0xffffffffffefffff;
            } else {
                v6 = v5 | 0x100000;
            }
            v4->f0x12520_64 = v6;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        if (v4->f0x12368_32 != 16) {
            v4->f0x12368_32 = 16;
            v7 = v4->f0x12520_64;
            if (__builtin_expect(!!(v4->f0x123e8_32 == 16), 0)) {
                v8 = v7 & 0xfffffffffdffffff;
            } else {
                v8 = v7 | 0x2000000;
            }
            v4->f0x12520_64 = v8;
        }
    }
    v9 = a1->f0x14_16;
    if (v9 == 511) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v10 = a1->f0x14_16;
    } else {
        v10 = v9;
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v12 = *(ptr_u *)v11;
    if (__builtin_expect(!!(v12->f0x12378_16 != v10), 0)) {
        v12->f0x12378_16 = v10;
        v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(ptr_u *)v11;
    }
    v13 = (void *)v12 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v13) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v13 = 0x3f8000003f800000;
        *(uint64_u *)(v13 + 8) = 0x3f8000003f800000;
        v12->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v12 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v12->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v12 = *(ptr_u *)v11;
    }
    if (__builtin_expect(!!(v12->f0x12360_64 != -1), 0)) {
        v12->f0x12360_64 = 0xffffffffffffffff;
        v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
    }
    return;
}
