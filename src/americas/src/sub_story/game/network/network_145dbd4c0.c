#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbd4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145dbd4c0(void)
{
    uint64_t local_48;

    if (*(int32_u *)&g_1498c61f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c61f0);
        if (*(uint32_u *)&g_1498c61f0 == -1) {
            *(uint64_u *)&g_1498c60a0 = 0xffff0000;
            *(uint128_t *)&g_1498c6090 = 0;
            *(uint32_u *)&g_1498c60a8 = 0xffffffff;
            *(uint128_u *)&g_1498c60ac = 0;
            *(uint64_u *)&g_1498c60ba = 0;
            *(uint32_u *)&g_1498c60c2 = 0xffff;
            *(uint16_u *)&g_1498c60c6 = 0;
            *(uint32_u *)&g_1498c60c8 = 0xffffffff;
            *(uint128_u *)&g_1498c60cc = 0;
            *(uint64_u *)&g_1498c60da = 0;
            *(uint32_u *)&g_1498c60e2 = 0xffff;
            *(uint16_u *)&g_1498c60e6 = 0;
            *(uint32_u *)&g_1498c60e8 = 0xffffffff;
            *(uint128_u *)&g_1498c60ec = 0;
            *(uint64_u *)&g_1498c60fa = 0;
            *(uint32_u *)&g_1498c6102 = 0xffff;
            *(uint16_u *)&g_1498c6106 = 0;
            *(uint32_u *)&g_1498c6108 = 0xffffffff;
            *(uint64_u *)&g_1498c611a = 0;
            *(uint128_u *)&g_1498c610c = 0;
            *(uint32_u *)&g_1498c6122 = 0xffff;
            *(uint16_u *)&g_1498c6126 = 0;
            *(uint32_u *)&g_1498c6128 = 0xffffffff;
            *(uint64_u *)&g_1498c613a = 0;
            *(uint128_u *)&g_1498c612c = 0;
            *(uint32_u *)&g_1498c6142 = 0xffff;
            *(uint16_u *)&g_1498c6146 = 0;
            *(uint32_u *)&g_1498c6148 = 0xffffffff;
            *(uint64_u *)&g_1498c615a = 0;
            *(uint128_u *)&g_1498c614c = 0;
            *(uint32_u *)&g_1498c6162 = 0xffff;
            *(uint16_u *)&g_1498c6166 = 0;
            *(uint32_u *)&g_1498c6168 = 0xffffffff;
            *(uint128_u *)&g_1498c616c = 0;
            *(uint64_u *)&g_1498c617a = 0;
            *(uint32_u *)&g_1498c6182 = 0xffff;
            *(uint16_u *)&g_1498c6186 = 0;
            *(uint32_u *)&g_1498c6188 = 0xffffffff;
            *(uint64_u *)&g_1498c619a = 0;
            *(uint128_u *)&g_1498c618c = 0;
            *(uint32_u *)&g_1498c61a2 = 0xffff;
            *(uint16_u *)&g_1498c61a6 = 0;
            *(uint32_u *)&g_1498c61a8 = 0xffffffff;
            *(uint64_u *)&g_1498c61ba = 0;
            *(uint128_u *)&g_1498c61ac = 0;
            *(uint32_u *)&g_1498c61c2 = 0xffff;
            *(uint16_u *)&g_1498c61c6 = 0;
            *(uint32_u *)&g_1498c61c8 = 0xffffffff;
            *(uint64_u *)&g_1498c61da = 0;
            *(uint128_u *)&g_1498c61cc = 0;
            *(uint32_u *)&g_1498c61e2 = 0xffff;
            *(uint16_u *)&g_1498c61e6 = 0;
            *(uint64_u *)&g_1498c61e8 = 0xffffffff;
            sub_1455db934(&g_1498c61f0);
        }
    }
    local_48 = 3504;
    sub_14129d500(&g_1498c6090, 0x89923fd2, &local_48, 0x80000013, 3, 0, sub_140004380, 48);
    local_48 = 48;
    sub_14129d500(&g_1498c60b0, 0xc61c6527, &local_48, 0x80000013, 1, 0, sub_140004380, 48);
    local_48 = 433;
    sub_14129d500(&g_1498c60d0, 0xb99e1747, &local_48, 0x80000011, 2, 1, sub_140004380, 48);
    local_48 = 54;
    sub_14129d500(&g_1498c60f0, 0x61b0768, &local_48, 0x80000000, 1, 1, sub_140004380, 48);
    local_48 = 432;
    sub_14129d500(&g_1498c6110, 0x31fde548, &local_48, 0x80000013, 2, 0, sub_140004380, 48);
    local_48 = 49;
    sub_14129d500(&g_1498c6130, 0x728af093, &local_48, 0x80000011, 1, 1, sub_140004380, 48);
    local_48 = 49;
    sub_14129d500(&g_1498c6150, 0x3b7dd36f, &local_48, 0x80000011, 1, 1, sub_140004380, 48);
    local_48 = 438;
    sub_14129d500(&g_1498c6170, 0x9816cebe, &local_48, 0x80000000, 2, 1, sub_140004380, 48);
    local_48 = 54;
    sub_14129d500(&g_1498c6190, 0x4091e5e8, &local_48, 0x80000000, 1, 1, sub_140004380, 48);
    local_48 = 54;
    sub_14129d500(&g_1498c61b0, 0xf776bdce, &local_48, 0x80000000, 1, 1, sub_140004380, 48);
    local_48 = 3504;
    sub_14129d500(&g_1498c61d0, 0xe6acd497, &local_48, 0x80000013, 3, 0, sub_140004380, 48);
    return;
}

void sub_145dbd940(void)
{
    uint64_t local_38;

    if (*(int32_u *)&g_1498c6260 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6260);
        if (*(uint32_u *)&g_1498c6260 == -1) {
            *(uint64_u *)&g_1498c6210 = 0xffff0000;
            *(uint128_t *)&g_1498c6200 = 0;
            *(uint32_u *)&g_1498c6218 = 0xffffffff;
            *(uint128_u *)&g_1498c621c = 0;
            *(uint64_u *)&g_1498c622a = 0;
            *(uint32_u *)&g_1498c6232 = 0xffff;
            *(uint16_u *)&g_1498c6236 = 0;
            *(uint32_u *)&g_1498c6238 = 0xffffffff;
            *(uint128_u *)&g_1498c623c = 0;
            *(uint64_u *)&g_1498c624a = 0;
            *(uint32_u *)&g_1498c6252 = 0xffff;
            *(uint16_u *)&g_1498c6256 = 0;
            *(uint64_u *)&g_1498c6258 = 0xffffffff;
            sub_1455db934(&g_1498c6260);
        }
    }
    local_38 = 55;
    sub_14129d500(&g_1498c6200, 0x9dfc4e66, &local_38, 0x80000021, 1, 1, sub_140004380, 48);
    local_38 = 438;
    sub_14129d500(&g_1498c6220, 0x52dd41bc, &local_38, 0x80000000, 2, 1, sub_140004380, 48);
    local_38 = 438;
    sub_14129d500(&g_1498c6240, 0x260d3523, &local_38, 0x80000000, 2, 1, sub_140004380, 48);
    return;
}
