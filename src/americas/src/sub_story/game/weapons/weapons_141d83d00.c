#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141d83d00(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 3);
        for (;;) {
            if (*(uint8_t *)a2 == a3) {
                return a2;
            }
            a2 = a2 + 12;
            v3 = v2 - 12;
            if (v2 == 12) break;
            v2 = v3;
        }
    }
    if (*(int32_u *)&g_148565edc <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        a2 = (void *)&g_148565ed0;
        return a2;
    }
    sub_1455db8cc(&g_148565edc);
    if (*(uint32_u *)&g_148565edc != -1) {
        a2 = (void *)&g_148565ed0;
        return a2;
    }
    sub_141d83d90(&g_148565ed0);
    sub_1455db934(&g_148565edc);
    a2 = (void *)&g_148565ed0;
    return a2;
}
