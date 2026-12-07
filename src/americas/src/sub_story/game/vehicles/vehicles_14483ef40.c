#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483ef40.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14483ef40(void)
{
    uint64_t v1;

    sub_14087d240(&g_149e56958);
    v1 = *(uint64_u *)&g_149e56960;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e56960 = 0;
    return;
}
