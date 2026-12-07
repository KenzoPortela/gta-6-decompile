#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145df32b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145df32b0(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (*(int32_u *)&g_149a625e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149a625e4);
        if (*(uint32_u *)&g_149a625e4 == -1) {
            *(uint8_t *)&g_149a625c0 = 1;
            *(uint8_t *)&g_149a625d0 = 1;
            *(uint8_t *)&g_149a625d8 = 1;
            *(uint8_t *)&g_149a625e0 = 1;
            sub_1455db934(&g_149a625e4);
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1,   &v1);
    if ((uint32_t)v1 == (*(uint8_t *)&g_149a625c0 == 0 ? (uint32_t)0 : 0xa857a2a2)) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)&g_149a625d0 != 0 ? (uint32_t)0x7437b693 : 0;
        if ((uint32_t)v1 == v3) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        } else if ((uint32_t)v1 == (*(uint8_t *)&g_149a625d8 == 0 ? (uint32_t)0 : 0xbad25d99)) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 2;
        } else {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(4 - ((uint32_t)v1 == (*(uint8_t *)&g_149a625e0 != 0 ? (uint32_t)0x5fab3980 : 0)));
        }
    }
    return v2;
}
