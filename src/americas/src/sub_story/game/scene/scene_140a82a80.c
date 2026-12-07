#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a82a80.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"

void sub_140a82a80(void)
{
    uint64_t rcx;
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)&g_1484dda00;
    *(uint8_t *)&g_1484dda00 = (v1 & 0xf6) | ((uint8_t)(((rcx & 0xffffffffffffff00) | v1) << 2) & 8);
    v2 = (int64_t)*(int32_u *)&g_148527a90 * 13152 + (uint64_t)g_1484e2b70;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    return;
}
