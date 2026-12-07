#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b8d60(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14800a2c0 != 0) {
        v1 = *(uint64_u *)&g_14800a2b0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
