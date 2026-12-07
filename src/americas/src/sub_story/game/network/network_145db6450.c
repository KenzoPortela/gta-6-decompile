#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db6450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143dfcff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145db6450(void *a1, void *a2)
{
    if (*(int32_u *)&g_1498c6d68 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6d68);
        if (*(uint32_u *)&g_1498c6d68 == -1) {
            *(uint32_u *)&g_1498c6d64 = 0;
            *(uint64_u *)&g_1498c6d5c = 0;
            sub_1455db934(&g_1498c6d68);
        }
    }
    sub_1418e8ff0(&g_1498c6d50, 0x7caef7666d9a7cc1, 0, 0, 8, 3, 14);
    *(uint64_u *)a1 = 1;
    *(uint64_u *)a2 = 0;
    return;
}

void sub_145db6500(void *a1)
{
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

    if (*(int32_u *)&g_1498c6d40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498c6d40);
        if (*(uint32_u *)&g_1498c6d40 == -1) {
            sub_141b68800(local_1c8, 0xfec36337fb8ef8af, 0x80000016, 3, 0xffffffff, 2);
            sub_141b68800(local_1a8, 0x854d62453df16d05, 0x80000016, 4, 0xffffffff, 2);
            sub_141b68800(local_188, 0xc84b9422552f2f22, 0x80000016, 5, 0xffffffff, 0);
            sub_141b68800(local_168, 0xfaf85e9b00ee1594, 0x80000017, 6, 0xffffffff, 0);
            sub_141b68800(local_148, 0xf3394a096f16fff8, 0x8000000b, 7, 0xffffffff, 0);
            sub_141b68800(local_128, 0x9d922b3bc21b5eb4, 0x8000000b, 8, 0xffffffff, 0);
            sub_141b68800(local_108, 0xb0a82acb2cb7b56f, 0x8000000b, 9, 0xffffffff, 0);
            sub_141b68800(local_e8, 0xf73be872ed21194b, 0x80000065, 10, 0xffffffff, 0);
            sub_141b68800(local_c8, 0xe9e577fb108f75da, 0x8000000b, 11, 0xffffffff, 0);
            sub_141b68800(local_a8, 0xe425b8c74b92471f, 0x8000000b, 12, 0xffffffff, 0);
            sub_141b68800(local_88, 0xb80c0dba9a77cdbc, 0x8000000b, 13, 0xffffffff, 0);
            sub_141b68800(local_68, 0x38c26f4ea1a208d2, 0x8000000b, 14, 0xffffffff, 0);
            sub_141b68800(local_48, 0x4cfb9cd41dafa586, 0x8000000b, 15, 0xffffffff, 0);
            *(uint32_u *)&g_1498c6b98 = 13;
            memcpy(&g_1498c6ba0, local_1c8, 416);
            *(uint32_u *)&g_1498c6b9c = 13;
            atexit(sub_143dfcff0);
            sub_1455db934(&g_1498c6d40);
        }
    }
    *(uint16_u *)a1 = *(uint16_u *)&g_1498c6b9c;
    return;
}
