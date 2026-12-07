#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142533ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_145097680.h"

void *sub_142533ce0(struct s_145097680_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145097680(a1, a2);
    return (void *)(v1 != 0 ? v1 + 8 : (uint64_t)&g_14abb6900);
}
