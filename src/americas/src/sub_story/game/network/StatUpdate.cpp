#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/StatUpdate.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141d96830.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b84660(void)
{
    if (*(int32_u *)&g_148013418 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148013418);
        if (*(uint32_u *)&g_148013418 == -1) {
            *(ptr_u *)&g_148013368 = (void *)&g_1463dc170;
            *(uint32_u *)&g_148013370 = 0;
            *(uint8_t *)&g_148013374 = 0;
            *(uint8_t *)&g_148013395 = 0;
            *(uint8_t *)&g_148013380 = 0;
            *(uint64_u *)&g_148013378 = 0;
            sub_1455db934(&g_148013418);
        }
    }
    ((struct class_146187830 *)(*(uint64_u *)&g_148018538))->sub_141d96830(((void *)("StatUpdate")), ((uint64_t)(&g_148013368)));
    if (*(int32_u *)&g_1480135d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1480135d8);
        if (*(uint32_u *)&g_1480135d8 == -1) {
            *(uint16_u *)&g_1480135b0 = 0;
            *(uint8_t *)&g_148013430 = 0;
            *(ptr_u *)&g_148013420 = (void *)&g_1463dc1b0;
            *(ptr_u *)&g_148013428 = (void *)&g_1463dc200;
            sub_1455db934(&g_1480135d8);
        }
    }
    ((struct class_146187830 *)(*(uint64_u *)&g_148018538))->sub_141d96830(((void *)("rockstar_message")), ((uint64_t)(&g_148013420)));
    if (*(int32_u *)&g_148013638 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148013638);
        if (*(uint32_u *)&g_148013638 == -1) {
            *(ptr_u *)&g_1480135e0 = (void *)&g_1463dc220;
            *(uint64_u *)&g_1480135e8 = 0;
            *(uint64_u *)&g_1480135ed = 0;
            sub_1455db934(&g_148013638);
        }
    }
    ((struct class_146187830 *)(*(uint64_u *)&g_148018538))->sub_141d96830(((void *)("gtri")), ((uint64_t)(&g_1480135e0))); return;
}
