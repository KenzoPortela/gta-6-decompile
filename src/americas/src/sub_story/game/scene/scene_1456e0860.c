#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456e0860.h"
#include "americas/src/sub_story/game/physics/physics_14267f0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456e0860(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    if (*(uint32_u *)&g_1477aedfc != 0) {
        memcpy(v1, *(uint64_u *)&g_1477aee00, (uint64_t)*(uint32_u *)&g_1477aedfc << 4);
    }
    v2 = *(uint64_u *)&g_1477aee00;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_1477aee00 = v1;
    *(uint32_u *)&g_1477aedf8 = a1;
    return;
}
