#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e66350.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/scene/scene_142e62230.h"

int32_t sub_142e66350(struct s_142e66350_0 *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_147c820f0;
    v2 = v1 + 1 + (v1 == -1);
    *(uint32_u *)&g_147c820f0 = v2;
    a1->f0x74_32 = v2;
    return v2;
}
