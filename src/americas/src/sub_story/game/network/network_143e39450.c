#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e39450.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
uint64_t g_146c58b84(FD_ANYARGS);

uint64_t sub_143e39450(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c58b68;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c58b70;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5508;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c58b78;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c58b7c;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c58b84;
    }
    if (*(uint32_u *)&g_1498cbba0 != a2) {
        return *(uint32_u *)&g_1498d5378 == a2 ? (uint64_t)&g_146c58b8c : 0;
    }
    return (uint64_t)&g_146c58b88;
}
