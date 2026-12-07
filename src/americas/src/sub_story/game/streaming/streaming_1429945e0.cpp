#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1429945e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba160.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba1c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146309160::vf1(struct s_140003340_34 *a2, uint32_t a3)
{
    void *v1;
    struct s_1429945e0_35 *v2;
    uint32_t v3, v4, v5, v7, v8, v9;
    bool v6;
    uint8_t local_24;
    uint8_t local_20;
    uint32_t local_14;

    if (a3 != 2) {
        return;
    }
    local_24 = 0;
    local_20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((char *)((void *)this)) - 176;
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 0x40) == 0) {
        local_14 = 0;
        sub_141fba1c0(&local_24, &local_14);
    }
    v2 = (struct s_1429945e0_35 *)sub_141ac6d70(((struct class_146306520 *)(v1)), a2->f0x10_32);
    for (;;) {
        v3 = v2->f0x20_32;
        if (v3 > 5) continue;
        switch ((uint64_t)v3) {
        case 0:
            v4 = 0;
            v5 = atomic_cas32((uint64_t)&v2->f0x20_32, v4, 1);
            v6 = v4 == v5;
            break;
        case 1: case 5:
            goto break_b13;
        case 2:
            v7 = 2;
            v8 = atomic_cas32((uint64_t)&v2->f0x20_32, v7, 1);
            v6 = v7 == v8;
            break;
        case 3:
            continue;
        case 4:
            v9 = atomic_cas32((uint64_t)&v2->f0x20_32, 4, 5);
            v6 = v9 == 4;
            break;
        default:
            __unreachable();
        }
        if (v6) break;
    }
break_b13:
    if (local_24 == 1) {
        ((void (*)(FD_ANYARGS))sub_1400e8c30)(&local_20, 172, 1, 5);
    }
    return;
}
