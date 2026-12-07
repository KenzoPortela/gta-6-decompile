#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dbbc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/network/network_140ee2010.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_1412de5b0.h"
#include "americas/src/sub_story/game/network/network_1417b1cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141806590.h"
#include "americas/src/sub_story/game/network/network_14184ce10.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_14209dca0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df4400.h"
#include "americas/src/sub_story/game/network/network_143df4410.h"
#include "americas/src/sub_story/game/network/network_143df4420.h"
#include "americas/src/sub_story/game/network/network_143df4570.h"
#include "americas/src/sub_story/game/network/network_143df46c0.h"
#include "americas/src/sub_story/game/network/network_143df4750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b61fe0.h"

void sub_145dbbc50(void *a1, void *a2)
{
    uint64_t local_48;

    if (*(int32_u *)&g_1498c9ef0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c9ef0);
        if (*(uint32_u *)&g_1498c9ef0 == -1) {
            *(uint64_u *)&g_1498c9e20 = 0xffff0000;
            *(uint128_t *)&g_1498c9e10 = 0;
            *(uint32_u *)&g_1498c9e28 = 0xffffffff;
            *(uint128_u *)&g_1498c9e2c = 0;
            *(uint64_u *)&g_1498c9e3a = 0;
            *(uint32_u *)&g_1498c9e42 = 0xffff;
            *(uint16_u *)&g_1498c9e46 = 0;
            *(uint32_u *)&g_1498c9e48 = 0xffffffff;
            *(uint128_u *)&g_1498c9e4c = 0;
            *(uint64_u *)&g_1498c9e5a = 0;
            *(uint32_u *)&g_1498c9e62 = 0xffff;
            *(uint16_u *)&g_1498c9e66 = 0;
            *(uint32_u *)&g_1498c9e68 = 0xffffffff;
            *(uint128_u *)&g_1498c9e6c = 0;
            *(uint64_u *)&g_1498c9e7a = 0;
            *(uint32_u *)&g_1498c9e82 = 0xffff;
            *(uint16_u *)&g_1498c9e86 = 0;
            *(uint32_u *)&g_1498c9e88 = 0xffffffff;
            *(uint64_u *)&g_1498c9e9a = 0;
            *(uint128_u *)&g_1498c9e8c = 0;
            *(uint32_u *)&g_1498c9ea2 = 0xffff;
            *(uint16_u *)&g_1498c9ea6 = 0;
            *(uint32_u *)&g_1498c9ea8 = 0xffffffff;
            *(uint64_u *)&g_1498c9eba = 0;
            *(uint128_u *)&g_1498c9eac = 0;
            *(uint32_u *)&g_1498c9ec2 = 0xffff;
            *(uint16_u *)&g_1498c9ec6 = 0;
            *(uint32_u *)&g_1498c9ec8 = 0xffffffff;
            *(uint64_u *)&g_1498c9eda = 0;
            *(uint128_u *)&g_1498c9ecc = 0;
            *(uint32_u *)&g_1498c9ee2 = 0xffff;
            *(uint16_u *)&g_1498c9ee6 = 0;
            *(uint64_u *)&g_1498c9ee8 = 0xffffffff;
            sub_1455db934(&g_1498c9ef0);
        }
    }
    local_48 = 41;
    sub_14129d500(&g_1498c9e10, 0x65526783, &local_48, 0x80000011, 1, 1, sub_143df4b10, 68);
    local_48 = 7;
    sub_14129d500(&g_1498c9e30, 0x3c453205, &local_48, 0x8000003b, 0, 1, sub_143df4400, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c9e50, 0x82782f9a, &local_48, 0x80000011, 2, 1, sub_14209dca0, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c9e70, 0xbed37a21, &local_48, 0x80000011, 2, 1, sub_1417b1cf0, 0);
    local_48 = 489;
    sub_14129d500(&g_1498c9e90, 0xfa15a6e7, &local_48, 0x80000011, 2, 1, sub_143df4c00, 68);
    local_48 = 425;
    sub_14129d500(&g_1498c9eb0, 0xfa15a6e7, &local_48, 0x80000011, 2, 1, sub_143df4ca0, 84);
    local_48 = 46;
    sub_14129d500(&g_1498c9ed0, 0x5d09fe4c, &local_48, 0x80000006, 1, 1, sub_143df4cd0, 84);
    *(uint32_u *)a1 = 8;
    *(uint64_u *)a2 = 10;
    return;
}

void sub_145dbbfa0(void *a1)
{
    v256_t v1, v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (*(int32_u *)&g_1498c9f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c9f40);
        if (*(uint32_u *)&g_1498c9f40 == -1) {
            sub_141b68800(local_58, 0xaaf518888e2548ea, 0x80000011, 0, 0xffffffff, 0);
            sub_141b68800(local_38, 0xc72f8cd48fcb0b32, 0x8000003b, 1, 0xffffffff, 2);
            v1 = *(v256_u *)local_58;
            v2 = *(v256_u *)local_38;
            *(uint64_u *)&g_1498c9ef8 = 0x200000002;
            *(v256_u *)&g_1498c9f00 = v1;
            *(v256_u *)&g_1498c9f20 = v2;
            ((int32_t (*)(FD_ANYARGS))atexit)(sub_143df4b00, 50, 59, 1);
            sub_1455db934(&g_1498c9f40);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c9efc;
    return;
}

void sub_145dbc0a0(void *a1, void *a2)
{
    uint64_t local_50;
    uint64_t local_48;

    if (*(int32_u *)&g_1498ca070 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498ca070);
        if (*(uint32_u *)&g_1498ca070 == -1) {
            *(uint64_u *)&g_1498c9f60 = 0xffff0000;
            *(uint128_t *)&g_1498c9f50 = 0;
            *(uint32_u *)&g_1498c9f68 = 0xffffffff;
            *(uint128_u *)&g_1498c9f6c = 0;
            *(uint64_u *)&g_1498c9f7a = 0;
            *(uint32_u *)&g_1498c9f82 = 0xffff;
            *(uint16_u *)&g_1498c9f86 = 0;
            *(uint32_u *)&g_1498c9f88 = 0xffffffff;
            *(uint128_u *)&g_1498c9f8c = 0;
            *(uint64_u *)&g_1498c9f9a = 0;
            *(uint32_u *)&g_1498c9fa2 = 0xffff;
            *(uint16_u *)&g_1498c9fa6 = 0;
            *(uint32_u *)&g_1498c9fa8 = 0xffffffff;
            *(uint128_u *)&g_1498c9fac = 0;
            *(uint64_u *)&g_1498c9fba = 0;
            *(uint32_u *)&g_1498c9fc2 = 0xffff;
            *(uint16_u *)&g_1498c9fc6 = 0;
            *(uint32_u *)&g_1498c9fc8 = 0xffffffff;
            *(uint64_u *)&g_1498c9fda = 0;
            *(uint128_u *)&g_1498c9fcc = 0;
            *(uint32_u *)&g_1498c9fe2 = 0xffff;
            *(uint16_u *)&g_1498c9fe6 = 0;
            *(uint32_u *)&g_1498c9fe8 = 0xffffffff;
            *(uint64_u *)&g_1498c9ffa = 0;
            *(uint128_u *)&g_1498c9fec = 0;
            *(uint32_u *)&g_1498ca002 = 0xffff;
            *(uint16_u *)&g_1498ca006 = 0;
            *(uint32_u *)&g_1498ca008 = 0xffffffff;
            *(uint64_u *)&g_1498ca01a = 0;
            *(uint128_u *)&g_1498ca00c = 0;
            *(uint32_u *)&g_1498ca022 = 0xffff;
            *(uint16_u *)&g_1498ca026 = 0;
            *(uint32_u *)&g_1498ca028 = 0xffffffff;
            *(uint128_u *)&g_1498ca02c = 0;
            *(uint64_u *)&g_1498ca03a = 0;
            *(uint32_u *)&g_1498ca042 = 0xffff;
            *(uint16_u *)&g_1498ca046 = 0;
            *(uint32_u *)&g_1498ca048 = 0xffffffff;
            *(uint64_u *)&g_1498ca05a = 0;
            *(uint128_u *)&g_1498ca04c = 0;
            *(uint32_u *)&g_1498ca062 = 0xffff;
            *(uint16_u *)&g_1498ca066 = 0;
            *(uint64_u *)&g_1498ca068 = 0xffffffff;
            sub_1455db934(&g_1498ca070);
        }
    }
    local_50 = 48;
    sub_14129d500(&g_1498c9f50, 0x9b7c2ce0, &local_50, 0x80000013, 1, 0, sub_1412de5b0, 4);
    local_50 = 48;
    sub_14129d500(&g_1498c9f70, 0x1a9b9e7b, &local_50, 0x80000013, 1, 0, sub_140ee2010, 20);
    local_50 = 48;
    sub_14129d500(&g_1498c9fd0, 0x6e96310e, &local_50, 0x80000013, 1, 0, sub_141806590, 4);
    local_50 = 49;
    sub_14129d500(&g_1498c9f90, 0x65526783, &local_50, 0x80000011, 1, 1, sub_143df4420, 4);
    local_50 = 55;
    sub_14129d500(&g_1498c9fb0, 0xd6a72315, &local_50, 0x8000003b, 1, 1, sub_143df4570, 4);
    local_50 = 62;
    sub_14129d500(&g_1498c9ff0, 0x81dfc431, &local_50, 0x8000003c, 1, 1, sub_14184ce10, 0);
    local_50 = 510;
    sub_14129d500(&g_1498ca010, 0x81dfc431, &local_50, 0x8000003c, 2, 1, sub_145b61fe0, 0);
    local_50 = 54;
    sub_14129d500(&g_1498ca030, 0x81dfc431, &local_50, 0x8000003c, 1, 1, sub_143df4730, 0);
    local_50 = 54;
    sub_14129d500(&g_1498ca050, 0x5d09fe4c, &local_50, 0x80000006, 1, 1, sub_143df4750, 20);
    *(uint32_u *)a1 = 48;
    local_50 = 24;
    sub_140070a30(&local_48, &local_50, 48, 0);
    *(uint64_u *)a2 = local_48;
    return;
}

void sub_145dbc4d0(void *a1)
{
    v256_t v1, v2;
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (*(int32_u *)&g_1498ca0c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498ca0c0);
        if (*(uint32_u *)&g_1498ca0c0 == -1) {
            sub_141b68800(local_60, 0xaaf518888e2548ea, 0x80000011, 2, 0xffffffff, 0);
            sub_141b68800(local_40, 0x2b23ebae44b96992, 0x8000003b, 3, 0xffffffff, 0);
            v1 = *(v256_u *)local_60;
            v2 = *(v256_u *)local_40;
            *(uint64_u *)&g_1498ca078 = 0x200000002;
            *(v256_u *)&g_1498ca080 = v1;
            *(v256_u *)&g_1498ca0a0 = v2;
            ((int32_t (*)(FD_ANYARGS))atexit)(sub_143df4410, 146, 59, 3);
            sub_1455db934(&g_1498ca0c0);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498ca07c;
    return;
}
