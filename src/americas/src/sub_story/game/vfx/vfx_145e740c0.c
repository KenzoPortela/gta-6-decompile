#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e740c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e740c0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_14a9f3f8c;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_14a9f3f90, (uint64_t)v2 << 5);
    }
    v3 = *(uint64_u *)&g_14a9f3f90;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a9f3f90 = v1;
    *(uint32_u *)&g_14a9f3f88 = a1;
    return;
}
