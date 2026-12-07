#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14404ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404ec80(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_1499a6432 != 0) {
        v1 = *(uint64_u *)&g_1499a6428;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1499a62c2 != 0) {
        v2 = *(uint64_u *)&g_1499a62b8;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
