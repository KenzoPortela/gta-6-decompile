#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff630.h"

int32_t sub_1459ff5e0(void)
{
    sub_1459ff630((uint64_t)*(uint32_u *)&g_1498c1420 * 20 + 0x1498c13d0);
    *(uint32_u *)&g_1498c1420 = 0xffffffff;
    *(uint64_u *)&g_1498c1424 = 0;
    *(uint64_u *)&g_1498c1438 = 0;
    *(uint32_u *)&g_1498c1440 = 0xff000000;
    return 0;
}
