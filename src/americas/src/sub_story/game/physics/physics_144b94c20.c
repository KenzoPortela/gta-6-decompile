#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b94c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144b94c20(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14a9586f0 == 1) {
        v1 = *(uint64_u *)&g_14a9586e0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
