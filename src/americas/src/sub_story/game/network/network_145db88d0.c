#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db88d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/stats/stats_14209dfb0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df8290.h"
#include "americas/src/sub_story/game/network/network_143df82a0.h"
#include "americas/src/sub_story/game/network/network_143df82b0.h"
#include "americas/src/sub_story/game/network/network_143df82c0.h"
#include "americas/src/sub_story/game/network/network_143df82e0.h"
#include "americas/src/sub_story/game/network/network_143df83a0.h"
#include "americas/src/sub_story/game/network/network_143df8650.h"
#include "americas/src/sub_story/game/network/network_143df8700.h"
#include "americas/src/sub_story/game/network/network_143df87e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145b61570.h"

void sub_145db88d0(void *a1, uint64_t a2)
{
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&local_58[8] = a2;
    if (*(int32_u *)&g_1498c5840 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5840);
        if (*(uint32_u *)&g_1498c5840 == -1) {
            *(uint64_u *)&g_1498c57b0 = 0xffff0000;
            *(uint128_t *)&g_1498c57a0 = 0;
            *(uint32_u *)&g_1498c57b8 = 0xffffffff;
            *(uint128_u *)&g_1498c57bc = 0;
            *(uint64_u *)&g_1498c57ca = 0;
            *(uint32_u *)&g_1498c57d2 = 0xffff;
            *(uint16_u *)&g_1498c57d6 = 0;
            *(uint32_u *)&g_1498c57d8 = 0xffffffff;
            *(uint128_u *)&g_1498c57dc = 0;
            *(uint64_u *)&g_1498c57ea = 0;
            *(uint32_u *)&g_1498c57f2 = 0xffff;
            *(uint16_u *)&g_1498c57f6 = 0;
            *(uint32_u *)&g_1498c57f8 = 0xffffffff;
            *(uint128_u *)&g_1498c57fc = 0;
            *(uint64_u *)&g_1498c580a = 0;
            *(uint32_u *)&g_1498c5812 = 0xffff;
            *(uint16_u *)&g_1498c5816 = 0;
            *(uint32_u *)&g_1498c5818 = 0xffffffff;
            *(uint64_u *)&g_1498c582a = 0;
            *(uint128_u *)&g_1498c581c = 0;
            *(uint32_u *)&g_1498c5832 = 0xffff;
            *(uint16_u *)&g_1498c5836 = 0;
            *(uint64_u *)&g_1498c5838 = 0xffffffff;
            sub_1455db934(&g_1498c5840);
        }
    }
    *(uint64_u *)local_58 = 112;
    sub_14129d500(&g_1498c57a0, 0x9b7c2ce0, local_58, 0x80000013, 2, 0, sub_143df83a0, 4);
    *(uint64_u *)local_58 = 624;
    sub_14129d500(&g_1498c57c0, 0x9b7c2ce0, local_58, 0x80000013, 3, 0, sub_143df8540, 4);
    *(uint64_u *)local_58 = 113;
    sub_14129d500(&g_1498c57e0, 0x8748744c, local_58, 0x80000011, 2, 1, sub_143df8670, 4);
    *(uint64_u *)local_58 = 624;
    sub_14129d500(&g_1498c5800, 0x8f806c86, local_58, 0x80000013, 3, 0, sub_143df8750, 4);
    *(uint64_u *)local_58 = 112;
    sub_14129d500(&g_1498c5820, 0x647cd57e, local_58, 0x80000013, 2, 0, sub_143df87f0, 4);
    *(uint32_u *)a1 = 24;
    *(uint64_u *)local_58 = 2;
    sub_140070a30(&local_48, local_58, 24, 0);
    *(uint64_u *)*(uint64_u *)&local_58[8] = local_48;
    return;
}

void sub_145db8b90(void)
{
    uint64_t local_8;

    if (*(int32_u *)&g_1498c5870 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5870);
        if (*(uint32_u *)&g_1498c5870 == -1) {
            *(uint64_u *)&g_1498c5860 = 0xffff0000;
            *(uint128_t *)&g_1498c5850 = 0;
            *(uint64_u *)&g_1498c5868 = 0xffffffff;
            sub_1455db934(&g_1498c5870);
        }
    }
    local_8 = 3505;
    sub_14129d500(&g_1498c5850, 0x11f68d6f, &local_8, 0x8000000b, 3, 1, sub_145b61570, 20);
    return;
}

void sub_145db8c50(void *a1, void *a2, void *a3)
{
    uint32_t v1;

    if (*(int32_u *)&g_1498c58b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c58b0);
        if (*(uint32_u *)&g_1498c58b0 == -1) {
            *(uint32_u *)&g_1498c5894 = 0;
            *(uint64_u *)&g_1498c588c = 0;
            *(uint32_u *)&g_1498c58ac = 0;
            *(uint64_u *)&g_1498c58a4 = 0;
            sub_1455db934(&g_1498c58b0);
        }
    }
    sub_1418e8ff0(&g_1498c5880, 0x229c53203d001a81, *(uint32_u *)a3, 140, 8, 3, 32);
    v1 = *(uint32_u *)a3 + 8;
    *(uint32_u *)a3 = v1;
    sub_1418e8ff0(&g_1498c5898, 0xa6114b35da11140, v1, 140, 8, 3, 32);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 8;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 2;
    return;
}

void sub_145db8d50(void *a1, void *a2)
{
    uint64_t local_40;

    if (*(int32_u *)&g_1498c5960 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5960);
        if (*(uint32_u *)&g_1498c5960 == -1) {
            *(uint64_u *)&g_1498c58d0 = 0xffff0000;
            *(uint128_t *)&g_1498c58c0 = 0;
            *(uint32_u *)&g_1498c58d8 = 0xffffffff;
            *(uint128_u *)&g_1498c58dc = 0;
            *(uint64_u *)&g_1498c58ea = 0;
            *(uint32_u *)&g_1498c58f2 = 0xffff;
            *(uint16_u *)&g_1498c58f6 = 0;
            *(uint32_u *)&g_1498c58f8 = 0xffffffff;
            *(uint128_u *)&g_1498c58fc = 0;
            *(uint64_u *)&g_1498c590a = 0;
            *(uint32_u *)&g_1498c5912 = 0xffff;
            *(uint16_u *)&g_1498c5916 = 0;
            *(uint32_u *)&g_1498c5918 = 0xffffffff;
            *(uint128_u *)&g_1498c591c = 0;
            *(uint64_u *)&g_1498c592a = 0;
            *(uint32_u *)&g_1498c5932 = 0xffff;
            *(uint16_u *)&g_1498c5936 = 0;
            *(uint32_u *)&g_1498c5938 = 0xffffffff;
            *(uint64_u *)&g_1498c594a = 0;
            *(uint128_u *)&g_1498c593c = 0;
            *(uint32_u *)&g_1498c5952 = 0xffff;
            *(uint16_u *)&g_1498c5956 = 0;
            *(uint64_u *)&g_1498c5958 = 0xffffffff;
            sub_1455db934(&g_1498c5960);
        }
    }
    local_40 = 3496;
    sub_14129d500(&g_1498c58c0, 0x9b7c2ce0, &local_40, 0x80000013, 3, 0, sub_14209dfb0, 68);
    local_40 = 424;
    sub_14129d500(&g_1498c5920, 0xa38b18f9, &local_40, 0x80000013, 2, 0, sub_143df82a0, 68);
    local_40 = 424;
    sub_14129d500(&g_1498c5940, 0x5b663d53, &local_40, 0x80000013, 2, 0, sub_143df82b0, 68);
    local_40 = 46;
    sub_14129d500(&g_1498c58e0, 0x52dd41bc, &local_40, 0x80000000, 1, 1, sub_143df82c0, 68);
    local_40 = 46;
    sub_14129d500(&g_1498c5900, 0x260d3523, &local_40, 0x80000000, 1, 1, sub_143df82e0, 68);
    *(uint32_u *)a1 = 16;
    *(uint64_u *)a2 = 18;
    return;
}

void sub_145db8fe0(void *a1)
{
    v256_t v1, v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (*(int32_u *)&g_1498c59b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c59b0);
        if (*(uint32_u *)&g_1498c59b0 == -1) {
            sub_141b68800(local_58, 0xea990dd02430fc1f, 0x80000000, 1, 3, 0);
            sub_141b68800(local_38, 0x44e8c8817b223945, 0x80000000, 2, 4, 0);
            v1 = *(v256_u *)local_58;
            v2 = *(v256_u *)local_38;
            *(uint64_u *)&g_1498c5968 = 0x200000002;
            *(v256_u *)&g_1498c5970 = v1;
            *(v256_u *)&g_1498c5990 = v2;
            ((int32_t (*)(FD_ANYARGS))atexit)(sub_143df8290, 69, 0, 2);
            sub_1455db934(&g_1498c59b0);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c596c;
    return;
}
