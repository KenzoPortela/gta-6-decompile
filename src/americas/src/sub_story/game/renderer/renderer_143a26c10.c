#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a26c10(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_1491ad54a != 0) {
        v1 = *(uint64_u *)&g_1491ad540;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1491ad53a != 0) {
        v2 = *(uint64_u *)&g_1491ad530;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
