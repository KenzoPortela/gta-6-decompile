#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141ad0fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_141ad0ef0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v4;
    int32_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if (*(int32_u *)&g_1471be5bc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1471be5bc);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
        if (*(uint32_u *)&g_1471be5bc == -1) {
            *(uint32_u *)&g_1471be5b8 = ~((uint32_t)0xffffffff << ((uint8_t)sub_14582cad0() & 0x1f));
            sub_1455db934(&g_1471be5bc);
        }
    }
    if (v3 > -1) {
        v4 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    } else {
        v4 = *(uint32_u *)&g_1471be5b8;
    }
    return sub_141ad0fd0(a1, a2, a3, a4, v4, v1, v2);
}
