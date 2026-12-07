#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a05900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/system/system_145121690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a05900(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if ((uint8_t)sub_140a059b0() != 0) {
        sub_140a05bc0(&g_14ab56020);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v4)) = 0;
            return;
        }
    }
    v4 = 92;
    *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v4)) = 0;
    return;
}

int32_t sub_140a059b0(void)
{
    uint64_t rbx;
    uint32_t v1, v3;
    uint64_t v2, v5;
    uint8_t v4;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_140a05a60() != 0), 0)) {
        return v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v2;
        } else {
            v4 = v3;
        }
        if ((v4 & 0x20) == 0) {
            v5 = 88;
            return (rbx & 0xffffffffffffff00) | *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v5));
        }
    }
    v5 = 92;
    return (rbx & 0xffffffffffffff00) | *(uint8_t *)(g_1491884b1 + *(int32_u *)(g_14a210cb8 + v5));
}

int8_t sub_140a05a60(void)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;
    bool v5;
    struct s_140a05a60_36 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            v5 = *(uint64_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v4) << 3)) != 0;
            v6 = (struct s_140a05a60_36 *)((void * (*)(FD_ANYARGS))sub_140a05b10)(208);
            return (v6->f0x0_32 + v6->f0x4_32 != 0) & v5;
        }
    }
    v4 = 92;
    v5 = *(uint64_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v4) << 3)) != 0;
    v6 = (struct s_140a05a60_36 *)((void * (*)(FD_ANYARGS))sub_140a05b10)(208);
    return (v6->f0x0_32 + v6->f0x4_32 != 0) & v5;
}

void *sub_140a05b10(void)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            v5 = *(int32_u *)(g_14a210cb8 + v4);
            return (void *)((v5 << 12) + (v5 << 3) + 0x14ab4e920);
        }
    }
    v4 = 92;
    v5 = *(int32_u *)(g_14a210cb8 + v4);
    return (void *)((v5 << 12) + (v5 << 3) + 0x14ab4e920);
}

void sub_140a05bc0(struct s_140a05bc0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;
    struct s_140a05ce0_0 *v5;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1 & 6;
    v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)*(uint32_u *)((void *)a1 + ((uint64_t)(v2 == 0) << 2) + 32) << 3));
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint32_u *)v1 & 6;
    } else {
        v4 = v2;
    }
    if (*(uint32_u *)((void *)a1 + ((uint64_t)(v4 == 0) << 2) + 40) >= a1->f0x18_16) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(uint32_u *)v1 & 6;
    }
    v5 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)*(uint32_u *)((void *)a1 + ((uint64_t)(v4 == 0) << 2) + 40) << 3));
    if (v5 != NULL) {
        sub_140a05ce0(v5, v3); return;
    }
    return;
}

void sub_140a05ce0(struct s_140a05ce0_0 *a1, void *a2)
{
    uint8_t local_a8[61];
    uint8_t local_68[61];

    a1->f0x24_32 = 0;
    *(uint128_u *)&local_a8[12] = 0;
    *(uint128_t *)local_a8 = 0;
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_a8[32] = 0;
    *(uint128_t *)&local_68[32] = 0;
    *(uint64_u *)&local_68[48] = a1->f0x38_64;
    *(uint32_u *)&local_68[56] = 0;
    *(uint8_t *)&local_68[60] = 2;
    if ((uint8_t)sub_145121690(local_68) != 0) {
        *(uint64_u *)&local_a8[48] = a1->f0x28_64;
        *(uint32_u *)&local_a8[56] = 0;
        *(uint8_t *)&local_a8[60] = 2;
        if ((uint8_t)sub_145121690(local_a8) != 0) {
            a1->f0x24_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, *(uint64_u *)local_68, *(uint64_u *)local_a8);
            sub_144e8abe0(local_68);
            sub_144e8abe0(local_a8);
        }
    }
    a1->f0x18_8 = 1;
    return;
}
