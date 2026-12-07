#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203c10__vf3(void)
{
    struct s_141f91ca0_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_1476d1e08 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1476d1e08);
        if (*(uint32_u *)&g_1476d1e08 != -1) {
            v1 = (struct s_141f91ca0_33 *)__clobbered_rcx;
        } else {
            *(uint16_u *)&g_1476d1df8 = 0xacfd;
            *(uint64_u *)&g_1476d1df0 = 0xeffff706ebfbf3f0;
            *(uint8_t *)g_1476d1dfa = 0;
            atexit(sub_14262bb10);
            sub_1455db934(&g_1476d1e08);
            v1 = (struct s_141f91ca0_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1dfa == 0) {
        *(uint8_t *)g_1476d1dfa = 1;
        v2 = 0xfffffffffffffff6;
        v3 = 93;
        do {
            *(uint8_t *)(g_1476d1e05 + v2) = *(uint8_t *)(g_1476d1dfa + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1dfb;
}
