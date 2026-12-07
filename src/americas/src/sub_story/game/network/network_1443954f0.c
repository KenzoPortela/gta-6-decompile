#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443954f0.h"
#include "americas/src/sub_story/game/network/network_141e01130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443954f0(void)
{
    uint64_t v1;

    sub_141e01130();
    v1 = *(uint64_u *)&g_149ab13c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149ab13c0 = 0;
    return;
}
