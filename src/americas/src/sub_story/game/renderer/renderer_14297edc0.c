#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297edc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14297edc0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_147bba970 == 1) {
        v1 = *(uint64_u *)&g_147bba960;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
