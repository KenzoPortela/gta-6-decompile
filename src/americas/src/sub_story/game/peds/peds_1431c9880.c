#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c9880.h"
#include "americas/src/sub_story/game/network/network_145d3f7a0.h"
#include "americas/src/sub_story/game/network/network_145d3f820.h"
#include "americas/src/sub_story/game/network/network_145ed5f50.h"

void sub_1431c9880(uint32_t a1)
{
    if (a1 == 32) {
        sub_145d3f7a0();
        sub_145d3f820();
        *(uint8_t *)&g_14800a384 = 1;
        sub_145ed5f50(); return;
    }
    return;
}
