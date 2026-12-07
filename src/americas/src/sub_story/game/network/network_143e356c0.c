#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e356c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"

uint64_t sub_143e356c0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac8 == a2) {
        return (uint64_t)&g_1498d5598;
    }
    if (*(uint32_u *)&g_1498d4acc == a2) {
        return (uint64_t)&g_146c59a28;
    }
    if (*(uint32_u *)&g_14abcd7b0 == a2) {
        return (uint64_t)&g_146c59a2c;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59a30;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59a38;
    }
    if (*(uint32_u *)&g_1498d5368 == a2) {
        return (uint64_t)&g_1498d559c;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59a40;
    }
    if (*(uint32_u *)&g_1498d534c != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c59a50 : 0;
    }
    return (uint64_t)&g_146c59a48;
}
