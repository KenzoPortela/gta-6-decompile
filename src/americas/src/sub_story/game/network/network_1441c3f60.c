#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1441c3f60(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1499ff968 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499ff968);
        if (*(uint32_u *)&g_1499ff968 == -1) {
            *(ptr_u *)&g_1499ff958 = (void *)&g_1499ff960;
            *(uint64_u *)&g_1499ff950 = 1;
            atexit(sub_1441c3fe0);
            sub_1455db934(&g_1499ff968);
        }
    }
    return (uint64_t)&g_1499ff950;
}

void sub_1441c3fe0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1499ff954 = 0;
    v1 = *(uint64_u *)&g_1499ff958;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1499ff960)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499ff950 = 1;
    *(uint64_u *)&g_1499ff958 = 0;
    return;
}
