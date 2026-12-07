#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db90e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df74c0.h"
#include "americas/src/sub_story/game/network/network_143df74d0.h"
#include "americas/src/sub_story/game/network/network_143df75f0.h"
#include "americas/src/sub_story/game/network/network_143df7bc0.h"
#include "americas/src/sub_story/game/network/network_143df7da0.h"
#include "americas/src/sub_story/game/network/network_143df7f40.h"
#include "americas/src/sub_story/game/network/network_143df7fe0.h"
#include "americas/src/sub_story/game/network/network_143df80e0.h"
#include "americas/src/sub_story/game/network/network_143df8160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db90e0(uint64_t a1, uint64_t a2)
{
    uint8_t local_60[24];
    uint64_t local_48;

    *(uint64_u *)&local_60[16] = a2;
    *(uint64_u *)&local_60[8] = a1;
    if (*(int32_u *)&g_1498c56c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c56c0);
        if (*(uint32_u *)&g_1498c56c0 == -1) {
            *(uint64_u *)&g_1498c54b0 = 0xffff0000;
            *(uint128_t *)&g_1498c54a0 = 0;
            *(uint32_u *)&g_1498c54b8 = 0xffffffff;
            *(uint128_u *)&g_1498c54bc = 0;
            *(uint64_u *)&g_1498c54ca = 0;
            *(uint32_u *)&g_1498c54d2 = 0xffff;
            *(uint16_u *)&g_1498c54d6 = 0;
            *(uint32_u *)&g_1498c54d8 = 0xffffffff;
            *(uint128_u *)&g_1498c54dc = 0;
            *(uint64_u *)&g_1498c54ea = 0;
            *(uint32_u *)&g_1498c54f2 = 0xffff;
            *(uint16_u *)&g_1498c54f6 = 0;
            *(uint32_u *)&g_1498c54f8 = 0xffffffff;
            *(uint128_u *)&g_1498c54fc = 0;
            *(uint64_u *)&g_1498c550a = 0;
            *(uint32_u *)&g_1498c5512 = 0xffff;
            *(uint16_u *)&g_1498c5516 = 0;
            *(uint32_u *)&g_1498c5518 = 0xffffffff;
            *(uint64_u *)&g_1498c552a = 0;
            *(uint128_u *)&g_1498c551c = 0;
            *(uint32_u *)&g_1498c5532 = 0xffff;
            *(uint16_u *)&g_1498c5536 = 0;
            *(uint32_u *)&g_1498c5538 = 0xffffffff;
            *(uint64_u *)&g_1498c554a = 0;
            *(uint128_u *)&g_1498c553c = 0;
            *(uint32_u *)&g_1498c5552 = 0xffff;
            *(uint16_u *)&g_1498c5556 = 0;
            *(uint32_u *)&g_1498c5558 = 0xffffffff;
            *(uint64_u *)&g_1498c556a = 0;
            *(uint128_u *)&g_1498c555c = 0;
            *(uint32_u *)&g_1498c5572 = 0xffff;
            *(uint16_u *)&g_1498c5576 = 0;
            *(uint32_u *)&g_1498c5578 = 0xffffffff;
            *(uint128_u *)&g_1498c557c = 0;
            *(uint64_u *)&g_1498c558a = 0;
            *(uint32_u *)&g_1498c5592 = 0xffff;
            *(uint16_u *)&g_1498c5596 = 0;
            *(uint32_u *)&g_1498c5598 = 0xffffffff;
            *(uint64_u *)&g_1498c55aa = 0;
            *(uint128_u *)&g_1498c559c = 0;
            *(uint32_u *)&g_1498c55b2 = 0xffff;
            *(uint16_u *)&g_1498c55b6 = 0;
            *(uint32_u *)&g_1498c55b8 = 0xffffffff;
            *(uint64_u *)&g_1498c55ca = 0;
            *(uint128_u *)&g_1498c55bc = 0;
            *(uint32_u *)&g_1498c55d2 = 0xffff;
            *(uint16_u *)&g_1498c55d6 = 0;
            *(uint32_u *)&g_1498c55d8 = 0xffffffff;
            *(uint64_u *)&g_1498c55ea = 0;
            *(uint128_u *)&g_1498c55dc = 0;
            *(uint32_u *)&g_1498c55f2 = 0xffff;
            *(uint16_u *)&g_1498c55f6 = 0;
            *(uint32_u *)&g_1498c55f8 = 0xffffffff;
            *(uint64_u *)&g_1498c560a = 0;
            *(uint128_u *)&g_1498c55fc = 0;
            *(uint32_u *)&g_1498c5612 = 0xffff;
            *(uint16_u *)&g_1498c5616 = 0;
            *(uint32_u *)&g_1498c5618 = 0xffffffff;
            *(uint64_u *)&g_1498c562a = 0;
            *(uint128_u *)&g_1498c561c = 0;
            *(uint32_u *)&g_1498c5632 = 0xffff;
            *(uint16_u *)&g_1498c5636 = 0;
            *(uint32_u *)&g_1498c5638 = 0xffffffff;
            *(uint64_u *)&g_1498c564a = 0;
            *(uint128_u *)&g_1498c563c = 0;
            *(uint32_u *)&g_1498c5652 = 0xffff;
            *(uint16_u *)&g_1498c5656 = 0;
            *(uint32_u *)&g_1498c5658 = 0xffffffff;
            *(uint64_u *)&g_1498c566a = 0;
            *(uint128_u *)&g_1498c565c = 0;
            *(uint32_u *)&g_1498c5672 = 0xffff;
            *(uint16_u *)&g_1498c5676 = 0;
            *(uint32_u *)&g_1498c5678 = 0xffffffff;
            *(uint64_u *)&g_1498c568a = 0;
            *(uint128_u *)&g_1498c567c = 0;
            *(uint32_u *)&g_1498c5692 = 0xffff;
            *(uint16_u *)&g_1498c5696 = 0;
            *(uint32_u *)&g_1498c5698 = 0xffffffff;
            *(uint64_u *)&g_1498c56aa = 0;
            *(uint128_u *)&g_1498c569c = 0;
            *(uint32_u *)&g_1498c56b2 = 0xffff;
            *(uint16_u *)&g_1498c56b6 = 0;
            *(uint64_u *)&g_1498c56b8 = 0xffffffff;
            sub_1455db934(&g_1498c56c0);
        }
    }
    *(uint64_u *)local_60 = 48;
    sub_14129d500(&g_1498c54a0, 0x9b7c2ce0, local_60, 0x80000013, 1, 0, sub_143df7500, 4);
    *(uint64_u *)local_60 = 433;
    sub_14129d500(&g_1498c54c0, 0x89923fd2, local_60, 0x8000000b, 2, 1, sub_143df7620, 20);
    *(uint64_u *)local_60 = 54;
    sub_14129d500(&g_1498c5520, 0x61b0768, local_60, 0x80000000, 1, 1, sub_143df7760, 20);
    *(uint64_u *)local_60 = 48;
    sub_14129d500(&g_1498c5540, 0xc61c6527, local_60, 0x80000013, 1, 0, sub_143df77f0, 20);
    *(uint64_u *)local_60 = 433;
    sub_14129d500(&g_1498c5560, 0xb99e1747, local_60, 0x80000011, 2, 1, sub_143df7890, 20);
    *(uint64_u *)local_60 = 433;
    sub_14129d500(&g_1498c5580, 0xf9dbb2bb, local_60, 0x8000000b, 2, 1, sub_143df7a50, 20);
    *(uint64_u *)local_60 = 3184;
    sub_14129d500(&g_1498c55a0, 0x8e5bd2c7, local_60, 0x80000013, 3, 0, sub_143df7b30, 20);
    *(uint64_u *)local_60 = 432;
    sub_14129d500(&g_1498c55c0, 0x31fde548, local_60, 0x80000013, 2, 0, sub_143df7bf0, 20);
    *(uint64_u *)local_60 = 112;
    sub_14129d500(&g_1498c55e0, 0xc2d56cf9, local_60, 0x80000013, 2, 0, sub_143df7d10, 20);
    *(uint64_u *)local_60 = 944;
    sub_14129d500(&g_1498c5640, 0xedddfa98, local_60, 0x80000013, 3, 0, sub_143df7eb0, 20);
    *(uint64_u *)local_60 = 49;
    sub_14129d500(&g_1498c5600, 0x728af093, local_60, 0x80000011, 1, 1, sub_142bbcfe0, 20);
    *(uint64_u *)local_60 = 49;
    sub_14129d500(&g_1498c5620, 0x3b7dd36f, local_60, 0x80000011, 1, 1, sub_142bbcfe0, 20);
    *(uint64_u *)local_60 = 118;
    sub_14129d500(&g_1498c54e0, 0x9816cebe, local_60, 0x80000000, 2, 1, sub_143df7f50, 20);
    *(uint64_u *)local_60 = 3184;
    sub_14129d500(&g_1498c5500, 0xe6acd497, local_60, 0x80000013, 3, 0, sub_143df8050, 20);
    *(uint64_u *)local_60 = 49;
    sub_14129d500(&g_1498c5660, 0x8e244a88, local_60, 0x8000000b, 1, 1, sub_143df80e0, 20);
    *(uint64_u *)local_60 = 49;
    sub_14129d500(&g_1498c5680, 0x56ba4f1e, local_60, 0x80000011, 1, 1, sub_142bbcfe0, 20);
    *(uint64_u *)local_60 = 54;
    sub_14129d500(&g_1498c56a0, 0x76ccbbaf, local_60, 0x80000000, 1, 1, sub_143df8160, 20);
    *(uint32_u *)*(uint64_u *)&local_60[8] = 16;
    *(uint64_u *)local_60 = 2;
    sub_140070a30(&local_48, local_60, 16, 0);
    *(uint64_u *)*(uint64_u *)&local_60[16] = local_48;
    return;
}

void sub_145db9820(void *a1)
{
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (*(int32_u *)&g_1498c5790 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c5790);
        if (*(uint32_u *)&g_1498c5790 == -1) {
            sub_141b68800(local_e0, 0x92bd65715d35bcb6, 0x80000000, 2, 3, 4);
            sub_141b68800(local_c0, 0xb8d2d6e6754f06e6, 0x80000011, 11, 0xffffffff, 0);
            sub_141b68800(local_a0, 0xa27e12e959df583f, 0x80000011, 12, 0xffffffff, 0);
            sub_141b68800(local_80, 0x922688ca7109ce81, 0x8000000b, 14, 0xffffffff, 0);
            sub_141b68800(local_60, 0x7b57a2ee8701db6a, 0x80000011, 15, 0xffffffff, 0);
            sub_141b68800(local_40, 0x4b3955383a73cd7c, 0x80000000, 16, 0xffffffff, 0);
            *(uint32_u *)&g_1498c56c8 = 6;
            memcpy(&g_1498c56d0, local_e0, 192);
            *(uint32_u *)&g_1498c56cc = 6;
            atexit(sub_143df74c0);
            sub_1455db934(&g_1498c5790);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c56cc;
    return;
}
