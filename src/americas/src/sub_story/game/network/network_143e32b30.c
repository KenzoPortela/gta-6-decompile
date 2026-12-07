#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e32b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"

uint64_t sub_143e32b30(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c5a34c;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5368 == a2 ? (uint64_t)&g_1498d56e9 : 0;
    }
    return (uint64_t)&g_146c5a354;
}
