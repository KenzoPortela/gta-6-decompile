#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1420108f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c0d90(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1485662a2 != 0) {
        v1 = *(uint64_u *)&g_148566298;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
