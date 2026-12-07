#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452fc820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452fc820(void)
{
    struct s_1452fc820_34 *v1, *v4, *v7;
    struct s_1452fc820_35 *v2;
    uint32_t v3, v5, v13;
    uint64_t v6, v8, v9, v10, v11, v12;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_1452fc820_35 *)v1->f0x12d0_64;
    v1->f0x610_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x18_32, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5 = v4->f0x6c4_32;
    v4->f0x61c_32 = 0;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1560) < v5) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1560) = v5;
        }
        v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        memcpy((void *)v7 + 1568, (void *)v7 + 1736, v6);
        v7->f0x61c_32 = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1564);
    } else {
        v8 = v5;
    }
    if ((uint32_t)v8 != 0) {
        v9 = v8 << 3;
        v10 = 0;
        for (;;) {
            v11 = v10 + 8;
            v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 1568) + 24;
            v13 = atomic_add32(v12, 1);
            if (v9 == v11) break;
            v10 = v11;
        }
    }
    return;
}
