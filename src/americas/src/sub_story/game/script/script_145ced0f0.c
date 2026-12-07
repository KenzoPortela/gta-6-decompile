#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ced0f0.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ced0f0(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147bd458c;
    v3 = *(ptr_u *)&g_147bd4590;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147bd4590 = v1;
    *(uint32_u *)&g_147bd4588 = a1;
    return;
}
