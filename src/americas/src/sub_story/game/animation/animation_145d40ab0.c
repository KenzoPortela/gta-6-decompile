#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d40ab0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141a4a4b0.h"

uint64_t sub_145d40ab0(void)
{
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_1418d8b20(local_18, 1);
    *(uint32_u *)*(uint64_u *)&local_18[8] = 0x7a65d31c;
    *(uint32_u *)&local_18[4] = 1;
    sub_141a4a4b0(local_18);
    return sub_1412ec180(26, 0, 0);
}
