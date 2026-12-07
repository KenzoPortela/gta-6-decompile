#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cb8410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142635550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146203eb0__vf3(void)
{
    struct s_145cb8410_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_1476d1ef0 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1476d1ef0);
        if (*(uint32_u *)&g_1476d1ef0 != -1) {
            v1 = (struct s_145cb8410_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1476d1ed7 = 0xd623231c2614112e;
            *(uint64_u *)&g_1476d1ed0 = 0x2e1319151f1d1810;
            *(uint8_t *)g_1476d1edf = 0;
            atexit(sub_142635550);
            sub_1455db934(&g_1476d1ef0);
            v1 = (struct s_145cb8410_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1476d1edf == 0) {
        *(uint8_t *)g_1476d1edf = 1;
        v2 = 0xfffffffffffffff1;
        v3 = 56;
        do {
            *(uint8_t *)(g_1476d1eef + v2) = *(uint8_t *)(g_1476d1edf + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return (uint64_t)&g_1476d1ee0;
}
