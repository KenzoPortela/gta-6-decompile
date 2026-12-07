#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e22230.h"
#include "americas/src/sub_story/game/network/network_143e32830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e22230(void)
{
    uint64_t v1;

    sub_143e32830();
    v1 = *(uint64_u *)&g_1498d26c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1498d26c8 = 0;
    return;
}
