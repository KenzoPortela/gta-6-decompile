#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c23680.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/renderer/renderer_145b7d8f0.h"

uint64_t sub_143c23680(uint32_t a1)
{
    *(uint32_u *)&g_14ab4bb04 = (uint32_t)sub_140682040(&g_14ab468c0, a1);
    *(uint32_u *)&g_14ab4bb0c = 0xffffffff;
    return ((uint64_t (*)(FD_ANYARGS))sub_145b7d8f0)(3);
}
