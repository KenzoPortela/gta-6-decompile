#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecd7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"

void sub_145ecd7d0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)(a1 * 3) / a2;
    *(uint32_u *)&g_146a45230 = v1 > 3 ? v1 : 3;
    v2 = (uint32_t)(a1 << 1) / a2;
    *(uint32_u *)&g_146a45234 = v2 > 2 ? v2 : 2;
    return;
}
