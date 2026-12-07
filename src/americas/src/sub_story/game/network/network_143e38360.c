#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e38360.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e38360(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c58fc0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c58fc8;
    }
    if (*(uint32_u *)&g_1498d4ac8 == a2) {
        return (uint64_t)&g_1498d551c;
    }
    if (*(uint32_u *)&g_1498d4acc == a2) {
        return (uint64_t)&g_146c58fd0;
    }
    if (*(uint32_u *)&g_14abcd7b0 == a2) {
        return (uint64_t)&g_146c58fd4;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c58fd8;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c58fdc;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c58fe4;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c58ff0 : 0;
    }
    return (uint64_t)&g_146c58fe8;
}
