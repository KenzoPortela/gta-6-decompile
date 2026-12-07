#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145261280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145261280(struct s_145261280_0 *a1, struct s_145261280_1 *a2, struct s_145261280_2 *a3, struct s_145261280_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a5;
    if (a2 == NULL || a3 == NULL || a4 == NULL) {
        return 0;
    }
    v2 = a4->f0x2b_8;
    if (!((*(uint32_u *)((void *)a1 + ((uint64_t)(v2 >> 5) << 2) + 312) >> (v2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = a4->f0xc_32;
    if (((uint8_t)v3 & 0x40) != 0) {
        return 0;
    }
    if (a2->f0x14_32 != a4->f0x14_32 || a3->f0x2c_8 == 1) {
        if (a4->f0x2e_8 > a3->f0x2e_8) {
            return 0;
        }
        if ((a1->f0x13c_8 & 1) != 0 && (v3 >> 26) & 1 && (a3->f0xc_32 & 0x4000000) == 0) {
            return 0;
        }
        sub_145261330();
        if ((uint8_t)sub_144def740(a4->f0x30_32, *(uint32_u *)&g_14a15e2b0) == 0 && (v1 == NULL || (*(uint8_t *)(v1 + 27) != 0 && (*(uint8_t *)(v1 + 20) & 4) == 0))) {
            return 1;
        }
    }
    return 0;
}

void sub_145261330(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_14a15e2b4 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return;
    }
    sub_1455db8cc(&g_14a15e2b4);
    if (*(uint32_u *)&g_14a15e2b4 != -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&g_14a15e2b0 | 0x200fc0;
    } else {
        v1 = 0x200fc0;
    }
    *(uint32_u *)&g_14a15e2b0 = v1;
    sub_1455db934(&g_14a15e2b4); return;
}
