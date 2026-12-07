#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e22170.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e22170(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1498cc2bc = 0;
    v1 = *(uint64_u *)&g_1498cc2c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498cc2b8 = 0;
    *(uint64_u *)&g_1498cc2c0 = 0;
    return;
}
