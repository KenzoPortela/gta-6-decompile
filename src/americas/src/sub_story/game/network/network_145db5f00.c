#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db5f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14011bc90.h"
#include "americas/src/sub_story/game/camera/camera_140f5be00.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/audio/audio_14161b8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/stats/stats_14209dfb0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/system/system_143dfd810.h"
#include "americas/src/sub_story/game/scene/scene_14509a2d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db5f00(void)
{
    uint64_t local_40;

    if (*(int32_u *)&g_1498c7330 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7330);
        if (*(uint32_u *)&g_1498c7330 == -1) {
            *(uint64_u *)&g_1498c7200 = 0xffff0000;
            *(uint128_t *)&g_1498c71f0 = 0;
            *(uint32_u *)&g_1498c7208 = 0xffffffff;
            *(uint128_u *)&g_1498c720c = 0;
            *(uint64_u *)&g_1498c721a = 0;
            *(uint32_u *)&g_1498c7222 = 0xffff;
            *(uint16_u *)&g_1498c7226 = 0;
            *(uint32_u *)&g_1498c7228 = 0xffffffff;
            *(uint128_u *)&g_1498c722c = 0;
            *(uint64_u *)&g_1498c723a = 0;
            *(uint32_u *)&g_1498c7242 = 0xffff;
            *(uint16_u *)&g_1498c7246 = 0;
            *(uint32_u *)&g_1498c7248 = 0xffffffff;
            *(uint128_u *)&g_1498c724c = 0;
            *(uint64_u *)&g_1498c725a = 0;
            *(uint32_u *)&g_1498c7262 = 0xffff;
            *(uint16_u *)&g_1498c7266 = 0;
            *(uint32_u *)&g_1498c7268 = 0xffffffff;
            *(uint64_u *)&g_1498c727a = 0;
            *(uint128_u *)&g_1498c726c = 0;
            *(uint32_u *)&g_1498c7282 = 0xffff;
            *(uint16_u *)&g_1498c7286 = 0;
            *(uint32_u *)&g_1498c7288 = 0xffffffff;
            *(uint64_u *)&g_1498c729a = 0;
            *(uint128_u *)&g_1498c728c = 0;
            *(uint32_u *)&g_1498c72a2 = 0xffff;
            *(uint16_u *)&g_1498c72a6 = 0;
            *(uint32_u *)&g_1498c72a8 = 0xffffffff;
            *(uint64_u *)&g_1498c72ba = 0;
            *(uint128_u *)&g_1498c72ac = 0;
            *(uint32_u *)&g_1498c72c2 = 0xffff;
            *(uint16_u *)&g_1498c72c6 = 0;
            *(uint32_u *)&g_1498c72c8 = 0xffffffff;
            *(uint128_u *)&g_1498c72cc = 0;
            *(uint64_u *)&g_1498c72da = 0;
            *(uint32_u *)&g_1498c72e2 = 0xffff;
            *(uint16_u *)&g_1498c72e6 = 0;
            *(uint32_u *)&g_1498c72e8 = 0xffffffff;
            *(uint64_u *)&g_1498c72fa = 0;
            *(uint128_u *)&g_1498c72ec = 0;
            *(uint32_u *)&g_1498c7302 = 0xffff;
            *(uint16_u *)&g_1498c7306 = 0;
            *(uint32_u *)&g_1498c7308 = 0xffffffff;
            *(uint64_u *)&g_1498c731a = 0;
            *(uint128_u *)&g_1498c730c = 0;
            *(uint32_u *)&g_1498c7322 = 0xffff;
            *(uint16_u *)&g_1498c7326 = 0;
            *(uint64_u *)&g_1498c7328 = 0xffffffff;
            sub_1455db934(&g_1498c7330);
        }
    }
    local_40 = 424;
    sub_14129d500(&g_1498c71f0, 0x9b7c2ce0, &local_40, 0x80000013, 2, 0, sub_143dfd810, 68);
    local_40 = 1192;
    sub_14129d500(&g_1498c7210, 0x9b7c2ce0, &local_40, 0x80000013, 3, 0, sub_14209dfb0, 68);
    local_40 = 0x1249249268;
    sub_14129d500(&g_1498c7230, 0x9b7c2ce0, &local_40, 0x80000013, 12, 0, sub_143dfd840, 68);
    local_40 = 424;
    sub_14129d500(&g_1498c7250, 0x9b7c2ce0, &local_40, 0x80000013, 2, 0, sub_14161b8f0, 68);
    local_40 = 505;
    sub_14129d500(&g_1498c7270, 0x82782f9a, &local_40, 0x80000011, 4, 1, sub_14509a2d0, 0);
    local_40 = 505;
    sub_14129d500(&g_1498c7290, 0xbed37a21, &local_40, 0x80000011, 4, 1, sub_140f5be00, 0);
    local_40 = 7;
    sub_14129d500(&g_1498c72b0, 0xbcfa81b5, &local_40, 0x80000015, 0, 2, sub_143dfd8f0, 0);
    local_40 = 46;
    sub_14129d500(&g_1498c72d0, 0x5d09fe4c, &local_40, 0x80000006, 1, 1, sub_14011bc90, 84);
    local_40 = 46;
    sub_14129d500(&g_1498c72f0, 0x290e3c07, &local_40, 0x80000014, 1, 1, sub_143dfd960, 68);
    local_40 = 369;
    sub_14129d500(&g_1498c7310, 0x31f3b4b8, &local_40, 0x80000011, 2, 1, sub_143dfd990, 0);
    return;
}

void sub_145db6360(void *a1, void *a2, void *a3)
{
    if (*(int32_u *)&g_1498c7370 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c7370);
        if (*(uint32_u *)&g_1498c7370 == -1) {
            *(uint32_u *)&g_1498c7354 = 0;
            *(uint64_u *)&g_1498c734c = 0;
            *(uint32_u *)&g_1498c736c = 0;
            *(uint64_u *)&g_1498c7364 = 0;
            sub_1455db934(&g_1498c7370);
        }
    }
    sub_1418e8ff0(&g_1498c7340, 0xe9cbac7d3c45698, 0, 34, 16, 2, 1);
    sub_1418e8ff0(&g_1498c7358, 0x477e620e346fee8d, *(uint32_u *)a3, 132, 16, 2, 21);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 16;
    *(uint64_u *)a1 = 1;
    *(uint64_u *)a2 = 1;
    return;
}
