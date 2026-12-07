#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e38410.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e38410(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c58f8c;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c58f94;
    }
    if (*(uint32_u *)&g_1498d4ac8 == a2) {
        return (uint64_t)&g_1498d5518;
    }
    if (*(uint32_u *)&g_1498d4acc == a2) {
        return (uint64_t)&g_146c58f9c;
    }
    if (*(uint32_u *)&g_14abcd7b0 == a2) {
        return (uint64_t)&g_146c58fa0;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c58fa4;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c58fa8;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c58fb0;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c58fbc : 0;
    }
    return (uint64_t)&g_146c58fb4;
}
