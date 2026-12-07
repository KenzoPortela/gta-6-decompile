#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e33470.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"

uint64_t sub_143e33470(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d56bc;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c5a224;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5a228;
    }
    if (*(uint32_u *)&g_1498d5550 == a2) {
        return (uint64_t)&g_1498d56c0;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5368 == a2 ? (uint64_t)&g_1498d56c1 : 0;
    }
    return (uint64_t)&g_146c5a230;
}
