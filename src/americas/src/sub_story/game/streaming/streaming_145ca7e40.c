#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/animation/animation_1423ce1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/MapTypesStore.h"

void sub_145ca7e40(void)
{
    uint64_t v1;
    struct s_145ca7e40_34 *v2;
    uint32_t v3, v4, v5, v6, v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = *(uint64_u *)&g_14688ab78;
    v2 = *(ptr_u *)&g_14abbeef0;
    *(uint64_u *)&g_147c21b80 = 4;
    *(uint32_u *)&g_147c21b88 = 3;
    *(uint64_u *)&g_147c21b78 = v1;
    *(uint32_u *)&g_147c21ba0 = 0;
    v3 = v2->f0x10_32;
    v4 = (uint32_t)sub_1450cef40(v2->f0x8_64, v3, 0x74599d94, 0);
    *(uint32_u *)&g_147c21ba0 = v4;
    v5 = (uint32_t)sub_1450cef40(v2->f0x8_64, v3, 0xcc6d84e1, 0) + v4;
    *(uint32_u *)&g_147c21ba0 = v5;
    v6 = (uint32_t)sub_1450cef40(v2->f0x8_64, v3, 0xe593fecb, 0) + v5;
    *(uint32_u *)&g_147c21ba0 = v6;
    v7 = (uint32_t)sub_1450cef40(v2->f0x8_64, v3, 0xda793f18, 0) + v6;
    *(uint32_u *)&g_147c21ba0 = v7;
    *(uint32_u *)&g_147c21ba0 = (uint32_t)sub_1450cef40(v2->f0x8_64, v3, 0x89fda7d2, 0) + v7;
    return;
}
