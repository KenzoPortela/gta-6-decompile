#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e36630.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

int8_t sub_143e36630(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498cbba0 != a2 && *(uint32_u *)&g_1498d537c != a2 && *(uint32_u *)&g_1498d5380 != a2 && *(uint32_u *)&g_1498d5374 != a2 && *(uint32_u *)&g_1498d53a0 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5368 == a2;
    }
    return v1;
}
