#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14209b880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6d70.h"
#include "americas/src/sub_story/game/control/control_1409cfb00.h"
#include "americas/src/sub_story/game/camera/camera_140b396d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141043990.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f00.h"
#include "americas/src/sub_story/game/script/script_1414e8eb0.h"
#include "americas/src/sub_story/game/camera/camera_14178c0a0.h"
#include "americas/src/sub_story/game/stats/stats_14209dfd0.h"
#include "americas/src/sub_story/game/network/network_143df4400.h"
#include "americas/src/sub_story/game/network/network_143dfda60.h"
#include "americas/src/sub_story/game/network/network_143dfdb10.h"
#include "americas/src/sub_story/game/network/network_143dfdb30.h"
#include "americas/src/sub_story/game/network/network_143dfdb80.h"
#include "americas/src/sub_story/game/network/network_143dfdba0.h"
#include "americas/src/sub_story/game/network/network_143dfdbb0.h"
#include "americas/src/sub_story/game/network/network_143dfdcd0.h"
#include "americas/src/sub_story/game/network/network_143dfdce0.h"
#include "americas/src/sub_story/game/network/network_143dfdd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14209b880(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = a2;
    *(uint64_u *)&local_58[8] = a1;
    if (*(int32_u *)&g_1498c53a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c53a0);
        if (*(uint32_u *)&g_1498c53a0 == -1) {
            v1 = 28;
            do {
                *(uint128_t *)(g_1498c5004 + v1) = 0;
                *(uint64_u *)(g_1498c5014 + v1) = 0xffff0000;
                *(uint64_u *)(g_1498c501c + v1) = 0xffffffff;
                v1 = v1 + 32;
            } while (v1 != 924);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498c53a0, 0, 255);
        }
    }
    *(uint64_u *)local_58 = 0x9c70;
    sub_14129d500(&g_1498c5020, 0xd57de32, local_58, 0x80000013, 5, 0, sub_1408f6d70, 0);
    *(uint64_u *)local_58 = 624;
    sub_14129d500(&g_1498c5040, 0xc61c6527, local_58, 0x80000013, 3, 0, sub_140b396d0, 0);
    *(uint64_u *)local_58 = 624;
    sub_14129d500(&g_1498c5060, 0x2922ed6, local_58, 0x80000013, 3, 0, sub_1414e8eb0, 0);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498c5080, 0xb2c05922, local_58, 0x80000014, 2, 1, sub_143dfda80, 0);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c50c0, 0x89923fd2, local_58, 0x8000000b, 2, 1, sub_143df4400, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c50e0, 0xc61c6527, local_58, 0x80000013, 1, 0, sub_143dfdb20, 20);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c5100, 0xb99e1747, local_58, 0x80000011, 2, 1, sub_143dfdb50, 20);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498c5120, 0xf9dbb2bb, local_58, 0x8000000b, 2, 1, sub_141406f00, 20);
    *(uint64_u *)local_58 = 3184;
    sub_14129d500(&g_1498c5140, 0x8e5bd2c7, local_58, 0x80000013, 3, 0, sub_140004380, 20);
    *(uint64_u *)local_58 = 432;
    sub_14129d500(&g_1498c5160, 0x31fde548, local_58, 0x80000013, 2, 0, sub_140004380, 20);
    *(uint64_u *)local_58 = 112;
    sub_14129d500(&g_1498c5180, 0xc2d56cf9, local_58, 0x80000013, 2, 0, sub_140004380, 20);
    *(uint64_u *)local_58 = 944;
    sub_14129d500(&g_1498c5220, 0xedddfa98, local_58, 0x80000013, 3, 0, sub_1409cfb00, 20);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c52a0, 0x61b0768, local_58, 0x80000000, 1, 1, sub_141043990, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c52c0, 0xf9dbb2bb, local_58, 0xffffffff, 0xffffffff, 0xffffffff, sub_14178c0d0, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c52e0, 0x8e5bd2c7, local_58, 0xffffffff, 0xffffffff, 0xffffffff, sub_140004380, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c5340, 0x89923fd2, local_58, 0xffffffff, 0xffffffff, 0xffffffff, sub_140004380, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c5360, 0x31fde548, local_58, 0xffffffff, 0xffffffff, 0xffffffff, sub_140004380, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c5380, 0xb99e1747, local_58, 0xffffffff, 0xffffffff, 0xffffffff, sub_14178c0a0, 20);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498c50a0, 0x70b873f8, local_58, 0x8000000b, 1, 1, sub_143dfdb80, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498c51a0, 0x728af093, local_58, 0x80000011, 1, 1, sub_143dfdba0, 20);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498c51c0, 0x3b7dd36f, local_58, 0x80000011, 1, 1, sub_143df4400, 20);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498c51e0, 0x9816cebe, local_58, 0x80000000, 2, 1, sub_14209dfd0, 20);
    *(uint64_u *)local_58 = 3184;
    sub_14129d500(&g_1498c5200, 0xe6acd497, local_58, 0x80000013, 3, 0, sub_143dfdcb0, 20);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498c5240, 0x8e244a88, local_58, 0x8000000b, 1, 1, sub_143dfdb80, 20);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498c5260, 0x56ba4f1e, local_58, 0x80000011, 1, 1, sub_143df4400, 20);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498c5280, 0x76ccbbaf, local_58, 0x80000000, 1, 1, sub_143dfdcd0, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c5300, 0x9816cebe, local_58, 0xffffffff, 0xffffffff, 0xffffffff, sub_143dfdce0, 20);
    *(uint64_u *)local_58 = 48;
    sub_14129d500(&g_1498c5320, 0xe6acd497, local_58, 0xffffffff, 0xffffffff, 0xffffffff, sub_143dfdd40, 20);
    v2 = *(ptr_u *)&local_58[16];
    *(uint32_u *)*(uint64_u *)&local_58[8] = 40;
    *(uint64_u *)v2 = 5;
    return;
}
