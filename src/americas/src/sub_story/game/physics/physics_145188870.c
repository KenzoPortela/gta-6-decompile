#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145188870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145188870(void)
{
    sub_145188890(); return;
}

void sub_145188880(void *a1)
{
    sub_1451888f0(a1 + 32); return;
}

void sub_145188890(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14a95dd90;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v1;
    *(uint64_u *)&g_14a95dd90 = 0;
    return;
}

void sub_1451888f0(uint64_t a1)
{
    struct s_1451888f0_33 *v1;
    uint8_t v2, v4;
    struct s_1451888f0_35 *v3;
    uint64_t v5, v6;
    struct s_1451888f0_37 *v7;
    struct s_1451888f0_36 *v8;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        v6 = *(uint64_u *)&g_14aad45b0;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v7->f0x8_8;
        }
        *(uint64_u *)v5 = v6;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint64_u *)&g_14a95dd90 = *(uint64_u *)v5;
        if (v8->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&g_14a95dd90 = v6;
    }
    *(uint64_u *)v5 = a1;
    return;
}
