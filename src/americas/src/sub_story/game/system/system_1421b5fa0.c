#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421b5fa0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1421b5fa0(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_14abbeee4 = 0;
    v1 = *(uint64_u *)&g_14abbeee8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14abbeee0 = 0;
    *(uint64_u *)&g_14abbeee8 = 0;
    *(uint32_u *)&g_14abbeed4 = 0;
    v2 = *(uint64_u *)&g_14abbeed8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14abbeed0 = 0;
    *(uint64_u *)&g_14abbeed8 = 0;
    *(uint32_u *)&g_14abbeebc = 0;
    v3 = *(uint64_u *)&g_14abbeec0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14abbeeb8 = 0;
    *(uint64_u *)&g_14abbeec0 = 0;
    return;
}
