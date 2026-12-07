#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145daa050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/physics/physics_141e0b8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145daa050(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1492ab2d4;
    v3 = *(ptr_u *)&g_1492ab2d8;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1492ab2d8 = v1;
    *(uint32_u *)&g_1492ab2d0 = a1;
    return;
}
