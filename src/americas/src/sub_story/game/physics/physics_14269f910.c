#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269f910.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14269f910(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1477b15e0 != 0) {
        v1 = *(uint64_u *)&g_1477b15d0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
