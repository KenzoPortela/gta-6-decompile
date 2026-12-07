#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14082fdb0.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/audio/audio_141164210.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_1413a77a0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143e087e0.h"
#include "americas/src/sub_story/game/audio/audio_14558ea40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db2e90(void)
{
    uint64_t local_38;

    if (*(int32_u *)&g_1498c8460 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c8460);
        if (*(uint32_u *)&g_1498c8460 == -1) {
            *(uint64_u *)&g_1498c8390 = 0xffff0000;
            *(uint128_t *)&g_1498c8380 = 0;
            *(uint32_u *)&g_1498c8398 = 0xffffffff;
            *(uint128_u *)&g_1498c839c = 0;
            *(uint64_u *)&g_1498c83aa = 0;
            *(uint32_u *)&g_1498c83b2 = 0xffff;
            *(uint16_u *)&g_1498c83b6 = 0;
            *(uint32_u *)&g_1498c83b8 = 0xffffffff;
            *(uint128_u *)&g_1498c83bc = 0;
            *(uint64_u *)&g_1498c83ca = 0;
            *(uint32_u *)&g_1498c83d2 = 0xffff;
            *(uint16_u *)&g_1498c83d6 = 0;
            *(uint32_u *)&g_1498c83d8 = 0xffffffff;
            *(uint128_u *)&g_1498c83dc = 0;
            *(uint64_u *)&g_1498c83ea = 0;
            *(uint32_u *)&g_1498c83f2 = 0xffff;
            *(uint16_u *)&g_1498c83f6 = 0;
            *(uint32_u *)&g_1498c83f8 = 0xffffffff;
            *(uint64_u *)&g_1498c840a = 0;
            *(uint128_u *)&g_1498c83fc = 0;
            *(uint32_u *)&g_1498c8412 = 0xffff;
            *(uint16_u *)&g_1498c8416 = 0;
            *(uint32_u *)&g_1498c8418 = 0xffffffff;
            *(uint64_u *)&g_1498c842a = 0;
            *(uint128_u *)&g_1498c841c = 0;
            *(uint32_u *)&g_1498c8432 = 0xffff;
            *(uint16_u *)&g_1498c8436 = 0;
            *(uint32_u *)&g_1498c8438 = 0xffffffff;
            *(uint64_u *)&g_1498c844a = 0;
            *(uint128_u *)&g_1498c843c = 0;
            *(uint32_u *)&g_1498c8452 = 0xffff;
            *(uint16_u *)&g_1498c8456 = 0;
            *(uint64_u *)&g_1498c8458 = 0xffffffff;
            sub_1455db934(&g_1498c8460);
        }
    }
    local_38 = 48;
    sub_14129d500(&g_1498c8380, 0x9b7c2ce0, &local_38, 0x80000013, 1, 0, sub_143e087e0, 4);
    local_38 = 48;
    sub_14129d500(&g_1498c83a0, 0x6ab0285, &local_38, 0x80000013, 1, 0, sub_140004380, 20);
    local_38 = 54;
    sub_14129d500(&g_1498c83c0, 0x5d09fe4c, &local_38, 0x80000006, 1, 1, sub_1413a77a0, 20);
    local_38 = 54;
    sub_14129d500(&g_1498c83e0, 0xa5736de, &local_38, 0x80000005, 1, 1, sub_140de8440, 4);
    local_38 = 49;
    sub_14129d500(&g_1498c8400, 0xed9ab3da, &local_38, 0x8000000b, 1, 1, sub_141164210, 20);
    local_38 = 433;
    sub_14129d500(&g_1498c8420, 0xfa15a6e7, &local_38, 0x80000011, 2, 1, sub_14082fdb0, 0);
    local_38 = 433;
    sub_14129d500(&g_1498c8440, 0xfa15a6e7, &local_38, 0x80000011, 2, 1, sub_14558ea40, 20);
    return;
}
