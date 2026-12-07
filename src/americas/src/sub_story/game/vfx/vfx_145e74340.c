#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e74340.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e74340(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_149e71c64;
    v3 = *(ptr_u *)&g_149e71c68;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e71c68 = v1;
    *(uint32_u *)&g_149e71c60 = a1;
    return;
}
