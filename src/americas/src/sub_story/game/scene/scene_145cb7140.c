#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb7140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14262d660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203620__vf3(void)
{
    struct s_145cb7140_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_1476d1c30 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1476d1c30);
        if (*(uint32_u *)&g_1476d1c30 != -1) {
            v1 = (struct s_145cb7140_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1c18 = 0xd6e8e6f1d6ddd0d5;
            *(uint32_u *)&g_1476d1c1f = 0x98dcead6;
            *(uint8_t *)g_1476d1c23 = 0;
            atexit(sub_14262d660);
            sub_1455db934(&g_1476d1c30);
            v1 = (struct s_145cb7140_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1c23 == 0) {
        *(uint8_t *)g_1476d1c23 = 1;
        v2 = 0xfffffffffffffff5;
        v3 = 114;
        do {
            *(uint8_t *)(g_1476d1c2f + v2) = *(uint8_t *)(g_1476d1c23 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1c24;
}
