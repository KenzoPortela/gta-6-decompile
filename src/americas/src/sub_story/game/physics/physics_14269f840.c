#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269f840.h"
#include "americas/src/sub_story/game/scene/scene_141db0510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145eb8c90.h"

void sub_14269f840(void)
{
    uint64_t v1;

    sub_145eb8c90();
    v1 = *(uint64_u *)&g_1477b10b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477b10b8 = 0;
    return;
}
