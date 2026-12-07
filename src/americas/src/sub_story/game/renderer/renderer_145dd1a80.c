#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dd1a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145dd1a80(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_1499307ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1499307ac);
        if (*(uint32_u *)&g_1499307ac == -1) {
            v1 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_1499307a8 = v1;
            *(uint32_u *)&g_14993078c = v1 + 1;
            sub_1455db934(&g_1499307ac);
        }
    }
    return *(uint32_u *)&g_1499307a8;
}

int32_t sub_145dd1af0(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_1499307a4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1499307a4);
        if (*(uint32_u *)&g_1499307a4 == -1) {
            v1 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_1499307a0 = v1;
            *(uint32_u *)&g_14993078c = v1 + 1;
            sub_1455db934(&g_1499307a4);
        }
    }
    return *(uint32_u *)&g_1499307a0;
}

int32_t sub_145dd1b60(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_14993079c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14993079c);
        if (*(uint32_u *)&g_14993079c == -1) {
            v1 = *(uint32_u *)&g_14993078c;
            *(uint32_u *)&g_149930798 = v1;
            *(uint32_u *)&g_14993078c = v1 + 1;
            sub_1455db934(&g_14993079c);
        }
    }
    return *(uint32_u *)&g_149930798;
}
