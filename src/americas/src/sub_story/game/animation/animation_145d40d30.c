#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d40d30.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141a4a4b0.h"

void sub_145d40d30(void)
{
    uint8_t local_18[16];

    *(uint128_t *)local_18 = 0;
    sub_1418d8b20(local_18, 2);
    *(uint64_u *)*(uint64_u *)&local_18[8] = 0xe843683e29a98567;
    *(uint32_u *)&local_18[4] = 2;
    sub_141a4a4b0(local_18);
    return;
}
