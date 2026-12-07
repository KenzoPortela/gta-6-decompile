#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213ab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14213ab20(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_14a15e2bc <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return;
    }
    sub_1455db8cc(&g_14a15e2bc);
    if (*(uint32_u *)&g_14a15e2bc != -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&g_14a15e2b8 | 0x201fc0;
    } else {
        v1 = 0x201fc0;
    }
    *(uint32_u *)&g_14a15e2b8 = v1;
    sub_1455db934(&g_14a15e2bc); return;
}

void sub_14213abc0(void)
{
    uint32_t v1;

    if (*(int32_u *)&g_14a15e2ac <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return;
    }
    sub_1455db8cc(&g_14a15e2ac);
    if (*(uint32_u *)&g_14a15e2ac != -1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&g_14a15e2a8 | 3;
    } else {
        v1 = 3;
    }
    *(uint32_u *)&g_14a15e2a8 = v1;
    sub_1455db934(&g_14a15e2ac); return;
}
