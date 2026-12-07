#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1432389a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141a4a4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1432389a0(void)
{
    uint64_t v1;
    uint8_t local_10[16];

    v1 = sub_144d9c140(4, 4);
    *(uint64_u *)&local_10[8] = v1;
    if (v1 == 0) {
        __trap("bp");
    }
    *(uint32_u *)local_10 = 1;
    *(uint32_u *)v1 = 0x97cf1cdb;
    *(uint32_u *)&local_10[4] = 1;
    sub_141a4a4b0(local_10);
    sub_1412ec180(30, 0, 0);
    return sub_1412ec180(139, 1, 1);
}
