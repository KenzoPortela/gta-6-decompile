#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144adf590(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14a943ae2 != 0) {
        v1 = *(uint64_u *)&g_14a943ad8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14a943ad2 != 0) {
        v2 = *(uint64_u *)&g_14a943ac8;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
