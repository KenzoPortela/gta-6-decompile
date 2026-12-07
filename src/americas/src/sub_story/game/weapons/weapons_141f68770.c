#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f68770(void)
{
    struct s_141f68770_33 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_1474539e4 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_1474539e4);
        if (*(uint32_u *)&g_1474539e4 != -1) {
            v1 = (struct s_141f68770_33 *)__clobbered_rcx;
        } else {
            *(uint32_u *)&g_1474539d0 = 0x2e3862;
            *(uint64_u *)&g_1474539c8 = 0x645e5b5c635a5765;
            *(uint8_t *)g_1474539d4 = 0;
            atexit(sub_142236c50);
            sub_1455db934(&g_1474539e4);
            v1 = (struct s_141f68770_33 *)__clobbered_rcx;
        }
    }
    if (*(uint8_t *)g_1474539d4 == 0) {
        *(uint8_t *)g_1474539d4 = 1;
        v2 = 0xfffffffffffffff4;
        v3 = 11;
        do {
            *(uint8_t *)(g_1474539e1 + v2) = *(uint8_t *)(g_1474539d4 + v2) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 0);
    }
    return;
}
