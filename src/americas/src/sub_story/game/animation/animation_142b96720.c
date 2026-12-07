#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96720.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/renderer/renderer_144791890.h"
#include "americas/src/sub_story/game/animation/animation_1447b3fd0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142b96720(void)
{
    uint64_t v1;

    sub_144791890();
    sub_1447b3fd0();
    sub_1448b4c50();
    sub_141d4a990();
    v1 = *(uint64_u *)&g_147c17b60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c17b60 = 0;
    return sub_14107fff0();
}
