#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c73f00.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b795a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb63e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0a9f0.h"
#include "americas/src/sub_story/game/network/network_141d5cdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

void sub_145c73f00(void)
{
    sub_145c73f50();
    *(uint64_u *)&g_14abb9af8 = 4;
    *(uint64_u *)&g_14abb9b28 = 127;
    *(uint64_u *)&g_14abb9b20 = 0xffffffff00000000;
    *(uint32_u *)&g_14abb9b30 = 0;
    *(uint32_u *)&g_14abb9b3c = 1000;
    return;
}

void sub_145c73f50(void)
{
    *(uint8_t *)&g_14abb6920 = 1;
    *(uint64_u *)&g_14abb6924 = 0;
    *(uint64_u *)&g_14abb6938 = 127;
    *(uint64_u *)&g_14abb6930 = 0xffffffff00000000;
    *(uint32_u *)&g_14abb6940 = 0;
    *(uint32_u *)&g_14abb694c = 1000;
    *(ptr_u *)&g_14abb6950 = (void *)&g_1463f8580;
    *(uint8_t *)&g_14abb6958 = 0;
    *(uint32_u *)&g_14abb695c = 0xffffeeee;
    *(uint64_u *)&g_14abb6968 = 127;
    *(uint64_u *)&g_14abb6960 = 0xffffffff00000000;
    *(uint32_u *)&g_14abb6970 = 0;
    *(uint32_u *)&g_14abb697c = 1000;
    sub_141b795a0(&g_14abb6980);
    *(uint128_u *)&g_14abb7598 = 0;
    *(ptr_u *)&g_14abb6950 = (void *)&g_1463f8500;
    *(ptr_u *)&g_14abb75a8 = (void *)&g_1463f8580;
    *(uint8_t *)&g_14abb75b0 = 0;
    *(uint32_u *)&g_14abb75b4 = 0xffffeeee;
    *(uint64_u *)&g_14abb75c0 = 127;
    *(uint64_u *)&g_14abb75b8 = 0xffffffff00000000;
    *(uint32_u *)&g_14abb75c8 = 0;
    *(uint32_u *)&g_14abb75d4 = 1000;
    sub_141b795a0(&g_14abb75d8);
    *(uint128_u *)&g_14abb81f0 = 0;
    *(ptr_u *)&g_14abb75a8 = (void *)&g_1463f85c0;
    *(ptr_u *)&g_14abb8200 = (void *)&g_1463f8580;
    *(uint8_t *)&g_14abb8208 = 0;
    *(uint32_u *)&g_14abb820c = 0xffffeeee;
    *(uint64_u *)&g_14abb8218 = 127;
    *(uint64_u *)&g_14abb8210 = 0xffffffff00000000;
    *(uint32_u *)&g_14abb8220 = 0;
    *(uint32_u *)&g_14abb822c = 1000;
    sub_141b795a0(&g_14abb8230);
    *(uint128_u *)&g_14abb8e48 = 0;
    *(ptr_u *)&g_14abb8200 = (void *)&g_1463f8640;
    *(ptr_u *)&g_14abb8e58 = (void *)&g_1463f8580;
    *(uint8_t *)&g_14abb8e60 = 0;
    *(uint32_u *)&g_14abb8e64 = 0xffffeeee;
    *(uint64_u *)&g_14abb8e70 = 127;
    *(uint64_u *)&g_14abb8e68 = 0xffffffff00000000;
    *(uint32_u *)&g_14abb8e78 = 0;
    *(uint32_u *)&g_14abb8e84 = 1000;
    sub_141b795a0(&g_14abb8e88);
    *(v256_u *)&g_14abb9aa0 = v256(0, 0, 0, 0);
    *(ptr_u *)&g_14abb8e58 = (void *)&g_1463f86c0;
    *(uint64_u *)&g_14abb9ac8 = 0;
    *(uint32_u *)&g_14abb9ad0 = 0;
    *(uint32_u *)&g_14abb9ac0 = 0;
    *(v256_u *)&g_14abb9ad8 = v256(0, 0, 0, 0);
    return;
}
