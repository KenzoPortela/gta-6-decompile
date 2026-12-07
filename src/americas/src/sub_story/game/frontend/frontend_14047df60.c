#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/control/control_1407612f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8580.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9380.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145207e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/script/script_1453d5db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

uint64_t sub_14047df60(struct s_14047df70_0 *a1)
{
    return sub_14047df70(a1);
}

uint64_t sub_14047df70(struct s_14047df70_0 *a1)
{
    struct s_14047dfc0_0 *v1;

    v1 = (struct s_14047dfc0_0 *)a1->f0x770_64;
    sub_14047dfc0(v1);
    VCALL(a1, 18)(a1);
    sub_14047e1b0(v1, a1->f0x8_32);
    VCALL(a1, 19)(a1);
    return sub_14047e030(v1);
}

void sub_14047dfc0(struct s_14047dfc0_0 *a1)
{
    void *v1;
    uint64_t local_10;

    v1 = (void *)a1->f0x30_64;
    local_10 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_14522dd70() != 0) {
        sub_145207e20(*(uint64_u *)v1, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), &local_10, sub_145eb6ff0);
    }
    return;
}

uint64_t sub_14047e030(struct s_14047e030_0 *a1)
{
    struct s_14047e030_33 *v1;
    uint64_t v2;
    uint64_t local_10;

    v1 = (struct s_14047e030_33 *)a1->f0x30_64;
    local_10 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = sub_14522dd70();
    if ((uint8_t)v2 != 0) {
        v2 = sub_1453d5db0(v1->f0x8_64, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), &local_10, sub_145eb7010);
    }
    return v2;
}

uint64_t sub_14047e0a0(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        return sub_144fa7ab0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
    }
    return sub_144fa7ac0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360));
}

uint64_t sub_14047e120(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        return sub_1452d22e0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 0);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
    }
    return sub_14047e1a0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), 0);
}

uint64_t sub_14047e1a0(struct s_144fa9380_0 *a1, uint32_t a2)
{
    return sub_140102830(a1, a2);
}

void sub_14047e1b0(struct s_14047e1b0_0 *a1, uint32_t a2)
{
    void *v1, *v7;
    struct s_145003f30_0 *v2;
    struct s_145003f30_0 *v3;
    uint64_t v4, v5, v8, v9, v10;
    uint8_t v6;

    if (a1->f0x18e_16 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_145003f30_0 *)a1->f0x8_64;
    v3 = *(ptr_u *)(*(uint64_u *)v1 + 4792);
    v4 = sub_14522dd70();
    v5 = a1->f0x148_64;
    v6 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v4 == 0) {
        if (v6 == 0) {
            sub_1455db994();
        }
        sub_1425d8580(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v2, a2, v5);
    } else {
        if (v6 == 0) {
            sub_1455db994();
        }
        sub_1407612f0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360), v2, a2, v5);
    }
    sub_1403de930(a1->f0x150_64);
    if (a1->f0x18e_16 != 0) {
        v7 = (void *)a1 + 400;
        v8 = 8;
        v9 = 0;
        do {
            v10 = a1->f0x158_64 + v8;
            sub_144e4af00(v7, a2, *(uint64_u *)(v10 - 8), *(uint64_u *)v10, a1->f0x150_64);
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < a1->f0x18e_16);
    }
    sub_1425d8590((void *)a1 + 400, a1->f0x150_64, a2);
    sub_14038fcb0(a1->f0x150_64);
    sub_145003f30(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}
