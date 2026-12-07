#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448895c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"

void sub_1448895c0(struct s_1448895c0_0 *a1)
{
    uint8_t v1, v2;
    uint8_t local_30[48];

    *(uint64_u *)&local_30[4] = 3;
    *(uint8_t *)&local_30[12] = 0;
    *(uint16_u *)&local_30[13] = 257;
    *(uint8_t *)&local_30[20] = 0;
    *(uint16_u *)&local_30[18] = 0;
    *(uint128_u *)&local_30[24] = 0;
    *(uint64_u *)&local_30[40] = 0;
    *(uint32_u *)local_30 = a1->f0x8_32;
    v1 = a1->f0xc_8;
    v2 = v1 ^ 1;
    *(uint8_t *)&local_30[16] = v2;
    *(uint8_t *)&local_30[15] = v1;
    *(uint8_t *)&local_30[17] = 1;
    ((void (*)(FD_ANYARGS))sub_141a899a0)(a1->f0x0_64, local_30, v2);
    return;
}
