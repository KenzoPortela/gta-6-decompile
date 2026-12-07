#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141817480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141817480(struct s_141817480_0 *a1, struct s_141817480_1 *a2)
{
    uint8_t v1, v4;
    struct s_141817480_33 *v2;
    uint32_t v3, v6;
    struct s_141817480_34 *v5;
    void *v7;
    uint64_t v8;
    uint8_t local_2c[17];

    if ((uint8_t)sub_144e72530(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_2c = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = a1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_2c[4] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_2c[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v8 == 0) {
        *(uint8_t *)&local_2c[13] = 0;
    }
    *(uint16_u *)&local_2c[14] = 1;
    *(uint8_t *)&local_2c[16] = 1;
    *(uint8_t *)&local_2c[12] = 8;
    sub_1418175e0(local_2c);
    sub_14160f110(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}
