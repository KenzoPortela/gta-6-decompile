#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14209f590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_143e3fbc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14209f590(void)
{
    struct s_14209f590_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_1498cbbd8 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1498cbbd8);
        if (*(uint32_u *)&g_1498cbbd8 != -1) {
            v1 = (struct s_14209f590_33 *)__clobbered_rcx;
        } else {
            *(uint64_u *)&g_1498cbbb4 = 0xb7d7076707a7969;
            *(uint64_u *)&g_1498cbba4 = 0x6e6167616b6a5a47;
            *(uint64_u *)((void *)&g_1498cbba4 + 8) = 0x56676d69656d6f4c;
            *(uint8_t *)g_1498cbbbc = 0;
            atexit(sub_143e3fbc0);
            sub_1455db934(&g_1498cbbd8);
            v1 = (struct s_14209f590_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1498cbbbc == 0) {
        *(uint8_t *)g_1498cbbbc = 1;
        v2 = 0xffffffffffffffe8;
        v3 = 12;
        do {
            *(uint8_t *)(g_1498cbbd5 + v2) = *(uint8_t *)(g_1498cbbbc + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return;
}
