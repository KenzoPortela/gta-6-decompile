#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424dba70.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/system/system_141e1a3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424dba70(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14763b968 != 0) {
        v1 = *(uint64_u *)&g_14763b958;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
