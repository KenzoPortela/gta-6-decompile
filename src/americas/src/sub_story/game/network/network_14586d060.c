#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586d060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143e02190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14586d060(void *a1)
{
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (*(int32_u *)&g_1498caf90 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498caf90);
        if (*(uint32_u *)&g_1498caf90 == -1) {
            sub_141b68800(local_248, 0xae266f999823a893, 0x80000006, 50, 0xffffffff, 0);
            sub_141b68800(local_228, 0x6db054ec61ecb6a9, 0x80000006, 9, 0xffffffff, 0);
            sub_141b68800(local_208, 0x1b83134b4e5fce00, 0x80000005, 6, 0xffffffff, 0);
            sub_141b68800(local_1e8, 0x86b442b3e01b871e, 0x80000011, 13, 0xffffffff, 0);
            sub_141b68800(local_1c8, 0xfbe95d010d6d16c4, 0x80000011, 14, 0xffffffff, 0);
            sub_141b68800(local_1a8, 0xb72e5f0f899f90d5, 0x80000011, 15, 0xffffffff, 0);
            sub_141b68800(local_188, 0x3e849af9b81985ab, 0x80000011, 16, 0xffffffff, 0);
            sub_141b68800(local_168, 0x239bfbd649ab3215, 0x80000011, 17, 0xffffffff, 0);
            sub_141b68800(local_148, 0x5f5a512a333ca7b8, 0x80000011, 18, 0xffffffff, 0);
            sub_141b68800(local_128, 0xb202d235243f65f, 0x80000011, 19, 0xffffffff, 0);
            sub_141b68800(local_108, 0x8531ee426523f838, 0x80000011, 20, 0xffffffff, 0);
            sub_141b68800(local_e8, 0xb8c92bb50948ee55, 0x80000011, 21, 0xffffffff, 0);
            sub_141b68800(local_c8, 0xd0b4d9ddebf9a62a, 0x80000011, 22, 0xffffffff, 0);
            sub_141b68800(local_a8, 0xd5aedcd16fd8647e, 0x80000011, 23, 0xffffffff, 0);
            sub_141b68800(local_88, 0xe12a97637da64c95, 0x80000011, 24, 0xffffffff, 0);
            sub_141b68800(local_68, 0x5b2eeffd1cb791af, 0x80000011, 25, 0xffffffff, 0);
            sub_141b68800(local_48, 0x4f65de062ab85422, 0x80000011, 57, 0xffffffff, 0);
            *(uint32_u *)&g_1498cad68 = 17;
            memcpy(&g_1498cad70, local_248, 544);
            *(uint32_u *)&g_1498cad6c = 17;
            atexit(sub_143e02190);
            sub_1455db934(&g_1498caf90);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498cad6c;
    return;
}
