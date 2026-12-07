#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14209c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_143dfc750.h"
#include "americas/src/sub_story/game/network/network_143dfc7a0.h"
#include "americas/src/sub_story/game/network/network_143dfc7e0.h"
#include "americas/src/sub_story/game/network/network_143dfc810.h"
#include "americas/src/sub_story/game/network/network_143dfc840.h"
#include "americas/src/sub_story/game/network/network_143dfc8a0.h"
#include "americas/src/sub_story/game/network/network_143dfc900.h"
#include "americas/src/sub_story/game/network/network_143dfc960.h"
#include "americas/src/sub_story/game/network/network_143dfc9a0.h"
#include "americas/src/sub_story/game/network/network_143dfc9c0.h"
#include "americas/src/sub_story/game/network/network_143dfc9e0.h"
#include "americas/src/sub_story/game/network/network_143dfca00.h"
#include "americas/src/sub_story/game/network/network_143dfca20.h"
#include "americas/src/sub_story/game/network/network_143dfca40.h"
#include "americas/src/sub_story/game/network/network_143dfca60.h"
#include "americas/src/sub_story/game/network/network_143dfca80.h"
#include "americas/src/sub_story/game/network/network_143dfcab0.h"
#include "americas/src/sub_story/game/network/network_143dfcae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14209c9b0(void)
{
    uint64_t v1;
    uint64_t local_48;

    if (*(int32_u *)&g_1498c97d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c97d0);
        if (*(uint32_u *)&g_1498c97d0 == -1) {
            v1 = 28;
            do {
                *(uint128_t *)(g_1498c9334 + v1) = 0;
                *(uint64_u *)(g_1498c9344 + v1) = 0xffff0000;
                *(uint64_u *)(g_1498c934c + v1) = 0xffffffff;
                v1 = v1 + 32;
            } while (v1 != 1180);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498c97d0, 0, 255);
        }
    }
    local_48 = 0x49268;
    sub_14129d500(&g_1498c9350, 0x9b7c2ce0, &local_48, 0x80000013, 6, 0, sub_143dfc750, 68);
    local_48 = 0x9268;
    sub_14129d500(&g_1498c9370, 0x9b7c2ce0, &local_48, 0x80000013, 5, 0, sub_143dfc7a0, 68);
    local_48 = 4712;
    sub_14129d500(&g_1498c9390, 0x9b7c2ce0, &local_48, 0x80000013, 4, 0, sub_143dfc7e0, 68);
    local_48 = 41;
    sub_14129d500(&g_1498c93b0, 0xb8b92507, &local_48, 0x8000000b, 1, 1, sub_143dfc810, 68);
    local_48 = 41;
    sub_14129d500(&g_1498c93d0, 0x52e3cab8, &local_48, 0x8000000b, 1, 1, sub_143dfc840, 68);
    local_48 = 41;
    sub_14129d500(&g_1498c93f0, 0x6e2a9476, &local_48, 0x8000000b, 1, 1, sub_143dfc8a0, 68);
    local_48 = 41;
    sub_14129d500(&g_1498c9410, 0xb9670b75, &local_48, 0x8000000b, 1, 1, sub_143dfc900, 68);
    local_48 = 41;
    sub_14129d500(&g_1498c9430, 0x59d6cace, &local_48, 0x8000000b, 1, 1, sub_143dfc960, 68);
    local_48 = 44;
    sub_14129d500(&g_1498c9450, 0x5f037ef9, &local_48, 0x80000010, 1, 1, sub_143dfc9a0, 68);
    local_48 = 44;
    sub_14129d500(&g_1498c9470, 0x7f6ab0ef, &local_48, 0x80000010, 1, 1, sub_143dfc9c0, 68);
    local_48 = 44;
    sub_14129d500(&g_1498c9490, 0x8687dc7, &local_48, 0x80000010, 1, 1, sub_143dfc9e0, 68);
    local_48 = 44;
    sub_14129d500(&g_1498c94b0, 0x7d1b2b9e, &local_48, 0x80000010, 1, 1, sub_143dfca00, 68);
    local_48 = 44;
    sub_14129d500(&g_1498c94d0, 0xc57ff0e1, &local_48, 0x80000010, 1, 1, sub_143dfca20, 68);
    local_48 = 495;
    sub_14129d500(&g_1498c94f0, 0x89923fd2, &local_48, 0x80000017, 2, 1, sub_143dfca40, 68);
    local_48 = 495;
    sub_14129d500(&g_1498c9510, 0x4d7f1a0, &local_48, 0x80000017, 2, 1, sub_143dfca60, 68);
    local_48 = 505;
    sub_14129d500(&g_1498c9530, 0x11f68d6f, &local_48, 0x8000000b, 2, 1, sub_143dfca80, 0);
    local_48 = 489;
    sub_14129d500(&g_1498c9550, 0xe1d4c673, &local_48, 0x8000000b, 2, 1, sub_143dfcab0, 68);
    local_48 = 425;
    sub_14129d500(&g_1498c9790, 0xe1d4c673, &local_48, 0x8000000b, 2, 1, sub_143dfcae0, 84);
    local_48 = 47;
    sub_14129d500(&g_1498c9570, 0x82c3352e, &local_48, 0x80000017, 1, 1, sub_143dfcb10, 68);
    local_48 = 489;
    sub_14129d500(&g_1498c9590, 0xfa15a6e7, &local_48, 0x80000011, 2, 1, sub_143dfcb30, 68);
    local_48 = 505;
    sub_14129d500(&g_1498c95b0, 0xfa15a6e7, &local_48, 0x80000011, 2, 1, sub_143dfcb50, 0);
    local_48 = 39;
    sub_14129d500(&g_1498c95d0, 0xe4e02477, &local_48, 0x80000017, 1, 1, sub_143dfcb70, 0);
    local_48 = 39;
    sub_14129d500(&g_1498c95f0, 0x2babaffe, &local_48, 0x80000017, 1, 1, sub_143dfcbb0, 0);
    local_48 = 39;
    sub_14129d500(&g_1498c9610, 0xb6bb6336, &local_48, 0x80000017, 1, 1, sub_143dfcbf0, 0);
    local_48 = 39;
    sub_14129d500(&g_1498c9630, 0x91fb89de, &local_48, 0x80000017, 1, 1, sub_143dfcc30, 0);
    local_48 = 39;
    sub_14129d500(&g_1498c9650, 0x519d2a4f, &local_48, 0x80000017, 1, 1, sub_143dfcc70, 0);
    local_48 = 47;
    sub_14129d500(&g_1498c9670, 0xb352fea9, &local_48, 0x80000017, 1, 1, sub_143dfccb0, 68);
    local_48 = 511;
    sub_14129d500(&g_1498c9690, 0x41cff05c, &local_48, 0x80000017, 2, 1, sub_143dfccd0, 0);
    local_48 = 511;
    sub_14129d500(&g_1498c96b0, 0x9a3ed45, &local_48, 0x80000017, 2, 1, sub_143dfccf0, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c96d0, 0x82782f9a, &local_48, 0x80000011, 2, 1, sub_143dfcb50, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c96f0, 0xbed37a21, &local_48, 0x80000011, 2, 1, sub_143dfcd10, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c9710, 0xb676587f, &local_48, 0x80000011, 2, 1, sub_143dfcd30, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c9730, 0xf91fd377, &local_48, 0x80000011, 2, 1, sub_143dfcd50, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c9750, 0x5a4551d9, &local_48, 0x80000011, 2, 1, sub_143dfcd70, 0);
    local_48 = 505;
    sub_14129d500(&g_1498c9770, 0x2b75ba8e, &local_48, 0x80000011, 2, 1, sub_143dfcd90, 0);
    local_48 = 46;
    sub_14129d500(&g_1498c97b0, 0x5d09fe4c, &local_48, 0x80000006, 1, 1, sub_143dfcdb0, 84);
    return;
}
