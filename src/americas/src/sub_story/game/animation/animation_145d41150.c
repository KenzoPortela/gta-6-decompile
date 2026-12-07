#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d41150.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141a4a4b0.h"

uint64_t sub_145d41150(void)
{
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_1418d8b20(local_18, 2);
    *(uint64_u *)*(uint64_u *)&local_18[8] = 0xfe1a91a497cf1cdb;
    *(uint32_u *)&local_18[4] = 2;
    sub_141a4a4b0(local_18);
    sub_1412ec180(26, 0, 0);
    sub_1412ec180(106, 0, 0);
    sub_1412ec180(197, 0, 0);
    return sub_1412ec180(139, 1, 1);
}
