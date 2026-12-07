#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e33520.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"

uint64_t sub_143e33520(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d56b4;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c5a218;
    }
    if (*(uint32_u *)&g_1498d5550 == a2) {
        return (uint64_t)&g_1498d56b8;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5368 == a2 ? (uint64_t)&g_1498d56b9 : 0;
    }
    return (uint64_t)&g_146c5a21c;
}
