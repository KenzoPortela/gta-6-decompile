#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145cb7f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146204480__vf3(void)
{
    uint64_t v1;

    if (*(int32_u *)&g_1476d1a90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d1a90);
        if (*(uint32_u *)&g_1476d1a90 == -1) {
            *(uint16_u *)&g_1476d1a80 = 5457;
            *(uint64_u *)&g_1476d1a78 = 0x5e53564f5841414a;
            *(uint8_t *)g_1476d1a82 = 0;
            atexit(sub_142632330);
            sub_1455db934(&g_1476d1a90);
        }
    }
    if (*(uint8_t *)g_1476d1a82 == 0) {
        *(uint8_t *)g_1476d1a82 = 1;
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1476d1a8d + v1) = (uint8_t)(v1 + 22) ^ *(uint8_t *)(g_1476d1a82 + v1);
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return (uint64_t)&g_1476d1a83;
}
