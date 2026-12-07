#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14209c030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/script/script_14196a290.h"
#include "americas/src/sub_story/game/audio/audio_1419a4db0.h"
#include "americas/src/sub_story/game/script/script_14209df50.h"
#include "americas/src/sub_story/game/script/script_14209df80.h"
#include "americas/src/sub_story/game/network/network_143dfca40.h"
#include "americas/src/sub_story/game/network/network_143dfca60.h"
#include "americas/src/sub_story/game/network/network_143dfcae0.h"
#include "americas/src/sub_story/game/network/network_143dfd000.h"
#include "americas/src/sub_story/game/network/network_143dfd030.h"
#include "americas/src/sub_story/game/network/network_143dfd080.h"
#include "americas/src/sub_story/game/network/network_143dfd0e0.h"
#include "americas/src/sub_story/game/network/network_143dfd150.h"
#include "americas/src/sub_story/game/network/network_143dfd180.h"
#include "americas/src/sub_story/game/network/network_143dfd1c0.h"
#include "americas/src/sub_story/game/script/script_143dfd210.h"
#include "americas/src/sub_story/game/network/network_143dfd240.h"
#include "americas/src/sub_story/game/network/network_143dfd280.h"
#include "americas/src/sub_story/game/network/network_143dfd2c0.h"
#include "americas/src/sub_story/game/network/network_143dfd300.h"
#include "americas/src/sub_story/game/network/network_143dfd340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f3ac0.h"

void sub_14209c030(void)
{
    uint64_t v1;
    uint64_t local_40;

    if (*(int32_u *)&g_1498c6b90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6b90);
        if (*(uint32_u *)&g_1498c6b90 == -1) {
            v1 = 28;
            do {
                *(uint128_t *)(g_1498c66d4 + v1) = 0;
                *(uint64_u *)(g_1498c66e4 + v1) = 0xffff0000;
                *(uint64_u *)(g_1498c66ec + v1) = 0xffffffff;
                v1 = v1 + 32;
            } while (v1 != 1212);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498c6b90, 0, 255);
        }
    }
    local_40 = 4712;
    sub_14129d500(&g_1498c66f0, 0x9b7c2ce0, &local_40, 0x80000013, 4, 0, sub_143dfd000, 68);
    local_40 = 0x249268;
    sub_14129d500(&g_1498c6710, 0x9b7c2ce0, &local_40, 0x80000013, 7, 0, sub_143dfd030, 68);
    local_40 = 0x1249268;
    sub_14129d500(&g_1498c6730, 0x9b7c2ce0, &local_40, 0x80000013, 8, 0, sub_143dfd080, 68);
    local_40 = 7;
    sub_14129d500(&g_1498c6750, 0x61179357, &local_40, 0x80000016, 0, 1, sub_1419a4db0, 0);
    local_40 = 7;
    sub_14129d500(&g_1498c6770, 0xcf8691fc, &local_40, 0x80000016, 0, 1, sub_143dfd120, 0);
    local_40 = 47;
    sub_14129d500(&g_1498c6790, 0xcac4460d, &local_40, 0x80000016, 1, 1, sub_143dfd150, 68);
    local_40 = 47;
    sub_14129d500(&g_1498c67b0, 0x72b32ce4, &local_40, 0x80000017, 1, 1, sub_143dfd180, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c67d0, 0xb2828225, &local_40, 0x8000000b, 1, 1, sub_14209df50, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c67f0, 0xec40c8af, &local_40, 0x8000000b, 1, 1, sub_14209df80, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c6810, 0xf289c8ef, &local_40, 0x8000000b, 1, 1, sub_14196a290, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c6830, 0x5a95158, &local_40, 0x80000065, 1, 1, sub_143dfd1c0, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c6850, 0x48991d24, &local_40, 0x8000000b, 1, 1, sub_143dfd210, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c6870, 0xb054448b, &local_40, 0x8000000b, 1, 1, sub_143dfd240, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c6890, 0xb9418fcd, &local_40, 0x8000000b, 1, 1, sub_143dfd280, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c68b0, 0xd493cbb7, &local_40, 0x8000000b, 1, 1, sub_143dfd2c0, 68);
    local_40 = 41;
    sub_14129d500(&g_1498c68d0, 0x72daefc3, &local_40, 0x8000000b, 1, 1, sub_143dfd300, 68);
    local_40 = 495;
    sub_14129d500(&g_1498c68f0, 0x89923fd2, &local_40, 0x80000016, 2, 1, sub_143dfca40, 68);
    local_40 = 111;
    sub_14129d500(&g_1498c6910, 0x26d3cb1f, &local_40, 0x80000016, 2, 1, sub_143dfd340, 68);
    local_40 = 111;
    sub_14129d500(&g_1498c6930, 0x4ef65d95, &local_40, 0x80000016, 2, 1, sub_143dfd380, 68);
    local_40 = 303;
    sub_14129d500(&g_1498c6950, 0xf009306f, &local_40, 0x80000016, 2, 1, sub_143dfd3c0, 68);
    local_40 = 303;
    sub_14129d500(&g_1498c6970, 0x20a119b8, &local_40, 0x80000016, 2, 1, sub_143dfd410, 68);
    local_40 = 303;
    sub_14129d500(&g_1498c6990, 0xf37dd19c, &local_40, 0x80000016, 2, 1, sub_143dfd460, 68);
    local_40 = 303;
    sub_14129d500(&g_1498c69b0, 0xed023faa, &local_40, 0x80000016, 2, 1, sub_143dfd4b0, 68);
    local_40 = 303;
    sub_14129d500(&g_1498c69d0, 0x438ae57b, &local_40, 0x80000016, 2, 1, sub_143dfd500, 68);
    local_40 = 495;
    sub_14129d500(&g_1498c69f0, 0x89923fd2, &local_40, 0x80000017, 2, 1, sub_143dfca60, 68);
    local_40 = 495;
    sub_14129d500(&g_1498c6a10, 0x89923fd2, &local_40, 0x80000016, 2, 1, sub_143dfca60, 68);
    local_40 = 505;
    sub_14129d500(&g_1498c6a30, 0x82782f9a, &local_40, 0x80000011, 2, 1, sub_143dfd540, 0);
    local_40 = 505;
    sub_14129d500(&g_1498c6a50, 0xbed37a21, &local_40, 0x80000011, 2, 1, sub_143dfd570, 0);
    local_40 = 505;
    sub_14129d500(&g_1498c6a70, 0x5a4551d9, &local_40, 0x80000011, 2, 1, sub_143dfd5b0, 0);
    local_40 = 505;
    sub_14129d500(&g_1498c6a90, 0x2b75ba8e, &local_40, 0x80000011, 2, 1, sub_143dfd5e0, 0);
    local_40 = 505;
    sub_14129d500(&g_1498c6ab0, 0xb676587f, &local_40, 0x80000011, 2, 1, sub_143dfd610, 0);
    local_40 = 505;
    sub_14129d500(&g_1498c6ad0, 0xf91fd377, &local_40, 0x80000011, 2, 1, sub_143dfd650, 0);
    local_40 = 511;
    sub_14129d500(&g_1498c6af0, 0x41cff05c, &local_40, 0x80000016, 2, 1, sub_143dfccd0, 0);
    local_40 = 511;
    sub_14129d500(&g_1498c6b10, 0x9a3ed45, &local_40, 0x80000017, 2, 1, sub_143dfccf0, 0);
    local_40 = 511;
    sub_14129d500(&g_1498c6b30, 0x9a3ed45, &local_40, 0x80000016, 2, 1, sub_143dfccf0, 0);
    local_40 = 46;
    sub_14129d500(&g_1498c6b50, 0x5d09fe4c, &local_40, 0x80000006, 1, 1, sub_1458f3ac0, 84);
    local_40 = 425;
    sub_14129d500(&g_1498c6b70, 0xe1d4c673, &local_40, 0x8000000b, 2, 1, sub_143dfd6b0, 84);
    return;
}
