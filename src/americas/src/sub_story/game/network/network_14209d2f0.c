#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14209d2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140ecad20.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143df3ba0.h"
#include "americas/src/sub_story/game/network/network_143df3bd0.h"
#include "americas/src/sub_story/game/network/network_143df3c10.h"
#include "americas/src/sub_story/game/network/network_143df3c40.h"
#include "americas/src/sub_story/game/network/network_143df3ce0.h"
#include "americas/src/sub_story/game/network/network_143df3d80.h"
#include "americas/src/sub_story/game/network/network_143df3e30.h"
#include "americas/src/sub_story/game/network/network_143df3e80.h"
#include "americas/src/sub_story/game/network/network_143df3ec0.h"
#include "americas/src/sub_story/game/network/network_143df3fa0.h"
#include "americas/src/sub_story/game/network/network_143df4050.h"
#include "americas/src/sub_story/game/network/network_143df40b0.h"
#include "americas/src/sub_story/game/network/network_143df4100.h"
#include "americas/src/sub_story/game/network/network_143df41c0.h"
#include "americas/src/sub_story/game/network/network_143df4280.h"
#include "americas/src/sub_story/game/network/network_143df4340.h"
#include "americas/src/sub_story/game/network/network_143df4400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14209d2f0(void)
{
    uint64_t v1;
    uint64_t local_48;

    if (*(int32_u *)&g_1498c7870 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7870);
        if (*(uint32_u *)&g_1498c7870 == -1) {
            v1 = 28;
            do {
                *(uint128_t *)(g_1498c7394 + v1) = 0;
                *(uint64_u *)(g_1498c73a4 + v1) = 0xffff0000;
                *(uint64_u *)(g_1498c73ac + v1) = 0xffffffff;
                v1 = v1 + 32;
            } while (v1 != 1244);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498c7870, 0, 255);
        }
    }
    local_48 = 105;
    sub_14129d500(&g_1498c73b0, 0x89923fd2, &local_48, 0x8000000b, 2, 1, sub_143df3ba0, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c73d0, 0x89923fd2, &local_48, 0x8000000d, 2, 1, sub_143df3be0, 0);
    local_48 = 105;
    sub_14129d500(&g_1498c73f0, 0x89923fd2, &local_48, 0x8000000c, 2, 1, sub_143df3c10, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c7410, 0x89923fd2, &local_48, 0x8000000e, 2, 1, sub_143df3be0, 0);
    local_48 = 41;
    sub_14129d500(&g_1498c7430, 0x12983630, &local_48, 0x8000000b, 1, 1, sub_143df3c50, 0);
    local_48 = 42;
    sub_14129d500(&g_1498c7450, 0x12983630, &local_48, 0x8000000d, 1, 1, sub_143df3c90, 0);
    local_48 = 41;
    sub_14129d500(&g_1498c7470, 0x12983630, &local_48, 0x8000000c, 1, 1, sub_143df3cb0, 0);
    local_48 = 42;
    sub_14129d500(&g_1498c7490, 0x12983630, &local_48, 0x8000000e, 1, 1, sub_143df3c90, 0);
    local_48 = 41;
    sub_14129d500(&g_1498c74b0, 0xa8d464f5, &local_48, 0x8000000b, 1, 1, sub_143df3cf0, 0);
    local_48 = 42;
    sub_14129d500(&g_1498c74d0, 0xa8d464f5, &local_48, 0x8000000d, 1, 1, sub_143df3d30, 0);
    local_48 = 41;
    sub_14129d500(&g_1498c74f0, 0xa8d464f5, &local_48, 0x8000000c, 1, 1, sub_143df3d50, 0);
    local_48 = 42;
    sub_14129d500(&g_1498c7510, 0xa8d464f5, &local_48, 0x8000000e, 1, 1, sub_143df3d30, 0);
    local_48 = 105;
    sub_14129d500(&g_1498c7530, 0xf8522cb0, &local_48, 0x8000000b, 2, 1, sub_143df3d90, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c7550, 0xf8522cb0, &local_48, 0x8000000d, 2, 1, sub_143df3dd0, 0);
    local_48 = 105;
    sub_14129d500(&g_1498c7570, 0xf8522cb0, &local_48, 0x8000000c, 2, 1, sub_143df3e00, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c7590, 0xf8522cb0, &local_48, 0x8000000e, 2, 1, sub_143df3dd0, 0);
    local_48 = 235;
    sub_14129d500(&g_1498c75b0, 0xf8522cb0, &local_48, 0x8000000f, 2, 1, sub_143df3e40, 0);
    local_48 = 300;
    sub_14129d500(&g_1498c75d0, 0xf8522cb0, &local_48, 0x80000010, 2, 1, sub_143df3e90, 0);
    local_48 = 430;
    sub_14129d500(&g_1498c75f0, 0xf8522cb0, &local_48, 0x80000000, 2, 1, sub_143df3f10, 0);
    local_48 = 617;
    sub_14129d500(&g_1498c7610, 0x16a29b7d, &local_48, 0x8000000b, 3, 1, sub_143df3fb0, 0);
    local_48 = 1194;
    sub_14129d500(&g_1498c7630, 0x16a29b7d, &local_48, 0x8000000d, 3, 1, sub_143df3ff0, 0);
    local_48 = 617;
    sub_14129d500(&g_1498c7650, 0x16a29b7d, &local_48, 0x8000000c, 3, 1, sub_143df4020, 0);
    local_48 = 1194;
    sub_14129d500(&g_1498c7670, 0x16a29b7d, &local_48, 0x8000000e, 3, 1, sub_143df3ff0, 0);
    local_48 = 1771;
    sub_14129d500(&g_1498c7690, 0x16a29b7d, &local_48, 0x8000000f, 3, 1, sub_143df4070, 0);
    local_48 = 2348;
    sub_14129d500(&g_1498c76b0, 0x16a29b7d, &local_48, 0x80000010, 3, 1, sub_143df40d0, 0);
    local_48 = 3502;
    sub_14129d500(&g_1498c76d0, 0x16a29b7d, &local_48, 0x80000000, 3, 1, sub_140ecad20, 0);
    local_48 = 105;
    sub_14129d500(&g_1498c76f0, 0xedb409f4, &local_48, 0x8000000b, 2, 1, sub_143df4110, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c7710, 0xedb409f4, &local_48, 0x8000000d, 2, 1, sub_143df4160, 0);
    local_48 = 105;
    sub_14129d500(&g_1498c7730, 0xedb409f4, &local_48, 0x8000000c, 2, 1, sub_143df4190, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c7750, 0xedb409f4, &local_48, 0x8000000e, 2, 1, sub_143df4160, 0);
    local_48 = 105;
    sub_14129d500(&g_1498c7770, 0x64d07048, &local_48, 0x8000000b, 2, 1, sub_143df41d0, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c7790, 0x64d07048, &local_48, 0x8000000d, 2, 1, sub_143df4220, 0);
    local_48 = 105;
    sub_14129d500(&g_1498c77b0, 0x64d07048, &local_48, 0x8000000c, 2, 1, sub_143df4250, 0);
    local_48 = 170;
    sub_14129d500(&g_1498c77d0, 0x64d07048, &local_48, 0x8000000e, 2, 1, sub_143df4220, 0);
    local_48 = 54;
    sub_14129d500(&g_1498c77f0, 0xad47bd02, &local_48, 0x80000000, 1, 1, sub_143df42c0, 0);
    local_48 = 49;
    sub_14129d500(&g_1498c7810, 0x5f5c58a2, &local_48, 0x8000000b, 1, 1, sub_143df43d0, 0);
    local_48 = 0x93a8;
    sub_14129d500(&g_1498c7830, 0x22a761d6, &local_48, 0x80000013, 5, 0, sub_141074e60, 0);
    local_48 = 1;
    sub_14129d500(&g_1498c7850, 0x9c5bae47, &local_48, 0x80000011, 0, 1, sub_143df4400, 0);
    return;
}
