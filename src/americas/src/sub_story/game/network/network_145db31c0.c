#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db31c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f440.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1400.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/script/script_141565380.h"
#include "americas/src/sub_story/game/script/script_141979f80.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143e07f60.h"
#include "americas/src/sub_story/game/physics/physics_143e07f70.h"
#include "americas/src/sub_story/game/physics/physics_143e08080.h"
#include "americas/src/sub_story/game/physics/physics_143e08140.h"
#include "americas/src/sub_story/game/physics/physics_143e08470.h"
#include "americas/src/sub_story/game/script/script_1452ff810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db31c0(uint64_t a1, uint64_t a2)
{
    uint8_t local_60[24];
    uint64_t local_48;

    *(uint64_u *)&local_60[8] = a1;
    *(uint64_u *)&local_60[16] = a2;
    *(uint64_u *)local_60 = 1456;
    sub_14129d500(&g_1498c6d80, 0x9b7c2ce0, local_60, 0x80000013, 3, 0, sub_1452ff810, 4);
    *(uint64_u *)local_60 = 48;
    sub_14129d500(&g_1498c6da0, 0xd9508b7c, local_60, 0x80000013, 1, 0, 0, 20);
    *(uint64_u *)local_60 = 438;
    sub_14129d500(&g_1498c6dc0, 0xa69bfdb, local_60, 0x80000002, 2, 1, sub_14138bf00, 0);
    *(uint64_u *)local_60 = 438;
    sub_14129d500(&g_1498c6de0, 0x31fde548, local_60, 0x80000002, 2, 1, sub_141565380, 0);
    *(uint64_u *)local_60 = 54;
    sub_14129d500(&g_1498c6e40, 0x7a3f4aee, local_60, 0x80000014, 1, 1, sub_141979f80, 4);
    *(uint64_u *)local_60 = 433;
    sub_14129d500(&g_1498c6ea0, 0xfa15a6e7, local_60, 0x80000011, 2, 1, sub_140c2f440, 20);
    *(uint64_u *)local_60 = 49;
    sub_14129d500(&g_1498c6ec0, 0xed9ab3da, local_60, 0x8000000b, 1, 1, sub_143e08000, 20);
    *(uint64_u *)local_60 = 433;
    sub_14129d500(&g_1498c6ee0, 0x82782f9a, local_60, 0x80000011, 2, 1, sub_1410a1400, 0);
    *(uint64_u *)local_60 = 433;
    sub_14129d500(&g_1498c6f00, 0xbed37a21, local_60, 0x80000011, 2, 1, sub_143e08110, 0);
    *(uint64_u *)local_60 = 438;
    sub_14129d500(&g_1498c6e00, 0x553bf5c1, local_60, 0x80000002, 2, 1, sub_143e08150, 0);
    *(uint64_u *)local_60 = 3510;
    sub_14129d500(&g_1498c6e20, 0x553bf5c1, local_60, 0x80000002, 3, 1, sub_143e08380, 0);
    *(uint64_u *)local_60 = 54;
    sub_14129d500(&g_1498c6e60, 0x9dfc41ef, local_60, 0x8000001a, 1, 1, sub_143e08580, 4);
    *(uint64_u *)local_60 = 54;
    sub_14129d500(&g_1498c6e80, 0xf6a4f8af, local_60, 0x80000000, 1, 1, sub_143e086c0, 4);
    *(uint32_u *)*(uint64_u *)&local_60[8] = 48;
    *(uint64_u *)local_60 = 18;
    sub_140070a30(&local_48, local_60, 48, 0);
    *(uint64_u *)*(uint64_u *)&local_60[16] = local_48;
    return;
}

void sub_145db3580(void *a1)
{
    v256_t v1, v2;
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (*(int32_u *)&g_1498c6f70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6f70);
        if (*(uint32_u *)&g_1498c6f70 == -1) {
            sub_141b68800(local_60, 0xbcb6588b944edd73, 0x8000001a, 7, 0xffffffff, 0);
            sub_141b68800(local_40, 0xe162cefc04100127, 0x80000000, 8, 0xffffffff, 0);
            v1 = *(v256_u *)local_60;
            v2 = *(v256_u *)local_40;
            *(uint64_u *)&g_1498c6f28 = 0x200000002;
            *(v256_u *)&g_1498c6f30 = v1;
            *(v256_u *)&g_1498c6f50 = v2;
            ((int32_t (*)(FD_ANYARGS))atexit)(sub_143e07f60, 39, 0, 8);
            sub_1455db934(&g_1498c6f70);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c6f2c;
    return;
}
