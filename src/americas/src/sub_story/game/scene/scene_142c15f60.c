#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c15f60.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"

uint64_t sub_142c15f60(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1469cc69d;
    if (*(uint32_u *)&g_147c22944 <= v1) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_147c22948 + ((uint64_t)v1 << 3));
}
