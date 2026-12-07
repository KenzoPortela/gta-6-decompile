#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e950.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249e950(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14761430a != 0) {
        v1 = *(uint64_u *)&g_147614300;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
